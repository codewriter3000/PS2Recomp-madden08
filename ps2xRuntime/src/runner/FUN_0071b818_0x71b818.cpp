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

// Function: FUN_0071b818
// Address: 0x71b818 - 0x71b948
void FUN_0071b818_0x71b818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0071b818_0x71b818");
#endif

    switch (ctx->pc) {
        case 0x71b818u: goto label_71b818;
        case 0x71b81cu: goto label_71b81c;
        case 0x71b820u: goto label_71b820;
        case 0x71b824u: goto label_71b824;
        case 0x71b828u: goto label_71b828;
        case 0x71b82cu: goto label_71b82c;
        case 0x71b830u: goto label_71b830;
        case 0x71b834u: goto label_71b834;
        case 0x71b838u: goto label_71b838;
        case 0x71b83cu: goto label_71b83c;
        case 0x71b840u: goto label_71b840;
        case 0x71b844u: goto label_71b844;
        case 0x71b848u: goto label_71b848;
        case 0x71b84cu: goto label_71b84c;
        case 0x71b850u: goto label_71b850;
        case 0x71b854u: goto label_71b854;
        case 0x71b858u: goto label_71b858;
        case 0x71b85cu: goto label_71b85c;
        case 0x71b860u: goto label_71b860;
        case 0x71b864u: goto label_71b864;
        case 0x71b868u: goto label_71b868;
        case 0x71b86cu: goto label_71b86c;
        case 0x71b870u: goto label_71b870;
        case 0x71b874u: goto label_71b874;
        case 0x71b878u: goto label_71b878;
        case 0x71b87cu: goto label_71b87c;
        case 0x71b880u: goto label_71b880;
        case 0x71b884u: goto label_71b884;
        case 0x71b888u: goto label_71b888;
        case 0x71b88cu: goto label_71b88c;
        case 0x71b890u: goto label_71b890;
        case 0x71b894u: goto label_71b894;
        case 0x71b898u: goto label_71b898;
        case 0x71b89cu: goto label_71b89c;
        case 0x71b8a0u: goto label_71b8a0;
        case 0x71b8a4u: goto label_71b8a4;
        case 0x71b8a8u: goto label_71b8a8;
        case 0x71b8acu: goto label_71b8ac;
        case 0x71b8b0u: goto label_71b8b0;
        case 0x71b8b4u: goto label_71b8b4;
        case 0x71b8b8u: goto label_71b8b8;
        case 0x71b8bcu: goto label_71b8bc;
        case 0x71b8c0u: goto label_71b8c0;
        case 0x71b8c4u: goto label_71b8c4;
        case 0x71b8c8u: goto label_71b8c8;
        case 0x71b8ccu: goto label_71b8cc;
        case 0x71b8d0u: goto label_71b8d0;
        case 0x71b8d4u: goto label_71b8d4;
        case 0x71b8d8u: goto label_71b8d8;
        case 0x71b8dcu: goto label_71b8dc;
        case 0x71b8e0u: goto label_71b8e0;
        case 0x71b8e4u: goto label_71b8e4;
        case 0x71b8e8u: goto label_71b8e8;
        case 0x71b8ecu: goto label_71b8ec;
        case 0x71b8f0u: goto label_71b8f0;
        case 0x71b8f4u: goto label_71b8f4;
        case 0x71b8f8u: goto label_71b8f8;
        case 0x71b8fcu: goto label_71b8fc;
        case 0x71b900u: goto label_71b900;
        case 0x71b904u: goto label_71b904;
        case 0x71b908u: goto label_71b908;
        case 0x71b90cu: goto label_71b90c;
        case 0x71b910u: goto label_71b910;
        case 0x71b914u: goto label_71b914;
        case 0x71b918u: goto label_71b918;
        case 0x71b91cu: goto label_71b91c;
        case 0x71b920u: goto label_71b920;
        case 0x71b924u: goto label_71b924;
        case 0x71b928u: goto label_71b928;
        case 0x71b92cu: goto label_71b92c;
        case 0x71b930u: goto label_71b930;
        case 0x71b934u: goto label_71b934;
        case 0x71b938u: goto label_71b938;
        case 0x71b93cu: goto label_71b93c;
        case 0x71b940u: goto label_71b940;
        case 0x71b944u: goto label_71b944;
        default: break;
    }

    ctx->pc = 0x71b818u;

