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

// Function: sub_006CFC98
// Address: 0x6cfc98 - 0x6cfd68
void sub_006CFC98_0x6cfc98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CFC98_0x6cfc98");
#endif

    switch (ctx->pc) {
        case 0x6cfcb8u: goto label_6cfcb8;
        case 0x6cfcc8u: goto label_6cfcc8;
        case 0x6cfcecu: goto label_6cfcec;
        case 0x6cfd08u: goto label_6cfd08;
        case 0x6cfd18u: goto label_6cfd18;
        case 0x6cfd34u: goto label_6cfd34;
        case 0x6cfd48u: goto label_6cfd48;
        case 0x6cfd50u: goto label_6cfd50;
        default: break;
    }

    ctx->pc = 0x6cfc98u;

    // 0x6cfc98: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6cfc98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6cfc9c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6cfc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6cfca0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6cfca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6cfca4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6cfca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfca8: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x6cfca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x6cfcac: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x6cfcacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x6cfcb0: 0xc07531c  jal         func_1D4C70
    ctx->pc = 0x6CFCB0u;
    SET_GPR_U32(ctx, 31, 0x6CFCB8u);
    ctx->pc = 0x6CFCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFCB0u;
    // 0x6cfcb4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4C70u, 0x6CFCB0u, 0x6CFCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFCB8u;
label_6cfcb8:
    // 0x6cfcb8: 0x8f85bed4  lw          $a1, -0x412C($gp)
    ctx->pc = 0x6cfcb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950612)));
    // 0x6cfcbc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6cfcbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfcc0: 0xc075344  jal         func_1D4D10
    ctx->pc = 0x6CFCC0u;
    SET_GPR_U32(ctx, 31, 0x6CFCC8u);
    ctx->pc = 0x6CFCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFCC0u;
    // 0x6cfcc4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4D10u, 0x6CFCC0u, 0x6CFCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFCC8u;
label_6cfcc8:
    // 0x6cfcc8: 0x8f83bed8  lw          $v1, -0x4128($gp)
    ctx->pc = 0x6cfcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950616)));
    // 0x6cfccc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6cfcccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6cfcd0: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6CFCD0u;
    {
        const bool branch_taken_0x6cfcd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6CFCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFCD0u;
        // 0x6cfcd4: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfcd0) {
            ctx->pc = 0x6CFD20u;
            goto label_6cfd20;
        }
    }
    ctx->pc = 0x6CFCD8u;
    // 0x6cfcd8: 0x8f87bed0  lw          $a3, -0x4130($gp)
    ctx->pc = 0x6cfcd8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950608)));
    // 0x6cfcdc: 0x24a58da0  addiu       $a1, $a1, -0x7260
    ctx->pc = 0x6cfcdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938016));
    // 0x6cfce0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cfce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfce4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CFCE4u;
    SET_GPR_U32(ctx, 31, 0x6CFCECu);
    ctx->pc = 0x6CFCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFCE4u;
    // 0x6cfce8: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CFCE4u, 0x6CFCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFCECu;
label_6cfcec:
    // 0x6cfcec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6cfcecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfcf0: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6CFCF0u;
    {
        const bool branch_taken_0x6cfcf0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CFCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFCF0u;
        // 0x6cfcf4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfcf0) {
            ctx->pc = 0x6CFD54u;
            goto label_6cfd54;
        }
    }
    ctx->pc = 0x6CFCF8u;
    // 0x6cfcf8: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x6cfcf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6cfcfc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6cfcfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfd00: 0xc075344  jal         func_1D4D10
    ctx->pc = 0x6CFD00u;
    SET_GPR_U32(ctx, 31, 0x6CFD08u);
    ctx->pc = 0x6CFD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFD00u;
    // 0x6cfd04: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4D10u, 0x6CFD00u, 0x6CFD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFD08u;
label_6cfd08:
    // 0x6cfd08: 0x8f85bed0  lw          $a1, -0x4130($gp)
    ctx->pc = 0x6cfd08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950608)));
    // 0x6cfd0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6cfd0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfd10: 0xc075378  jal         func_1D4DE0
    ctx->pc = 0x6CFD10u;
    SET_GPR_U32(ctx, 31, 0x6CFD18u);
    ctx->pc = 0x6CFD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFD10u;
    // 0x6cfd14: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4DE0u, 0x6CFD10u, 0x6CFD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFD18u;
label_6cfd18:
    // 0x6cfd18: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6CFD18u;
    {
        const bool branch_taken_0x6cfd18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6cfd18) {
            ctx->pc = 0x6CFD34u;
            goto label_6cfd34;
        }
    }
    ctx->pc = 0x6CFD20u;
label_6cfd20:
    // 0x6cfd20: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6CFD20u;
    {
        const bool branch_taken_0x6cfd20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CFD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFD20u;
        // 0x6cfd24: 0x8f85bed0  lw          $a1, -0x4130($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfd20) {
            ctx->pc = 0x6CFD34u;
            goto label_6cfd34;
        }
    }
    ctx->pc = 0x6CFD28u;
    // 0x6cfd28: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6cfd28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cfd2c: 0xc075378  jal         func_1D4DE0
    ctx->pc = 0x6CFD2Cu;
    SET_GPR_U32(ctx, 31, 0x6CFD34u);
    ctx->pc = 0x6CFD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFD2Cu;
    // 0x6cfd30: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4DE0u, 0x6CFD2Cu, 0x6CFD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFD34u;
label_6cfd34:
    // 0x6cfd34: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6CFD34u;
    {
        const bool branch_taken_0x6cfd34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CFD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFD34u;
        // 0x6cfd38: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfd34) {
            ctx->pc = 0x6CFD54u;
            goto label_6cfd54;
        }
    }
    ctx->pc = 0x6CFD3Cu;
    // 0x6cfd3c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x6cfd3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6cfd40: 0xc0a453e  jal         func_2914F8
    ctx->pc = 0x6CFD40u;
    SET_GPR_U32(ctx, 31, 0x6CFD48u);
    ctx->pc = 0x6CFD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFD40u;
    // 0x6cfd44: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2914F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2914F8u, 0x6CFD40u, 0x6CFD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFD48u;
label_6cfd48:
    // 0x6cfd48: 0xc0a453a  jal         func_2914E8
    ctx->pc = 0x6CFD48u;
    SET_GPR_U32(ctx, 31, 0x6CFD50u);
    ctx->pc = 0x2914E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2914E8u, 0x6CFD48u, 0x6CFD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFD50u;
label_6cfd50:
    // 0x6cfd50: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6cfd50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6cfd54:
    // 0x6cfd54: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x6cfd54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6cfd58: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6cfd58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6cfd5c: 0x3e00008  jr          $ra
    ctx->pc = 0x6CFD5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CFD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFD5Cu;
        // 0x6cfd60: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CFD5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CFD64u;
    // 0x6cfd64: 0x0  nop
    ctx->pc = 0x6cfd64u;
    // NOP
}
