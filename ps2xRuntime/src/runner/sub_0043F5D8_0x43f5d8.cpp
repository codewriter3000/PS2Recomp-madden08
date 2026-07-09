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

// Function: sub_0043F5D8
// Address: 0x43f5d8 - 0x43f630
void sub_0043F5D8_0x43f5d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043F5D8_0x43f5d8");
#endif

    switch (ctx->pc) {
        case 0x43f600u: goto label_43f600;
        default: break;
    }

    ctx->pc = 0x43f5d8u;

    // 0x43f5d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x43f5d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x43f5dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x43f5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x43f5e0: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x43f5e0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x43f5e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x43f5e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x43f5e8: 0x8e02a0c0  lw          $v0, -0x5F40($s0)
    ctx->pc = 0x43f5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88A0C0u));
    // 0x43f5ec: 0x2611a0c0  addiu       $s1, $s0, -0x5F40
    ctx->pc = 0x43f5ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942912));
    // 0x43f5f0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x43F5F0u;
    {
        const bool branch_taken_0x43f5f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43F5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F5F0u;
        // 0x43f5f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43f5f0) {
            ctx->pc = 0x43F600u;
            goto label_43f600;
        }
    }
    ctx->pc = 0x43F5F8u;
    // 0x43f5f8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x43F5F8u;
    SET_GPR_U32(ctx, 31, 0x43F600u);
    ctx->pc = 0x43F5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43F5F8u;
    // 0x43f5fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x43F5F8u, 0x43F600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43F600u;
label_43f600:
    // 0x43f600: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x43f600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x43f604: 0xae00a0c0  sw          $zero, -0x5F40($s0)
    ctx->pc = 0x43f604u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294942912), GPR_U32(ctx, 0));
    // 0x43f608: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x43f608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x43f60c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x43f60cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x43f610: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x43f610u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x43f614: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x43f614u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x43f618: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x43f618u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43f61c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x43f61cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43f620: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43f620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43f624: 0x3e00008  jr          $ra
    ctx->pc = 0x43F624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43F628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43F624u;
        // 0x43f628: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43F624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43F62Cu;
    // 0x43f62c: 0x0  nop
    ctx->pc = 0x43f62cu;
    // NOP
}
