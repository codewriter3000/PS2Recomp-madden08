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

// Function: FUN_003ef348
// Address: 0x3ef348 - 0x3ef480
void FUN_003ef348_0x3ef348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ef348_0x3ef348");
#endif

    switch (ctx->pc) {
        case 0x3ef368u: goto label_3ef368;
        case 0x3ef380u: goto label_3ef380;
        case 0x3ef3f0u: goto label_3ef3f0;
        case 0x3ef40cu: goto label_3ef40c;
        case 0x3ef428u: goto label_3ef428;
        default: break;
    }

    ctx->pc = 0x3ef348u;

    // 0x3ef348: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3ef348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3ef34c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3ef34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3ef350: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3ef350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3ef354: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3ef354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3ef358: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3ef358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3ef35c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ef35cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ef360: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x3EF360u;
    SET_GPR_U32(ctx, 31, 0x3EF368u);
    ctx->pc = 0x3EF364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EF360u;
    // 0x3ef364: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3EF360u, 0x3EF368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EF368u;
label_3ef368:
    // 0x3ef368: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3ef368u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef36c: 0x3c056c72  lui         $a1, 0x6C72
    ctx->pc = 0x3ef36cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27762 << 16));
    // 0x3ef370: 0x240402b0  addiu       $a0, $zero, 0x2B0
    ctx->pc = 0x3ef370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 688));
    // 0x3ef374: 0x34a56e6b  ori         $a1, $a1, 0x6E6B
    ctx->pc = 0x3ef374u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28267);
    // 0x3ef378: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3EF378u;
    SET_GPR_U32(ctx, 31, 0x3EF380u);
    ctx->pc = 0x3EF37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EF378u;
    // 0x3ef37c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3EF378u, 0x3EF380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EF380u;
label_3ef380:
    // 0x3ef380: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ef380u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef384: 0x12000037  beqz        $s0, . + 4 + (0x37 << 2)
    ctx->pc = 0x3EF384u;
    {
        const bool branch_taken_0x3ef384 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF384u;
        // 0x3ef388: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef384) {
            ctx->pc = 0x3EF464u;
            goto label_3ef464;
        }
    }
    ctx->pc = 0x3EF38Cu;
    // 0x3ef38c: 0x16600003  bnez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EF38Cu;
    {
        const bool branch_taken_0x3ef38c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EF390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF38Cu;
        // 0x3ef390: 0x26120060  addiu       $s2, $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef38c) {
            ctx->pc = 0x3EF39Cu;
            goto label_3ef39c;
        }
    }
    ctx->pc = 0x3EF394u;
    // 0x3ef394: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x3EF394u;
    {
        const bool branch_taken_0x3ef394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF394u;
        // 0x3ef398: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef394) {
            ctx->pc = 0x3EF468u;
            goto label_3ef468;
        }
    }
    ctx->pc = 0x3EF39Cu;
label_3ef39c:
    // 0x3ef39c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3ef39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3ef3a0: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x3ef3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x3ef3a4: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x3ef3a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x3ef3a8: 0xae130000  sw          $s3, 0x0($s0)
    ctx->pc = 0x3ef3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
    // 0x3ef3ac: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3ef3acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3ef3b0: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x3ef3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    // 0x3ef3b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ef3b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef3b8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3ef3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x3ef3bc: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3ef3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x3ef3c0: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3ef3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x3ef3c4: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x3ef3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x3ef3c8: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x3ef3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x3ef3cc: 0xae12002c  sw          $s2, 0x2C($s0)
    ctx->pc = 0x3ef3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 18));
    // 0x3ef3d0: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x3ef3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x3ef3d4: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x3ef3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    // 0x3ef3d8: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x3ef3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x3ef3dc: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x3ef3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x3ef3e0: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x3ef3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x3ef3e4: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x3ef3e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
    // 0x3ef3e8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3EF3E8u;
    SET_GPR_U32(ctx, 31, 0x3EF3F0u);
    ctx->pc = 0x3EF3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EF3E8u;
    // 0x3ef3ec: 0xae000050  sw          $zero, 0x50($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3EF3E8u, 0x3EF3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EF3F0u;
