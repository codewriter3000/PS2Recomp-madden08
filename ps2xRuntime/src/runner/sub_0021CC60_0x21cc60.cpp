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

// Function: sub_0021CC60
// Address: 0x21cc60 - 0x21cca8
void sub_0021CC60_0x21cc60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021CC60_0x21cc60");
#endif

    switch (ctx->pc) {
        case 0x21cc74u: goto label_21cc74;
        case 0x21cc7cu: goto label_21cc7c;
        case 0x21cc84u: goto label_21cc84;
        case 0x21cc90u: goto label_21cc90;
        default: break;
    }

    ctx->pc = 0x21cc60u;

    // 0x21cc60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21cc60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21cc64: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x21cc64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x21cc68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21cc68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21cc6c: 0xc087102  jal         func_21C408
    ctx->pc = 0x21CC6Cu;
    SET_GPR_U32(ctx, 31, 0x21CC74u);
    ctx->pc = 0x21CC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CC6Cu;
    // 0x21cc70: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21C408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C408u, 0x21CC6Cu, 0x21CC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CC74u;
label_21cc74:
    // 0x21cc74: 0xc087124  jal         func_21C490
    ctx->pc = 0x21CC74u;
    SET_GPR_U32(ctx, 31, 0x21CC7Cu);
    ctx->pc = 0x21CC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CC74u;
    // 0x21cc78: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C490u, 0x21CC74u, 0x21CC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CC7Cu;
label_21cc7c:
    // 0x21cc7c: 0xc087194  jal         func_21C650
    ctx->pc = 0x21CC7Cu;
    SET_GPR_U32(ctx, 31, 0x21CC84u);
    ctx->pc = 0x21CC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CC7Cu;
    // 0x21cc80: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C650u, 0x21CC7Cu, 0x21CC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CC84u;
label_21cc84:
    // 0x21cc84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21cc84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cc88: 0xc08711c  jal         func_21C470
    ctx->pc = 0x21CC88u;
    SET_GPR_U32(ctx, 31, 0x21CC90u);
    ctx->pc = 0x21CC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21CC88u;
    // 0x21cc8c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21C470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C470u, 0x21CC88u, 0x21CC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21CC90u;
label_21cc90:
    // 0x21cc90: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21cc90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21cc94: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21cc94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21cc98: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x21cc98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21cc9c: 0x3e00008  jr          $ra
    ctx->pc = 0x21CC9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21CC9Cu;
        // 0x21cca0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21CC9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21CCA4u;
    // 0x21cca4: 0x0  nop
    ctx->pc = 0x21cca4u;
    // NOP
}
