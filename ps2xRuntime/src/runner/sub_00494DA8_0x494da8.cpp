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

// Function: sub_00494DA8
// Address: 0x494da8 - 0x494e28
void sub_00494DA8_0x494da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00494DA8_0x494da8");
#endif

    switch (ctx->pc) {
        case 0x494db8u: goto label_494db8;
        case 0x494dc0u: goto label_494dc0;
        case 0x494dc8u: goto label_494dc8;
        case 0x494dd0u: goto label_494dd0;
        case 0x494dd8u: goto label_494dd8;
        case 0x494de0u: goto label_494de0;
        case 0x494de8u: goto label_494de8;
        case 0x494df0u: goto label_494df0;
        case 0x494df8u: goto label_494df8;
        case 0x494e00u: goto label_494e00;
        case 0x494e08u: goto label_494e08;
        case 0x494e18u: goto label_494e18;
        default: break;
    }

    ctx->pc = 0x494da8u;

    // 0x494da8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x494da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x494dac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x494dacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x494db0: 0xc1dee04  jal         func_77B810
    ctx->pc = 0x494DB0u;
    SET_GPR_U32(ctx, 31, 0x494DB8u);
    ctx->pc = 0x77B810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77B810u, 0x494DB0u, 0x494DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494DB8u;
label_494db8:
    // 0x494db8: 0xc1670e0  jal         func_59C380
    ctx->pc = 0x494DB8u;
    SET_GPR_U32(ctx, 31, 0x494DC0u);
    ctx->pc = 0x59C380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C380u, 0x494DB8u, 0x494DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494DC0u;
label_494dc0:
    // 0x494dc0: 0xc15f30a  jal         func_57CC28
    ctx->pc = 0x494DC0u;
    SET_GPR_U32(ctx, 31, 0x494DC8u);
    ctx->pc = 0x57CC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57CC28u, 0x494DC0u, 0x494DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494DC8u;
label_494dc8:
    // 0x494dc8: 0xc16314c  jal         func_58C530
    ctx->pc = 0x494DC8u;
    SET_GPR_U32(ctx, 31, 0x494DD0u);
    ctx->pc = 0x58C530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C530u, 0x494DC8u, 0x494DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494DD0u;
label_494dd0:
    // 0x494dd0: 0xc166c56  jal         func_59B158
    ctx->pc = 0x494DD0u;
    SET_GPR_U32(ctx, 31, 0x494DD8u);
    ctx->pc = 0x59B158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B158u, 0x494DD0u, 0x494DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494DD8u;
label_494dd8:
    // 0x494dd8: 0xc1667ac  jal         func_599EB0
    ctx->pc = 0x494DD8u;
    SET_GPR_U32(ctx, 31, 0x494DE0u);
    ctx->pc = 0x599EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x599EB0u, 0x494DD8u, 0x494DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494DE0u;
label_494de0:
    // 0x494de0: 0xc164974  jal         func_5925D0
    ctx->pc = 0x494DE0u;
    SET_GPR_U32(ctx, 31, 0x494DE8u);
    ctx->pc = 0x5925D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925D0u, 0x494DE0u, 0x494DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494DE8u;
label_494de8:
    // 0x494de8: 0xc164f72  jal         func_593DC8
    ctx->pc = 0x494DE8u;
    SET_GPR_U32(ctx, 31, 0x494DF0u);
    ctx->pc = 0x593DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593DC8u, 0x494DE8u, 0x494DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494DF0u;
label_494df0:
    // 0x494df0: 0xc164406  jal         func_591018
    ctx->pc = 0x494DF0u;
    SET_GPR_U32(ctx, 31, 0x494DF8u);
    ctx->pc = 0x591018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x591018u, 0x494DF0u, 0x494DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494DF8u;
label_494df8:
    // 0x494df8: 0xc16370c  jal         func_58DC30
    ctx->pc = 0x494DF8u;
    SET_GPR_U32(ctx, 31, 0x494E00u);
    ctx->pc = 0x58DC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DC30u, 0x494DF8u, 0x494E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494E00u;
label_494e00:
    // 0x494e00: 0xc1660fa  jal         func_5983E8
    ctx->pc = 0x494E00u;
    SET_GPR_U32(ctx, 31, 0x494E08u);
    ctx->pc = 0x5983E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5983E8u, 0x494E00u, 0x494E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494E08u;
label_494e08:
    // 0x494e08: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x494e08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x494e0c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x494e0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x494e10: 0xc1654da  jal         func_595368
    ctx->pc = 0x494E10u;
    SET_GPR_U32(ctx, 31, 0x494E18u);
    ctx->pc = 0x595368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x595368u, 0x494E10u, 0x494E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494E18u;
label_494e18:
    // 0x494e18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x494e18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x494e1c: 0x3e00008  jr          $ra
    ctx->pc = 0x494E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x494E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494E1Cu;
        // 0x494e20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x494E1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x494E24u;
    // 0x494e24: 0x0  nop
    ctx->pc = 0x494e24u;
    // NOP
}
