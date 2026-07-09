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

// Function: FUN_0029cb30
// Address: 0x29cb30 - 0x29cb78
void FUN_0029cb30_0x29cb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029cb30_0x29cb30");
#endif

    switch (ctx->pc) {
        case 0x29cb40u: goto label_29cb40;
        case 0x29cb48u: goto label_29cb48;
        case 0x29cb6cu: goto label_29cb6c;
        default: break;
    }

    ctx->pc = 0x29cb30u;

    // 0x29cb30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x29cb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x29cb34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x29cb34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29cb38: 0xc0a7280  jal         func_29CA00
    ctx->pc = 0x29CB38u;
    SET_GPR_U32(ctx, 31, 0x29CB40u);
    ctx->pc = 0x29CA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29CA00u, 0x29CB38u, 0x29CB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CB40u;
label_29cb40:
    // 0x29cb40: 0xc0a72aa  jal         func_29CAA8
    ctx->pc = 0x29CB40u;
    SET_GPR_U32(ctx, 31, 0x29CB48u);
    ctx->pc = 0x29CAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29CAA8u, 0x29CB40u, 0x29CB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CB48u;
label_29cb48:
    // 0x29cb48: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x29cb48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x29cb4c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x29cb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x29cb50: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x29cb50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x29cb54: 0xaf82fd44  sw          $v0, -0x2BC($gp)
    ctx->pc = 0x29cb54u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294966596), GPR_U32(ctx, 2));
    // 0x29cb58: 0xaf83fd4c  sw          $v1, -0x2B4($gp)
    ctx->pc = 0x29cb58u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294966604), GPR_U32(ctx, 3));
    // 0x29cb5c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x29cb5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x29cb60: 0xaf83fd48  sw          $v1, -0x2B8($gp)
    ctx->pc = 0x29cb60u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294966600), GPR_U32(ctx, 3));
    // 0x29cb64: 0xc1b0d3e  jal         func_6C34F8
    ctx->pc = 0x29CB64u;
    SET_GPR_U32(ctx, 31, 0x29CB6Cu);
    ctx->pc = 0x29CB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29CB64u;
    // 0x29cb68: 0xa380fd50  sb          $zero, -0x2B0($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294966608), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34F8u, 0x29CB64u, 0x29CB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CB6Cu;
label_29cb6c:
    // 0x29cb6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29cb6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29cb70: 0x3e00008  jr          $ra
    ctx->pc = 0x29CB70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29CB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CB70u;
        // 0x29cb74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29CB70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29CB78u;
}
