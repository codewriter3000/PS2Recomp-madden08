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

// Function: FUN_00721128
// Address: 0x721128 - 0x721198
void FUN_00721128_0x721128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00721128_0x721128");
#endif

    switch (ctx->pc) {
        case 0x72114cu: goto label_72114c;
        case 0x721160u: goto label_721160;
        default: break;
    }

    ctx->pc = 0x721128u;

    // 0x721128: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x721128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x72112c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x72112cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x721130: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x721130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x721134: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x721134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721138: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x721138u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72113c: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x72113Cu;
    {
        const bool branch_taken_0x72113c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x721140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72113Cu;
        // 0x721140: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72113c) {
            ctx->pc = 0x721154u;
            goto label_721154;
        }
    }
    ctx->pc = 0x721144u;
    // 0x721144: 0xc1c841e  jal         func_721078
    ctx->pc = 0x721144u;
    SET_GPR_U32(ctx, 31, 0x72114Cu);
    ctx->pc = 0x721148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721144u;
    // 0x721148: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721078u, 0x721144u, 0x72114Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72114Cu;
label_72114c:
    // 0x72114c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x72114Cu;
    {
        const bool branch_taken_0x72114c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x721150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72114Cu;
        // 0x721150: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72114c) {
            ctx->pc = 0x721188u;
            goto label_721188;
        }
    }
    ctx->pc = 0x721154u;
label_721154:
    // 0x721154: 0x2626ffff  addiu       $a2, $s1, -0x1
    ctx->pc = 0x721154u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x721158: 0xc1c841e  jal         func_721078
    ctx->pc = 0x721158u;
    SET_GPR_U32(ctx, 31, 0x721160u);
    ctx->pc = 0x72115Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x721158u;
    // 0x72115c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x721078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x721078u, 0x721158u, 0x721160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x721160u;
label_721160:
    // 0x721160: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x721160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721164: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x721164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x721168: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x721168u;
    {
        const bool branch_taken_0x721168 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x72116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721168u;
        // 0x72116c: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721168) {
            ctx->pc = 0x721180u;
            goto label_721180;
        }
    }
    ctx->pc = 0x721170u;
    // 0x721170: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x721170u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x721174: 0x24429b98  addiu       $v0, $v0, -0x6468
    ctx->pc = 0x721174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941592));
    // 0x721178: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x721178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x72117c: 0xa4710000  sh          $s1, 0x0($v1)
    ctx->pc = 0x72117cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 17));
label_721180:
    // 0x721180: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x721180u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721184: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x721184u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_721188:
    // 0x721188: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x721188u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72118c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72118cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x721190: 0x3e00008  jr          $ra
    ctx->pc = 0x721190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x721194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721190u;
        // 0x721194: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x721190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x721198u;
}
