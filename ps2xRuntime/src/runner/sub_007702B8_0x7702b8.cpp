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

// Function: sub_007702B8
// Address: 0x7702b8 - 0x7702f0
void sub_007702B8_0x7702b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007702B8_0x7702b8");
#endif

    switch (ctx->pc) {
        case 0x7702ccu: goto label_7702cc;
        case 0x7702d4u: goto label_7702d4;
        case 0x7702dcu: goto label_7702dc;
        default: break;
    }

    ctx->pc = 0x7702b8u;

    // 0x7702b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7702b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7702bc: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x7702bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x7702c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7702c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7702c4: 0xc205000  jal         func_814000
    ctx->pc = 0x7702C4u;
    SET_GPR_U32(ctx, 31, 0x7702CCu);
    ctx->pc = 0x7702C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7702C4u;
    // 0x7702c8: 0x24848f88  addiu       $a0, $a0, -0x7078 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814000u, 0x7702C4u, 0x7702CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7702CCu;
label_7702cc:
    // 0x7702cc: 0xc1dc004  jal         func_770010
    ctx->pc = 0x7702CCu;
    SET_GPR_U32(ctx, 31, 0x7702D4u);
    ctx->pc = 0x7702D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7702CCu;
    // 0x7702d0: 0x8f84564c  lw          $a0, 0x564C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22092)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x770010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770010u, 0x7702CCu, 0x7702D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7702D4u;
label_7702d4:
    // 0x7702d4: 0xc1dc004  jal         func_770010
    ctx->pc = 0x7702D4u;
    SET_GPR_U32(ctx, 31, 0x7702DCu);
    ctx->pc = 0x7702D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7702D4u;
    // 0x7702d8: 0x8f845648  lw          $a0, 0x5648($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22088)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x770010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770010u, 0x7702D4u, 0x7702DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7702DCu;
label_7702dc:
    // 0x7702dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7702dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7702e0: 0xa380d2fe  sb          $zero, -0x2D02($gp)
    ctx->pc = 0x7702e0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955774), (uint8_t)GPR_U32(ctx, 0));
    // 0x7702e4: 0x3e00008  jr          $ra
    ctx->pc = 0x7702E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7702E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7702E4u;
        // 0x7702e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7702E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7702ECu;
    // 0x7702ec: 0x0  nop
    ctx->pc = 0x7702ecu;
    // NOP
}
