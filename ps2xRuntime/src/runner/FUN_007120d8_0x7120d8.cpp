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

// Function: FUN_007120d8
// Address: 0x7120d8 - 0x712128
void FUN_007120d8_0x7120d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007120d8_0x7120d8");
#endif

    switch (ctx->pc) {
        case 0x712100u: goto label_712100;
        case 0x712110u: goto label_712110;
        default: break;
    }

    ctx->pc = 0x7120d8u;

    // 0x7120d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7120d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7120dc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7120dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7120e0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7120e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7120e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7120e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7120e8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7120e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7120ec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7120ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7120f0: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x7120f0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x7120f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7120f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7120f8: 0xc1c481a  jal         func_712068
    ctx->pc = 0x7120F8u;
    SET_GPR_U32(ctx, 31, 0x712100u);
    ctx->pc = 0x7120FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7120F8u;
    // 0x7120fc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712068u, 0x7120F8u, 0x712100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712100u;
label_712100:
    // 0x712100: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x712100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712104: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x712104u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712108: 0xc1c5d36  jal         func_7174D8
    ctx->pc = 0x712108u;
    SET_GPR_U32(ctx, 31, 0x712110u);
    ctx->pc = 0x71210Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712108u;
    // 0x71210c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7174D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7174D8u, 0x712108u, 0x712110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712110u;
label_712110:
    // 0x712110: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x712110u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x712114: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x712114u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x712118: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x712118u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x71211c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x71211cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x712120: 0x3e00008  jr          $ra
    ctx->pc = 0x712120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x712124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712120u;
        // 0x712124: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x712120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x712128u;
}