label_71b818:
    // 0x71b818: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x71b818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_71b81c:
    // 0x71b81c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x71b81cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_71b820:
    // 0x71b820: 0x8c842c38  lw          $a0, 0x2C38($a0)
    ctx->pc = 0x71b820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 11320)));
label_71b824:
    // 0x71b824: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x71b824u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_71b828:
    // 0x71b828: 0x8ca52c3c  lw          $a1, 0x2C3C($a1)
    ctx->pc = 0x71b828u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 11324)));
label_71b82c:
    // 0x71b82c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x71b82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_71b830:
    // 0x71b830: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x71b830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_71b834:
    // 0x71b834: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x71b834u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
label_71b838:
    // 0x71b838: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x71b838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_71b83c:
    // 0x71b83c: 0x2411270f  addiu       $s1, $zero, 0x270F
    ctx->pc = 0x71b83cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_71b840:
    // 0x71b840: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x71b840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_71b844:
    // 0x71b844: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x71b844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_71b848:
    // 0x71b848: 0xc1c6dd2  jal         func_71B748
label_71b84c:
    if (ctx->pc == 0x71B84Cu) {
        ctx->pc = 0x71B84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B848u;
        // 0x71b84c: 0x2412270f  addiu       $s2, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B850u;
        goto label_71b850;
    }
    ctx->pc = 0x71B848u;
    SET_GPR_U32(ctx, 31, 0x71B850u);
    ctx->pc = 0x71B84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71B848u;
    // 0x71b84c: 0x2412270f  addiu       $s2, $zero, 0x270F (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71B748u, 0x71B848u, 0x71B850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71B850u;
label_71b850:
    // 0x71b850: 0xc175730  jal         func_5D5CC0
label_71b854:
    if (ctx->pc == 0x71B854u) {
        ctx->pc = 0x71B854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B850u;
        // 0x71b854: 0x509825  or          $s3, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B858u;
        goto label_71b858;
    }
    ctx->pc = 0x71B850u;
    SET_GPR_U32(ctx, 31, 0x71B858u);
    ctx->pc = 0x71B854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71B850u;
    // 0x71b854: 0x509825  or          $s3, $v0, $s0 (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x71B850u, 0x71B858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71B858u;
label_71b858:
    // 0x71b858: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x71b858u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71b85c:
    // 0x71b85c: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x71b85cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
label_71b860:
    // 0x71b860: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_71b864:
    if (ctx->pc == 0x71B864u) {
        ctx->pc = 0x71B864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B860u;
        // 0x71b864: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B868u;
        goto label_71b868;
    }
    ctx->pc = 0x71B860u;
    {
        const bool branch_taken_0x71b860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B860u;
        // 0x71b864: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b860) {
            ctx->pc = 0x71B884u;
            goto label_71b884;
        }
    }
    ctx->pc = 0x71B868u;
label_71b868:
    // 0x71b868: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_71b86c:
    if (ctx->pc == 0x71B86Cu) {
        ctx->pc = 0x71B870u;
        goto label_71b870;
    }
    ctx->pc = 0x71B868u;
    {
        const bool branch_taken_0x71b868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71b868) {
            ctx->pc = 0x71B884u;
            goto label_71b884;
        }
    }
    ctx->pc = 0x71B870u;
label_71b870:
    // 0x71b870: 0xc17577a  jal         func_5D5DE8
label_71b874:
    if (ctx->pc == 0x71B874u) {
        ctx->pc = 0x71B874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B870u;
        // 0x71b874: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B878u;
        goto label_71b878;
    }
    ctx->pc = 0x71B870u;
    SET_GPR_U32(ctx, 31, 0x71B878u);
    ctx->pc = 0x71B874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71B870u;
    // 0x71b874: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x71B870u, 0x71B878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71B878u;
