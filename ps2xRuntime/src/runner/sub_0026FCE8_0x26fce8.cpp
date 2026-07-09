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

// Function: sub_0026FCE8
// Address: 0x26fce8 - 0x26fd40
void sub_0026FCE8_0x26fce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026FCE8_0x26fce8");
#endif

    switch (ctx->pc) {
        case 0x26fd10u: goto label_26fd10;
        default: break;
    }

    ctx->pc = 0x26fce8u;

    // 0x26fce8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x26fce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26fcec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x26fcecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x26fcf0: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x26fcf0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x26fcf4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x26fcf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x26fcf8: 0x8e0255b0  lw          $v0, 0x55B0($s0)
    ctx->pc = 0x26fcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8855B0u));
    // 0x26fcfc: 0x261155b0  addiu       $s1, $s0, 0x55B0
    ctx->pc = 0x26fcfcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 21936));
    // 0x26fd00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26FD00u;
    {
        const bool branch_taken_0x26fd00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FD00u;
        // 0x26fd04: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fd00) {
            ctx->pc = 0x26FD10u;
            goto label_26fd10;
        }
    }
    ctx->pc = 0x26FD08u;
    // 0x26fd08: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x26FD08u;
    SET_GPR_U32(ctx, 31, 0x26FD10u);
    ctx->pc = 0x26FD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FD08u;
    // 0x26fd0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x26FD08u, 0x26FD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FD10u;
label_26fd10:
    // 0x26fd10: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x26fd10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x26fd14: 0xae0055b0  sw          $zero, 0x55B0($s0)
    ctx->pc = 0x26fd14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 21936), GPR_U32(ctx, 0));
    // 0x26fd18: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x26fd18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x26fd1c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26fd1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26fd20: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x26fd20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x26fd24: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x26fd24u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x26fd28: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x26fd28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26fd2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x26fd2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26fd30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26fd30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26fd34: 0x3e00008  jr          $ra
    ctx->pc = 0x26FD34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26FD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FD34u;
        // 0x26fd38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26FD34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26FD3Cu;
    // 0x26fd3c: 0x0  nop
    ctx->pc = 0x26fd3cu;
    // NOP
}
