package com.marvellous.MarvellousFullStackPortal.repository;

import com.marvellous.MarvellousFullStackPortal.entity.BatchEntry;
import org.bson.types.ObjectId;
import org.springframework.data.mongodb.repository.MongoRepository;
import org.springframework.stereotype.Repository;

@Repository
public interface BatchEntryRepository extends MongoRepository<BatchEntry, ObjectId> {
//    nothing
}
