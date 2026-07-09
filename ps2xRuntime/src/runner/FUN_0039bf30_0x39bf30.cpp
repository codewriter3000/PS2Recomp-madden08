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

// Function: FUN_0039bf30
// Address: 0x39bf30 - 0x39bf70
void FUN_0039bf30_0x39bf30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039bf30_0x39bf30");
#endif

    switch (ctx->pc) {
        case 0x39bf4cu: goto label_39bf4c;
        case 0x39bf54u: goto label_39bf54;
        case 0x39bf64u: goto label_39bf64;
        default: break;
    }

    ctx->pc = 0x39bf30u;

    // 0x39bf30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39bf30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39bf34: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39bf34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39bf38: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x39BF38u;
    {
        const bool branch_taken_0x39bf38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BF38u;
        // 0x39bf3c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bf38) {
            ctx->pc = 0x39BF5Cu;
            goto label_39bf5c;
        }
    }
    ctx->pc = 0x39BF40u;
    // 0x39bf40: 0x8f823938  lw          $v0, 0x3938($gp)
    ctx->pc = 0x39bf40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
    // 0x39bf44: 0xc0e1a26  jal         func_386898
    ctx->pc = 0x39BF44u;
    SET_GPR_U32(ctx, 31, 0x39BF4Cu);
    ctx->pc = 0x39BF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BF44u;
    // 0x39bf48: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386898u, 0x39BF44u, 0x39BF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BF4Cu;
label_39bf4c:
    // 0x39bf4c: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x39BF4Cu;
    SET_GPR_U32(ctx, 31, 0x39BF54u);
    ctx->pc = 0x39BF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BF4Cu;
    // 0x39bf50: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39BF4Cu, 0x39BF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BF54u;
label_39bf54:
    // 0x39bf54: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39BF54u;
    {
        const bool branch_taken_0x39bf54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BF54u;
        // 0x39bf58: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bf54) {
            ctx->pc = 0x39BF68u;
            goto label_39bf68;
        }
    }
    ctx->pc = 0x39BF5Cu;
label_39bf5c:
    // 0x39bf5c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39BF5Cu;
    SET_GPR_U32(ctx, 31, 0x39BF64u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BF5Cu, 0x39BF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BF64u;
label_39bf64:
    // 0x39bf64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39bf64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39bf68:
    // 0x39bf68: 0x3e00008  jr          $ra
    ctx->pc = 0x39BF68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BF68u;
        // 0x39bf6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BF68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BF70u;
}
