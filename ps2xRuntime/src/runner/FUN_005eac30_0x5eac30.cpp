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

// Function: FUN_005eac30
// Address: 0x5eac30 - 0x5eadec
void FUN_005eac30_0x5eac30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005eac30_0x5eac30");
#endif

    switch (ctx->pc) {
        case 0x5eac50u: goto label_5eac50;
        case 0x5eac60u: goto label_5eac60;
        case 0x5eac70u: goto label_5eac70;
        case 0x5eac7cu: goto label_5eac7c;
        case 0x5eac90u: goto label_5eac90;
        case 0x5eac9cu: goto label_5eac9c;
        case 0x5eacacu: goto label_5eacac;
        case 0x5eacb8u: goto label_5eacb8;
        case 0x5eacc0u: goto label_5eacc0;
        case 0x5eacccu: goto label_5eaccc;
        case 0x5eace0u: goto label_5eace0;
        case 0x5eacecu: goto label_5eacec;
        case 0x5eacf8u: goto label_5eacf8;
        case 0x5ead00u: goto label_5ead00;
        case 0x5ead08u: goto label_5ead08;
        case 0x5ead10u: goto label_5ead10;
        case 0x5ead20u: goto label_5ead20;
        case 0x5ead48u: goto label_5ead48;
        case 0x5ead50u: goto label_5ead50;
        case 0x5ead60u: goto label_5ead60;
        case 0x5ead68u: goto label_5ead68;
        case 0x5ead80u: goto label_5ead80;
        case 0x5ead88u: goto label_5ead88;
        case 0x5ead98u: goto label_5ead98;
        case 0x5eada0u: goto label_5eada0;
        case 0x5eada8u: goto label_5eada8;
        case 0x5eadb0u: goto label_5eadb0;
        case 0x5eadbcu: goto label_5eadbc;
        case 0x5eadc4u: goto label_5eadc4;
        case 0x5eadccu: goto label_5eadcc;
        case 0x5eadd4u: goto label_5eadd4;
        default: break;
    }

    ctx->pc = 0x5eac30u;

    // 0x5eac30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5eac30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5eac34: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5eac34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5eac38: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5eac38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5eac3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5eac3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eac40: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5eac40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5eac44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5eac44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5eac48: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5EAC48u;
    SET_GPR_U32(ctx, 31, 0x5EAC50u);
    ctx->pc = 0x5EAC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAC48u;
    // 0x5eac4c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5EAC48u, 0x5EAC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAC50u;
label_5eac50:
    // 0x5eac50: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5eac50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eac54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5eac54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eac58: 0xc147406  jal         func_51D018
    ctx->pc = 0x5EAC58u;
    SET_GPR_U32(ctx, 31, 0x5EAC60u);
    ctx->pc = 0x5EAC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAC58u;
    // 0x5eac5c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x5EAC58u, 0x5EAC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAC60u;
label_5eac60:
    // 0x5eac60: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5eac60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5eac64: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x5eac64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x5eac68: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5EAC68u;
    SET_GPR_U32(ctx, 31, 0x5EAC70u);
    ctx->pc = 0x5EAC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAC68u;
    // 0x5eac6c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5EAC68u, 0x5EAC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAC70u;
label_5eac70:
    // 0x5eac70: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5eac70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eac74: 0xc147514  jal         func_51D450
    ctx->pc = 0x5EAC74u;
    SET_GPR_U32(ctx, 31, 0x5EAC7Cu);
    ctx->pc = 0x5EAC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAC74u;
    // 0x5eac78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x5EAC74u, 0x5EAC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAC7Cu;
label_5eac7c:
    // 0x5eac7c: 0x3c02ffc0  lui         $v0, 0xFFC0
    ctx->pc = 0x5eac7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65472 << 16));
    // 0x5eac80: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x5eac80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x5eac84: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x5eac84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x5eac88: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5EAC88u;
    SET_GPR_U32(ctx, 31, 0x5EAC90u);
    ctx->pc = 0x5EAC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAC88u;
    // 0x5eac8c: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5EAC88u, 0x5EAC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAC90u;
label_5eac90:
    // 0x5eac90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5eac90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eac94: 0xc148036  jal         func_5200D8
    ctx->pc = 0x5EAC94u;
    SET_GPR_U32(ctx, 31, 0x5EAC9Cu);
    ctx->pc = 0x5EAC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAC94u;
    // 0x5eac98: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5200D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5200D8u, 0x5EAC94u, 0x5EAC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAC9Cu;
label_5eac9c:
    // 0x5eac9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5eac9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5eaca0: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x5eaca0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x5eaca4: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x5EACA4u;
    SET_GPR_U32(ctx, 31, 0x5EACACu);
    ctx->pc = 0x5EACA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EACA4u;
    // 0x5eaca8: 0xa222001c  sb          $v0, 0x1C($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 28), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x5EACA4u, 0x5EACACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EACACu;
