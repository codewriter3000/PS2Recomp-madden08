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

// Function: FUN_00246b10
// Address: 0x246b10 - 0x246b58
void FUN_00246b10_0x246b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00246b10_0x246b10");
#endif

    switch (ctx->pc) {
        case 0x246b2cu: goto label_246b2c;
        default: break;
    }

    ctx->pc = 0x246b10u;

    // 0x246b10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x246b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x246b14: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x246b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x246b18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x246b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x246b1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x246b1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246b20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x246b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x246b24: 0xc091a92  jal         func_246A48
    ctx->pc = 0x246B24u;
    SET_GPR_U32(ctx, 31, 0x246B2Cu);
    ctx->pc = 0x246B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246B24u;
    // 0x246b28: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246A48u, 0x246B24u, 0x246B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246B2Cu;
label_246b2c:
    // 0x246b2c: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x246b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x246b30: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x246b30u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x246b34: 0x2463fba8  addiu       $v1, $v1, -0x458
    ctx->pc = 0x246b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966184));
    // 0x246b38: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x246b38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x246b3c: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x246b3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x246b40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x246b40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x246b44: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x246b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x246b48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x246b48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x246b4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x246b4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x246b50: 0x3e00008  jr          $ra
    ctx->pc = 0x246B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246B50u;
        // 0x246b54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246B58u;
}
