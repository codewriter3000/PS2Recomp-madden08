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

// Function: FUN_00264248
// Address: 0x264248 - 0x264288
void FUN_00264248_0x264248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00264248_0x264248");
#endif

    switch (ctx->pc) {
        case 0x264258u: goto label_264258;
        case 0x264260u: goto label_264260;
        case 0x264270u: goto label_264270;
        default: break;
    }

    ctx->pc = 0x264248u;

    // 0x264248: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x264248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26424c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26424cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x264250: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x264250u;
    SET_GPR_U32(ctx, 31, 0x264258u);
    ctx->pc = 0x264254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264250u;
    // 0x264254: 0x2404004b  addiu       $a0, $zero, 0x4B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x264250u, 0x264258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264258u;
label_264258:
    // 0x264258: 0xc09908e  jal         func_264238
    ctx->pc = 0x264258u;
    SET_GPR_U32(ctx, 31, 0x264260u);
    ctx->pc = 0x26425Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264258u;
    // 0x26425c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264238u, 0x264258u, 0x264260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264260u;
label_264260:
    // 0x264260: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x264260u;
    {
        const bool branch_taken_0x264260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x264264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264260u;
        // 0x264264: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264260) {
            ctx->pc = 0x26427Cu;
            goto label_26427c;
        }
    }
    ctx->pc = 0x264268u;
    // 0x264268: 0xc08e60a  jal         func_239828
    ctx->pc = 0x264268u;
    SET_GPR_U32(ctx, 31, 0x264270u);
    ctx->pc = 0x239828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239828u, 0x264268u, 0x264270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264270u;
label_264270:
    // 0x264270: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x264270u;
    {
        const bool branch_taken_0x264270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x264274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264270u;
        // 0x264274: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264270) {
            ctx->pc = 0x26427Cu;
            goto label_26427c;
        }
    }
    ctx->pc = 0x264278u;
    // 0x264278: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x264278u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26427c:
    // 0x26427c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26427cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x264280: 0x3e00008  jr          $ra
    ctx->pc = 0x264280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264280u;
        // 0x264284: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x264288u;
}
