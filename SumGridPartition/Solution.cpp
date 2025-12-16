#include <vector>

bool canPartitionVec(std::vector<long>& vec) {
	int slow{ 0 };
	int fast{ 1 };
	long leftSum{ 0 };
	long rightSum{ 0 };

	leftSum = vec[slow];
	for (std::vector<long>::size_type i = fast; i < vec.size(); i++) {
		rightSum += vec[i];
	}

	while (fast < vec.size() && leftSum < rightSum) {
		leftSum += vec[fast];
		rightSum -= vec[fast++];
	}

	return leftSum == rightSum;
}

bool canPartitionGrid(std::vector<std::vector<int>>& grid) {
	if (grid.empty() || grid[0].empty()) {
		return false;
	}

	int rows = grid.size();
	int cols = grid[0].size();

	std::vector<long> rowSums(rows, 0);
	std::vector<long> colSums(cols, 0);

	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			rowSums[i] += grid[i][j];
		}
	}

	for (int i = 0; i < cols; i++) {
		for (int j = 0; j < rows; j++) {
			colSums[i] += grid[j][i];
		}
	}

	return canPartitionVec(rowSums) || canPartitionVec(colSums);
}


