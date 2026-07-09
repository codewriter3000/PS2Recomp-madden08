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

// Function: sub_00633698
// Address: 0x633698 - 0x6336d0
void sub_00633698_0x633698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00633698_0x633698");
#endif

    switch (ctx->pc) {
        case 0x6336b4u: goto label_6336b4;
        case 0x6336bcu: goto label_6336bc;
        default: break;
    }

    ctx->pc = 0x633698u;

    // 0x633698: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x633698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x63369c: 0x8f829e80  lw          $v0, -0x6180($gp)
    ctx->pc = 0x63369cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    // 0x6336a0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6336A0u;
    {
        const bool branch_taken_0x6336a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6336A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6336A0u;
        // 0x6336a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6336a0) {
            ctx->pc = 0x6336C0u;
            goto label_6336c0;
        }
    }
    ctx->pc = 0x6336A8u;
    // 0x6336a8: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x6336a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x6336ac: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x6336ACu;
    SET_GPR_U32(ctx, 31, 0x6336B4u);
    ctx->pc = 0x6336B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6336ACu;
    // 0x6336b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x6336ACu, 0x6336B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6336B4u;
label_6336b4:
    // 0x6336b4: 0xc18cd12  jal         func_633448
    ctx->pc = 0x6336B4u;
    SET_GPR_U32(ctx, 31, 0x6336BCu);
    ctx->pc = 0x6336B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6336B4u;
    // 0x6336b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633448u, 0x6336B4u, 0x6336BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6336BCu;
label_6336bc:
    // 0x6336bc: 0xaf829e80  sw          $v0, -0x6180($gp)
    ctx->pc = 0x6336bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942336), GPR_U32(ctx, 2));
label_6336c0:
    // 0x6336c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6336c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6336c4: 0x3e00008  jr          $ra
    ctx->pc = 0x6336C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6336C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6336C4u;
        // 0x6336c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6336C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6336CCu;
    // 0x6336cc: 0x0  nop
    ctx->pc = 0x6336ccu;
    // NOP
}
