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

// Function: FUN_003e26e8
// Address: 0x3e26e8 - 0x3e2714
void FUN_003e26e8_0x3e26e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e26e8_0x3e26e8");
#endif

    switch (ctx->pc) {
        case 0x3e2708u: goto label_3e2708;
        default: break;
    }

    ctx->pc = 0x3e26e8u;

    // 0x3e26e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3e26e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3e26ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3e26ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e26f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e26f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e26f4: 0x908201b0  lbu         $v0, 0x1B0($a0)
    ctx->pc = 0x3e26f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 432)));
    // 0x3e26f8: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E26F8u;
    {
        const bool branch_taken_0x3e26f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3E26FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E26F8u;
        // 0x3e26fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e26f8) {
            ctx->pc = 0x3E270Cu;
            goto label_3e270c;
        }
    }
    ctx->pc = 0x3E2700u;
    // 0x3e2700: 0xc0f8ca0  jal         func_3E3280
    ctx->pc = 0x3E2700u;
    SET_GPR_U32(ctx, 31, 0x3E2708u);
    ctx->pc = 0x3E3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E3280u, 0x3E2700u, 0x3E2708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2708u;
label_3e2708:
    // 0x3e2708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e2708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3e270c:
    // 0x3e270c: 0x3e00008  jr          $ra
    ctx->pc = 0x3E270Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E2710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E270Cu;
        // 0x3e2710: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E270Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E2714u;
}
