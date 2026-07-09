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

// Function: sub_005C06B8
// Address: 0x5c06b8 - 0x5c06e8
void sub_005C06B8_0x5c06b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C06B8_0x5c06b8");
#endif

    switch (ctx->pc) {
        case 0x5c06c8u: goto label_5c06c8;
        case 0x5c06d0u: goto label_5c06d0;
        case 0x5c06d8u: goto label_5c06d8;
        default: break;
    }

    ctx->pc = 0x5c06b8u;

    // 0x5c06b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5c06b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5c06bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c06bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c06c0: 0xc198e3a  jal         func_6638E8
    ctx->pc = 0x5C06C0u;
    SET_GPR_U32(ctx, 31, 0x5C06C8u);
    ctx->pc = 0x5C06C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C06C0u;
    // 0x5c06c4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6638E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6638E8u, 0x5C06C0u, 0x5C06C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C06C8u;
label_5c06c8:
    // 0x5c06c8: 0xc16fde2  jal         func_5BF788
    ctx->pc = 0x5C06C8u;
    SET_GPR_U32(ctx, 31, 0x5C06D0u);
    ctx->pc = 0x5C06CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C06C8u;
    // 0x5c06cc: 0x8f8498d8  lw          $a0, -0x6728($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940888)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BF788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BF788u, 0x5C06C8u, 0x5C06D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C06D0u;
label_5c06d0:
    // 0x5c06d0: 0xc1701e8  jal         func_5C07A0
    ctx->pc = 0x5C06D0u;
    SET_GPR_U32(ctx, 31, 0x5C06D8u);
    ctx->pc = 0x5C07A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C07A0u, 0x5C06D0u, 0x5C06D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C06D8u;
label_5c06d8:
    // 0x5c06d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c06d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c06dc: 0x3e00008  jr          $ra
    ctx->pc = 0x5C06DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C06E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C06DCu;
        // 0x5c06e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C06DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C06E4u;
    // 0x5c06e4: 0x0  nop
    ctx->pc = 0x5c06e4u;
    // NOP
}
