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

// Function: FUN_003a4118
// Address: 0x3a4118 - 0x3a4144
void FUN_003a4118_0x3a4118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4118_0x3a4118");
#endif

    switch (ctx->pc) {
        case 0x3a4130u: goto label_3a4130;
        case 0x3a4138u: goto label_3a4138;
        default: break;
    }

    ctx->pc = 0x3a4118u;

    // 0x3a4118: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a411c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a411cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a4120: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A4120u;
    {
        const bool branch_taken_0x3a4120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4120u;
        // 0x3a4124: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4120) {
            ctx->pc = 0x3A4130u;
            goto label_3a4130;
        }
    }
    ctx->pc = 0x3A4128u;
    // 0x3a4128: 0xc0e9000  jal         func_3A4000
    ctx->pc = 0x3A4128u;
    SET_GPR_U32(ctx, 31, 0x3A4130u);
    ctx->pc = 0x3A412Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4128u;
    // 0x3a412c: 0x8f8440c4  lw          $a0, 0x40C4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16580)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A4000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A4000u, 0x3A4128u, 0x3A4130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4130u;
label_3a4130:
    // 0x3a4130: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A4130u;
    SET_GPR_U32(ctx, 31, 0x3A4138u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4130u, 0x3A4138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4138u;
label_3a4138:
    // 0x3a4138: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4138u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a413c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A413Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A413Cu;
        // 0x3a4140: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A413Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4144u;
}
