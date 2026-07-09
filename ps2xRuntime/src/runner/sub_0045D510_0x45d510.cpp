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

// Function: sub_0045D510
// Address: 0x45d510 - 0x45d570
void sub_0045D510_0x45d510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045D510_0x45d510");
#endif

    switch (ctx->pc) {
        case 0x45d544u: goto label_45d544;
        case 0x45d558u: goto label_45d558;
        default: break;
    }

    ctx->pc = 0x45d510u;

    // 0x45d510: 0x3e00008  jr          $ra
    ctx->pc = 0x45D510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45D518u;
    // 0x45d518: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45d518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x45d51c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45d51cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x45d520: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45d520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x45d524: 0x24425ec8  addiu       $v0, $v0, 0x5EC8
    ctx->pc = 0x45d524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24264));
    // 0x45d528: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45d528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x45d52c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x45d52cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45d530: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45d530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45d534: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x45d534u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45d538: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x45d538u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x45d53c: 0xc115d7a  jal         func_4575E8
    ctx->pc = 0x45D53Cu;
    SET_GPR_U32(ctx, 31, 0x45D544u);
    ctx->pc = 0x45D540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D53Cu;
    // 0x45d540: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575E8u, 0x45D53Cu, 0x45D544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D544u;
label_45d544:
    // 0x45d544: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x45d544u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x45d548: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x45D548u;
    {
        const bool branch_taken_0x45d548 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x45D54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D548u;
        // 0x45d54c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45d548) {
            ctx->pc = 0x45D55Cu;
            goto label_45d55c;
        }
    }
    ctx->pc = 0x45D550u;
    // 0x45d550: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x45D550u;
    SET_GPR_U32(ctx, 31, 0x45D558u);
    ctx->pc = 0x45D554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45D550u;
    // 0x45d554: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45D550u, 0x45D558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45D558u;
label_45d558:
    // 0x45d558: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45d558u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45d55c:
    // 0x45d55c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45d55cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45d560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45d560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45d564: 0x3e00008  jr          $ra
    ctx->pc = 0x45D564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45D568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45D564u;
        // 0x45d568: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45D564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45D56Cu;
    // 0x45d56c: 0x0  nop
    ctx->pc = 0x45d56cu;
    // NOP
}
