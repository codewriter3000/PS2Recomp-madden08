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

// Function: sub_0036C860
// Address: 0x36c860 - 0x36c8b0
void sub_0036C860_0x36c860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036C860_0x36c860");
#endif

    switch (ctx->pc) {
        case 0x36c87cu: goto label_36c87c;
        default: break;
    }

    ctx->pc = 0x36c860u;

    // 0x36c860: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36c860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x36c864: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36c864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x36c868: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36c868u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c86c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36c86cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x36c870: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36c870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36c874: 0xc0ddabc  jal         func_376AF0
    ctx->pc = 0x36C874u;
    SET_GPR_U32(ctx, 31, 0x36C87Cu);
    ctx->pc = 0x36C878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C874u;
    // 0x36c878: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376AF0u, 0x36C874u, 0x36C87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36C87Cu;
label_36c87c:
    // 0x36c87c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36c87cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x36c880: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x36c880u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x36c884: 0x2463b278  addiu       $v1, $v1, -0x4D88
    ctx->pc = 0x36c884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947448));
    // 0x36c888: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36c888u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c88c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x36c88cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x36c890: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x36c890u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x36c894: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x36c894u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x36c898: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36c898u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x36c89c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36c89cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36c8a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36c8a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36c8a4: 0x3e00008  jr          $ra
    ctx->pc = 0x36C8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36C8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36C8A4u;
        // 0x36c8a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C8A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36C8ACu;
    // 0x36c8ac: 0x0  nop
    ctx->pc = 0x36c8acu;
    // NOP
}
