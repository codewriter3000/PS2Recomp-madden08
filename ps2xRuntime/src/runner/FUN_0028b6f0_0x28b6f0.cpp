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

// Function: FUN_0028b6f0
// Address: 0x28b6f0 - 0x28b760
void FUN_0028b6f0_0x28b6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028b6f0_0x28b6f0");
#endif

    switch (ctx->pc) {
        case 0x28b700u: goto label_28b700;
        case 0x28b708u: goto label_28b708;
        case 0x28b710u: goto label_28b710;
        case 0x28b718u: goto label_28b718;
        case 0x28b720u: goto label_28b720;
        case 0x28b72cu: goto label_28b72c;
        case 0x28b734u: goto label_28b734;
        default: break;
    }

    ctx->pc = 0x28b6f0u;

    // 0x28b6f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28b6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28b6f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28b6f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28b6f8: 0xc0a2cc0  jal         func_28B300
    ctx->pc = 0x28B6F8u;
    SET_GPR_U32(ctx, 31, 0x28B700u);
    ctx->pc = 0x28B300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B300u, 0x28B6F8u, 0x28B700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B700u;
label_28b700:
    // 0x28b700: 0xc0a2cea  jal         func_28B3A8
    ctx->pc = 0x28B700u;
    SET_GPR_U32(ctx, 31, 0x28B708u);
    ctx->pc = 0x28B3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B3A8u, 0x28B700u, 0x28B708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B708u;
label_28b708:
    // 0x28b708: 0xc0a2d2a  jal         func_28B4A8
    ctx->pc = 0x28B708u;
    SET_GPR_U32(ctx, 31, 0x28B710u);
    ctx->pc = 0x28B4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B4A8u, 0x28B708u, 0x28B710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B710u;
label_28b710:
    // 0x28b710: 0xc0a2d68  jal         func_28B5A0
    ctx->pc = 0x28B710u;
    SET_GPR_U32(ctx, 31, 0x28B718u);
    ctx->pc = 0x28B5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B5A0u, 0x28B710u, 0x28B718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B718u;
label_28b718:
    // 0x28b718: 0xc0a2d94  jal         func_28B650
    ctx->pc = 0x28B718u;
    SET_GPR_U32(ctx, 31, 0x28B720u);
    ctx->pc = 0x28B650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B650u, 0x28B718u, 0x28B720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B720u;
label_28b720:
    // 0x28b720: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x28b720u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x28b724: 0xc0761b0  jal         func_1D86C0
    ctx->pc = 0x28B724u;
    SET_GPR_U32(ctx, 31, 0x28B72Cu);
    ctx->pc = 0x28B728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B724u;
    // 0x28b728: 0x24845b20  addiu       $a0, $a0, 0x5B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D86C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D86C0u, 0x28B724u, 0x28B72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B72Cu;
label_28b72c:
    // 0x28b72c: 0xc076172  jal         func_1D85C8
    ctx->pc = 0x28B72Cu;
    SET_GPR_U32(ctx, 31, 0x28B734u);
    ctx->pc = 0x1D85C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D85C8u, 0x28B72Cu, 0x28B734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B734u;
label_28b734:
    // 0x28b734: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x28b734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x28b738: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x28b738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x28b73c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x28b73cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x28b740: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28b740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28b744: 0xaf82f810  sw          $v0, -0x7F0($gp)
    ctx->pc = 0x28b744u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965264), GPR_U32(ctx, 2));
    // 0x28b748: 0xa784f81e  sh          $a0, -0x7E2($gp)
    ctx->pc = 0x28b748u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965278), (uint16_t)GPR_U32(ctx, 4));
    // 0x28b74c: 0xaf83f820  sw          $v1, -0x7E0($gp)
    ctx->pc = 0x28b74cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965280), GPR_U32(ctx, 3));
    // 0x28b750: 0xaf84f818  sw          $a0, -0x7E8($gp)
    ctx->pc = 0x28b750u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965272), GPR_U32(ctx, 4));
    // 0x28b754: 0xa380f81c  sb          $zero, -0x7E4($gp)
    ctx->pc = 0x28b754u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294965276), (uint8_t)GPR_U32(ctx, 0));
    // 0x28b758: 0x3e00008  jr          $ra
    ctx->pc = 0x28B758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28B75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B758u;
        // 0x28b75c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28B758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28B760u;
}
