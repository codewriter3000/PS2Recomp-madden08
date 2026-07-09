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

// Function: FUN_007cee08
// Address: 0x7cee08 - 0x7cee58
void FUN_007cee08_0x7cee08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cee08_0x7cee08");
#endif

    switch (ctx->pc) {
        case 0x7cee30u: goto label_7cee30;
        case 0x7cee40u: goto label_7cee40;
        default: break;
    }

    ctx->pc = 0x7cee08u;

    // 0x7cee08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7cee08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7cee0c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7cee0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cee10: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7cee10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7cee14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7cee14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cee18: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x7cee18u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x7cee1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7cee1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7cee20: 0x92048c10  lbu         $a0, -0x73F0($s0)
    ctx->pc = 0x7cee20u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x958C10u));
    // 0x7cee24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cee24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cee28: 0xc1f356c  jal         func_7CD5B0
    ctx->pc = 0x7CEE28u;
    SET_GPR_U32(ctx, 31, 0x7CEE30u);
    ctx->pc = 0x7CEE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CEE28u;
    // 0x7cee2c: 0x26108c10  addiu       $s0, $s0, -0x73F0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD5B0u, 0x7CEE28u, 0x7CEE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CEE30u;
label_7cee30:
    // 0x7cee30: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7cee30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cee34: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x7cee34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7cee38: 0xc1f3598  jal         func_7CD660
    ctx->pc = 0x7CEE38u;
    SET_GPR_U32(ctx, 31, 0x7CEE40u);
    ctx->pc = 0x7CEE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CEE38u;
    // 0x7cee3c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD660u, 0x7CEE38u, 0x7CEE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CEE40u;
label_7cee40:
    // 0x7cee40: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7cee40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cee44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7cee44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7cee48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7cee48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cee4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cee4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cee50: 0x3e00008  jr          $ra
    ctx->pc = 0x7CEE50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CEE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CEE50u;
        // 0x7cee54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CEE50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CEE58u;
}
