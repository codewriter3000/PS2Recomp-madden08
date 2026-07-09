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

// Function: sub_002B2750
// Address: 0x2b2750 - 0x2b27d0
void sub_002B2750_0x2b2750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B2750_0x2b2750");
#endif

    switch (ctx->pc) {
        case 0x2b277cu: goto label_2b277c;
        case 0x2b27acu: goto label_2b27ac;
        default: break;
    }

    ctx->pc = 0x2b2750u;

    // 0x2b2750: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b2750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2b2754: 0xaf800260  sw          $zero, 0x260($gp)
    ctx->pc = 0x2b2754u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 608), GPR_U32(ctx, 0));
    // 0x2b2758: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2b2758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2b275c: 0x3c110088  lui         $s1, 0x88
    ctx->pc = 0x2b275cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    // 0x2b2760: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2b2760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2b2764: 0x8e226308  lw          $v0, 0x6308($s1)
    ctx->pc = 0x2b2764u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x886308u));
    // 0x2b2768: 0x26306308  addiu       $s0, $s1, 0x6308
    ctx->pc = 0x2b2768u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 25352));
    // 0x2b276c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B276Cu;
    {
        const bool branch_taken_0x2b276c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B276Cu;
        // 0x2b2770: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b276c) {
            ctx->pc = 0x2B277Cu;
            goto label_2b277c;
        }
    }
    ctx->pc = 0x2B2774u;
    // 0x2b2774: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2B2774u;
    SET_GPR_U32(ctx, 31, 0x2B277Cu);
    ctx->pc = 0x2B2778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2774u;
    // 0x2b2778: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2B2774u, 0x2B277Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B277Cu;
label_2b277c:
    // 0x2b277c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2b277cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2b2780: 0xae206308  sw          $zero, 0x6308($s1)
    ctx->pc = 0x2b2780u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 25352), GPR_U32(ctx, 0));
    // 0x2b2784: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b2784u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b2788: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2b2788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2b278c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2b278cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x2b2790: 0x24a51b08  addiu       $a1, $a1, 0x1B08
    ctx->pc = 0x2b2790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6920));
    // 0x2b2794: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2b2794u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2798: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x2b2798u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2b279c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2b279cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x2b27a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2b27a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b27a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B27A4u;
    SET_GPR_U32(ctx, 31, 0x2B27ACu);
    ctx->pc = 0x2B27A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B27A4u;
    // 0x2b27a8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B27A4u, 0x2B27ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B27ACu;
label_2b27ac:
    // 0x2b27ac: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B27ACu;
    {
        const bool branch_taken_0x2b27ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B27B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B27ACu;
        // 0x2b27b0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b27ac) {
            ctx->pc = 0x2B27BCu;
            goto label_2b27bc;
        }
    }
    ctx->pc = 0x2B27B4u;
    // 0x2b27b4: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2b27b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b27b8: 0xaf820260  sw          $v0, 0x260($gp)
    ctx->pc = 0x2b27b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 608), GPR_U32(ctx, 2));
label_2b27bc:
    // 0x2b27bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2b27bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b27c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b27c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b27c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B27C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B27C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B27C4u;
        // 0x2b27c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B27C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B27CCu;
    // 0x2b27cc: 0x0  nop
    ctx->pc = 0x2b27ccu;
    // NOP
}
