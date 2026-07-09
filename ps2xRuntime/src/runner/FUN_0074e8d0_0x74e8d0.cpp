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

// Function: FUN_0074e8d0
// Address: 0x74e8d0 - 0x74ead8
void FUN_0074e8d0_0x74e8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0074e8d0_0x74e8d0");
#endif

    switch (ctx->pc) {
        case 0x74e8f8u: goto label_74e8f8;
        case 0x74e90cu: goto label_74e90c;
        case 0x74e918u: goto label_74e918;
        case 0x74e920u: goto label_74e920;
        case 0x74e928u: goto label_74e928;
        case 0x74e930u: goto label_74e930;
        case 0x74e94cu: goto label_74e94c;
        case 0x74e954u: goto label_74e954;
        case 0x74e968u: goto label_74e968;
        case 0x74e9acu: goto label_74e9ac;
        case 0x74e9d4u: goto label_74e9d4;
        case 0x74e9e4u: goto label_74e9e4;
        case 0x74e9ecu: goto label_74e9ec;
        case 0x74e9f4u: goto label_74e9f4;
        case 0x74ea14u: goto label_74ea14;
        case 0x74ea38u: goto label_74ea38;
        case 0x74ea50u: goto label_74ea50;
        case 0x74ea8cu: goto label_74ea8c;
        case 0x74eaa4u: goto label_74eaa4;
        case 0x74eab4u: goto label_74eab4;
        default: break;
    }

    ctx->pc = 0x74e8d0u;

    // 0x74e8d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x74e8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x74e8d4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x74e8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x74e8d8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x74e8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x74e8dc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x74e8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x74e8e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x74e8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x74e8e4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x74e8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x74e8e8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x74e8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x74e8ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74e8ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74e8f0: 0xc1f0446  jal         func_7C1118
    ctx->pc = 0x74E8F0u;
    SET_GPR_U32(ctx, 31, 0x74E8F8u);
    ctx->pc = 0x7C1118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1118u, 0x74E8F0u, 0x74E8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E8F8u;
label_74e8f8:
    // 0x74e8f8: 0x9382ced8  lbu         $v0, -0x3128($gp)
    ctx->pc = 0x74e8f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954712)));
    // 0x74e8fc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x74E8FCu;
    {
        const bool branch_taken_0x74e8fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74E900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E8FCu;
        // 0x74e900: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e8fc) {
            ctx->pc = 0x74E938u;
            goto label_74e938;
        }
    }
    ctx->pc = 0x74E904u;
    // 0x74e904: 0xc1d3a28  jal         func_74E8A0
    ctx->pc = 0x74E904u;
    SET_GPR_U32(ctx, 31, 0x74E90Cu);
    ctx->pc = 0x74E908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E904u;
    // 0x74e908: 0x3c150087  lui         $s5, 0x87 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)135 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74E8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74E8A0u, 0x74E904u, 0x74E90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E90Cu;
label_74e90c:
    // 0x74e90c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x74e90cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74e910: 0xc1efe0c  jal         func_7BF830
    ctx->pc = 0x74E910u;
    SET_GPR_U32(ctx, 31, 0x74E918u);
    ctx->pc = 0x74E914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E910u;
    // 0x74e914: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF830u, 0x74E910u, 0x74E918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E918u;
label_74e918:
    // 0x74e918: 0xc1effb6  jal         func_7BFED8
    ctx->pc = 0x74E918u;
    SET_GPR_U32(ctx, 31, 0x74E920u);
    ctx->pc = 0x74E91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E918u;
    // 0x74e91c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFED8u, 0x74E918u, 0x74E920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E920u;
label_74e920:
    // 0x74e920: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x74E920u;
    SET_GPR_U32(ctx, 31, 0x74E928u);
    ctx->pc = 0x74E924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E920u;
    // 0x74e924: 0x26b218d0  addiu       $s2, $s5, 0x18D0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 6352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x74E920u, 0x74E928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E928u;
label_74e928:
    // 0x74e928: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x74E928u;
    SET_GPR_U32(ctx, 31, 0x74E930u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x74E928u, 0x74E930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E930u;
label_74e930:
    // 0x74e930: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x74E930u;
    {
        const bool branch_taken_0x74e930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x74e930) {
            ctx->pc = 0x74E9F8u;
            goto label_74e9f8;
        }
    }
    ctx->pc = 0x74E938u;
