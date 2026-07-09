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

// Function: FUN_002afce0
// Address: 0x2afce0 - 0x2afd60
void FUN_002afce0_0x2afce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002afce0_0x2afce0");
#endif

    switch (ctx->pc) {
        case 0x2afd08u: goto label_2afd08;
        case 0x2afd40u: goto label_2afd40;
        default: break;
    }

    ctx->pc = 0x2afce0u;

    // 0x2afce0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2afce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2afce4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2afce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2afce8: 0x3c110088  lui         $s1, 0x88
    ctx->pc = 0x2afce8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    // 0x2afcec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2afcecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2afcf0: 0x8e226248  lw          $v0, 0x6248($s1)
    ctx->pc = 0x2afcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x886248u));
    // 0x2afcf4: 0x26306248  addiu       $s0, $s1, 0x6248
    ctx->pc = 0x2afcf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 25160));
    // 0x2afcf8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AFCF8u;
    {
        const bool branch_taken_0x2afcf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFCF8u;
        // 0x2afcfc: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afcf8) {
            ctx->pc = 0x2AFD08u;
            goto label_2afd08;
        }
    }
    ctx->pc = 0x2AFD00u;
    // 0x2afd00: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2AFD00u;
    SET_GPR_U32(ctx, 31, 0x2AFD08u);
    ctx->pc = 0x2AFD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFD00u;
    // 0x2afd04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2AFD00u, 0x2AFD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFD08u;
label_2afd08:
    // 0x2afd08: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2afd08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2afd0c: 0x8f8801ec  lw          $t0, 0x1EC($gp)
    ctx->pc = 0x2afd0cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 492)));
    // 0x2afd10: 0x8f8901f0  lw          $t1, 0x1F0($gp)
    ctx->pc = 0x2afd10u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 496)));
    // 0x2afd14: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2afd14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2afd18: 0xae206248  sw          $zero, 0x6248($s1)
    ctx->pc = 0x2afd18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 25160), GPR_U32(ctx, 0));
    // 0x2afd1c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2afd1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2afd20: 0x24a50d68  addiu       $a1, $a1, 0xD68
    ctx->pc = 0x2afd20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3432));
    // 0x2afd24: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2afd24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afd28: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2afd28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x2afd2c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2afd2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afd30: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x2afd30u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2afd34: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x2afd34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2afd38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AFD38u;
    SET_GPR_U32(ctx, 31, 0x2AFD40u);
    ctx->pc = 0x2AFD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFD38u;
    // 0x2afd3c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AFD38u, 0x2AFD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFD40u;
label_2afd40:
    // 0x2afd40: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AFD40u;
    {
        const bool branch_taken_0x2afd40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AFD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFD40u;
        // 0x2afd44: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afd40) {
            ctx->pc = 0x2AFD50u;
            goto label_2afd50;
        }
    }
    ctx->pc = 0x2AFD48u;
    // 0x2afd48: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2afd48u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2afd4c: 0xaf8201cc  sw          $v0, 0x1CC($gp)
    ctx->pc = 0x2afd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 460), GPR_U32(ctx, 2));
label_2afd50:
    // 0x2afd50: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2afd50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2afd54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2afd54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2afd58: 0x3e00008  jr          $ra
    ctx->pc = 0x2AFD58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AFD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFD58u;
        // 0x2afd5c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AFD58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AFD60u;
}
