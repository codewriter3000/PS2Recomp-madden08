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

// Function: sub_002479A0
// Address: 0x2479a0 - 0x2479f8
void sub_002479A0_0x2479a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002479A0_0x2479a0");
#endif

    switch (ctx->pc) {
        case 0x2479c8u: goto label_2479c8;
        default: break;
    }

    ctx->pc = 0x2479a0u;

    // 0x2479a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2479a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2479a4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2479a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2479a8: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x2479a8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x2479ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2479acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2479b0: 0x8e024ce0  lw          $v0, 0x4CE0($s0)
    ctx->pc = 0x2479b0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884CE0u));
    // 0x2479b4: 0x26114ce0  addiu       $s1, $s0, 0x4CE0
    ctx->pc = 0x2479b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 19680));
    // 0x2479b8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2479B8u;
    {
        const bool branch_taken_0x2479b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2479BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2479B8u;
        // 0x2479bc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2479b8) {
            ctx->pc = 0x2479E0u;
            goto label_2479e0;
        }
    }
    ctx->pc = 0x2479C0u;
    // 0x2479c0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2479C0u;
    SET_GPR_U32(ctx, 31, 0x2479C8u);
    ctx->pc = 0x2479C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2479C0u;
    // 0x2479c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2479C0u, 0x2479C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2479C8u;
label_2479c8:
    // 0x2479c8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2479c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2479cc: 0xae004ce0  sw          $zero, 0x4CE0($s0)
    ctx->pc = 0x2479ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 19680), GPR_U32(ctx, 0));
    // 0x2479d0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2479d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2479d4: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x2479d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x2479d8: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x2479d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x2479dc: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x2479dcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
label_2479e0:
    // 0x2479e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2479e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2479e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2479e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2479e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2479e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2479ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2479ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2479F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2479ECu;
        // 0x2479f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2479ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2479F4u;
    // 0x2479f4: 0x0  nop
    ctx->pc = 0x2479f4u;
    // NOP
}
