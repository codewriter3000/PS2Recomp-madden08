#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_001DE840
// Address: 0x1de840 - 0x1dea18
void sub_001DE840_0x1de840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE840_0x1de840");
#endif

    switch (ctx->pc) {
        case 0x1de890u: goto label_1de890;
        case 0x1de8b8u: goto label_1de8b8;
        case 0x1de8dcu: goto label_1de8dc;
        case 0x1de900u: goto label_1de900;
        case 0x1de914u: goto label_1de914;
        case 0x1de948u: goto label_1de948;
        case 0x1de998u: goto label_1de998;
        case 0x1de9b0u: goto label_1de9b0;
        default: break;
    }

    ctx->pc = 0x1de840u;

    // 0x1de840: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1de840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1de844: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1de844u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1de848: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1de848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1de84c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1de84cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1de850: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x1de850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x1de854: 0x24a59c30  addiu       $a1, $a1, -0x63D0
    ctx->pc = 0x1de854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941744));
    // 0x1de858: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x1de858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x1de85c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1de85cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de860: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x1de860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x1de864: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1de864u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1de868: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x1de868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x1de86c: 0x240703f7  addiu       $a3, $zero, 0x3F7
    ctx->pc = 0x1de86cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
    // 0x1de870: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x1de870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x1de874: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1de874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1de878: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1de878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1de87c: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x1de87cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x1de880: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1de880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1de884: 0xa7a00024  sh          $zero, 0x24($sp)
    ctx->pc = 0x1de884u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x1de888: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DE888u;
    SET_GPR_U32(ctx, 31, 0x1DE890u);
    ctx->pc = 0x1DE88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE888u;
    // 0x1de88c: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DE888u, 0x1DE890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE890u;
label_1de890:
    // 0x1de890: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1de890u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de894: 0x1600002f  bnez        $s0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1DE894u;
    {
        const bool branch_taken_0x1de894 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1de894) {
            ctx->pc = 0x1DE954u;
            goto label_1de954;
        }
    }
    ctx->pc = 0x1DE89Cu;
    // 0x1de89c: 0x3c150013  lui         $s5, 0x13
    ctx->pc = 0x1de89cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19 << 16));
    // 0x1de8a0: 0x27b10044  addiu       $s1, $sp, 0x44
    ctx->pc = 0x1de8a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1de8a4: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x1de8a4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
    // 0x1de8a8: 0x241301ff  addiu       $s3, $zero, 0x1FF
    ctx->pc = 0x1de8a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1de8ac: 0x2412000f  addiu       $s2, $zero, 0xF
    ctx->pc = 0x1de8acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1de8b0: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x1de8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x1de8b4: 0x0  nop
    ctx->pc = 0x1de8b4u;
    // NOP
label_1de8b8:
    // 0x1de8b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1de8b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de8bc: 0x26a59380  addiu       $a1, $s5, -0x6C80
    ctx->pc = 0x1de8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294939520));
    // 0x1de8c0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1de8c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1de8c4: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x1de8c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1de8c8: 0x27a80034  addiu       $t0, $sp, 0x34
    ctx->pc = 0x1de8c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1de8cc: 0x27a90038  addiu       $t1, $sp, 0x38
    ctx->pc = 0x1de8ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1de8d0: 0x27aa003c  addiu       $t2, $sp, 0x3C
    ctx->pc = 0x1de8d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1de8d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DE8D4u;
    SET_GPR_U32(ctx, 31, 0x1DE8DCu);
    ctx->pc = 0x1DE8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE8D4u;
    // 0x1de8d8: 0x27ab0040  addiu       $t3, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DE8D4u, 0x1DE8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE8DCu;
