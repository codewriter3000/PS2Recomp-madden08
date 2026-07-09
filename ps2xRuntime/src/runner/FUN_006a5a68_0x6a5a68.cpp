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

// Function: FUN_006a5a68
// Address: 0x6a5a68 - 0x6a5aa8
void FUN_006a5a68_0x6a5a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a5a68_0x6a5a68");
#endif

    switch (ctx->pc) {
        case 0x6a5a94u: goto label_6a5a94;
        default: break;
    }

    ctx->pc = 0x6a5a68u;

    // 0x6a5a68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a5a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a5a6c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a5a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a5a70: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6a5a70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5a74: 0x2e020009  sltiu       $v0, $s0, 0x9
    ctx->pc = 0x6a5a74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x6a5a78: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A5A78u;
    {
        const bool branch_taken_0x6a5a78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A5A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5A78u;
        // 0x6a5a7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5a78) {
            ctx->pc = 0x6A5A98u;
            goto label_6a5a98;
        }
    }
    ctx->pc = 0x6A5A80u;
    // 0x6a5a80: 0x8f82b3f4  lw          $v0, -0x4C0C($gp)
    ctx->pc = 0x6a5a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947828)));
    // 0x6a5a84: 0x52020004  beql        $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6A5A84u;
    {
        const bool branch_taken_0x6a5a84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x6a5a84) {
            ctx->pc = 0x6A5A88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A5A84u;
            // 0x6a5a88: 0xaf90b3f4  sw          $s0, -0x4C0C($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294947828), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A5A98u;
            goto label_6a5a98;
        }
    }
    ctx->pc = 0x6A5A8Cu;
    // 0x6a5a8c: 0xc1a96aa  jal         func_6A5AA8
    ctx->pc = 0x6A5A8Cu;
    SET_GPR_U32(ctx, 31, 0x6A5A94u);
    ctx->pc = 0x6A5A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5A8Cu;
    // 0x6a5a90: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5AA8u, 0x6A5A8Cu, 0x6A5A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5A94u;
label_6a5a94:
    // 0x6a5a94: 0xaf90b3f4  sw          $s0, -0x4C0C($gp)
    ctx->pc = 0x6a5a94u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947828), GPR_U32(ctx, 16));
label_6a5a98:
    // 0x6a5a98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a5a98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a5a9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a5a9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a5aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x6A5AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A5AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5AA0u;
        // 0x6a5aa4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A5AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A5AA8u;
}
