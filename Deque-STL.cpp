/*
 You are developing a basic print job manager for a small print shop that receives print jobs
 via its website. Each print job contains a document to be printed and a priority flag. Normally,
 jobs are processed in the order they arrive (FIFO). However, if a job is urgent, it should be
 prioritized and processed first.
Your task is to write a C++ program that uses an appropriate STL container to manage and
 process the print jobs according to this logic.
Requirements
Define a struct PrintJob containing:
        int id – unique job ID
        std::string document_name
        bool is_priority – whether the job should be prioritized
Use an appropriate STL container to store and manage the print queue.
 At best it should not have more functionality than required, guaranteeing that
 it will do its job as fast as possible.
Implement the following functions:
        void add_job(const PrintJob& job)
        Adds the job to the queue – either to the back (normal job) or to the front (priority job).
        void process_next_job()
        Processes (prints) the next job and removes it from the queue.
        void print_queue()
        Displays the current queue contents in order.

*/
#include <iostream>
#include <deque>
#include <string>

using namespace std;
struct printjob {
    int id;
    string document_name;
    bool is_priority;
};

    deque<printjob> print_queue;

    void add_job(const printjob& job) {
        if (job.is_priority) {
            print_queue.push_front(job);
            cout<<"Added priority job: "<< job.document_name<< endl;
        } else {
            print_queue.push_back(job);
            cout<<"Added normal job: "<< job.document_name<< endl;
        }
    }
        void process_next_job() {
            if (print_queue.empty()) {
                cout << "Queue is empty" << endl;
                return;
            }
                printjob job = print_queue.front();
            print_queue.pop_front();

            cout << "Printing: [ID: "
                 << job.id << "] "
                 << job.document_name << endl;
        }
        void print_queue_contents(){
            if (print_queue.empty()) {
                cout << "Queue is empty" << endl;
                return;
            }
                cout << "== Current queue ==" << endl;
                for ( auto &job: print_queue) {
                    cout << "[ID: " << job.id << "] "
                         << job.document_name
                         << " | Priority: " << (job.is_priority?"Yes":"No")
                         << endl;
            }



};

int main(){


    add_job({1, "report.pdf", false});
    add_job({2, "contract.docx", true});
    add_job({3, "image.png", false});
    add_job({4, "urgent_presentation.pptx", true});

    // Processing the jobs
    for (auto job : print_queue)
    {
        cout << endl;
        print_queue_contents();
        cout << endl;
        process_next_job();
    }

    cout << endl;
    print_queue_contents();

return 0;
}