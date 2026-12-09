namespace targets {
// TODO: Insert the code for the alien class here

    class Alien {

        public:

            // task1: alien class
            int x_coordinate;
            int y_coordinate;
        
            Alien (int x, int y) {
                x_coordinate = x;
                y_coordinate = y;
            }
            
            int get_health() {
                return health;
            }

            // task2: hit function
            bool hit() {

                if (health > 0) {
                    health--;
                }
                return true;

            }

            // task3: is_alive function
            bool is_alive() {
                if (0 < health) {
                    return true;
                } else {
                    return false;
                }
            }

            // task4: teleport function
            bool teleport(int x_new, int y_new) {

                x_coordinate = x_new;
                y_coordinate = y_new;

                return true;
            }

            // task5: collision_detection function
            bool collision_detection(Alien a) {
                
                if (x_coordinate == a.x_coordinate) {
                    if (y_coordinate == a.y_coordinate) {
                        return true;
                    }
                }
                return false;
                
            }

        private:
            int health = 3;
        
    };

}  // namespace targets
