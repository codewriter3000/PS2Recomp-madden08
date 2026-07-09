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

// Function: sub_007BFED8
// Address: 0x7bfed8 - 0x7bfff0
void sub_007BFED8_0x7bfed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BFED8_0x7bfed8");
#endif

    switch (ctx->pc) {
        case 0x7bff10u: goto label_7bff10;
        case 0x7bff18u: goto label_7bff18;
        case 0x7bff28u: goto label_7bff28;
        case 0x7bff40u: goto label_7bff40;
        case 0x7bff48u: goto label_7bff48;
        case 0x7bff58u: goto label_7bff58;
        case 0x7bff60u: goto label_7bff60;
        case 0x7bff6cu: goto label_7bff6c;
        case 0x7bff7cu: goto label_7bff7c;
        case 0x7bff84u: goto label_7bff84;
        case 0x7bff98u: goto label_7bff98;
        case 0x7bffa8u: goto label_7bffa8;
        case 0x7bffb0u: goto label_7bffb0;
        case 0x7bffc0u: goto label_7bffc0;
        case 0x7bffc8u: goto label_7bffc8;
        case 0x7bffd0u: goto label_7bffd0;
        default: break;
    }

    ctx->pc = 0x7bfed8u;

    // 0x7bfed8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7bfed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7bfedc: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7bfedcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7bfee0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7bfee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7bfee4: 0x90627a40  lbu         $v0, 0x7A40($v1)
    ctx->pc = 0x7bfee4u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x957A40u));
    // 0x7bfee8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7bfee8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bfeec: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7bfeecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7bfef0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7bfef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7bfef4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7bfef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7bfef8: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7BFEF8u;
    {
        const bool branch_taken_0x7bfef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BFEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFEF8u;
        // 0x7bfefc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bfef8) {
            ctx->pc = 0x7BFF74u;
            goto label_7bff74;
        }
    }
    ctx->pc = 0x7BFF00u;
    // 0x7bff00: 0x93901bc0  lbu         $s0, 0x1BC0($gp)
    ctx->pc = 0x7bff00u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7104)));
    // 0x7bff04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7bff04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bff08: 0xc1efd62  jal         func_7BF588
    ctx->pc = 0x7BFF08u;
    SET_GPR_U32(ctx, 31, 0x7BFF10u);
    ctx->pc = 0x7BFF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BFF08u;
    // 0x7bff0c: 0x321000ff  andi        $s0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF588u, 0x7BFF08u, 0x7BFF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BFF10u;
label_7bff10:
    // 0x7bff10: 0xc1efea4  jal         func_7BFA90
    ctx->pc = 0x7BFF10u;
    SET_GPR_U32(ctx, 31, 0x7BFF18u);
    ctx->pc = 0x7BFF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BFF10u;
    // 0x7bff14: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFA90u, 0x7BFF10u, 0x7BFF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BFF18u;
label_7bff18:
    // 0x7bff18: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7bff18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7bff1c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7bff1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bff20: 0xc1efd48  jal         func_7BF520
    ctx->pc = 0x7BFF20u;
    SET_GPR_U32(ctx, 31, 0x7BFF28u);
    ctx->pc = 0x7BFF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BFF20u;
    // 0x7bff24: 0x8c727db0  lw          $s2, 0x7DB0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF520u, 0x7BFF20u, 0x7BFF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BFF28u;
label_7bff28:
    // 0x7bff28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7bff28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7bff2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7bff2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bff30: 0xa3821bc0  sb          $v0, 0x1BC0($gp)
    ctx->pc = 0x7bff30u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7104), (uint8_t)GPR_U32(ctx, 2));
    // 0x7bff34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7bff34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bff38: 0xc1ef8b2  jal         func_7BE2C8
    ctx->pc = 0x7BFF38u;
    SET_GPR_U32(ctx, 31, 0x7BFF40u);
    ctx->pc = 0x7BFF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BFF38u;
    // 0x7bff3c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE2C8u, 0x7BFF38u, 0x7BFF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BFF40u;
label_7bff40:
    // 0x7bff40: 0xc1ef88a  jal         func_7BE228
    ctx->pc = 0x7BFF40u;
    SET_GPR_U32(ctx, 31, 0x7BFF48u);
    ctx->pc = 0x7BE228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE228u, 0x7BFF40u, 0x7BFF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BFF48u;
label_7bff48:
    // 0x7bff48: 0x3a240001  xori        $a0, $s1, 0x1
    ctx->pc = 0x7bff48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x7bff4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7bff4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bff50: 0xc1ef8b2  jal         func_7BE2C8
    ctx->pc = 0x7BFF50u;
    SET_GPR_U32(ctx, 31, 0x7BFF58u);
    ctx->pc = 0x7BFF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BFF50u;
    // 0x7bff54: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE2C8u, 0x7BFF50u, 0x7BFF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BFF58u;
label_7bff58:
    // 0x7bff58: 0xc1ef88a  jal         func_7BE228
    ctx->pc = 0x7BFF58u;
    SET_GPR_U32(ctx, 31, 0x7BFF60u);
    ctx->pc = 0x7BE228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE228u, 0x7BFF58u, 0x7BFF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BFF60u;
