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

// Function: sub_00286430
// Address: 0x286430 - 0x286480
void sub_00286430_0x286430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00286430_0x286430");
#endif

    switch (ctx->pc) {
        case 0x286450u: goto label_286450;
        case 0x28645cu: goto label_28645c;
        case 0x286468u: goto label_286468;
        default: break;
    }

    ctx->pc = 0x286430u;

    // 0x286430: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x286430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x286434: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x286434u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x286438: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x286438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x28643c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28643cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x286440: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x286440u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286444: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x286444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x286448: 0xc194668  jal         func_6519A0
    ctx->pc = 0x286448u;
    SET_GPR_U32(ctx, 31, 0x286450u);
    ctx->pc = 0x28644Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286448u;
    // 0x28644c: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x286448u, 0x286450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286450u;
label_286450:
    // 0x286450: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x286450u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x286454: 0xc19468c  jal         func_651A30
    ctx->pc = 0x286454u;
    SET_GPR_U32(ctx, 31, 0x28645Cu);
    ctx->pc = 0x286458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286454u;
    // 0x286458: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651A30u, 0x286454u, 0x28645Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28645Cu;
label_28645c:
    // 0x28645c: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x28645cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x286460: 0xc1946de  jal         func_651B78
    ctx->pc = 0x286460u;
    SET_GPR_U32(ctx, 31, 0x286468u);
    ctx->pc = 0x286464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286460u;
    // 0x286464: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651B78u, 0x286460u, 0x286468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286468u;
label_286468:
    // 0x286468: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x286468u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28646c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28646cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x286470: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x286470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x286474: 0x3e00008  jr          $ra
    ctx->pc = 0x286474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x286478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286474u;
        // 0x286478: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28647Cu;
    // 0x28647c: 0x0  nop
    ctx->pc = 0x28647cu;
    // NOP
}