label_1de8dc:
    // 0x1de8dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1de8dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de8e0: 0x1600001c  bnez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1DE8E0u;
    {
        const bool branch_taken_0x1de8e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE8E0u;
        // 0x1de8e4: 0x8fa60034  lw          $a2, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de8e0) {
            ctx->pc = 0x1DE954u;
            goto label_1de954;
        }
    }
    ctx->pc = 0x1DE8E8u;
    // 0x1de8e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1de8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1de8ec: 0x8fa7003c  lw          $a3, 0x3C($sp)
    ctx->pc = 0x1de8ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1de8f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1de8f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de8f4: 0x8fa80040  lw          $t0, 0x40($sp)
    ctx->pc = 0x1de8f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1de8f8: 0xc194a86  jal         func_652A18
    ctx->pc = 0x1DE8F8u;
    SET_GPR_U32(ctx, 31, 0x1DE900u);
    ctx->pc = 0x1DE8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE8F8u;
    // 0x1de8fc: 0x8fa90044  lw          $t1, 0x44($sp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652A18u, 0x1DE8F8u, 0x1DE900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE900u;
label_1de900:
    // 0x1de900: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x1de900u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1de904: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1de904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de908: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x1de908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x1de90c: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x1DE90Cu;
    SET_GPR_U32(ctx, 31, 0x1DE914u);
    ctx->pc = 0x1DE910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE90Cu;
    // 0x1de910: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x1DE90Cu, 0x1DE914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE914u;
label_1de914:
    // 0x1de914: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1de914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1de918: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x1de918u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1de91c: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x1de91cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1de920: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1de920u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de924: 0x8fa90038  lw          $t1, 0x38($sp)
    ctx->pc = 0x1de924u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1de928: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1de928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de92c: 0x8faa003c  lw          $t2, 0x3C($sp)
    ctx->pc = 0x1de92cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1de930: 0x268593f8  addiu       $a1, $s4, -0x6C08
    ctx->pc = 0x1de930u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294939640));
    // 0x1de934: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x1de934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x1de938: 0x240b03ff  addiu       $t3, $zero, 0x3FF
    ctx->pc = 0x1de938u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1de93c: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x1de93cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x1de940: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DE940u;
    SET_GPR_U32(ctx, 31, 0x1DE948u);
    ctx->pc = 0x1DE944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE940u;
    // 0x1de944: 0xafb20008  sw          $s2, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DE940u, 0x1DE948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE948u;
label_1de948:
    // 0x1de948: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1de948u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de94c: 0x5200ffda  beql        $s0, $zero, . + 4 + (-0x26 << 2)
    ctx->pc = 0x1DE94Cu;
    {
        const bool branch_taken_0x1de94c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de94c) {
            ctx->pc = 0x1DE950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DE94Cu;
            // 0x1de950: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DE8B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1de8b8;
        }
    }
    ctx->pc = 0x1DE954u;
label_1de954:
    // 0x1de954: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DE954u;
    {
        const bool branch_taken_0x1de954 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE954u;
        // 0x1de958: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de954) {
            ctx->pc = 0x1DE978u;
            goto label_1de978;
        }
    }
    ctx->pc = 0x1DE95Cu;
    // 0x1de95c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1de95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1de960: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DE960u;
    {
        const bool branch_taken_0x1de960 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DE964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE960u;
        // 0x1de964: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de960) {
            ctx->pc = 0x1DE978u;
            goto label_1de978;
        }
    }
    ctx->pc = 0x1DE968u;
    // 0x1de968: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DE968u;
    {
        const bool branch_taken_0x1de968 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DE96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE968u;
        // 0x1de96c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de968) {
            ctx->pc = 0x1DE978u;
            goto label_1de978;
        }
    }
    ctx->pc = 0x1DE970u;
    // 0x1de970: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DE970u;
    {
        const bool branch_taken_0x1de970 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DE974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE970u;
        // 0x1de974: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de970) {
            ctx->pc = 0x1DE980u;
            goto label_1de980;
        }
    }
    ctx->pc = 0x1DE978u;
