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

// Function: FUN_00593d90
// Address: 0x593d90 - 0x593dc8
void FUN_00593d90_0x593d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00593d90_0x593d90");
#endif

    switch (ctx->pc) {
        case 0x593da8u: goto label_593da8;
        case 0x593db0u: goto label_593db0;
        case 0x593db8u: goto label_593db8;
        default: break;
    }

    ctx->pc = 0x593d90u;

    // 0x593d90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x593d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x593d94: 0x8f8596d8  lw          $a1, -0x6928($gp)
    ctx->pc = 0x593d94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940376)));
    // 0x593d98: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x593D98u;
    {
        const bool branch_taken_0x593d98 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x593D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593D98u;
        // 0x593d9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x593d98) {
            ctx->pc = 0x593DB0u;
            goto label_593db0;
        }
    }
    ctx->pc = 0x593DA0u;
    // 0x593da0: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x593DA0u;
    SET_GPR_U32(ctx, 31, 0x593DA8u);
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x593DA0u, 0x593DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593DA8u;
label_593da8:
    // 0x593da8: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x593DA8u;
    SET_GPR_U32(ctx, 31, 0x593DB0u);
    ctx->pc = 0x593DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593DA8u;
    // 0x593dac: 0x8f8496d8  lw          $a0, -0x6928($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940376)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x593DA8u, 0x593DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593DB0u;
label_593db0:
    // 0x593db0: 0xc164ee4  jal         func_593B90
    ctx->pc = 0x593DB0u;
    SET_GPR_U32(ctx, 31, 0x593DB8u);
    ctx->pc = 0x593B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593B90u, 0x593DB0u, 0x593DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593DB8u;
label_593db8:
    // 0x593db8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x593db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x593dbc: 0xaf8096d8  sw          $zero, -0x6928($gp)
    ctx->pc = 0x593dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940376), GPR_U32(ctx, 0));
    // 0x593dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x593DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x593DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593DC0u;
        // 0x593dc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x593DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x593DC8u;
}