label_71b878:
    // 0x71b878: 0x2c42003c  sltiu       $v0, $v0, 0x3C
    ctx->pc = 0x71b878u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
label_71b87c:
    // 0x71b87c: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
label_71b880:
    if (ctx->pc == 0x71B880u) {
        ctx->pc = 0x71B880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B87Cu;
        // 0x71b880: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B884u;
        goto label_71b884;
    }
    ctx->pc = 0x71B87Cu;
    {
        const bool branch_taken_0x71b87c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71B880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B87Cu;
        // 0x71b880: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b87c) {
            ctx->pc = 0x71B930u;
            goto label_71b930;
        }
    }
    ctx->pc = 0x71B884u;
label_71b884:
    // 0x71b884: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x71b884u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_71b888:
    // 0x71b888: 0x24842c40  addiu       $a0, $a0, 0x2C40
    ctx->pc = 0x71b888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11328));
label_71b88c:
    // 0x71b88c: 0xc14df20  jal         func_537C80
label_71b890:
    if (ctx->pc == 0x71B890u) {
        ctx->pc = 0x71B894u;
        goto label_71b894;
    }
    ctx->pc = 0x71B88Cu;
    SET_GPR_U32(ctx, 31, 0x71B894u);
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x71B88Cu, 0x71B894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71B894u;
label_71b894:
    // 0x71b894: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x71b894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71b898:
    // 0x71b898: 0x52000008  beql        $s0, $zero, . + 4 + (0x8 << 2)
label_71b89c:
    if (ctx->pc == 0x71B89Cu) {
        ctx->pc = 0x71B89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B898u;
        // 0x71b89c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B8A0u;
        goto label_71b8a0;
    }
    ctx->pc = 0x71B898u;
    {
        const bool branch_taken_0x71b898 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x71b898) {
            ctx->pc = 0x71B89Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71B898u;
            // 0x71b89c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71B8BCu;
            goto label_71b8bc;
        }
    }
    ctx->pc = 0x71B8A0u;
label_71b8a0:
    // 0x71b8a0: 0xc1caf56  jal         func_72BD58
label_71b8a4:
    if (ctx->pc == 0x71B8A4u) {
        ctx->pc = 0x71B8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B8A0u;
        // 0x71b8a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B8A8u;
        goto label_71b8a8;
    }
    ctx->pc = 0x71B8A0u;
    SET_GPR_U32(ctx, 31, 0x71B8A8u);
    ctx->pc = 0x71B8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71B8A0u;
    // 0x71b8a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x71B8A0u, 0x71B8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71B8A8u;
label_71b8a8:
    // 0x71b8a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x71b8a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71b8ac:
    // 0x71b8ac: 0xc1caf7a  jal         func_72BDE8
label_71b8b0:
    if (ctx->pc == 0x71B8B0u) {
        ctx->pc = 0x71B8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B8ACu;
        // 0x71b8b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B8B4u;
        goto label_71b8b4;
    }
    ctx->pc = 0x71B8ACu;
    SET_GPR_U32(ctx, 31, 0x71B8B4u);
    ctx->pc = 0x71B8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71B8ACu;
    // 0x71b8b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BDE8u, 0x71B8ACu, 0x71B8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71B8B4u;
label_71b8b4:
    // 0x71b8b4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x71b8b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71b8b8:
    // 0x71b8b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71b8b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71b8bc:
    // 0x71b8bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71b8bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71b8c0:
    // 0x71b8c0: 0xc1e84ae  jal         func_7A12B8
label_71b8c4:
    if (ctx->pc == 0x71B8C4u) {
        ctx->pc = 0x71B8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B8C0u;
        // 0x71b8c4: 0x24060059  addiu       $a2, $zero, 0x59 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B8C8u;
        goto label_71b8c8;
    }
    ctx->pc = 0x71B8C0u;
    SET_GPR_U32(ctx, 31, 0x71B8C8u);
    ctx->pc = 0x71B8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71B8C0u;
    // 0x71b8c4: 0x24060059  addiu       $a2, $zero, 0x59 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71B8C0u, 0x71B8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71B8C8u;