label_74e938:
    // 0x74e938: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x74e938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74e93c: 0x245018d0  addiu       $s0, $v0, 0x18D0
    ctx->pc = 0x74e93cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 6352));
    // 0x74e940: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x74e940u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74e944: 0xc1d35e6  jal         func_74D798
    ctx->pc = 0x74E944u;
    SET_GPR_U32(ctx, 31, 0x74E94Cu);
    ctx->pc = 0x74E948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E944u;
    // 0x74e948: 0x920401c4  lbu         $a0, 0x1C4($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 452)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74D798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74D798u, 0x74E944u, 0x74E94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E94Cu;
label_74e94c:
    // 0x74e94c: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x74E94Cu;
    SET_GPR_U32(ctx, 31, 0x74E954u);
    ctx->pc = 0x74E950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E94Cu;
    // 0x74e950: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x74E94Cu, 0x74E954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E954u;
label_74e954:
    // 0x74e954: 0x920201c6  lbu         $v0, 0x1C6($s0)
    ctx->pc = 0x74e954u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 454)));
    // 0x74e958: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x74E958u;
    {
        const bool branch_taken_0x74e958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74E95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E958u;
        // 0x74e95c: 0x26b218d0  addiu       $s2, $s5, 0x18D0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 6352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e958) {
            ctx->pc = 0x74E9F8u;
            goto label_74e9f8;
        }
    }
    ctx->pc = 0x74E960u;
    // 0x74e960: 0xc1efc64  jal         func_7BF190
    ctx->pc = 0x74E960u;
    SET_GPR_U32(ctx, 31, 0x74E968u);
    ctx->pc = 0x7BF190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF190u, 0x74E960u, 0x74E968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E968u;
label_74e968:
    // 0x74e968: 0x920301c4  lbu         $v1, 0x1C4($s0)
    ctx->pc = 0x74e968u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 452)));
    // 0x74e96c: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x74e96cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x74e970: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x74E970u;
    {
        const bool branch_taken_0x74e970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74E974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E970u;
        // 0x74e974: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e970) {
            ctx->pc = 0x74E9A4u;
            goto label_74e9a4;
        }
    }
    ctx->pc = 0x74E978u;
    // 0x74e978: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x74e978u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x74e97c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x74E97Cu;
    {
        const bool branch_taken_0x74e97c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74E980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E97Cu;
        // 0x74e980: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e97c) {
            ctx->pc = 0x74E9A4u;
            goto label_74e9a4;
        }
    }
    ctx->pc = 0x74E984u;
    // 0x74e984: 0x2862000a  slti        $v0, $v1, 0xA
    ctx->pc = 0x74e984u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x74e988: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x74E988u;
    {
        const bool branch_taken_0x74e988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74E98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E988u;
        // 0x74e98c: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e988) {
            ctx->pc = 0x74E9A0u;
            goto label_74e9a0;
        }
    }
    ctx->pc = 0x74E990u;
    // 0x74e990: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x74E990u;
    {
        const bool branch_taken_0x74e990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74E994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E990u;
        // 0x74e994: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e990) {
            ctx->pc = 0x74E9A4u;
            goto label_74e9a4;
        }
    }
    ctx->pc = 0x74E998u;
    // 0x74e998: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x74E998u;
    {
        const bool branch_taken_0x74e998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74E99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E998u;
        // 0x74e99c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e998) {
            ctx->pc = 0x74E9A4u;
            goto label_74e9a4;
        }
    }
    ctx->pc = 0x74E9A0u;
label_74e9a0:
    // 0x74e9a0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x74e9a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_74e9a4:
    // 0x74e9a4: 0xc1efe0c  jal         func_7BF830
    ctx->pc = 0x74E9A4u;
    SET_GPR_U32(ctx, 31, 0x74E9ACu);
    ctx->pc = 0x74E9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E9A4u;
    // 0x74e9a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF830u, 0x74E9A4u, 0x74E9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E9ACu;
