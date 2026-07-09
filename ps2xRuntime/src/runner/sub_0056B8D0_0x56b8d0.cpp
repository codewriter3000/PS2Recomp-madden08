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

// Function: sub_0056B8D0
// Address: 0x56b8d0 - 0x56bbc8
void sub_0056B8D0_0x56b8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0056B8D0_0x56b8d0");
#endif

    switch (ctx->pc) {
        case 0x56b904u: goto label_56b904;
        case 0x56b90cu: goto label_56b90c;
        case 0x56b918u: goto label_56b918;
        case 0x56b9c0u: goto label_56b9c0;
        case 0x56b9ccu: goto label_56b9cc;
        case 0x56ba78u: goto label_56ba78;
        case 0x56ba88u: goto label_56ba88;
        case 0x56ba98u: goto label_56ba98;
        case 0x56bab0u: goto label_56bab0;
        case 0x56bac4u: goto label_56bac4;
        case 0x56bad4u: goto label_56bad4;
        case 0x56badcu: goto label_56badc;
        case 0x56baf8u: goto label_56baf8;
        case 0x56bb08u: goto label_56bb08;
        case 0x56bb10u: goto label_56bb10;
        case 0x56bb24u: goto label_56bb24;
        case 0x56bb58u: goto label_56bb58;
        case 0x56bb70u: goto label_56bb70;
        case 0x56bb94u: goto label_56bb94;
        case 0x56bb9cu: goto label_56bb9c;
        default: break;
    }

    ctx->pc = 0x56b8d0u;

    // 0x56b8d0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x56b8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x56b8d4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x56b8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x56b8d8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x56b8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x56b8dc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x56b8dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b8e0: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x56b8e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x56b8e4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x56b8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x56b8e8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x56b8e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b8ec: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x56b8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x56b8f0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x56b8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x56b8f4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x56b8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x56b8f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56b8f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x56b8fc: 0xc151478  jal         func_5451E0
    ctx->pc = 0x56B8FCu;
    SET_GPR_U32(ctx, 31, 0x56B904u);
    ctx->pc = 0x56B900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B8FCu;
    // 0x56b900: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x56B8FCu, 0x56B904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B904u;
label_56b904:
    // 0x56b904: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x56B904u;
    SET_GPR_U32(ctx, 31, 0x56B90Cu);
    ctx->pc = 0x56B908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B904u;
    // 0x56b908: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x56B904u, 0x56B90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B90Cu;
label_56b90c:
    // 0x56b90c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x56b90cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b910: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56B910u;
    SET_GPR_U32(ctx, 31, 0x56B918u);
    ctx->pc = 0x56B914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B910u;
    // 0x56b914: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56B910u, 0x56B918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B918u;
label_56b918:
    // 0x56b918: 0x545500a1  bnel        $v0, $s5, . + 4 + (0xA1 << 2)
    ctx->pc = 0x56B918u;
    {
        const bool branch_taken_0x56b918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x56b918) {
            ctx->pc = 0x56B91Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56B918u;
            // 0x56b91c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56BBA0u;
            goto label_56bba0;
        }
    }
    ctx->pc = 0x56B920u;
    // 0x56b920: 0x5691009f  bnel        $s4, $s1, . + 4 + (0x9F << 2)
    ctx->pc = 0x56B920u;
    {
        const bool branch_taken_0x56b920 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 17));
        if (branch_taken_0x56b920) {
            ctx->pc = 0x56B924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56B920u;
            // 0x56b924: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56BBA0u;
            goto label_56bba0;
        }
    }
    ctx->pc = 0x56B928u;
    // 0x56b928: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x56b928u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x56b92c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x56b92cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56b930: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x56b930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x56b934: 0x1202001e  beq         $s0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x56B934u;
    {
        const bool branch_taken_0x56b934 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x56B938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B934u;
        // 0x56b938: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b934) {
            ctx->pc = 0x56B9B0u;
            goto label_56b9b0;
        }
    }
    ctx->pc = 0x56B93Cu;
    // 0x56b93c: 0x2e020006  sltiu       $v0, $s0, 0x6
    ctx->pc = 0x56b93cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x56b940: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x56B940u;
    {
        const bool branch_taken_0x56b940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B940u;
        // 0x56b944: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b940) {
            ctx->pc = 0x56B968u;
            goto label_56b968;
        }
    }
    ctx->pc = 0x56B948u;
    // 0x56b948: 0x12020017  beq         $s0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x56B948u;
    {
        const bool branch_taken_0x56b948 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x56B94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B948u;
        // 0x56b94c: 0x2e020004  sltiu       $v0, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b948) {
            ctx->pc = 0x56B9A8u;
            goto label_56b9a8;
        }
    }
    ctx->pc = 0x56B950u;
    // 0x56b950: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x56B950u;
    {
        const bool branch_taken_0x56b950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B950u;
        // 0x56b954: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b950) {
            ctx->pc = 0x56BA5Cu;
            goto label_56ba5c;
        }
    }
    ctx->pc = 0x56B958u;
    // 0x56b958: 0x52020041  beql        $s0, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x56B958u;
    {
        const bool branch_taken_0x56b958 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x56b958) {
            ctx->pc = 0x56B95Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56B958u;
            // 0x56b95c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56BA60u;
            goto label_56ba60;
        }
    }
    ctx->pc = 0x56B960u;
    // 0x56b960: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x56B960u;
    {
        const bool branch_taken_0x56b960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56b960) {
            ctx->pc = 0x56BA68u;
            goto label_56ba68;
        }
    }
    ctx->pc = 0x56B968u;
