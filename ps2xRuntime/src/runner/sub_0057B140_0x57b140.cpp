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

// Function: sub_0057B140
// Address: 0x57b140 - 0x57b1a0
void sub_0057B140_0x57b140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057B140_0x57b140");
#endif

    switch (ctx->pc) {
        case 0x57b164u: goto label_57b164;
        case 0x57b188u: goto label_57b188;
        default: break;
    }

    ctx->pc = 0x57b140u;

    // 0x57b140: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57b140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57b144: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57b144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57b148: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x57b148u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b14c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57b14cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57b150: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x57b150u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x57b154: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x57b154u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b158: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57b158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57b15c: 0xc1c26f6  jal         func_709BD8
    ctx->pc = 0x57B15Cu;
    SET_GPR_U32(ctx, 31, 0x57B164u);
    ctx->pc = 0x57B160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B15Cu;
    // 0x57b160: 0x24848530  addiu       $a0, $a0, -0x7AD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709BD8u, 0x57B15Cu, 0x57B164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B164u;
label_57b164:
    // 0x57b164: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x57b164u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x57b168: 0x3c06008b  lui         $a2, 0x8B
    ctx->pc = 0x57b168u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)139 << 16));
    // 0x57b16c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57b16cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b170: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x57b170u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b174: 0x24a504f0  addiu       $a1, $a1, 0x4F0
    ctx->pc = 0x57b174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1264));
    // 0x57b178: 0x24c678a8  addiu       $a2, $a2, 0x78A8
    ctx->pc = 0x57b178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30888));
    // 0x57b17c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x57b17cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b180: 0xc204754  jal         func_811D50
    ctx->pc = 0x57B180u;
    SET_GPR_U32(ctx, 31, 0x57B188u);
    ctx->pc = 0x57B184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B180u;
    // 0x57b184: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811D50u, 0x57B180u, 0x57B188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B188u;
label_57b188:
    // 0x57b188: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57b188u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57b18c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57b18cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57b190: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57b190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57b194: 0x3e00008  jr          $ra
    ctx->pc = 0x57B194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57B198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B194u;
        // 0x57b198: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57B194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57B19Cu;
    // 0x57b19c: 0x0  nop
    ctx->pc = 0x57b19cu;
    // NOP
}
