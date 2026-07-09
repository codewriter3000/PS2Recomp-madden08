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

// Function: sub_00239B10
// Address: 0x239b10 - 0x239b68
void sub_00239B10_0x239b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239B10_0x239b10");
#endif

    switch (ctx->pc) {
        case 0x239b30u: goto label_239b30;
        case 0x239b48u: goto label_239b48;
        case 0x239b50u: goto label_239b50;
        default: break;
    }

    ctx->pc = 0x239b10u;

    // 0x239b10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x239b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x239b14: 0x8f87de30  lw          $a3, -0x21D0($gp)
    ctx->pc = 0x239b14u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958640)));
    // 0x239b18: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x239b18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x239b1c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x239b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x239b20: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x239b20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239b24: 0x24a5a1d8  addiu       $a1, $a1, -0x5E28
    ctx->pc = 0x239b24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943192));
    // 0x239b28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x239B28u;
    SET_GPR_U32(ctx, 31, 0x239B30u);
    ctx->pc = 0x239B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239B28u;
    // 0x239b2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x239B28u, 0x239B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239B30u;
label_239b30:
    // 0x239b30: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x239b30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x239b34: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x239b34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239b38: 0x24a5a220  addiu       $a1, $a1, -0x5DE0
    ctx->pc = 0x239b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943264));
    // 0x239b3c: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x239b3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x239b40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x239B40u;
    SET_GPR_U32(ctx, 31, 0x239B48u);
    ctx->pc = 0x239B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239B40u;
    // 0x239b44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x239B40u, 0x239B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239B48u;
label_239b48:
    // 0x239b48: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x239B48u;
    SET_GPR_U32(ctx, 31, 0x239B50u);
    ctx->pc = 0x239B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239B48u;
    // 0x239b4c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x239B48u, 0x239B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239B50u;
label_239b50:
    // 0x239b50: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x239b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x239b54: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x239b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x239b58: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x239b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x239b5c: 0x3e00008  jr          $ra
    ctx->pc = 0x239B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239B5Cu;
        // 0x239b60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239B5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239B64u;
    // 0x239b64: 0x0  nop
    ctx->pc = 0x239b64u;
    // NOP
}