label_56b968:
    // 0x56b968: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x56b968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x56b96c: 0x12020019  beq         $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x56B96Cu;
    {
        const bool branch_taken_0x56b96c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x56B970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B96Cu;
        // 0x56b970: 0x2e020012  sltiu       $v0, $s0, 0x12 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b96c) {
            ctx->pc = 0x56B9D4u;
            goto label_56b9d4;
        }
    }
    ctx->pc = 0x56B974u;
    // 0x56b974: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56B974u;
    {
        const bool branch_taken_0x56b974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B974u;
        // 0x56b978: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b974) {
            ctx->pc = 0x56B98Cu;
            goto label_56b98c;
        }
    }
    ctx->pc = 0x56B97Cu;
    // 0x56b97c: 0x12020027  beq         $s0, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x56B97Cu;
    {
        const bool branch_taken_0x56b97c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x56b97c) {
            ctx->pc = 0x56BA1Cu;
            goto label_56ba1c;
        }
    }
    ctx->pc = 0x56B984u;
    // 0x56b984: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x56B984u;
    {
        const bool branch_taken_0x56b984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56b984) {
            ctx->pc = 0x56BA68u;
            goto label_56ba68;
        }
    }
    ctx->pc = 0x56B98Cu;
label_56b98c:
    // 0x56b98c: 0x2402006a  addiu       $v0, $zero, 0x6A
    ctx->pc = 0x56b98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x56b990: 0x12020034  beq         $s0, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x56B990u;
    {
        const bool branch_taken_0x56b990 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x56B994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B990u;
        // 0x56b994: 0x24020071  addiu       $v0, $zero, 0x71 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b990) {
            ctx->pc = 0x56BA64u;
            goto label_56ba64;
        }
    }
    ctx->pc = 0x56B998u;
    // 0x56b998: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x56B998u;
    {
        const bool branch_taken_0x56b998 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x56B99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B998u;
        // 0x56b99c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b998) {
            ctx->pc = 0x56B9B8u;
            goto label_56b9b8;
        }
    }
    ctx->pc = 0x56B9A0u;
    // 0x56b9a0: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x56B9A0u;
    {
        const bool branch_taken_0x56b9a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56b9a0) {
            ctx->pc = 0x56BA68u;
            goto label_56ba68;
        }
    }
    ctx->pc = 0x56B9A8u;
label_56b9a8:
    // 0x56b9a8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x56B9A8u;
    {
        const bool branch_taken_0x56b9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B9A8u;
        // 0x56b9ac: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b9a8) {
            ctx->pc = 0x56BA60u;
            goto label_56ba60;
        }
    }
    ctx->pc = 0x56B9B0u;
label_56b9b0:
    // 0x56b9b0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x56B9B0u;
    {
        const bool branch_taken_0x56b9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56B9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56B9B0u;
        // 0x56b9b4: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56b9b0) {
            ctx->pc = 0x56BA60u;
            goto label_56ba60;
        }
    }
    ctx->pc = 0x56B9B8u;
label_56b9b8:
    // 0x56b9b8: 0xc167260  jal         func_59C980
    ctx->pc = 0x56B9B8u;
    SET_GPR_U32(ctx, 31, 0x56B9C0u);
    ctx->pc = 0x56B9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B9B8u;
    // 0x56b9bc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C980u, 0x56B9B8u, 0x56B9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B9C0u;
