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

// Function: sub_002AED00
// Address: 0x2aed00 - 0x2aed80
void sub_002AED00_0x2aed00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AED00_0x2aed00");
#endif

    switch (ctx->pc) {
        case 0x2aed2cu: goto label_2aed2c;
        case 0x2aed5cu: goto label_2aed5c;
        default: break;
    }

    ctx->pc = 0x2aed00u;

    // 0x2aed00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2aed00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2aed04: 0xaf8001b0  sw          $zero, 0x1B0($gp)
    ctx->pc = 0x2aed04u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 432), GPR_U32(ctx, 0));
    // 0x2aed08: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2aed08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2aed0c: 0x3c110088  lui         $s1, 0x88
    ctx->pc = 0x2aed0cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    // 0x2aed10: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2aed10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2aed14: 0x8e226218  lw          $v0, 0x6218($s1)
    ctx->pc = 0x2aed14u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x886218u));
    // 0x2aed18: 0x26306218  addiu       $s0, $s1, 0x6218
    ctx->pc = 0x2aed18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 25112));
    // 0x2aed1c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AED1Cu;
    {
        const bool branch_taken_0x2aed1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AED20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AED1Cu;
        // 0x2aed20: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aed1c) {
            ctx->pc = 0x2AED2Cu;
            goto label_2aed2c;
        }
    }
    ctx->pc = 0x2AED24u;
    // 0x2aed24: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2AED24u;
    SET_GPR_U32(ctx, 31, 0x2AED2Cu);
    ctx->pc = 0x2AED28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AED24u;
    // 0x2aed28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2AED24u, 0x2AED2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AED2Cu;
label_2aed2c:
    // 0x2aed2c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2aed2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2aed30: 0xae206218  sw          $zero, 0x6218($s1)
    ctx->pc = 0x2aed30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 25112), GPR_U32(ctx, 0));
    // 0x2aed34: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2aed34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2aed38: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2aed38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2aed3c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2aed3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x2aed40: 0x24a50988  addiu       $a1, $a1, 0x988
    ctx->pc = 0x2aed40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2440));
    // 0x2aed44: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2aed44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aed48: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x2aed48u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2aed4c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2aed4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x2aed50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2aed50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aed54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AED54u;
    SET_GPR_U32(ctx, 31, 0x2AED5Cu);
    ctx->pc = 0x2AED58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AED54u;
    // 0x2aed58: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AED54u, 0x2AED5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AED5Cu;
label_2aed5c:
    // 0x2aed5c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AED5Cu;
    {
        const bool branch_taken_0x2aed5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AED60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AED5Cu;
        // 0x2aed60: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aed5c) {
            ctx->pc = 0x2AED6Cu;
            goto label_2aed6c;
        }
    }
    ctx->pc = 0x2AED64u;
    // 0x2aed64: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2aed64u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aed68: 0xaf8201b0  sw          $v0, 0x1B0($gp)
    ctx->pc = 0x2aed68u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 432), GPR_U32(ctx, 2));
label_2aed6c:
    // 0x2aed6c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2aed6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2aed70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2aed70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2aed74: 0x3e00008  jr          $ra
    ctx->pc = 0x2AED74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AED78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AED74u;
        // 0x2aed78: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AED74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AED7Cu;
    // 0x2aed7c: 0x0  nop
    ctx->pc = 0x2aed7cu;
    // NOP
}