label_1de978:
    // 0x1de978: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1de978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1de97c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1de97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1de980:
    // 0x1de980: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DE980u;
    {
        const bool branch_taken_0x1de980 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DE984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE980u;
        // 0x1de984: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de980) {
            ctx->pc = 0x1DE9A0u;
            goto label_1de9a0;
        }
    }
    ctx->pc = 0x1DE988u;
    // 0x1de988: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DE988u;
    {
        const bool branch_taken_0x1de988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE988u;
        // 0x1de98c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de988) {
            ctx->pc = 0x1DE9B0u;
            goto label_1de9b0;
        }
    }
    ctx->pc = 0x1DE990u;
    // 0x1de990: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DE990u;
    SET_GPR_U32(ctx, 31, 0x1DE998u);
    ctx->pc = 0x1DE994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE990u;
    // 0x1de994: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DE990u, 0x1DE998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE998u;
label_1de998:
    // 0x1de998: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DE998u;
    {
        const bool branch_taken_0x1de998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE998u;
        // 0x1de99c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de998) {
            ctx->pc = 0x1DE9B0u;
            goto label_1de9b0;
        }
    }
    ctx->pc = 0x1DE9A0u;
label_1de9a0:
    // 0x1de9a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DE9A0u;
    {
        const bool branch_taken_0x1de9a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE9A0u;
        // 0x1de9a4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de9a0) {
            ctx->pc = 0x1DE9B4u;
            goto label_1de9b4;
        }
    }
    ctx->pc = 0x1DE9A8u;
    // 0x1de9a8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DE9A8u;
    SET_GPR_U32(ctx, 31, 0x1DE9B0u);
    ctx->pc = 0x1DE9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE9A8u;
    // 0x1de9ac: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DE9A8u, 0x1DE9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE9B0u;
label_1de9b0:
    // 0x1de9b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1de9b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1de9b4:
    // 0x1de9b4: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x1de9b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1de9b8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x1de9b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1de9bc: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x1de9bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1de9c0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x1de9c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1de9c4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x1de9c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1de9c8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1de9c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1de9cc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1de9ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1de9d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE9D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DE9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE9D0u;
        // 0x1de9d4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE9D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE9D8u;
    // 0x1de9d8: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DE9D8u;
    {
        const bool branch_taken_0x1de9d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1de9d8) {
            ctx->pc = 0x1DE9F0u;
            goto label_1de9f0;
        }
    }
    ctx->pc = 0x1DE9E0u;
    // 0x1de9e0: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x1DE9E0u;
    {
        const bool branch_taken_0x1de9e0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de9e0) {
            ctx->pc = 0x1DEA0Cu;
            goto label_1dea0c;
        }
    }
    ctx->pc = 0x1DE9E8u;
    // 0x1de9e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE9E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DE9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE9E8u;
        // 0x1de9ec: 0xa0c00000  sb          $zero, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE9E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE9F0u;
label_1de9f0:
    // 0x1de9f0: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DE9F0u;
    {
        const bool branch_taken_0x1de9f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE9F0u;
        // 0x1de9f4: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de9f0) {
            ctx->pc = 0x1DEA0Cu;
            goto label_1dea0c;
        }
    }
    ctx->pc = 0x1DE9F8u;
    // 0x1de9f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1de9f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1de9fc: 0x24423cf8  addiu       $v0, $v0, 0x3CF8
    ctx->pc = 0x1de9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15608));
    // 0x1dea00: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x1dea00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1dea04: 0xac430040  sw          $v1, 0x40($v0)
    ctx->pc = 0x1dea04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 3));
    // 0x1dea08: 0xa0c40000  sb          $a0, 0x0($a2)
    ctx->pc = 0x1dea08u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 4));
label_1dea0c:
    // 0x1dea0c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DEA0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DEA0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DEA14u;
    // 0x1dea14: 0x0  nop
    ctx->pc = 0x1dea14u;
    // NOP
}
