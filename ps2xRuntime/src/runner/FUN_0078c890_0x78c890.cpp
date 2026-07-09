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

// Function: FUN_0078c890
// Address: 0x78c890 - 0x78c9c0
void FUN_0078c890_0x78c890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078c890_0x78c890");
#endif

    switch (ctx->pc) {
        case 0x78c8c8u: goto label_78c8c8;
        case 0x78c900u: goto label_78c900;
        case 0x78c924u: goto label_78c924;
        case 0x78c938u: goto label_78c938;
        case 0x78c940u: goto label_78c940;
        case 0x78c954u: goto label_78c954;
        case 0x78c960u: goto label_78c960;
        case 0x78c998u: goto label_78c998;
        default: break;
    }

    ctx->pc = 0x78c890u;

    // 0x78c890: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x78c890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x78c894: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x78c894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x78c898: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x78c898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x78c89c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x78c89cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c8a0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x78c8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x78c8a4: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x78c8a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c8a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x78c8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x78c8ac: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x78c8acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c8b0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x78c8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x78c8b4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x78c8b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c8b8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x78c8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x78c8bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78c8bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78c8c0: 0xc1e2ebe  jal         func_78BAF8
    ctx->pc = 0x78C8C0u;
    SET_GPR_U32(ctx, 31, 0x78C8C8u);
    ctx->pc = 0x78C8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C8C0u;
    // 0x78c8c4: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78BAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78BAF8u, 0x78C8C0u, 0x78C8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C8C8u;
label_78c8c8:
    // 0x78c8c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x78c8c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c8cc: 0x12000033  beqz        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x78C8CCu;
    {
        const bool branch_taken_0x78c8cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x78C8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C8CCu;
        // 0x78c8d0: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c8cc) {
            ctx->pc = 0x78C99Cu;
            goto label_78c99c;
        }
    }
    ctx->pc = 0x78C8D4u;
    // 0x78c8d4: 0x8e020134  lw          $v0, 0x134($s0)
    ctx->pc = 0x78c8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 308)));
    // 0x78c8d8: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x78C8D8u;
    {
        const bool branch_taken_0x78c8d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78C8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C8D8u;
        // 0x78c8dc: 0x2402fff3  addiu       $v0, $zero, -0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c8d8) {
            ctx->pc = 0x78C99Cu;
            goto label_78c99c;
        }
    }
    ctx->pc = 0x78C8E0u;
    // 0x78c8e0: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x78C8E0u;
    {
        const bool branch_taken_0x78c8e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x78C8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C8E0u;
        // 0x78c8e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c8e0) {
            ctx->pc = 0x78C908u;
            goto label_78c908;
        }
    }
    ctx->pc = 0x78C8E8u;
    // 0x78c8e8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x78c8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x78c8ec: 0x3c076c45  lui         $a3, 0x6C45
    ctx->pc = 0x78c8ecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)27717 << 16));
    // 0x78c8f0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x78c8f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c8f4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x78c8f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c8f8: 0xc1f7c52  jal         func_7DF148
    ctx->pc = 0x78C8F8u;
    SET_GPR_U32(ctx, 31, 0x78C900u);
    ctx->pc = 0x78C8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C8F8u;
    // 0x78c8fc: 0x34e74353  ori         $a3, $a3, 0x4353 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17235);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF148u, 0x78C8F8u, 0x78C900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C900u;
label_78c900:
    // 0x78c900: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x78C900u;
    {
        const bool branch_taken_0x78c900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78C904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C900u;
        // 0x78c904: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c900) {
            ctx->pc = 0x78C928u;
            goto label_78c928;
        }
    }
    ctx->pc = 0x78C908u;