label_3ef3f0:
    // 0x3ef3f0: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x3ef3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x3ef3f4: 0x24060094  addiu       $a2, $zero, 0x94
    ctx->pc = 0x3ef3f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x3ef3f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ef3f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef3fc: 0x660018  mult        $zero, $v1, $a2
    ctx->pc = 0x3ef3fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x3ef400: 0x3012  mflo        $a2
    ctx->pc = 0x3ef400u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x3ef404: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3EF404u;
    SET_GPR_U32(ctx, 31, 0x3EF40Cu);
    ctx->pc = 0x3EF408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EF404u;
    // 0x3ef408: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3EF404u, 0x3EF40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EF40Cu;
label_3ef40c:
    // 0x3ef40c: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x3ef40cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x3ef410: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x3EF410u;
    {
        const bool branch_taken_0x3ef410 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF410u;
        // 0x3ef414: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef410) {
            ctx->pc = 0x3EF458u;
            goto label_3ef458;
        }
    }
    ctx->pc = 0x3EF418u;
    // 0x3ef418: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ef418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef41c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x3ef41cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x3ef420: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x3ef420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3ef424: 0x0  nop
    ctx->pc = 0x3ef424u;
    // NOP
label_3ef428:
    // 0x3ef428: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x3ef428u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 16));
    // 0x3ef42c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x3ef42cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x3ef430: 0xa483008c  sh          $v1, 0x8C($a0)
    ctx->pc = 0x3ef430u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 140), (uint16_t)GPR_U32(ctx, 3));
    // 0x3ef434: 0xa4830082  sh          $v1, 0x82($a0)
    ctx->pc = 0x3ef434u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 130), (uint16_t)GPR_U32(ctx, 3));
    // 0x3ef438: 0xa4830088  sh          $v1, 0x88($a0)
    ctx->pc = 0x3ef438u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 136), (uint16_t)GPR_U32(ctx, 3));
    // 0x3ef43c: 0xa483008a  sh          $v1, 0x8A($a0)
    ctx->pc = 0x3ef43cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 138), (uint16_t)GPR_U32(ctx, 3));
    // 0x3ef440: 0xa485008e  sh          $a1, 0x8E($a0)
    ctx->pc = 0x3ef440u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 142), (uint16_t)GPR_U32(ctx, 5));
    // 0x3ef444: 0xa4850090  sh          $a1, 0x90($a0)
    ctx->pc = 0x3ef444u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 144), (uint16_t)GPR_U32(ctx, 5));
    // 0x3ef448: 0xa4850092  sh          $a1, 0x92($a0)
    ctx->pc = 0x3ef448u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 146), (uint16_t)GPR_U32(ctx, 5));
    // 0x3ef44c: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x3ef44cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x3ef450: 0x14c2fff5  bne         $a2, $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x3EF450u;
    {
        const bool branch_taken_0x3ef450 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EF454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF450u;
        // 0x3ef454: 0x24840094  addiu       $a0, $a0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef450) {
            ctx->pc = 0x3EF428u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ef428;
        }
    }
    ctx->pc = 0x3EF458u;
label_3ef458:
    // 0x3ef458: 0xae000058  sw          $zero, 0x58($s0)
    ctx->pc = 0x3ef458u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
    // 0x3ef45c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3ef45cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef460: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x3ef460u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
label_3ef464:
    // 0x3ef464: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3ef464u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3ef468:
    // 0x3ef468: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3ef468u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3ef46c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3ef46cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ef470: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3ef470u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ef474: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ef474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ef478: 0x3e00008  jr          $ra
    ctx->pc = 0x3EF478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EF47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF478u;
        // 0x3ef47c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EF478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EF480u;
}
