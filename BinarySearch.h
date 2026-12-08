#define NOT_FOUND -1
template <typename Comparable>

class BinarySearch
{
public:
	BinarySearch(){}

	int binarySearch(const vector<Comparable>& A, const Comparable x)
	{
		int low = 0, high = A.size() - 1;

		while (low <= high)
		{
			int mid = (low + high) / 2;
			if (A[mid] < x)
				low = mid + 1;
			else if (A[mid] > x)
				high = mid - 1;
			else
				//Cuando low=high=mid
				//A[mid]==x
				return mid;
		}
		return NOT_FOUND;
	}

	int binarySearchModificado(const vector<Comparable>& A, const Comparable x)
	{
		int low = 0, high = A.size() - 1;
		int mid;
		while (low<high)
		{
			mid = (low + high) / 2;
			if (A[mid] < x)
				low = mid + 1;
			else
				high = mid;
		}

		return (low == high) && (A[low] == x) ? low : NOT_FOUND;
	}

};