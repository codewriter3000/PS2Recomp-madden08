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

// Function: sub_004923B0
// Address: 0x4923b0 - 0x4923e8
void sub_004923B0_0x4923b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004923B0_0x4923b0");
#endif

    switch (ctx->pc) {
        case 0x4923c0u: goto label_4923c0;
        case 0x4923d0u: goto label_4923d0;
        default: break;
    }

    ctx->pc = 0x4923b0u;

    // 0x4923b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4923b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4923b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4923b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4923b8: 0xc12e704  jal         func_4B9C10
    ctx->pc = 0x4923B8u;
    SET_GPR_U32(ctx, 31, 0x4923C0u);
    ctx->pc = 0x4923BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4923B8u;
    // 0x4923bc: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B9C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B9C10u, 0x4923B8u, 0x4923C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4923C0u;
label_4923c0:
    // 0x4923c0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4923c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x4923c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4923c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4923c8: 0xc124712  jal         func_491C48
    ctx->pc = 0x4923C8u;
    SET_GPR_U32(ctx, 31, 0x4923D0u);
    ctx->pc = 0x4923CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4923C8u;
    // 0x4923cc: 0xac624e04  sw          $v0, 0x4E04($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 19972), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491C48u, 0x4923C8u, 0x4923D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4923D0u;
label_4923d0:
    // 0x4923d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4923d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4923d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4923d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4923d8: 0xa38289fa  sb          $v0, -0x7606($gp)
    ctx->pc = 0x4923d8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937082), (uint8_t)GPR_U32(ctx, 2));
    // 0x4923dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4923DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4923E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4923DCu;
        // 0x4923e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4923DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4923E4u;
    // 0x4923e4: 0x0  nop
    ctx->pc = 0x4923e4u;
    // NOP
}
