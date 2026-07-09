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

// Function: FUN_0028a248
// Address: 0x28a248 - 0x28a270
void FUN_0028a248_0x28a248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028a248_0x28a248");
#endif

    switch (ctx->pc) {
        case 0x28a25cu: goto label_28a25c;
        case 0x28a264u: goto label_28a264;
        default: break;
    }

    ctx->pc = 0x28a248u;

    // 0x28a248: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28a248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28a24c: 0x9784f808  lhu         $a0, -0x7F8($gp)
    ctx->pc = 0x28a24cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965256)));
    // 0x28a250: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28a250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28a254: 0xc1b8c5c  jal         func_6E3170
    ctx->pc = 0x28A254u;
    SET_GPR_U32(ctx, 31, 0x28A25Cu);
    ctx->pc = 0x6E3170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3170u, 0x28A254u, 0x28A25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A25Cu;
label_28a25c:
    // 0x28a25c: 0xc1c484a  jal         func_712128
    ctx->pc = 0x28A25Cu;
    SET_GPR_U32(ctx, 31, 0x28A264u);
    ctx->pc = 0x28A260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A25Cu;
    // 0x28a260: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x28A25Cu, 0x28A264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A264u;
label_28a264:
    // 0x28a264: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28a264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28a268: 0x3e00008  jr          $ra
    ctx->pc = 0x28A268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A268u;
        // 0x28a26c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A270u;
}
