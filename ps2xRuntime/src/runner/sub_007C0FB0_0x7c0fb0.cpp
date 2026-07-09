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

// Function: sub_007C0FB0
// Address: 0x7c0fb0 - 0x7c0ff8
void sub_007C0FB0_0x7c0fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C0FB0_0x7c0fb0");
#endif

    switch (ctx->pc) {
        case 0x7c0fc4u: goto label_7c0fc4;
        case 0x7c0fd4u: goto label_7c0fd4;
        case 0x7c0fe8u: goto label_7c0fe8;
        default: break;
    }

    ctx->pc = 0x7c0fb0u;

    // 0x7c0fb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c0fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c0fb4: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7c0fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7c0fb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c0fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c0fbc: 0xc1ecc50  jal         func_7B3140
    ctx->pc = 0x7C0FBCu;
    SET_GPR_U32(ctx, 31, 0x7C0FC4u);
    ctx->pc = 0x7C0FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0FBCu;
    // 0x7c0fc0: 0x24848580  addiu       $a0, $a0, -0x7A80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3140u, 0x7C0FBCu, 0x7C0FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0FC4u;
label_7c0fc4:
    // 0x7c0fc4: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7c0fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7c0fc8: 0xaf821c40  sw          $v0, 0x1C40($gp)
    ctx->pc = 0x7c0fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 2));
    // 0x7c0fcc: 0xc1ecc50  jal         func_7B3140
    ctx->pc = 0x7C0FCCu;
    SET_GPR_U32(ctx, 31, 0x7C0FD4u);
    ctx->pc = 0x7C0FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0FCCu;
    // 0x7c0fd0: 0x24848598  addiu       $a0, $a0, -0x7A68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3140u, 0x7C0FCCu, 0x7C0FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0FD4u;
label_7c0fd4:
    // 0x7c0fd4: 0x8f841c44  lw          $a0, 0x1C44($gp)
    ctx->pc = 0x7c0fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7236)));
    // 0x7c0fd8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C0FD8u;
    {
        const bool branch_taken_0x7c0fd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C0FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0FD8u;
        // 0x7c0fdc: 0xaf821c3c  sw          $v0, 0x1C3C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c0fd8) {
            ctx->pc = 0x7C0FE8u;
            goto label_7c0fe8;
        }
    }
    ctx->pc = 0x7C0FE0u;
    // 0x7c0fe0: 0xc1f0592  jal         func_7C1648
    ctx->pc = 0x7C0FE0u;
    SET_GPR_U32(ctx, 31, 0x7C0FE8u);
    ctx->pc = 0x7C1648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1648u, 0x7C0FE0u, 0x7C0FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0FE8u;
label_7c0fe8:
    // 0x7c0fe8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c0fe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c0fec: 0x3e00008  jr          $ra
    ctx->pc = 0x7C0FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C0FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0FECu;
        // 0x7c0ff0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C0FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C0FF4u;
    // 0x7c0ff4: 0x0  nop
    ctx->pc = 0x7c0ff4u;
    // NOP
}
