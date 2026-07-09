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

// Function: FUN_0039b120
// Address: 0x39b120 - 0x39b160
void FUN_0039b120_0x39b120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039b120_0x39b120");
#endif

    switch (ctx->pc) {
        case 0x39b138u: goto label_39b138;
        case 0x39b14cu: goto label_39b14c;
        case 0x39b154u: goto label_39b154;
        default: break;
    }

    ctx->pc = 0x39b120u;

    // 0x39b120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39b120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39b124: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39b128: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x39B128u;
    {
        const bool branch_taken_0x39b128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39B12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B128u;
        // 0x39b12c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b128) {
            ctx->pc = 0x39B140u;
            goto label_39b140;
        }
    }
    ctx->pc = 0x39B130u;
    // 0x39b130: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39B130u;
    SET_GPR_U32(ctx, 31, 0x39B138u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B130u, 0x39B138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B138u;
label_39b138:
    // 0x39b138: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x39B138u;
    {
        const bool branch_taken_0x39b138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B138u;
        // 0x39b13c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b138) {
            ctx->pc = 0x39B158u;
            goto label_39b158;
        }
    }
    ctx->pc = 0x39B140u;
label_39b140:
    // 0x39b140: 0x8f823888  lw          $v0, 0x3888($gp)
    ctx->pc = 0x39b140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14472)));
    // 0x39b144: 0xc0e16a0  jal         func_385A80
    ctx->pc = 0x39B144u;
    SET_GPR_U32(ctx, 31, 0x39B14Cu);
    ctx->pc = 0x39B148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B144u;
    // 0x39b148: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385A80u, 0x39B144u, 0x39B14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B14Cu;
label_39b14c:
    // 0x39b14c: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x39B14Cu;
    SET_GPR_U32(ctx, 31, 0x39B154u);
    ctx->pc = 0x39B150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B14Cu;
    // 0x39b150: 0x2202b  sltu        $a0, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39B14Cu, 0x39B154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B154u;
label_39b154:
    // 0x39b154: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39b158:
    // 0x39b158: 0x3e00008  jr          $ra
    ctx->pc = 0x39B158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B158u;
        // 0x39b15c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B160u;
}
