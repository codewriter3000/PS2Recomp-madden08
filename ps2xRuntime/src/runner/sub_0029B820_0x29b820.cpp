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

// Function: sub_0029B820
// Address: 0x29b820 - 0x29b878
void sub_0029B820_0x29b820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029B820_0x29b820");
#endif

    switch (ctx->pc) {
        case 0x29b848u: goto label_29b848;
        default: break;
    }

    ctx->pc = 0x29b820u;

    // 0x29b820: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x29b820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x29b824: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x29b824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x29b828: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x29b828u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x29b82c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x29b82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x29b830: 0x8e021fc8  lw          $v0, 0x1FC8($s0)
    ctx->pc = 0x29b830u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x941FC8u));
    // 0x29b834: 0x26111fc8  addiu       $s1, $s0, 0x1FC8
    ctx->pc = 0x29b834u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8136));
    // 0x29b838: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x29B838u;
    {
        const bool branch_taken_0x29b838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B838u;
        // 0x29b83c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b838) {
            ctx->pc = 0x29B848u;
            goto label_29b848;
        }
    }
    ctx->pc = 0x29B840u;
    // 0x29b840: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x29B840u;
    SET_GPR_U32(ctx, 31, 0x29B848u);
    ctx->pc = 0x29B844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B840u;
    // 0x29b844: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x29B840u, 0x29B848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B848u;
label_29b848:
    // 0x29b848: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x29b848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x29b84c: 0xae001fc8  sw          $zero, 0x1FC8($s0)
    ctx->pc = 0x29b84cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8136), GPR_U32(ctx, 0));
    // 0x29b850: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x29b850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x29b854: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x29b854u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x29b858: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x29b858u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x29b85c: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x29b85cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x29b860: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x29b860u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29b864: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x29b864u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29b868: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29b868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29b86c: 0x3e00008  jr          $ra
    ctx->pc = 0x29B86Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29B870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B86Cu;
        // 0x29b870: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29B86Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29B874u;
    // 0x29b874: 0x0  nop
    ctx->pc = 0x29b874u;
    // NOP
}