label_56b9c0:
    // 0x56b9c0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x56b9c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56b9c4: 0xc167260  jal         func_59C980
    ctx->pc = 0x56B9C4u;
    SET_GPR_U32(ctx, 31, 0x56B9CCu);
    ctx->pc = 0x56B9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56B9C4u;
    // 0x56b9c8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C980u, 0x56B9C4u, 0x56B9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56B9CCu;
label_56b9cc:
    // 0x56b9cc: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x56B9CCu;
    {
        const bool branch_taken_0x56b9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56b9cc) {
            ctx->pc = 0x56BA68u;
            goto label_56ba68;
        }
    }
    ctx->pc = 0x56B9D4u;
label_56b9d4:
    // 0x56b9d4: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x56b9d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x56b9d8: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56b9d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56b9dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56b9dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56b9e0: 0x0  nop
    ctx->pc = 0x56b9e0u;
    // NOP
    // 0x56b9e4: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x56b9e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56b9e8: 0x0  nop
    ctx->pc = 0x56b9e8u;
    // NOP
    // 0x56b9ec: 0x4503001c  bc1tl       . + 4 + (0x1C << 2)
    ctx->pc = 0x56B9ECu;
    {
        const bool branch_taken_0x56b9ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x56b9ec) {
            ctx->pc = 0x56B9F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56B9ECu;
            // 0x56b9f0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56BA60u;
            goto label_56ba60;
        }
    }
    ctx->pc = 0x56B9F4u;
    // 0x56b9f4: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x56b9f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x56b9f8: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56b9f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56b9fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56b9fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56ba00: 0x0  nop
    ctx->pc = 0x56ba00u;
    // NOP
    // 0x56ba04: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x56ba04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56ba08: 0x0  nop
    ctx->pc = 0x56ba08u;
    // NOP
    // 0x56ba0c: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x56BA0Cu;
    {
        const bool branch_taken_0x56ba0c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x56ba0c) {
            ctx->pc = 0x56BA68u;
            goto label_56ba68;
        }
    }
    ctx->pc = 0x56BA14u;
    // 0x56ba14: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x56BA14u;
    {
        const bool branch_taken_0x56ba14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56BA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BA14u;
        // 0x56ba18: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ba14) {
            ctx->pc = 0x56BA60u;
            goto label_56ba60;
        }
    }
    ctx->pc = 0x56BA1Cu;
label_56ba1c:
    // 0x56ba1c: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x56ba1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x56ba20: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56ba20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56ba24: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56ba24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56ba28: 0x0  nop
    ctx->pc = 0x56ba28u;
    // NOP
    // 0x56ba2c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x56ba2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56ba30: 0x0  nop
    ctx->pc = 0x56ba30u;
    // NOP
    // 0x56ba34: 0x4503000a  bc1tl       . + 4 + (0xA << 2)
    ctx->pc = 0x56BA34u;
    {
        const bool branch_taken_0x56ba34 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x56ba34) {
            ctx->pc = 0x56BA38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56BA34u;
            // 0x56ba38: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56BA60u;
            goto label_56ba60;
        }
    }
    ctx->pc = 0x56BA3Cu;
    // 0x56ba3c: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x56ba3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x56ba40: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56ba40u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56ba44: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56ba44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56ba48: 0x0  nop
    ctx->pc = 0x56ba48u;
    // NOP
    // 0x56ba4c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x56ba4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56ba50: 0x0  nop
    ctx->pc = 0x56ba50u;
    // NOP
    // 0x56ba54: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x56BA54u;
    {
        const bool branch_taken_0x56ba54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x56ba54) {
            ctx->pc = 0x56BA68u;
            goto label_56ba68;
        }
    }
    ctx->pc = 0x56BA5Cu;
label_56ba5c:
    // 0x56ba5c: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x56ba5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_56ba60:
    // 0x56ba60: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x56ba60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_56ba64:
    // 0x56ba64: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x56ba64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_56ba68:
    // 0x56ba68: 0x1220002e  beqz        $s1, . + 4 + (0x2E << 2)
    ctx->pc = 0x56BA68u;
    {
        const bool branch_taken_0x56ba68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x56BA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BA68u;
        // 0x56ba6c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ba68) {
            ctx->pc = 0x56BB24u;
            goto label_56bb24;
        }
    }
    ctx->pc = 0x56BA70u;
    // 0x56ba70: 0xc16b3f0  jal         func_5ACFC0
    ctx->pc = 0x56BA70u;
    SET_GPR_U32(ctx, 31, 0x56BA78u);
    ctx->pc = 0x56BA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56BA70u;
    // 0x56ba74: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACFC0u, 0x56BA70u, 0x56BA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BA78u;