label_78c908:
    // 0x78c908: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x78C908u;
    {
        const bool branch_taken_0x78c908 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x78C90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C908u;
        // 0x78c90c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c908) {
            ctx->pc = 0x78C928u;
            goto label_78c928;
        }
    }
    ctx->pc = 0x78C910u;
    // 0x78c910: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x78c910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x78c914: 0x3c076c45  lui         $a3, 0x6C45
    ctx->pc = 0x78c914u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)27717 << 16));
    // 0x78c918: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x78c918u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c91c: 0xc1f7caa  jal         func_7DF2A8
    ctx->pc = 0x78C91Cu;
    SET_GPR_U32(ctx, 31, 0x78C924u);
    ctx->pc = 0x78C920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C91Cu;
    // 0x78c920: 0x34e74353  ori         $a3, $a3, 0x4353 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17235);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF2A8u, 0x78C91Cu, 0x78C924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C924u;
label_78c924:
    // 0x78c924: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x78c924u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_78c928:
    // 0x78c928: 0x1240001c  beqz        $s2, . + 4 + (0x1C << 2)
    ctx->pc = 0x78C928u;
    {
        const bool branch_taken_0x78c928 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x78C92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C928u;
        // 0x78c92c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c928) {
            ctx->pc = 0x78C99Cu;
            goto label_78c99c;
        }
    }
    ctx->pc = 0x78C930u;
    // 0x78c930: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x78C930u;
    SET_GPR_U32(ctx, 31, 0x78C938u);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x78C930u, 0x78C938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C938u;
label_78c938:
    // 0x78c938: 0xc1e4b64  jal         func_792D90
    ctx->pc = 0x78C938u;
    SET_GPR_U32(ctx, 31, 0x78C940u);
    ctx->pc = 0x78C93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C938u;
    // 0x78c93c: 0x2604012c  addiu       $a0, $s0, 0x12C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792D90u, 0x78C938u, 0x78C940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C940u;
label_78c940:
    // 0x78c940: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x78c940u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c944: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x78c944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c948: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x78c948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78c94c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x78C94Cu;
    SET_GPR_U32(ctx, 31, 0x78C954u);
    ctx->pc = 0x78C950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C94Cu;
    // 0x78c950: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x78C94Cu, 0x78C954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C954u;
label_78c954:
    // 0x78c954: 0x26040120  addiu       $a0, $s0, 0x120
    ctx->pc = 0x78c954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 288));
    // 0x78c958: 0xc1e4b58  jal         func_792D60
    ctx->pc = 0x78C958u;
    SET_GPR_U32(ctx, 31, 0x78C960u);
    ctx->pc = 0x78C95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78C958u;
    // 0x78c95c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792D60u, 0x78C958u, 0x78C960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C960u;
label_78c960:
    // 0x78c960: 0xae320008  sw          $s2, 0x8($s1)
    ctx->pc = 0x78c960u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 18));
    // 0x78c964: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x78c964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x78c968: 0x24420100  addiu       $v0, $v0, 0x100
    ctx->pc = 0x78c968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x78c96c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x78c96cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x78c970: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x78c970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x78c974: 0x4620001  bltzl       $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x78C974u;
    {
        const bool branch_taken_0x78c974 = (GPR_S32(ctx, 3) < 0);
        if (branch_taken_0x78c974) {
            ctx->pc = 0x78C978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78C974u;
            // 0x78c978: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78C97Cu;
            goto label_78c97c;
        }
    }
    ctx->pc = 0x78C97Cu;
label_78c97c:
    // 0x78c97c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x78c97cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x78c980: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x78c980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x78c984: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x78c984u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x78c988: 0xae350020  sw          $s5, 0x20($s1)
    ctx->pc = 0x78c988u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 21));
    // 0x78c98c: 0x8e30000c  lw          $s0, 0xC($s1)
    ctx->pc = 0x78c98cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x78c990: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x78C990u;
    SET_GPR_U32(ctx, 31, 0x78C998u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x78C990u, 0x78C998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78C998u;
label_78c998:
    // 0x78c998: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x78c998u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_78c99c:
    // 0x78c99c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x78c99cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x78c9a0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x78c9a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x78c9a4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x78c9a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x78c9a8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x78c9a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x78c9ac: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x78c9acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78c9b0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x78c9b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78c9b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78c9b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78c9b8: 0x3e00008  jr          $ra
    ctx->pc = 0x78C9B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78C9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C9B8u;
        // 0x78c9bc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78C9B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78C9C0u;
}