label_5eacac:
    // 0x5eacac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5EACACu;
    {
        const bool branch_taken_0x5eacac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EACB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EACACu;
        // 0x5eacb0: 0x3c120090  lui         $s2, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eacac) {
            ctx->pc = 0x5EACC4u;
            goto label_5eacc4;
        }
    }
    ctx->pc = 0x5EACB4u;
    // 0x5eacb4: 0x0  nop
    ctx->pc = 0x5eacb4u;
    // NOP
label_5eacb8:
    // 0x5eacb8: 0xc179dd6  jal         func_5E7758
    ctx->pc = 0x5EACB8u;
    SET_GPR_U32(ctx, 31, 0x5EACC0u);
    ctx->pc = 0x5EACBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EACB8u;
    // 0x5eacbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7758u, 0x5EACB8u, 0x5EACC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EACC0u;
label_5eacc0:
    // 0x5eacc0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5eacc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_5eacc4:
    // 0x5eacc4: 0xc179d5c  jal         func_5E7570
    ctx->pc = 0x5EACC4u;
    SET_GPR_U32(ctx, 31, 0x5EACCCu);
    ctx->pc = 0x5E7570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7570u, 0x5EACC4u, 0x5EACCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EACCCu;
label_5eaccc:
    // 0x5eaccc: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x5eacccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5eacd0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x5EACD0u;
    {
        const bool branch_taken_0x5eacd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5eacd0) {
            ctx->pc = 0x5EACB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5eacb8;
        }
    }
    ctx->pc = 0x5EACD8u;
    // 0x5eacd8: 0xc124890  jal         func_492240
    ctx->pc = 0x5EACD8u;
    SET_GPR_U32(ctx, 31, 0x5EACE0u);
    ctx->pc = 0x5EACDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EACD8u;
    // 0x5eacdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492240u, 0x5EACD8u, 0x5EACE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EACE0u;
label_5eace0:
    // 0x5eace0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5eace0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5eace4: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5EACE4u;
    SET_GPR_U32(ctx, 31, 0x5EACECu);
    ctx->pc = 0x5EACE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EACE4u;
    // 0x5eace8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5EACE4u, 0x5EACECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EACECu;
label_5eacec:
    // 0x5eacec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5eacecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eacf0: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5EACF0u;
    SET_GPR_U32(ctx, 31, 0x5EACF8u);
    ctx->pc = 0x5EACF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EACF0u;
    // 0x5eacf4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5EACF0u, 0x5EACF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EACF8u;
label_5eacf8:
    // 0x5eacf8: 0xc17aa0e  jal         func_5EA838
    ctx->pc = 0x5EACF8u;
    SET_GPR_U32(ctx, 31, 0x5EAD00u);
    ctx->pc = 0x5EACFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EACF8u;
    // 0x5eacfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EA838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EA838u, 0x5EACF8u, 0x5EAD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAD00u;
label_5ead00:
    // 0x5ead00: 0xc10f684  jal         func_43DA10
    ctx->pc = 0x5EAD00u;
    SET_GPR_U32(ctx, 31, 0x5EAD08u);
    ctx->pc = 0x5EAD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAD00u;
    // 0x5ead04: 0x264471b8  addiu       $a0, $s2, 0x71B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 29112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA10u, 0x5EAD00u, 0x5EAD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAD08u;
label_5ead08:
    // 0x5ead08: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EAD08u;
    SET_GPR_U32(ctx, 31, 0x5EAD10u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EAD08u, 0x5EAD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAD10u;
label_5ead10:
    // 0x5ead10: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5EAD10u;
    {
        const bool branch_taken_0x5ead10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ead10) {
            ctx->pc = 0x5EAD90u;
            goto label_5ead90;
        }
    }
    ctx->pc = 0x5EAD18u;
    // 0x5ead18: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x5EAD18u;
    SET_GPR_U32(ctx, 31, 0x5EAD20u);
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x5EAD18u, 0x5EAD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAD20u;
label_5ead20:
    // 0x5ead20: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5EAD20u;
    {
        const bool branch_taken_0x5ead20 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x5ead20) {
            ctx->pc = 0x5EAD58u;
            goto label_5ead58;
        }
    }
    ctx->pc = 0x5EAD28u;
    // 0x5ead28: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x5ead28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x5ead2c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5EAD2Cu;
    {
        const bool branch_taken_0x5ead2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ead2c) {
            ctx->pc = 0x5EAD40u;
            goto label_5ead40;
        }
    }
    ctx->pc = 0x5EAD34u;
    // 0x5ead34: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5ead34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5ead38: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5ead38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5ead3c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x5ead3cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_5ead40:
    // 0x5ead40: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EAD40u;
    SET_GPR_U32(ctx, 31, 0x5EAD48u);
    ctx->pc = 0x5EAD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAD40u;
    // 0x5ead44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EAD40u, 0x5EAD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAD48u;
