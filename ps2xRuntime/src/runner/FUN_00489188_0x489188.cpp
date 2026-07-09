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

// Function: FUN_00489188
// Address: 0x489188 - 0x4891d0
void FUN_00489188_0x489188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00489188_0x489188");
#endif

    switch (ctx->pc) {
        case 0x489198u: goto label_489198;
        case 0x4891a0u: goto label_4891a0;
        case 0x4891b0u: goto label_4891b0;
        case 0x4891b8u: goto label_4891b8;
        case 0x4891c0u: goto label_4891c0;
        default: break;
    }

    ctx->pc = 0x489188u;

    // 0x489188: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48918c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48918cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x489190: 0xc14eadc  jal         func_53AB70
    ctx->pc = 0x489190u;
    SET_GPR_U32(ctx, 31, 0x489198u);
    ctx->pc = 0x53AB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53AB70u, 0x489190u, 0x489198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489198u;
label_489198:
    // 0x489198: 0xc14e914  jal         func_53A450
    ctx->pc = 0x489198u;
    SET_GPR_U32(ctx, 31, 0x4891A0u);
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x489198u, 0x4891A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4891A0u;
label_4891a0:
    // 0x4891a0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4891A0u;
    {
        const bool branch_taken_0x4891a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4891A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4891A0u;
        // 0x4891a4: 0x3c040091  lui         $a0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4891a0) {
            ctx->pc = 0x4891B8u;
            goto label_4891b8;
        }
    }
    ctx->pc = 0x4891A8u;
    // 0x4891a8: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x4891A8u;
    SET_GPR_U32(ctx, 31, 0x4891B0u);
    ctx->pc = 0x4891ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4891A8u;
    // 0x4891ac: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x4891A8u, 0x4891B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4891B0u;
label_4891b0:
    // 0x4891b0: 0xc160b9e  jal         func_582E78
    ctx->pc = 0x4891B0u;
    SET_GPR_U32(ctx, 31, 0x4891B8u);
    ctx->pc = 0x4891B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4891B0u;
    // 0x4891b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582E78u, 0x4891B0u, 0x4891B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4891B8u;
label_4891b8:
    // 0x4891b8: 0xc14ea6a  jal         func_53A9A8
    ctx->pc = 0x4891B8u;
    SET_GPR_U32(ctx, 31, 0x4891C0u);
    ctx->pc = 0x53A9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A9A8u, 0x4891B8u, 0x4891C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4891C0u;
label_4891c0:
    // 0x4891c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4891c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4891c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4891c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4891c8: 0x3e00008  jr          $ra
    ctx->pc = 0x4891C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4891CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4891C8u;
        // 0x4891cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4891C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4891D0u;
}
