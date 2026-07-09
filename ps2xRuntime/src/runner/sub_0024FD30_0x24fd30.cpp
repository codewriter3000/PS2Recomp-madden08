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

// Function: sub_0024FD30
// Address: 0x24fd30 - 0x24fd98
void sub_0024FD30_0x24fd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024FD30_0x24fd30");
#endif

    switch (ctx->pc) {
        case 0x24fd44u: goto label_24fd44;
        case 0x24fd60u: goto label_24fd60;
        case 0x24fd88u: goto label_24fd88;
        default: break;
    }

    ctx->pc = 0x24fd30u;

    // 0x24fd30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24fd30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24fd34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24fd34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fd38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24fd38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24fd3c: 0xc1ec878  jal         func_7B21E0
    ctx->pc = 0x24FD3Cu;
    SET_GPR_U32(ctx, 31, 0x24FD44u);
    ctx->pc = 0x24FD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FD3Cu;
    // 0x24fd40: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B21E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B21E0u, 0x24FD3Cu, 0x24FD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FD44u;
label_24fd44:
    // 0x24fd44: 0x3c060025  lui         $a2, 0x25
    ctx->pc = 0x24fd44u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)37 << 16));
    // 0x24fd48: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x24fd48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x24fd4c: 0x24c6fd70  addiu       $a2, $a2, -0x290
    ctx->pc = 0x24fd4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966640));
    // 0x24fd50: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x24fd50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x24fd54: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x24fd54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24fd58: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x24FD58u;
    SET_GPR_U32(ctx, 31, 0x24FD60u);
    ctx->pc = 0x24FD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FD58u;
    // 0x24fd5c: 0xaf82e5f0  sw          $v0, -0x1A10($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960624), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x24FD58u, 0x24FD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FD60u;
label_24fd60:
    // 0x24fd60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24fd60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24fd64: 0x3e00008  jr          $ra
    ctx->pc = 0x24FD64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24FD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FD64u;
        // 0x24fd68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FD64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24FD6Cu;
    // 0x24fd6c: 0x0  nop
    ctx->pc = 0x24fd6cu;
    // NOP
    // 0x24fd70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24fd70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24fd74: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x24fd74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x24fd78: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24FD78u;
    {
        const bool branch_taken_0x24fd78 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x24FD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FD78u;
        // 0x24fd7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fd78) {
            ctx->pc = 0x24FD88u;
            goto label_24fd88;
        }
    }
    ctx->pc = 0x24FD80u;
    // 0x24fd80: 0xc088692  jal         func_221A48
    ctx->pc = 0x24FD80u;
    SET_GPR_U32(ctx, 31, 0x24FD88u);
    ctx->pc = 0x24FD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FD80u;
    // 0x24fd84: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221A48u, 0x24FD80u, 0x24FD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FD88u;
label_24fd88:
    // 0x24fd88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24fd88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24fd8c: 0x3e00008  jr          $ra
    ctx->pc = 0x24FD8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24FD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FD8Cu;
        // 0x24fd90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FD8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24FD94u;
    // 0x24fd94: 0x0  nop
    ctx->pc = 0x24fd94u;
    // NOP
}