label_7bff60:
    // 0x7bff60: 0xa3901bc0  sb          $s0, 0x1BC0($gp)
    ctx->pc = 0x7bff60u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7104), (uint8_t)GPR_U32(ctx, 16));
    // 0x7bff64: 0xc1efd48  jal         func_7BF520
    ctx->pc = 0x7BFF64u;
    SET_GPR_U32(ctx, 31, 0x7BFF6Cu);
    ctx->pc = 0x7BFF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BFF64u;
    // 0x7bff68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF520u, 0x7BFF64u, 0x7BFF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BFF6Cu;
label_7bff6c:
    // 0x7bff6c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x7BFF6Cu;
    {
        const bool branch_taken_0x7bff6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BFF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFF6Cu;
        // 0x7bff70: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bff6c) {
            ctx->pc = 0x7BFFD4u;
            goto label_7bffd4;
        }
    }
    ctx->pc = 0x7BFF74u;
label_7bff74:
    // 0x7bff74: 0xc1efd62  jal         func_7BF588
    ctx->pc = 0x7BFF74u;
    SET_GPR_U32(ctx, 31, 0x7BFF7Cu);
    ctx->pc = 0x7BFF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BFF74u;
    // 0x7bff78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF588u, 0x7BFF74u, 0x7BFF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BFF7Cu;
label_7bff7c:
    // 0x7bff7c: 0xc1efea4  jal         func_7BFA90
    ctx->pc = 0x7BFF7Cu;
    SET_GPR_U32(ctx, 31, 0x7BFF84u);
    ctx->pc = 0x7BFF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BFF7Cu;
    // 0x7bff80: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFA90u, 0x7BFF7Cu, 0x7BFF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BFF84u;
label_7bff84:
    // 0x7bff84: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7bff84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7bff88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7bff88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bff8c: 0x8c727db0  lw          $s2, 0x7DB0($v1)
    ctx->pc = 0x7bff8cu;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x957DB0u));
    // 0x7bff90: 0xc1efd48  jal         func_7BF520
    ctx->pc = 0x7BFF90u;
    SET_GPR_U32(ctx, 31, 0x7BFF98u);
    ctx->pc = 0x7BFF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BFF90u;
    // 0x7bff94: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF520u, 0x7BFF90u, 0x7BFF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BFF98u;
label_7bff98:
    // 0x7bff98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7bff98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bff9c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7bff9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bffa0: 0xc1ef8b2  jal         func_7BE2C8
    ctx->pc = 0x7BFFA0u;
    SET_GPR_U32(ctx, 31, 0x7BFFA8u);
    ctx->pc = 0x7BFFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BFFA0u;
    // 0x7bffa4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE2C8u, 0x7BFFA0u, 0x7BFFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BFFA8u;
label_7bffa8:
    // 0x7bffa8: 0xc1ef88a  jal         func_7BE228
    ctx->pc = 0x7BFFA8u;
    SET_GPR_U32(ctx, 31, 0x7BFFB0u);
    ctx->pc = 0x7BE228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE228u, 0x7BFFA8u, 0x7BFFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BFFB0u;
label_7bffb0:
    // 0x7bffb0: 0x3a040001  xori        $a0, $s0, 0x1
    ctx->pc = 0x7bffb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x7bffb4: 0x3a250001  xori        $a1, $s1, 0x1
    ctx->pc = 0x7bffb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x7bffb8: 0xc1ef8b2  jal         func_7BE2C8
    ctx->pc = 0x7BFFB8u;
    SET_GPR_U32(ctx, 31, 0x7BFFC0u);
    ctx->pc = 0x7BFFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BFFB8u;
    // 0x7bffbc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE2C8u, 0x7BFFB8u, 0x7BFFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BFFC0u;
label_7bffc0:
    // 0x7bffc0: 0xc1ef88a  jal         func_7BE228
    ctx->pc = 0x7BFFC0u;
    SET_GPR_U32(ctx, 31, 0x7BFFC8u);
    ctx->pc = 0x7BE228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE228u, 0x7BFFC0u, 0x7BFFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BFFC8u;
label_7bffc8:
    // 0x7bffc8: 0xc1efd48  jal         func_7BF520
    ctx->pc = 0x7BFFC8u;
    SET_GPR_U32(ctx, 31, 0x7BFFD0u);
    ctx->pc = 0x7BFFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BFFC8u;
    // 0x7bffcc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF520u, 0x7BFFC8u, 0x7BFFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BFFD0u;
label_7bffd0:
    // 0x7bffd0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7bffd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7bffd4:
    // 0x7bffd4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7bffd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7bffd8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7bffd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bffdc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7bffdcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bffe0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bffe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bffe4: 0x3e00008  jr          $ra
    ctx->pc = 0x7BFFE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BFFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BFFE4u;
        // 0x7bffe8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BFFE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BFFECu;
    // 0x7bffec: 0x0  nop
    ctx->pc = 0x7bffecu;
    // NOP
}