label_5ead48:
    // 0x5ead48: 0xc105dd2  jal         func_417748
    ctx->pc = 0x5EAD48u;
    SET_GPR_U32(ctx, 31, 0x5EAD50u);
    ctx->pc = 0x5EAD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAD48u;
    // 0x5ead4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x5EAD48u, 0x5EAD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAD50u;
label_5ead50:
    // 0x5ead50: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x5EAD50u;
    {
        const bool branch_taken_0x5ead50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ead50) {
            ctx->pc = 0x5EADCCu;
            goto label_5eadcc;
        }
    }
    ctx->pc = 0x5EAD58u;
label_5ead58:
    // 0x5ead58: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EAD58u;
    SET_GPR_U32(ctx, 31, 0x5EAD60u);
    ctx->pc = 0x5EAD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAD58u;
    // 0x5ead5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EAD58u, 0x5EAD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAD60u;
label_5ead60:
    // 0x5ead60: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EAD60u;
    SET_GPR_U32(ctx, 31, 0x5EAD68u);
    ctx->pc = 0x5EAD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAD60u;
    // 0x5ead64: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EAD60u, 0x5EAD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAD68u;
label_5ead68:
    // 0x5ead68: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5ead68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5ead6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5ead6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ead70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ead70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ead74: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x5ead74u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x5ead78: 0xc105b96  jal         func_416E58
    ctx->pc = 0x5EAD78u;
    SET_GPR_U32(ctx, 31, 0x5EAD80u);
    ctx->pc = 0x5EAD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAD78u;
    // 0x5ead7c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x5EAD78u, 0x5EAD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAD80u;
label_5ead80:
    // 0x5ead80: 0xc105dd2  jal         func_417748
    ctx->pc = 0x5EAD80u;
    SET_GPR_U32(ctx, 31, 0x5EAD88u);
    ctx->pc = 0x5EAD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAD80u;
    // 0x5ead84: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x5EAD80u, 0x5EAD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAD88u;
label_5ead88:
    // 0x5ead88: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5EAD88u;
    {
        const bool branch_taken_0x5ead88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ead88) {
            ctx->pc = 0x5EADCCu;
            goto label_5eadcc;
        }
    }
    ctx->pc = 0x5EAD90u;
label_5ead90:
    // 0x5ead90: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EAD90u;
    SET_GPR_U32(ctx, 31, 0x5EAD98u);
    ctx->pc = 0x5EAD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAD90u;
    // 0x5ead94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EAD90u, 0x5EAD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAD98u;
label_5ead98:
    // 0x5ead98: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EAD98u;
    SET_GPR_U32(ctx, 31, 0x5EADA0u);
    ctx->pc = 0x5EAD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAD98u;
    // 0x5ead9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EAD98u, 0x5EADA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EADA0u;
label_5eada0:
    // 0x5eada0: 0xc105eb0  jal         func_417AC0
    ctx->pc = 0x5EADA0u;
    SET_GPR_U32(ctx, 31, 0x5EADA8u);
    ctx->pc = 0x417AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AC0u, 0x5EADA0u, 0x5EADA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EADA8u;
label_5eada8:
    // 0x5eada8: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x5EADA8u;
    SET_GPR_U32(ctx, 31, 0x5EADB0u);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x5EADA8u, 0x5EADB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EADB0u;
label_5eadb0:
    // 0x5eadb0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5eadb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eadb4: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x5EADB4u;
    SET_GPR_U32(ctx, 31, 0x5EADBCu);
    ctx->pc = 0x5EADB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EADB4u;
    // 0x5eadb8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x5EADB4u, 0x5EADBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EADBCu;
label_5eadbc:
    // 0x5eadbc: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x5EADBCu;
    SET_GPR_U32(ctx, 31, 0x5EADC4u);
    ctx->pc = 0x5EADC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EADBCu;
    // 0x5eadc0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x5EADBCu, 0x5EADC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EADC4u;
label_5eadc4:
    // 0x5eadc4: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x5EADC4u;
    SET_GPR_U32(ctx, 31, 0x5EADCCu);
    ctx->pc = 0x5EADC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EADC4u;
    // 0x5eadc8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x5EADC4u, 0x5EADCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EADCCu;
label_5eadcc:
    // 0x5eadcc: 0xc1badfa  jal         func_6EB7E8
    ctx->pc = 0x5EADCCu;
    SET_GPR_U32(ctx, 31, 0x5EADD4u);
    ctx->pc = 0x6EB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB7E8u, 0x5EADCCu, 0x5EADD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EADD4u;
label_5eadd4:
    // 0x5eadd4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5eadd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5eadd8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5eadd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5eaddc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5eaddcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5eade0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5eade0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5eade4: 0x3e00008  jr          $ra
    ctx->pc = 0x5EADE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EADE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EADE4u;
        // 0x5eade8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EADE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EADECu;
}
