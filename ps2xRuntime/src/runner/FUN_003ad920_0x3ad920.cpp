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

// Function: FUN_003ad920
// Address: 0x3ad920 - 0x3ad950
void FUN_003ad920_0x3ad920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ad920_0x3ad920");
#endif

    switch (ctx->pc) {
        case 0x3ad93cu: goto label_3ad93c;
        case 0x3ad944u: goto label_3ad944;
        default: break;
    }

    ctx->pc = 0x3ad920u;

    // 0x3ad920: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ad920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3ad924: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3ad924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3ad928: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3AD928u;
    {
        const bool branch_taken_0x3ad928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AD92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD928u;
        // 0x3ad92c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ad928) {
            ctx->pc = 0x3AD93Cu;
            goto label_3ad93c;
        }
    }
    ctx->pc = 0x3AD930u;
    // 0x3ad930: 0x8f824358  lw          $v0, 0x4358($gp)
    ctx->pc = 0x3ad930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17240)));
    // 0x3ad934: 0xc0eb712  jal         func_3ADC48
    ctx->pc = 0x3AD934u;
    SET_GPR_U32(ctx, 31, 0x3AD93Cu);
    ctx->pc = 0x3AD938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD934u;
    // 0x3ad938: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ADC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ADC48u, 0x3AD934u, 0x3AD93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD93Cu;
label_3ad93c:
    // 0x3ad93c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3AD93Cu;
    SET_GPR_U32(ctx, 31, 0x3AD944u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3AD93Cu, 0x3AD944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD944u;
label_3ad944:
    // 0x3ad944: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ad944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ad948: 0x3e00008  jr          $ra
    ctx->pc = 0x3AD948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AD94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD948u;
        // 0x3ad94c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AD950u;
}