label_56ba78:
    // 0x56ba78: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x56BA78u;
    {
        const bool branch_taken_0x56ba78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56ba78) {
            ctx->pc = 0x56BB24u;
            goto label_56bb24;
        }
    }
    ctx->pc = 0x56BA80u;
    // 0x56ba80: 0xc1521a0  jal         func_548680
    ctx->pc = 0x56BA80u;
    SET_GPR_U32(ctx, 31, 0x56BA88u);
    ctx->pc = 0x548680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548680u, 0x56BA80u, 0x56BA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BA88u;
label_56ba88:
    // 0x56ba88: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56BA88u;
    {
        const bool branch_taken_0x56ba88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56BA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BA88u;
        // 0x56ba8c: 0x329000ff  andi        $s0, $s4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ba88) {
            ctx->pc = 0x56BAA0u;
            goto label_56baa0;
        }
    }
    ctx->pc = 0x56BA90u;
    // 0x56ba90: 0xc151454  jal         func_545150
    ctx->pc = 0x56BA90u;
    SET_GPR_U32(ctx, 31, 0x56BA98u);
    ctx->pc = 0x56BA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56BA90u;
    // 0x56ba94: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x56BA90u, 0x56BA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BA98u;
label_56ba98:
    // 0x56ba98: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x56BA98u;
    {
        const bool branch_taken_0x56ba98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56BA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BA98u;
        // 0x56ba9c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56ba98) {
            ctx->pc = 0x56BAC8u;
            goto label_56bac8;
        }
    }
    ctx->pc = 0x56BAA0u;
label_56baa0:
    // 0x56baa0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x56baa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56baa4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x56baa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56baa8: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x56BAA8u;
    SET_GPR_U32(ctx, 31, 0x56BAB0u);
    ctx->pc = 0x56BAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56BAA8u;
    // 0x56baac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x56BAA8u, 0x56BAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BAB0u;
label_56bab0:
    // 0x56bab0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56BAB0u;
    {
        const bool branch_taken_0x56bab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56BAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BAB0u;
        // 0x56bab4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56bab0) {
            ctx->pc = 0x56BAC8u;
            goto label_56bac8;
        }
    }
    ctx->pc = 0x56BAB8u;
    // 0x56bab8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x56bab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56babc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x56BABCu;
    SET_GPR_U32(ctx, 31, 0x56BAC4u);
    ctx->pc = 0x56BAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56BABCu;
    // 0x56bac0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x56BABCu, 0x56BAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BAC4u;
label_56bac4:
    // 0x56bac4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x56bac4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_56bac8:
    // 0x56bac8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x56bac8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56bacc: 0xc15a496  jal         func_569258
    ctx->pc = 0x56BACCu;
    SET_GPR_U32(ctx, 31, 0x56BAD4u);
    ctx->pc = 0x56BAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56BACCu;
    // 0x56bad0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x569258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x569258u, 0x56BACCu, 0x56BAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BAD4u;
label_56bad4:
    // 0x56bad4: 0xc15b88e  jal         func_56E238
    ctx->pc = 0x56BAD4u;
    SET_GPR_U32(ctx, 31, 0x56BADCu);
    ctx->pc = 0x56BAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56BAD4u;
    // 0x56bad8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x56E238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x56E238u, 0x56BAD4u, 0x56BADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BADCu;
label_56badc:
    // 0x56badc: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x56badcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x56bae0: 0x8c426a44  lw          $v0, 0x6A44($v0)
    ctx->pc = 0x56bae0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x906A44u));
    // 0x56bae4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x56bae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x56bae8: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x56BAE8u;
    {
        const bool branch_taken_0x56bae8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x56bae8) {
            ctx->pc = 0x56BB24u;
            goto label_56bb24;
        }
    }
    ctx->pc = 0x56BAF0u;
    // 0x56baf0: 0xc1521f2  jal         func_5487C8
    ctx->pc = 0x56BAF0u;
    SET_GPR_U32(ctx, 31, 0x56BAF8u);
    ctx->pc = 0x56BAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56BAF0u;
    // 0x56baf4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5487C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5487C8u, 0x56BAF0u, 0x56BAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BAF8u;
label_56baf8:
    // 0x56baf8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x56BAF8u;
    {
        const bool branch_taken_0x56baf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56BAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BAF8u;
        // 0x56bafc: 0x8f8492d4  lw          $a0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56baf8) {
            ctx->pc = 0x56BB24u;
            goto label_56bb24;
        }
    }
    ctx->pc = 0x56BB00u;
    // 0x56bb00: 0xc15d2e0  jal         func_574B80
    ctx->pc = 0x56BB00u;
    SET_GPR_U32(ctx, 31, 0x56BB08u);
    ctx->pc = 0x56BB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56BB00u;
    // 0x56bb04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574B80u, 0x56BB00u, 0x56BB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BB08u;
