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

// Function: sub_0046B4D0
// Address: 0x46b4d0 - 0x46b500
void sub_0046B4D0_0x46b4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046B4D0_0x46b4d0");
#endif

    switch (ctx->pc) {
        case 0x46b4f0u: goto label_46b4f0;
        default: break;
    }

    ctx->pc = 0x46b4d0u;

    // 0x46b4d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46b4d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46b4d4: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x46b4d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x46b4d8: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x46b4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x46b4dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46b4dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46b4e0: 0x24c61c08  addiu       $a2, $a2, 0x1C08
    ctx->pc = 0x46b4e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7176));
    // 0x46b4e4: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x46b4e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x46b4e8: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x46B4E8u;
    SET_GPR_U32(ctx, 31, 0x46B4F0u);
    ctx->pc = 0x46B4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46B4E8u;
    // 0x46b4ec: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x46B4E8u, 0x46B4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46B4F0u;
label_46b4f0:
    // 0x46b4f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46b4f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46b4f4: 0x3e00008  jr          $ra
    ctx->pc = 0x46B4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46B4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46B4F4u;
        // 0x46b4f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46B4F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46B4FCu;
    // 0x46b4fc: 0x0  nop
    ctx->pc = 0x46b4fcu;
    // NOP
}