label_71b8c8:
    // 0x71b8c8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71b8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71b8cc:
    // 0x71b8cc: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71b8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71b8d0:
    // 0x71b8d0: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x71b8d0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_71b8d4:
    // 0x71b8d4: 0x240a270f  addiu       $t2, $zero, 0x270F
    ctx->pc = 0x71b8d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_71b8d8:
    // 0x71b8d8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x71b8d8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71b8dc:
    // 0x71b8dc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x71b8dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_71b8e0:
    // 0x71b8e0: 0x2408270f  addiu       $t0, $zero, 0x270F
    ctx->pc = 0x71b8e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_71b8e4:
    // 0x71b8e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71b8e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71b8e8:
    // 0x71b8e8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x71b8e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_71b8ec:
    // 0x71b8ec: 0x60f809  jalr        $v1
label_71b8f0:
    if (ctx->pc == 0x71B8F0u) {
        ctx->pc = 0x71B8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B8ECu;
        // 0x71b8f0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B8F4u;
        goto label_71b8f4;
    }
    ctx->pc = 0x71B8ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71B8F4u);
        ctx->pc = 0x71B8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B8ECu;
        // 0x71b8f0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71B8ECu, 0x71B8F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71B8F4u;
label_71b8f4:
    // 0x71b8f4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x71b8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_71b8f8:
    // 0x71b8f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71b8f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71b8fc:
    // 0x71b8fc: 0xc1e84ae  jal         func_7A12B8
label_71b900:
    if (ctx->pc == 0x71B900u) {
        ctx->pc = 0x71B900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B8FCu;
        // 0x71b900: 0x24064040  addiu       $a2, $zero, 0x4040 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16448));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B904u;
        goto label_71b904;
    }
    ctx->pc = 0x71B8FCu;
    SET_GPR_U32(ctx, 31, 0x71B904u);
    ctx->pc = 0x71B900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71B8FCu;
    // 0x71b900: 0x24064040  addiu       $a2, $zero, 0x4040 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71B8FCu, 0x71B904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71B904u;
label_71b904:
    // 0x71b904: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71b904u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71b908:
    // 0x71b908: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71b908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71b90c:
    // 0x71b90c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71b90cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71b910:
    // 0x71b910: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x71b910u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_71b914:
    // 0x71b914: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x71b914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_71b918:
    // 0x71b918: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x71b918u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71b91c:
    // 0x71b91c: 0x60f809  jalr        $v1
label_71b920:
    if (ctx->pc == 0x71B920u) {
        ctx->pc = 0x71B920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B91Cu;
        // 0x71b920: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B924u;
        goto label_71b924;
    }
    ctx->pc = 0x71B91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71B924u);
        ctx->pc = 0x71B920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B91Cu;
        // 0x71b920: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71B91Cu, 0x71B924u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71B924u;
label_71b924:
    // 0x71b924: 0xc1c7476  jal         func_71D1D8
label_71b928:
    if (ctx->pc == 0x71B928u) {
        ctx->pc = 0x71B928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B924u;
        // 0x71b928: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B92Cu;
        goto label_71b92c;
    }
    ctx->pc = 0x71B924u;
    SET_GPR_U32(ctx, 31, 0x71B92Cu);
    ctx->pc = 0x71B928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71B924u;
    // 0x71b928: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71D1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D1D8u, 0x71B924u, 0x71B92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71B92Cu;
label_71b92c:
    // 0x71b92c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x71b92cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_71b930:
    // 0x71b930: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x71b930u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_71b934:
    // 0x71b934: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x71b934u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_71b938:
    // 0x71b938: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x71b938u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_71b93c:
    // 0x71b93c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x71b93cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_71b940:
    // 0x71b940: 0x3e00008  jr          $ra
label_71b944:
    if (ctx->pc == 0x71B944u) {
        ctx->pc = 0x71B944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B940u;
        // 0x71b944: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B948u;
        goto label_fallthrough_0x71b940;
    }
    ctx->pc = 0x71B940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71B944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B940u;
        // 0x71b944: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71B940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x71b940:
    ctx->pc = 0x71B948u;
}
