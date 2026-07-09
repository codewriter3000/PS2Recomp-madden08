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

// Function: FUN_00466250
// Address: 0x466250 - 0x466278
void FUN_00466250_0x466250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00466250_0x466250");
#endif

    switch (ctx->pc) {
        case 0x46626cu: goto label_46626c;
        default: break;
    }

    ctx->pc = 0x466250u;

    // 0x466250: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x466250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x466254: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x466254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x466258: 0x8c840018  lw          $a0, 0x18($a0)
    ctx->pc = 0x466258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x46625c: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x46625cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x466260: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x466260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x466264: 0xc11703a  jal         func_45C0E8
    ctx->pc = 0x466264u;
    SET_GPR_U32(ctx, 31, 0x46626Cu);
    ctx->pc = 0x466268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466264u;
    // 0x466268: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x466264u, 0x46626Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46626Cu;
label_46626c:
    // 0x46626c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x46626cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x466270: 0x3e00008  jr          $ra
    ctx->pc = 0x466270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x466274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466270u;
        // 0x466274: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466278u;
}
