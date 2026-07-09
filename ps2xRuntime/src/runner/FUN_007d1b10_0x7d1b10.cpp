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

// Function: FUN_007d1b10
// Address: 0x7d1b10 - 0x7d1b60
void FUN_007d1b10_0x7d1b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d1b10_0x7d1b10");
#endif

    switch (ctx->pc) {
        case 0x7d1b34u: goto label_7d1b34;
        default: break;
    }

    ctx->pc = 0x7d1b10u;

    // 0x7d1b10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7d1b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7d1b14: 0x8f82597c  lw          $v0, 0x597C($gp)
    ctx->pc = 0x7d1b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22908)));
    // 0x7d1b18: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7d1b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7d1b1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d1b1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d1b20: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7d1b20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d1b24: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7D1B24u;
    {
        const bool branch_taken_0x7d1b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1B24u;
        // 0x7d1b28: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1b24) {
            ctx->pc = 0x7D1B4Cu;
            goto label_7d1b4c;
        }
    }
    ctx->pc = 0x7D1B2Cu;
    // 0x7d1b2c: 0xc1f45f0  jal         func_7D17C0
    ctx->pc = 0x7D1B2Cu;
    SET_GPR_U32(ctx, 31, 0x7D1B34u);
    ctx->pc = 0x7D17C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D17C0u, 0x7D1B2Cu, 0x7D1B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1B34u;
label_7d1b34:
    // 0x7d1b34: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D1B34u;
    {
        const bool branch_taken_0x7d1b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1B34u;
        // 0x7d1b38: 0x8f83598c  lw          $v1, 0x598C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22924)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1b34) {
            ctx->pc = 0x7D1B4Cu;
            goto label_7d1b4c;
        }
    }
    ctx->pc = 0x7D1B3Cu;
    // 0x7d1b3c: 0x101140  sll         $v0, $s0, 5
    ctx->pc = 0x7d1b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x7d1b40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7d1b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7d1b44: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7D1B44u;
    {
        const bool branch_taken_0x7d1b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1B44u;
        // 0x7d1b48: 0x8c42000c  lw          $v0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1b44) {
            ctx->pc = 0x7D1B50u;
            goto label_7d1b50;
        }
    }
    ctx->pc = 0x7D1B4Cu;
label_7d1b4c:
    // 0x7d1b4c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7d1b4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d1b50:
    // 0x7d1b50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7d1b50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d1b54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d1b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d1b58: 0x3e00008  jr          $ra
    ctx->pc = 0x7D1B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D1B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1B58u;
        // 0x7d1b5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D1B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D1B60u;
}