label_74e9ac:
    // 0x74e9ac: 0x26a218d0  addiu       $v0, $s5, 0x18D0
    ctx->pc = 0x74e9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 6352));
    // 0x74e9b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x74e9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74e9b4: 0x904201c4  lbu         $v0, 0x1C4($v0)
    ctx->pc = 0x74e9b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 452)));
    // 0x74e9b8: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x74E9B8u;
    {
        const bool branch_taken_0x74e9b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x74E9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74E9B8u;
        // 0x74e9bc: 0x2442fff9  addiu       $v0, $v0, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74e9b8) {
            ctx->pc = 0x74E9F4u;
            goto label_74e9f4;
        }
    }
    ctx->pc = 0x74E9C0u;
    // 0x74e9c0: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x74e9c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x74e9c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x74E9C4u;
    {
        const bool branch_taken_0x74e9c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x74e9c4) {
            ctx->pc = 0x74E9DCu;
            goto label_74e9dc;
        }
    }
    ctx->pc = 0x74E9CCu;
    // 0x74e9cc: 0xc1effb6  jal         func_7BFED8
    ctx->pc = 0x74E9CCu;
    SET_GPR_U32(ctx, 31, 0x74E9D4u);
    ctx->pc = 0x74E9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E9CCu;
    // 0x74e9d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFED8u, 0x74E9CCu, 0x74E9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E9D4u;
label_74e9d4:
    // 0x74e9d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x74E9D4u;
    {
        const bool branch_taken_0x74e9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x74e9d4) {
            ctx->pc = 0x74E9E4u;
            goto label_74e9e4;
        }
    }
    ctx->pc = 0x74E9DCu;
label_74e9dc:
    // 0x74e9dc: 0xc1effb6  jal         func_7BFED8
    ctx->pc = 0x74E9DCu;
    SET_GPR_U32(ctx, 31, 0x74E9E4u);
    ctx->pc = 0x74E9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74E9DCu;
    // 0x74e9e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFED8u, 0x74E9DCu, 0x74E9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E9E4u;
label_74e9e4:
    // 0x74e9e4: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x74E9E4u;
    SET_GPR_U32(ctx, 31, 0x74E9ECu);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x74E9E4u, 0x74E9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E9ECu;
label_74e9ec:
    // 0x74e9ec: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x74E9ECu;
    SET_GPR_U32(ctx, 31, 0x74E9F4u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x74E9ECu, 0x74E9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74E9F4u;
label_74e9f4:
    // 0x74e9f4: 0x26b218d0  addiu       $s2, $s5, 0x18D0
    ctx->pc = 0x74e9f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 6352));
label_74e9f8:
    // 0x74e9f8: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x74e9f8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x74e9fc: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x74e9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x74ea00: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x74ea00u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x74ea04: 0x50900005  beql        $a0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x74EA04u;
    {
        const bool branch_taken_0x74ea04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x74ea04) {
            ctx->pc = 0x74EA08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74EA04u;
            // 0x74ea08: 0x924201c6  lbu         $v0, 0x1C6($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 454)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74EA1Cu;
            goto label_74ea1c;
        }
    }
    ctx->pc = 0x74EA0Cu;
    // 0x74ea0c: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x74EA0Cu;
    SET_GPR_U32(ctx, 31, 0x74EA14u);
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x74EA0Cu, 0x74EA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EA14u;
label_74ea14:
    // 0x74ea14: 0xae500004  sw          $s0, 0x4($s2)
    ctx->pc = 0x74ea14u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
    // 0x74ea18: 0x924201c6  lbu         $v0, 0x1C6($s2)
    ctx->pc = 0x74ea18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 454)));
