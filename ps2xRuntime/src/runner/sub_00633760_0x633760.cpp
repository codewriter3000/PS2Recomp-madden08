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

// Function: sub_00633760
// Address: 0x633760 - 0x6337b8
void sub_00633760_0x633760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00633760_0x633760");
#endif

    switch (ctx->pc) {
        case 0x633788u: goto label_633788;
        case 0x633794u: goto label_633794;
        default: break;
    }

    ctx->pc = 0x633760u;

    // 0x633760: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x633760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x633764: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x633764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x633768: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x633768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x63376c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x63376cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633770: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x633770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x633774: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x633774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x633778: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x633778u;
    {
        const bool branch_taken_0x633778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63377Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633778u;
        // 0x63377c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633778) {
            ctx->pc = 0x6337A0u;
            goto label_6337a0;
        }
    }
    ctx->pc = 0x633780u;
    // 0x633780: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x633780u;
    SET_GPR_U32(ctx, 31, 0x633788u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x633780u, 0x633788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633788u;
label_633788:
    // 0x633788: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x633788u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63378c: 0xc18cd60  jal         func_633580
    ctx->pc = 0x63378Cu;
    SET_GPR_U32(ctx, 31, 0x633794u);
    ctx->pc = 0x633790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63378Cu;
    // 0x633790: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x63378Cu, 0x633794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633794u;
label_633794:
    // 0x633794: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x633794u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x633798: 0x2038026  xor         $s0, $s0, $v1
    ctx->pc = 0x633798u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 3));
    // 0x63379c: 0x10102b  sltu        $v0, $zero, $s0
    ctx->pc = 0x63379cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_6337a0:
    // 0x6337a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6337a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6337a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6337a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6337a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6337a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6337ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6337ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6337B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6337ACu;
        // 0x6337b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6337ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6337B4u;
    // 0x6337b4: 0x0  nop
    ctx->pc = 0x6337b4u;
    // NOP
}
