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

// Function: FUN_003810d8
// Address: 0x3810d8 - 0x381184
void FUN_003810d8_0x3810d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003810d8_0x3810d8");
#endif

    switch (ctx->pc) {
        case 0x38111cu: goto label_38111c;
        case 0x381130u: goto label_381130;
        case 0x381150u: goto label_381150;
        case 0x38115cu: goto label_38115c;
        default: break;
    }

    ctx->pc = 0x3810d8u;

    // 0x3810d8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3810d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x3810dc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3810dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x3810e0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3810e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x3810e4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x3810e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3810e8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3810e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x3810ec: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x3810ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3810f0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3810f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x3810f4: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x3810f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3810f8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3810f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x3810fc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3810fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381100: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x381100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x381104: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x381104u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381108: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x381108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x38110c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x38110cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381110: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x381110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x381114: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x381114u;
    SET_GPR_U32(ctx, 31, 0x38111Cu);
    ctx->pc = 0x381118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381114u;
    // 0x381118: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x381114u, 0x38111Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38111Cu;
label_38111c:
    // 0x38111c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x38111cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381120: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x381120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x381124: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x381124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381128: 0xc115ce6  jal         func_457398
    ctx->pc = 0x381128u;
    SET_GPR_U32(ctx, 31, 0x381130u);
    ctx->pc = 0x38112Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381128u;
    // 0x38112c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x381128u, 0x381130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381130u;
label_381130:
    // 0x381130: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x381130u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381134: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x381134u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381138: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x381138u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38113c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x38113cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381140: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x381140u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381144: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x381144u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381148: 0xc0e05f0  jal         func_3817C0
    ctx->pc = 0x381148u;
    SET_GPR_U32(ctx, 31, 0x381150u);
    ctx->pc = 0x38114Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381148u;
    // 0x38114c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3817C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3817C0u, 0x381148u, 0x381150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381150u;
label_381150:
    // 0x381150: 0x26c40010  addiu       $a0, $s6, 0x10
    ctx->pc = 0x381150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 16));
    // 0x381154: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x381154u;
    SET_GPR_U32(ctx, 31, 0x38115Cu);
    ctx->pc = 0x381158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381154u;
    // 0x381158: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x381154u, 0x38115Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38115Cu;
label_38115c:
    // 0x38115c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x38115cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x381160: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x381160u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x381164: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x381164u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x381168: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x381168u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x38116c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x38116cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x381170: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x381170u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x381174: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x381174u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x381178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x381178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38117c: 0x3e00008  jr          $ra
    ctx->pc = 0x38117Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x381180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38117Cu;
        // 0x381180: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38117Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x381184u;
}