label_56bb08:
    // 0x56bb08: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x56BB08u;
    SET_GPR_U32(ctx, 31, 0x56BB10u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x56BB08u, 0x56BB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BB10u;
label_56bb10:
    // 0x56bb10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56bb10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56bb14: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x56bb14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x56bb18: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x56bb18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56bb1c: 0xc15153a  jal         func_5454E8
    ctx->pc = 0x56BB1Cu;
    SET_GPR_U32(ctx, 31, 0x56BB24u);
    ctx->pc = 0x56BB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56BB1Cu;
    // 0x56bb20: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5454E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5454E8u, 0x56BB1Cu, 0x56BB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BB24u;
label_56bb24:
    // 0x56bb24: 0x1240001d  beqz        $s2, . + 4 + (0x1D << 2)
    ctx->pc = 0x56BB24u;
    {
        const bool branch_taken_0x56bb24 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x56BB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BB24u;
        // 0x56bb28: 0x2403002c  addiu       $v1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56bb24) {
            ctx->pc = 0x56BB9Cu;
            goto label_56bb9c;
        }
    }
    ctx->pc = 0x56BB2Cu;
    // 0x56bb2c: 0x329000ff  andi        $s0, $s4, 0xFF
    ctx->pc = 0x56bb2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x56bb30: 0x2038818  mult        $s1, $s0, $v1
    ctx->pc = 0x56bb30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x56bb34: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56bb34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56bb38: 0x24120008  addiu       $s2, $zero, 0x8
    ctx->pc = 0x56bb38u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x56bb3c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x56bb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x56bb40: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x56bb40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x56bb44: 0x10720005  beq         $v1, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x56BB44u;
    {
        const bool branch_taken_0x56bb44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x56BB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BB44u;
        // 0x56bb48: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56bb44) {
            ctx->pc = 0x56BB5Cu;
            goto label_56bb5c;
        }
    }
    ctx->pc = 0x56BB4Cu;
    // 0x56bb4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x56bb4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56bb50: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x56BB50u;
    SET_GPR_U32(ctx, 31, 0x56BB58u);
    ctx->pc = 0x56BB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56BB50u;
    // 0x56bb54: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x56BB50u, 0x56BB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BB58u;
label_56bb58:
    // 0x56bb58: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56bb58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
label_56bb5c:
    // 0x56bb5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x56bb5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56bb60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x56bb60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56bb64: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x56bb64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x56bb68: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x56BB68u;
    SET_GPR_U32(ctx, 31, 0x56BB70u);
    ctx->pc = 0x56BB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56BB68u;
    // 0x56bb6c: 0xac520104  sw          $s2, 0x104($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x56BB68u, 0x56BB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BB70u;
label_56bb70:
    // 0x56bb70: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x56bb70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x56bb74: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x56bb74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x56bb78: 0x24634640  addiu       $v1, $v1, 0x4640
    ctx->pc = 0x56bb78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17984));
    // 0x56bb7c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x56bb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x56bb80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x56bb80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x56bb84: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x56bb84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56bb88: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x56bb88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x56bb8c: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x56BB8Cu;
    SET_GPR_U32(ctx, 31, 0x56BB94u);
    ctx->pc = 0x56BB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56BB8Cu;
    // 0x56bb90: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x56BB8Cu, 0x56BB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BB94u;
label_56bb94:
    // 0x56bb94: 0xc159f26  jal         func_567C98
    ctx->pc = 0x56BB94u;
    SET_GPR_U32(ctx, 31, 0x56BB9Cu);
    ctx->pc = 0x56BB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56BB94u;
    // 0x56bb98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x567C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567C98u, 0x56BB94u, 0x56BB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56BB9Cu;
label_56bb9c:
    // 0x56bb9c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x56bb9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_56bba0:
    // 0x56bba0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x56bba0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x56bba4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x56bba4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x56bba8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x56bba8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x56bbac: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x56bbacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x56bbb0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x56bbb0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x56bbb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56bbb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56bbb8: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x56bbb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x56bbbc: 0x3e00008  jr          $ra
    ctx->pc = 0x56BBBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56BBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56BBBCu;
        // 0x56bbc0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56BBBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56BBC4u;
    // 0x56bbc4: 0x0  nop
    ctx->pc = 0x56bbc4u;
    // NOP
}
