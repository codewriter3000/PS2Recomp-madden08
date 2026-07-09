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

// Function: FUN_0019e7f0
// Address: 0x19e7f0 - 0x19e880
void FUN_0019e7f0_0x19e7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0019e7f0_0x19e7f0");
#endif

    switch (ctx->pc) {
        case 0x19e828u: goto label_19e828;
        case 0x19e84cu: goto label_19e84c;
        case 0x19e864u: goto label_19e864;
        default: break;
    }

    ctx->pc = 0x19e7f0u;

    // 0x19e7f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19e7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19e7f4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x19e7f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e7f8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x19e7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x19e7fc: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x19e7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x19e800: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x19e800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x19e804: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19e804u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e808: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x19e808u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e80c: 0x16220010  bne         $s1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x19E80Cu;
    {
        const bool branch_taken_0x19e80c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x19E810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E80Cu;
        // 0x19e810: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e80c) {
            ctx->pc = 0x19E850u;
            goto label_19e850;
        }
    }
    ctx->pc = 0x19E814u;
    // 0x19e814: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x19e814u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x19e818: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19e818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e81c: 0x24a58d00  addiu       $a1, $a1, -0x7300
    ctx->pc = 0x19e81cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937856));
    // 0x19e820: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19E820u;
    SET_GPR_U32(ctx, 31, 0x19E828u);
    ctx->pc = 0x19E824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E820u;
    // 0x19e824: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19E820u, 0x19E828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E828u;
label_19e828:
    // 0x19e828: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19e828u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e82c: 0x5460000f  bnel        $v1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x19E82Cu;
    {
        const bool branch_taken_0x19e82c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19e82c) {
            ctx->pc = 0x19E830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19E82Cu;
            // 0x19e830: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19E86Cu;
            goto label_19e86c;
        }
    }
    ctx->pc = 0x19E834u;
    // 0x19e834: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x19e834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19e838: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x19e838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x19e83c: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19E83Cu;
    {
        const bool branch_taken_0x19e83c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x19E840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E83Cu;
        // 0x19e840: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e83c) {
            ctx->pc = 0x19E850u;
            goto label_19e850;
        }
    }
    ctx->pc = 0x19E844u;
    // 0x19e844: 0xc066926  jal         func_19A498
    ctx->pc = 0x19E844u;
    SET_GPR_U32(ctx, 31, 0x19E84Cu);
    ctx->pc = 0x19E848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E844u;
    // 0x19e848: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19A498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A498u, 0x19E844u, 0x19E84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E84Cu;
label_19e84c:
    // 0x19e84c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19e84cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19e850:
    // 0x19e850: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x19E850u;
    {
        const bool branch_taken_0x19e850 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19e850) {
            ctx->pc = 0x19E854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19E850u;
            // 0x19e854: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19E86Cu;
            goto label_19e86c;
        }
    }
    ctx->pc = 0x19E858u;
    // 0x19e858: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19e858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e85c: 0xc066990  jal         func_19A640
    ctx->pc = 0x19E85Cu;
    SET_GPR_U32(ctx, 31, 0x19E864u);
    ctx->pc = 0x19E860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E85Cu;
    // 0x19e860: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19A640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19A640u, 0x19E85Cu, 0x19E864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E864u;
label_19e864:
    // 0x19e864: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19e864u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e868: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x19e868u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_19e86c:
    // 0x19e86c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x19e86cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e870: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19e870u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19e874: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19e874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19e878: 0x3e00008  jr          $ra
    ctx->pc = 0x19E878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E878u;
        // 0x19e87c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E880u;
}
