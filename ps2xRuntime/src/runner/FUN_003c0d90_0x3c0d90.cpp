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

// Function: FUN_003c0d90
// Address: 0x3c0d90 - 0x3c0de4
void FUN_003c0d90_0x3c0d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c0d90_0x3c0d90");
#endif

    switch (ctx->pc) {
        case 0x3c0dbcu: goto label_3c0dbc;
        case 0x3c0dd0u: goto label_3c0dd0;
        default: break;
    }

    ctx->pc = 0x3c0d90u;

    // 0x3c0d90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c0d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c0d94: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c0d94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3c0d98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c0d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c0d9c: 0x24422610  addiu       $v0, $v0, 0x2610
    ctx->pc = 0x3c0d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9744));
    // 0x3c0da0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c0da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c0da4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c0da4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c0da8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c0da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c0dac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c0dacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c0db0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3c0db0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3c0db4: 0xc0db22c  jal         func_36C8B0
    ctx->pc = 0x3C0DB4u;
    SET_GPR_U32(ctx, 31, 0x3C0DBCu);
    ctx->pc = 0x3C0DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0DB4u;
    // 0x3c0db8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C8B0u, 0x3C0DB4u, 0x3C0DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0DBCu;
label_3c0dbc:
    // 0x3c0dbc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c0dbcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3c0dc0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3C0DC0u;
    {
        const bool branch_taken_0x3c0dc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C0DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0DC0u;
        // 0x3c0dc4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0dc0) {
            ctx->pc = 0x3C0DD4u;
            goto label_3c0dd4;
        }
    }
    ctx->pc = 0x3C0DC8u;
    // 0x3c0dc8: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3C0DC8u;
    SET_GPR_U32(ctx, 31, 0x3C0DD0u);
    ctx->pc = 0x3C0DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0DC8u;
    // 0x3c0dcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C0DC8u, 0x3C0DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0DD0u;
label_3c0dd0:
    // 0x3c0dd0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c0dd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c0dd4:
    // 0x3c0dd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c0dd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c0dd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c0dd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c0ddc: 0x3e00008  jr          $ra
    ctx->pc = 0x3C0DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C0DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0DDCu;
        // 0x3c0de0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C0DE4u;
}
