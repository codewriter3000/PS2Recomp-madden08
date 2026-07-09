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

// Function: FUN_003c7210
// Address: 0x3c7210 - 0x3c725c
void FUN_003c7210_0x3c7210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c7210_0x3c7210");
#endif

    switch (ctx->pc) {
        case 0x3c7228u: goto label_3c7228;
        case 0x3c7238u: goto label_3c7238;
        case 0x3c7240u: goto label_3c7240;
        case 0x3c7250u: goto label_3c7250;
        default: break;
    }

    ctx->pc = 0x3c7210u;

    // 0x3c7210: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c7210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c7214: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c7214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c7218: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3C7218u;
    {
        const bool branch_taken_0x3c7218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C721Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7218u;
        // 0x3c721c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7218) {
            ctx->pc = 0x3C7248u;
            goto label_3c7248;
        }
    }
    ctx->pc = 0x3C7220u;
    // 0x3c7220: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3C7220u;
    SET_GPR_U32(ctx, 31, 0x3C7228u);
    ctx->pc = 0x3C7224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7220u;
    // 0x3c7224: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C7220u, 0x3C7228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7228u;
label_3c7228:
    // 0x3c7228: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c7228u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c722c: 0x8f824cd0  lw          $v0, 0x4CD0($gp)
    ctx->pc = 0x3c722cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19664)));
    // 0x3c7230: 0xc0f2730  jal         func_3C9CC0
    ctx->pc = 0x3C7230u;
    SET_GPR_U32(ctx, 31, 0x3C7238u);
    ctx->pc = 0x3C7234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7230u;
    // 0x3c7234: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C9CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C9CC0u, 0x3C7230u, 0x3C7238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7238u;
label_3c7238:
    // 0x3c7238: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3C7238u;
    SET_GPR_U32(ctx, 31, 0x3C7240u);
    ctx->pc = 0x3C723Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7238u;
    // 0x3c723c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3C7238u, 0x3C7240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7240u;
label_3c7240:
    // 0x3c7240: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3C7240u;
    {
        const bool branch_taken_0x3c7240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7240u;
        // 0x3c7244: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7240) {
            ctx->pc = 0x3C7254u;
            goto label_3c7254;
        }
    }
    ctx->pc = 0x3C7248u;
label_3c7248:
    // 0x3c7248: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C7248u;
    SET_GPR_U32(ctx, 31, 0x3C7250u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C7248u, 0x3C7250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7250u;
label_3c7250:
    // 0x3c7250: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c7250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c7254:
    // 0x3c7254: 0x3e00008  jr          $ra
    ctx->pc = 0x3C7254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C7258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7254u;
        // 0x3c7258: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C725Cu;
}
