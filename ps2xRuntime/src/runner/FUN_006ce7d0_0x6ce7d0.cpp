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

// Function: FUN_006ce7d0
// Address: 0x6ce7d0 - 0x6ce888
void FUN_006ce7d0_0x6ce7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ce7d0_0x6ce7d0");
#endif

    switch (ctx->pc) {
        case 0x6ce7fcu: goto label_6ce7fc;
        case 0x6ce80cu: goto label_6ce80c;
        case 0x6ce820u: goto label_6ce820;
        case 0x6ce834u: goto label_6ce834;
        case 0x6ce868u: goto label_6ce868;
        default: break;
    }

    ctx->pc = 0x6ce7d0u;

    // 0x6ce7d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6ce7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6ce7d4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6ce7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6ce7d8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6ce7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6ce7dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6ce7dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce7e0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6ce7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6ce7e4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6ce7e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce7e8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6ce7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6ce7ec: 0x6200017  bltz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x6CE7ECu;
    {
        const bool branch_taken_0x6ce7ec = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x6CE7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE7ECu;
        // 0x6ce7f0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce7ec) {
            ctx->pc = 0x6CE84Cu;
            goto label_6ce84c;
        }
    }
    ctx->pc = 0x6CE7F4u;
    // 0x6ce7f4: 0xc1c62e4  jal         func_718B90
    ctx->pc = 0x6CE7F4u;
    SET_GPR_U32(ctx, 31, 0x6CE7FCu);
    ctx->pc = 0x6CE7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE7F4u;
    // 0x6ce7f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x718B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718B90u, 0x6CE7F4u, 0x6CE7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE7FCu;
label_6ce7fc:
    // 0x6ce7fc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6ce7fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce800: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6ce800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce804: 0xc1c6432  jal         func_7190C8
    ctx->pc = 0x6CE804u;
    SET_GPR_U32(ctx, 31, 0x6CE80Cu);
    ctx->pc = 0x6CE808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE804u;
    // 0x6ce808: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7190C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7190C8u, 0x6CE804u, 0x6CE80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE80Cu;
label_6ce80c:
    // 0x6ce80c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6ce80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce810: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6ce810u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce814: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6ce814u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce818: 0xc1c644a  jal         func_719128
    ctx->pc = 0x6CE818u;
    SET_GPR_U32(ctx, 31, 0x6CE820u);
    ctx->pc = 0x6CE81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE818u;
    // 0x6ce81c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719128u, 0x6CE818u, 0x6CE820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE820u;
label_6ce820:
    // 0x6ce820: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6ce820u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce824: 0x93a60000  lbu         $a2, 0x0($sp)
    ctx->pc = 0x6ce824u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ce828: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6ce828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce82c: 0xc1c638e  jal         func_718E38
    ctx->pc = 0x6CE82Cu;
    SET_GPR_U32(ctx, 31, 0x6CE834u);
    ctx->pc = 0x6CE830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE82Cu;
    // 0x6ce830: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x718E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718E38u, 0x6CE82Cu, 0x6CE834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE834u;
label_6ce834:
    // 0x6ce834: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6ce834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce838: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x6ce838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6ce83c: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6CE83Cu;
    {
        const bool branch_taken_0x6ce83c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6CE840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE83Cu;
        // 0x6ce840: 0x93a70000  lbu         $a3, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce83c) {
            ctx->pc = 0x6CE854u;
            goto label_6ce854;
        }
    }
    ctx->pc = 0x6CE844u;
    // 0x6ce844: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6CE844u;
    {
        const bool branch_taken_0x6ce844 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CE848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE844u;
        // 0x6ce848: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce844) {
            ctx->pc = 0x6CE858u;
            goto label_6ce858;
        }
    }
    ctx->pc = 0x6CE84Cu;
label_6ce84c:
    // 0x6ce84c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6CE84Cu;
    {
        const bool branch_taken_0x6ce84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CE850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE84Cu;
        // 0x6ce850: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ce84c) {
            ctx->pc = 0x6CE86Cu;
            goto label_6ce86c;
        }
    }
    ctx->pc = 0x6CE854u;
label_6ce854:
    // 0x6ce854: 0x2c840001  sltiu       $a0, $a0, 0x1
    ctx->pc = 0x6ce854u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_6ce858:
    // 0x6ce858: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6ce858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce85c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6ce85cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce860: 0xc1c63ae  jal         func_718EB8
    ctx->pc = 0x6CE860u;
    SET_GPR_U32(ctx, 31, 0x6CE868u);
    ctx->pc = 0x6CE864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE860u;
    // 0x6ce864: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x718EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718EB8u, 0x6CE860u, 0x6CE868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE868u;
label_6ce868:
    // 0x6ce868: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ce868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6ce86c:
    // 0x6ce86c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6ce86cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ce870: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6ce870u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ce874: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6ce874u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ce878: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6ce878u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ce87c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ce87cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ce880: 0x3e00008  jr          $ra
    ctx->pc = 0x6CE880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CE884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE880u;
        // 0x6ce884: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CE880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CE888u;
}
