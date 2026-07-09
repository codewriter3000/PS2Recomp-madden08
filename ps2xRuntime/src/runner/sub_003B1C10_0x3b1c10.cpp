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

// Function: sub_003B1C10
// Address: 0x3b1c10 - 0x3b1c58
void sub_003B1C10_0x3b1c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B1C10_0x3b1c10");
#endif

    switch (ctx->pc) {
        case 0x3b1c2cu: goto label_3b1c2c;
        case 0x3b1c3cu: goto label_3b1c3c;
        default: break;
    }

    ctx->pc = 0x3b1c10u;

    // 0x3b1c10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b1c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3b1c14: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b1c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3b1c18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b1c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3b1c1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b1c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b1c20: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b1c20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1c24: 0xc0ebb60  jal         func_3AED80
    ctx->pc = 0x3B1C24u;
    SET_GPR_U32(ctx, 31, 0x3B1C2Cu);
    ctx->pc = 0x3B1C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1C24u;
    // 0x3b1c28: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AED80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AED80u, 0x3B1C24u, 0x3B1C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1C2Cu;
label_3b1c2c:
    // 0x3b1c2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b1c2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1c30: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x3b1c30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3b1c34: 0xc0ec216  jal         func_3B0858
    ctx->pc = 0x3B1C34u;
    SET_GPR_U32(ctx, 31, 0x3B1C3Cu);
    ctx->pc = 0x3B1C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1C34u;
    // 0x3b1c38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0858u, 0x3B1C34u, 0x3B1C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1C3Cu;
label_3b1c3c:
    // 0x3b1c3c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3b1c3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b1c40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b1c40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b1c44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b1c44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3b1c48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1c48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b1c4c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1C4Cu;
        // 0x3b1c50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B1C54u;
    // 0x3b1c54: 0x0  nop
    ctx->pc = 0x3b1c54u;
    // NOP
}
