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

// Function: sub_006A21B8
// Address: 0x6a21b8 - 0x6a2210
void sub_006A21B8_0x6a21b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A21B8_0x6a21b8");
#endif

    switch (ctx->pc) {
        case 0x6a21c8u: goto label_6a21c8;
        case 0x6a21d0u: goto label_6a21d0;
        case 0x6a21d8u: goto label_6a21d8;
        case 0x6a21e0u: goto label_6a21e0;
        case 0x6a21e8u: goto label_6a21e8;
        case 0x6a21f0u: goto label_6a21f0;
        case 0x6a21f8u: goto label_6a21f8;
        case 0x6a2200u: goto label_6a2200;
        default: break;
    }

    ctx->pc = 0x6a21b8u;

    // 0x6a21b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a21b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a21bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a21bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a21c0: 0xc175f20  jal         func_5D7C80
    ctx->pc = 0x6A21C0u;
    SET_GPR_U32(ctx, 31, 0x6A21C8u);
    ctx->pc = 0x5D7C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7C80u, 0x6A21C0u, 0x6A21C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A21C8u;
label_6a21c8:
    // 0x6a21c8: 0xc177d82  jal         func_5DF608
    ctx->pc = 0x6A21C8u;
    SET_GPR_U32(ctx, 31, 0x6A21D0u);
    ctx->pc = 0x5DF608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF608u, 0x6A21C8u, 0x6A21D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A21D0u;
label_6a21d0:
    // 0x6a21d0: 0xc175e86  jal         func_5D7A18
    ctx->pc = 0x6A21D0u;
    SET_GPR_U32(ctx, 31, 0x6A21D8u);
    ctx->pc = 0x5D7A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7A18u, 0x6A21D0u, 0x6A21D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A21D8u;
label_6a21d8:
    // 0x6a21d8: 0xc177d50  jal         func_5DF540
    ctx->pc = 0x6A21D8u;
    SET_GPR_U32(ctx, 31, 0x6A21E0u);
    ctx->pc = 0x5DF540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF540u, 0x6A21D8u, 0x6A21E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A21E0u;
label_6a21e0:
    // 0x6a21e0: 0xc1b5614  jal         func_6D5850
    ctx->pc = 0x6A21E0u;
    SET_GPR_U32(ctx, 31, 0x6A21E8u);
    ctx->pc = 0x6D5850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D5850u, 0x6A21E0u, 0x6A21E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A21E8u;
label_6a21e8:
    // 0x6a21e8: 0xc16c306  jal         func_5B0C18
    ctx->pc = 0x6A21E8u;
    SET_GPR_U32(ctx, 31, 0x6A21F0u);
    ctx->pc = 0x6A21ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A21E8u;
    // 0x6a21ec: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0C18u, 0x6A21E8u, 0x6A21F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A21F0u;
label_6a21f0:
    // 0x6a21f0: 0xc1bae26  jal         func_6EB898
    ctx->pc = 0x6A21F0u;
    SET_GPR_U32(ctx, 31, 0x6A21F8u);
    ctx->pc = 0x6A21F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A21F0u;
    // 0x6a21f4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB898u, 0x6A21F0u, 0x6A21F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A21F8u;
label_6a21f8:
    // 0x6a21f8: 0xc1bac48  jal         func_6EB120
    ctx->pc = 0x6A21F8u;
    SET_GPR_U32(ctx, 31, 0x6A2200u);
    ctx->pc = 0x6EB120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB120u, 0x6A21F8u, 0x6A2200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2200u;
label_6a2200:
    // 0x6a2200: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a2200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a2204: 0x3e00008  jr          $ra
    ctx->pc = 0x6A2204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A2208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2204u;
        // 0x6a2208: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A2204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A220Cu;
    // 0x6a220c: 0x0  nop
    ctx->pc = 0x6a220cu;
    // NOP
}
