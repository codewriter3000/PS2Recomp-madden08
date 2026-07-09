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

// Function: FUN_002a8b10
// Address: 0x2a8b10 - 0x2a8b58
void FUN_002a8b10_0x2a8b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a8b10_0x2a8b10");
#endif

    switch (ctx->pc) {
        case 0x2a8b34u: goto label_2a8b34;
        case 0x2a8b44u: goto label_2a8b44;
        default: break;
    }

    ctx->pc = 0x2a8b10u;

    // 0x2a8b10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2a8b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2a8b14: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2a8b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2a8b18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2a8b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2a8b1c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2a8b1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8b20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a8b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a8b24: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A8B24u;
    {
        const bool branch_taken_0x2a8b24 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A8B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8B24u;
        // 0x2a8b28: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8b24) {
            ctx->pc = 0x2A8B44u;
            goto label_2a8b44;
        }
    }
    ctx->pc = 0x2A8B2Cu;
    // 0x2a8b2c: 0xc0aa25e  jal         func_2A8978
    ctx->pc = 0x2A8B2Cu;
    SET_GPR_U32(ctx, 31, 0x2A8B34u);
    ctx->pc = 0x2A8978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8978u, 0x2A8B2Cu, 0x2A8B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8B34u;
label_2a8b34:
    // 0x2a8b34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2a8b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8b38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a8b38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8b3c: 0xc1b880e  jal         func_6E2038
    ctx->pc = 0x2A8B3Cu;
    SET_GPR_U32(ctx, 31, 0x2A8B44u);
    ctx->pc = 0x2A8B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8B3Cu;
    // 0x2a8b40: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2038u, 0x2A8B3Cu, 0x2A8B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8B44u;
label_2a8b44:
    // 0x2a8b44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2a8b44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a8b48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2a8b48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a8b4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a8b4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a8b50: 0x3e00008  jr          $ra
    ctx->pc = 0x2A8B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A8B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8B50u;
        // 0x2a8b54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A8B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A8B58u;
}
