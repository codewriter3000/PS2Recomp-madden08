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

// Function: FUN_0039bf70
// Address: 0x39bf70 - 0x39bfac
void FUN_0039bf70_0x39bf70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039bf70_0x39bf70");
#endif

    switch (ctx->pc) {
        case 0x39bf88u: goto label_39bf88;
        case 0x39bf98u: goto label_39bf98;
        case 0x39bfa0u: goto label_39bfa0;
        default: break;
    }

    ctx->pc = 0x39bf70u;

    // 0x39bf70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39bf70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39bf74: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39bf74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39bf78: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x39BF78u;
    {
        const bool branch_taken_0x39bf78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BF78u;
        // 0x39bf7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bf78) {
            ctx->pc = 0x39BF98u;
            goto label_39bf98;
        }
    }
    ctx->pc = 0x39BF80u;
    // 0x39bf80: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x39BF80u;
    SET_GPR_U32(ctx, 31, 0x39BF88u);
    ctx->pc = 0x39BF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BF80u;
    // 0x39bf84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39BF80u, 0x39BF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BF88u;
label_39bf88:
    // 0x39bf88: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39bf88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39bf8c: 0x8f823938  lw          $v0, 0x3938($gp)
    ctx->pc = 0x39bf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
    // 0x39bf90: 0xc0e1a0e  jal         func_386838
    ctx->pc = 0x39BF90u;
    SET_GPR_U32(ctx, 31, 0x39BF98u);
    ctx->pc = 0x39BF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BF90u;
    // 0x39bf94: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386838u, 0x39BF90u, 0x39BF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BF98u;
label_39bf98:
    // 0x39bf98: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39BF98u;
    SET_GPR_U32(ctx, 31, 0x39BFA0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BF98u, 0x39BFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BFA0u;
label_39bfa0:
    // 0x39bfa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39bfa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39bfa4: 0x3e00008  jr          $ra
    ctx->pc = 0x39BFA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BFA4u;
        // 0x39bfa8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BFA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BFACu;
}
