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

// Function: FUN_0039c150
// Address: 0x39c150 - 0x39c190
void FUN_0039c150_0x39c150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039c150_0x39c150");
#endif

    switch (ctx->pc) {
        case 0x39c16cu: goto label_39c16c;
        case 0x39c174u: goto label_39c174;
        case 0x39c184u: goto label_39c184;
        default: break;
    }

    ctx->pc = 0x39c150u;

    // 0x39c150: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39c150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39c154: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39c154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39c158: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x39C158u;
    {
        const bool branch_taken_0x39c158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C158u;
        // 0x39c15c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c158) {
            ctx->pc = 0x39C17Cu;
            goto label_39c17c;
        }
    }
    ctx->pc = 0x39C160u;
    // 0x39c160: 0x8f823938  lw          $v0, 0x3938($gp)
    ctx->pc = 0x39c160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
    // 0x39c164: 0xc0e19ee  jal         func_3867B8
    ctx->pc = 0x39C164u;
    SET_GPR_U32(ctx, 31, 0x39C16Cu);
    ctx->pc = 0x39C168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C164u;
    // 0x39c168: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3867B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3867B8u, 0x39C164u, 0x39C16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C16Cu;
label_39c16c:
    // 0x39c16c: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x39C16Cu;
    SET_GPR_U32(ctx, 31, 0x39C174u);
    ctx->pc = 0x39C170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C16Cu;
    // 0x39c170: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39C16Cu, 0x39C174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C174u;
label_39c174:
    // 0x39c174: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39C174u;
    {
        const bool branch_taken_0x39c174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C174u;
        // 0x39c178: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c174) {
            ctx->pc = 0x39C188u;
            goto label_39c188;
        }
    }
    ctx->pc = 0x39C17Cu;
label_39c17c:
    // 0x39c17c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39C17Cu;
    SET_GPR_U32(ctx, 31, 0x39C184u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C17Cu, 0x39C184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C184u;
label_39c184:
    // 0x39c184: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c188:
    // 0x39c188: 0x3e00008  jr          $ra
    ctx->pc = 0x39C188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C188u;
        // 0x39c18c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C190u;
}
