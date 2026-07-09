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

// Function: sub_0020E5B0
// Address: 0x20e5b0 - 0x20e6d8
void sub_0020E5B0_0x20e5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020E5B0_0x20e5b0");
#endif

    switch (ctx->pc) {
        case 0x20e5e8u: goto label_20e5e8;
        case 0x20e62cu: goto label_20e62c;
        case 0x20e640u: goto label_20e640;
        case 0x20e658u: goto label_20e658;
        case 0x20e67cu: goto label_20e67c;
        case 0x20e6b0u: goto label_20e6b0;
        default: break;
    }

    ctx->pc = 0x20e5b0u;

    // 0x20e5b0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x20e5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x20e5b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x20e5b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e5b8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x20e5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x20e5bc: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x20e5bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x20e5c0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x20e5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x20e5c4: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x20e5c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x20e5c8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x20e5c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e5cc: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x20e5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x20e5d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20e5d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e5d4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x20e5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x20e5d8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x20e5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x20e5dc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x20e5dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x20e5e0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x20E5E0u;
    SET_GPR_U32(ctx, 31, 0x20E5E8u);
    ctx->pc = 0x20E5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E5E0u;
    // 0x20e5e4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x20E5E0u, 0x20E5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E5E8u;
label_20e5e8:
    // 0x20e5e8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x20e5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x20e5ec: 0x240200fa  addiu       $v0, $zero, 0xFA
    ctx->pc = 0x20e5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x20e5f0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x20e5f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x20e5f4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x20e5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x20e5f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20e5f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e5fc: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x20e5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x20e600: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x20e600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x20e604: 0x24a58c30  addiu       $a1, $a1, -0x73D0
    ctx->pc = 0x20e604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937648));
    // 0x20e608: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x20e608u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x20e60c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x20e60cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e610: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x20e610u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x20e614: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x20e614u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20e618: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x20e618u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x20e61c: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x20e61cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x20e620: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x20e620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x20e624: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20E624u;
    SET_GPR_U32(ctx, 31, 0x20E62Cu);
    ctx->pc = 0x20E628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E624u;
    // 0x20e628: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20E624u, 0x20E62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E62Cu;
label_20e62c:
    // 0x20e62c: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x20e62cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20e630: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x20E630u;
    {
        const bool branch_taken_0x20e630 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E630u;
        // 0x20e634: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e630) {
            ctx->pc = 0x20E69Cu;
            goto label_20e69c;
        }
    }
    ctx->pc = 0x20E638u;
    // 0x20e638: 0x3c140011  lui         $s4, 0x11
    ctx->pc = 0x20e638u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)17 << 16));
    // 0x20e63c: 0x3c130014  lui         $s3, 0x14
    ctx->pc = 0x20e63cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)20 << 16));
label_20e640:
    // 0x20e640: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x20E640u;
    {
        const bool branch_taken_0x20e640 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20E644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E640u;
        // 0x20e644: 0x97a20004  lhu         $v0, 0x4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e640) {
            ctx->pc = 0x20E684u;
            goto label_20e684;
        }
    }
    ctx->pc = 0x20E648u;
    // 0x20e648: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20e648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e64c: 0x26855d50  addiu       $a1, $s4, 0x5D50
    ctx->pc = 0x20e64cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 23888));
    // 0x20e650: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20E650u;
    SET_GPR_U32(ctx, 31, 0x20E658u);
    ctx->pc = 0x20E654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E650u;
    // 0x20e654: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20E650u, 0x20E658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E658u;
label_20e658:
    // 0x20e658: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20e658u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e65c: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20E65Cu;
    {
        const bool branch_taken_0x20e65c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20E660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E65Cu;
        // 0x20e660: 0x97a20004  lhu         $v0, 0x4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e65c) {
            ctx->pc = 0x20E684u;
            goto label_20e684;
        }
    }
    ctx->pc = 0x20E664u;
    // 0x20e664: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x20e664u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20e668: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20e668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e66c: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x20e66cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x20e670: 0x26658cb8  addiu       $a1, $s3, -0x7348
    ctx->pc = 0x20e670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294937784));
    // 0x20e674: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20E674u;
    SET_GPR_U32(ctx, 31, 0x20E67Cu);
    ctx->pc = 0x20E678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E674u;
    // 0x20e678: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20E674u, 0x20E67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E67Cu;
label_20e67c:
    // 0x20e67c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20e67cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e680: 0x97a20004  lhu         $v0, 0x4($sp)
    ctx->pc = 0x20e680u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
label_20e684:
    // 0x20e684: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x20e684u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x20e688: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x20e688u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20e68c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x20e68cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x20e690: 0x223182b  sltu        $v1, $s1, $v1
    ctx->pc = 0x20e690u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x20e694: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x20E694u;
    {
        const bool branch_taken_0x20e694 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20E698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E694u;
        // 0x20e698: 0xa7a20004  sh          $v0, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e694) {
            ctx->pc = 0x20E640u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20e640;
        }
    }
    ctx->pc = 0x20E69Cu;
label_20e69c:
    // 0x20e69c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x20e69cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20e6a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20E6A0u;
    {
        const bool branch_taken_0x20e6a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E6A0u;
        // 0x20e6a4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e6a0) {
            ctx->pc = 0x20E6B4u;
            goto label_20e6b4;
        }
    }
    ctx->pc = 0x20E6A8u;
    // 0x20e6a8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x20E6A8u;
    SET_GPR_U32(ctx, 31, 0x20E6B0u);
    ctx->pc = 0x20E6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E6A8u;
    // 0x20e6ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x20E6A8u, 0x20E6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E6B0u;
label_20e6b0:
    // 0x20e6b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x20e6b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20e6b4:
    // 0x20e6b4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x20e6b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e6b8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x20e6b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20e6bc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x20e6bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20e6c0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x20e6c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20e6c4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x20e6c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20e6c8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x20e6c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20e6cc: 0x3e00008  jr          $ra
    ctx->pc = 0x20E6CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20E6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E6CCu;
        // 0x20e6d0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20E6CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20E6D4u;
    // 0x20e6d4: 0x0  nop
    ctx->pc = 0x20e6d4u;
    // NOP
}