label_74ea1c:
    // 0x74ea1c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x74EA1Cu;
    {
        const bool branch_taken_0x74ea1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74EA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74EA1Cu;
        // 0x74ea20: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74ea1c) {
            ctx->pc = 0x74EA6Cu;
            goto label_74ea6c;
        }
    }
    ctx->pc = 0x74EA24u;
    // 0x74ea24: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x74ea24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ea28: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x74ea28u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x74ea2c: 0x26740008  addiu       $s4, $s3, 0x8
    ctx->pc = 0x74ea2cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x74ea30: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x74ea30u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x74ea34: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x74ea34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_74ea38:
    // 0x74ea38: 0x548021  addu        $s0, $v0, $s4
    ctx->pc = 0x74ea38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x74ea3c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x74ea3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x74ea40: 0x10920005  beq         $a0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x74EA40u;
    {
        const bool branch_taken_0x74ea40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 18));
        ctx->pc = 0x74EA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74EA40u;
        // 0x74ea44: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74ea40) {
            ctx->pc = 0x74EA58u;
            goto label_74ea58;
        }
    }
    ctx->pc = 0x74EA48u;
    // 0x74ea48: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x74EA48u;
    SET_GPR_U32(ctx, 31, 0x74EA50u);
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x74EA48u, 0x74EA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EA50u;
label_74ea50:
    // 0x74ea50: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x74ea50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
    // 0x74ea54: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x74ea54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_74ea58:
    // 0x74ea58: 0x926201c6  lbu         $v0, 0x1C6($s3)
    ctx->pc = 0x74ea58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 454)));
    // 0x74ea5c: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x74ea5cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x74ea60: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x74ea60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x74ea64: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x74EA64u;
    {
        const bool branch_taken_0x74ea64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74EA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74EA64u;
        // 0x74ea68: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74ea64) {
            ctx->pc = 0x74EA38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74ea38;
        }
    }
    ctx->pc = 0x74EA6Cu;
label_74ea6c:
    // 0x74ea6c: 0x26b118d0  addiu       $s1, $s5, 0x18D0
    ctx->pc = 0x74ea6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 6352));
    // 0x74ea70: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x74ea70u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x74ea74: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x74ea74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x74ea78: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x74ea78u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x74ea7c: 0x50900005  beql        $a0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x74EA7Cu;
    {
        const bool branch_taken_0x74ea7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x74ea7c) {
            ctx->pc = 0x74EA80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74EA7Cu;
            // 0x74ea80: 0x8e24003c  lw          $a0, 0x3C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74EA94u;
            goto label_74ea94;
        }
    }
    ctx->pc = 0x74EA84u;
    // 0x74ea84: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x74EA84u;
    SET_GPR_U32(ctx, 31, 0x74EA8Cu);
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x74EA84u, 0x74EA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EA8Cu;
label_74ea8c:
    // 0x74ea8c: 0xae300038  sw          $s0, 0x38($s1)
    ctx->pc = 0x74ea8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 16));
    // 0x74ea90: 0x8e24003c  lw          $a0, 0x3C($s1)
    ctx->pc = 0x74ea90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_74ea94:
    // 0x74ea94: 0x50900005  beql        $a0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x74EA94u;
    {
        const bool branch_taken_0x74ea94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x74ea94) {
            ctx->pc = 0x74EA98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74EA94u;
            // 0x74ea98: 0xa22001c4  sb          $zero, 0x1C4($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 452), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74EAACu;
            goto label_74eaac;
        }
    }
    ctx->pc = 0x74EA9Cu;
    // 0x74ea9c: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x74EA9Cu;
    SET_GPR_U32(ctx, 31, 0x74EAA4u);
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x74EA9Cu, 0x74EAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EAA4u;
label_74eaa4:
    // 0x74eaa4: 0xae30003c  sw          $s0, 0x3C($s1)
    ctx->pc = 0x74eaa4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 16));
    // 0x74eaa8: 0xa22001c4  sb          $zero, 0x1C4($s1)
    ctx->pc = 0x74eaa8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 452), (uint8_t)GPR_U32(ctx, 0));
label_74eaac:
    // 0x74eaac: 0xc1efc68  jal         func_7BF1A0
    ctx->pc = 0x74EAACu;
    SET_GPR_U32(ctx, 31, 0x74EAB4u);
    ctx->pc = 0x74EAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74EAACu;
    // 0x74eab0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1A0u, 0x74EAACu, 0x74EAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EAB4u;
label_74eab4:
    // 0x74eab4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x74eab4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x74eab8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x74eab8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x74eabc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x74eabcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x74eac0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x74eac0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x74eac4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x74eac4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x74eac8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x74eac8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x74eacc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74eaccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74ead0: 0x3e00008  jr          $ra
    ctx->pc = 0x74EAD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74EAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74EAD0u;
        // 0x74ead4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74EAD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74EAD8u;
}
