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

// Function: FUN_006e6c20
// Address: 0x6e6c20 - 0x6e6c78
void FUN_006e6c20_0x6e6c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e6c20_0x6e6c20");
#endif

    switch (ctx->pc) {
        case 0x6e6c40u: goto label_6e6c40;
        case 0x6e6c58u: goto label_6e6c58;
        case 0x6e6c64u: goto label_6e6c64;
        default: break;
    }

    ctx->pc = 0x6e6c20u;

    // 0x6e6c20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6e6c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6e6c24: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6e6c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6e6c28: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6e6c28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6c2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6e6c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6e6c30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e6c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e6c34: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x6e6c34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6e6c38: 0xc1fb7a4  jal         func_7EDE90
    ctx->pc = 0x6E6C38u;
    SET_GPR_U32(ctx, 31, 0x6E6C40u);
    ctx->pc = 0x6E6C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6C38u;
    // 0x6e6c3c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EDE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDE90u, 0x6E6C38u, 0x6E6C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6C40u;
label_6e6c40:
    // 0x6e6c40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6e6c40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6c44: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6E6C44u;
    {
        const bool branch_taken_0x6e6c44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E6C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6C44u;
        // 0x6e6c48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e6c44) {
            ctx->pc = 0x6E6C64u;
            goto label_6e6c64;
        }
    }
    ctx->pc = 0x6E6C4Cu;
    // 0x6e6c4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6e6c4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6c50: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6E6C50u;
    SET_GPR_U32(ctx, 31, 0x6E6C58u);
    ctx->pc = 0x6E6C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6C50u;
    // 0x6e6c54: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6E6C50u, 0x6E6C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6C58u;
label_6e6c58:
    // 0x6e6c58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6e6c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e6c5c: 0xc1b9a94  jal         func_6E6A50
    ctx->pc = 0x6E6C5Cu;
    SET_GPR_U32(ctx, 31, 0x6E6C64u);
    ctx->pc = 0x6E6C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E6C5Cu;
    // 0x6e6c60: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6A50u, 0x6E6C5Cu, 0x6E6C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E6C64u;
label_6e6c64:
    // 0x6e6c64: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6e6c64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e6c68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6e6c68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e6c6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e6c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e6c70: 0x3e00008  jr          $ra
    ctx->pc = 0x6E6C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E6C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E6C70u;
        // 0x6e6c74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E6C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E6C78u;
}
