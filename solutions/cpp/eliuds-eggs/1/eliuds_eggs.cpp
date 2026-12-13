#include "eliuds_eggs.h"

namespace chicken_coop {

int positions_to_quantity(int position) {
    int count {0};
    while (position > 0) {
        position &= position - 1;
        count++;
    }
    return count;
}

}  // namespace chicken_coop
