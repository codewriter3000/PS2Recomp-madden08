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

// Function: FUN_007ecde8
// Address: 0x7ecde8 - 0x7ecf50
void FUN_007ecde8_0x7ecde8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ecde8_0x7ecde8");
#endif

    switch (ctx->pc) {
        case 0x7ece34u: goto label_7ece34;
        case 0x7ece44u: goto label_7ece44;
        case 0x7ece5cu: goto label_7ece5c;
        case 0x7ece80u: goto label_7ece80;
        case 0x7ecea0u: goto label_7ecea0;
        case 0x7eceb8u: goto label_7eceb8;
        case 0x7ecef4u: goto label_7ecef4;
        case 0x7ecf00u: goto label_7ecf00;
        case 0x7ecf38u: goto label_7ecf38;
        default: break;
    }

    ctx->pc = 0x7ecde8u;

    // 0x7ecde8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7ecde8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7ecdec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7ecdecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7ecdf0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7ecdf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7ecdf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7ecdf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ecdf8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7ecdf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7ecdfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ecdfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ece00: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7ece00u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ece04: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7ece04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7ece08: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x7ECE08u;
    {
        const bool branch_taken_0x7ece08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ECE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECE08u;
        // 0x7ece0c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ece08) {
            ctx->pc = 0x7ECEBCu;
            goto label_7ecebc;
        }
    }
    ctx->pc = 0x7ECE10u;
    // 0x7ece10: 0x86020006  lh          $v0, 0x6($s0)
    ctx->pc = 0x7ece10u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7ece14: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x7ece14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7ece18: 0x10520028  beq         $v0, $s2, . + 4 + (0x28 << 2)
    ctx->pc = 0x7ECE18u;
    {
        const bool branch_taken_0x7ece18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x7ece18) {
            ctx->pc = 0x7ECEBCu;
            goto label_7ecebc;
        }
    }
    ctx->pc = 0x7ECE20u;
    // 0x7ece20: 0x86020004  lh          $v0, 0x4($s0)
    ctx->pc = 0x7ece20u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7ece24: 0x10520025  beq         $v0, $s2, . + 4 + (0x25 << 2)
    ctx->pc = 0x7ECE24u;
    {
        const bool branch_taken_0x7ece24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x7ece24) {
            ctx->pc = 0x7ECEBCu;
            goto label_7ecebc;
        }
    }
    ctx->pc = 0x7ECE2Cu;
    // 0x7ece2c: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7ECE2Cu;
    SET_GPR_U32(ctx, 31, 0x7ECE34u);
    ctx->pc = 0x7ECE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ECE2Cu;
    // 0x7ece30: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7ECE2Cu, 0x7ECE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ECE34u;
label_7ece34:
    // 0x7ece34: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7ece34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ece38: 0x86050006  lh          $a1, 0x6($s0)
    ctx->pc = 0x7ece38u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7ece3c: 0xc1fafe6  jal         func_7EBF98
    ctx->pc = 0x7ECE3Cu;
    SET_GPR_U32(ctx, 31, 0x7ECE44u);
    ctx->pc = 0x7ECE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ECE3Cu;
    // 0x7ece40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBF98u, 0x7ECE3Cu, 0x7ECE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ECE44u;
label_7ece44:
    // 0x7ece44: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7ece44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7ece48: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7ECE48u;
    {
        const bool branch_taken_0x7ece48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ECE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECE48u;
        // 0x7ece4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ece48) {
            ctx->pc = 0x7ECE5Cu;
            goto label_7ece5c;
        }
    }
    ctx->pc = 0x7ECE50u;
    // 0x7ece50: 0x86050006  lh          $a1, 0x6($s0)
    ctx->pc = 0x7ece50u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7ece54: 0xc1fa7ba  jal         func_7E9EE8
    ctx->pc = 0x7ECE54u;
    SET_GPR_U32(ctx, 31, 0x7ECE5Cu);
    ctx->pc = 0x7ECE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ECE54u;
    // 0x7ece58: 0x86060004  lh          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9EE8u, 0x7ECE54u, 0x7ECE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ECE5Cu;
label_7ece5c:
    // 0x7ece5c: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x7ece5cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7ece60: 0x50520012  beql        $v0, $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x7ECE60u;
    {
        const bool branch_taken_0x7ece60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x7ece60) {
            ctx->pc = 0x7ECE64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ECE60u;
            // 0x7ece64: 0x86050006  lh          $a1, 0x6($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ECEACu;
            goto label_7eceac;
        }
    }
    ctx->pc = 0x7ECE68u;
    // 0x7ece68: 0x8602000e  lh          $v0, 0xE($s0)
    ctx->pc = 0x7ece68u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x7ece6c: 0x1052000e  beq         $v0, $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x7ECE6Cu;
    {
        const bool branch_taken_0x7ece6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x7ECE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECE6Cu;
        // 0x7ece70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ece6c) {
            ctx->pc = 0x7ECEA8u;
            goto label_7ecea8;
        }
    }
    ctx->pc = 0x7ECE74u;
    // 0x7ece74: 0x86050006  lh          $a1, 0x6($s0)
    ctx->pc = 0x7ece74u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x7ece78: 0xc1fb166  jal         func_7EC598
    ctx->pc = 0x7ECE78u;
    SET_GPR_U32(ctx, 31, 0x7ECE80u);
    ctx->pc = 0x7ECE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ECE78u;
    // 0x7ece7c: 0x86060004  lh          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC598u, 0x7ECE78u, 0x7ECE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ECE80u;
label_7ece80:
    // 0x7ece80: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x7ECE80u;
    {
        const bool branch_taken_0x7ece80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ece80) {
            ctx->pc = 0x7ECE84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ECE80u;
            // 0x7ece84: 0x86050006  lh          $a1, 0x6($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ECEACu;
            goto label_7eceac;
        }
    }
    ctx->pc = 0x7ECE88u;
    // 0x7ece88: 0x8607000e  lh          $a3, 0xE($s0)
    ctx->pc = 0x7ece88u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x7ece8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7ece8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ece90: 0x8608000c  lh          $t0, 0xC($s0)
    ctx->pc = 0x7ece90u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7ece94: 0x26050006  addiu       $a1, $s0, 0x6
    ctx->pc = 0x7ece94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    // 0x7ece98: 0xc1fb980  jal         func_7EE600
    ctx->pc = 0x7ECE98u;
    SET_GPR_U32(ctx, 31, 0x7ECEA0u);
    ctx->pc = 0x7ECE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ECE98u;
    // 0x7ece9c: 0x26060004  addiu       $a2, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE600u, 0x7ECE98u, 0x7ECEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ECEA0u;
label_7ecea0:
    // 0x7ecea0: 0xa612000e  sh          $s2, 0xE($s0)
    ctx->pc = 0x7ecea0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 18));
    // 0x7ecea4: 0xa612000c  sh          $s2, 0xC($s0)
    ctx->pc = 0x7ecea4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 18));
label_7ecea8:
    // 0x7ecea8: 0x86050006  lh          $a1, 0x6($s0)
    ctx->pc = 0x7ecea8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
label_7eceac:
    // 0x7eceac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7eceacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eceb0: 0xc1fb050  jal         func_7EC140
    ctx->pc = 0x7ECEB0u;
    SET_GPR_U32(ctx, 31, 0x7ECEB8u);
    ctx->pc = 0x7ECEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ECEB0u;
    // 0x7eceb4: 0x86060004  lh          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC140u, 0x7ECEB0u, 0x7ECEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ECEB8u;
label_7eceb8:
    // 0x7eceb8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7eceb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7ecebc:
    // 0x7ecebc: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x7ECEBCu;
    {
        const bool branch_taken_0x7ecebc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ECEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECEBCu;
        // 0x7ecec0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ecebc) {
            ctx->pc = 0x7ECEF8u;
            goto label_7ecef8;
        }
    }
    ctx->pc = 0x7ECEC4u;
    // 0x7ecec4: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7ecec4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ecec8: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x7ecec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x7ececc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7ECECCu;
    {
        const bool branch_taken_0x7ececc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ECED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECECCu;
        // 0x7eced0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ececc) {
            ctx->pc = 0x7ECEF8u;
            goto label_7ecef8;
        }
    }
    ctx->pc = 0x7ECED4u;
    // 0x7eced4: 0x86050008  lh          $a1, 0x8($s0)
    ctx->pc = 0x7eced4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7eced8: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7ECED8u;
    {
        const bool branch_taken_0x7eced8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x7eced8) {
            ctx->pc = 0x7ECEF8u;
            goto label_7ecef8;
        }
    }
    ctx->pc = 0x7ECEE0u;
    // 0x7ecee0: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x7ecee0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x7ecee4: 0x50820004  beql        $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7ECEE4u;
    {
        const bool branch_taken_0x7ecee4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x7ecee4) {
            ctx->pc = 0x7ECEE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ECEE4u;
            // 0x7ecee8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ECEF8u;
            goto label_7ecef8;
        }
    }
    ctx->pc = 0x7ECEECu;
    // 0x7eceec: 0xc1fb7ba  jal         func_7EDEE8
    ctx->pc = 0x7ECEECu;
    SET_GPR_U32(ctx, 31, 0x7ECEF4u);
    ctx->pc = 0x7ECEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ECEECu;
    // 0x7ecef0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EDEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDEE8u, 0x7ECEECu, 0x7ECEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ECEF4u;
label_7ecef4:
    // 0x7ecef4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ecef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7ecef8:
    // 0x7ecef8: 0xc1fb59e  jal         func_7ED678
    ctx->pc = 0x7ECEF8u;
    SET_GPR_U32(ctx, 31, 0x7ECF00u);
    ctx->pc = 0x7ECEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ECEF8u;
    // 0x7ecefc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ED678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ED678u, 0x7ECEF8u, 0x7ECF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ECF00u;
label_7ecf00:
    // 0x7ecf00: 0x5220000e  beql        $s1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x7ECF00u;
    {
        const bool branch_taken_0x7ecf00 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ecf00) {
            ctx->pc = 0x7ECF04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ECF00u;
            // 0x7ecf04: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ECF3Cu;
            goto label_7ecf3c;
        }
    }
    ctx->pc = 0x7ECF08u;
    // 0x7ecf08: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7ecf08u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7ecf0c: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x7ecf0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x7ecf10: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7ECF10u;
    {
        const bool branch_taken_0x7ecf10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ECF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECF10u;
        // 0x7ecf14: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ecf10) {
            ctx->pc = 0x7ECF38u;
            goto label_7ecf38;
        }
    }
    ctx->pc = 0x7ECF18u;
    // 0x7ecf18: 0x86050008  lh          $a1, 0x8($s0)
    ctx->pc = 0x7ecf18u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7ecf1c: 0x50a20007  beql        $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7ECF1Cu;
    {
        const bool branch_taken_0x7ecf1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x7ecf1c) {
            ctx->pc = 0x7ECF20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ECF1Cu;
            // 0x7ecf20: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ECF3Cu;
            goto label_7ecf3c;
        }
    }
    ctx->pc = 0x7ECF24u;
    // 0x7ecf24: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x7ecf24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x7ecf28: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7ECF28u;
    {
        const bool branch_taken_0x7ecf28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7ECF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECF28u;
        // 0x7ecf2c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ecf28) {
            ctx->pc = 0x7ECF3Cu;
            goto label_7ecf3c;
        }
    }
    ctx->pc = 0x7ECF30u;
    // 0x7ecf30: 0xc1fb7d6  jal         func_7EDF58
    ctx->pc = 0x7ECF30u;
    SET_GPR_U32(ctx, 31, 0x7ECF38u);
    ctx->pc = 0x7ECF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ECF30u;
    // 0x7ecf34: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EDF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDF58u, 0x7ECF30u, 0x7ECF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ECF38u;
label_7ecf38:
    // 0x7ecf38: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7ecf38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7ecf3c:
    // 0x7ecf3c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7ecf3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ecf40: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7ecf40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ecf44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ecf44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ecf48: 0x3e00008  jr          $ra
    ctx->pc = 0x7ECF48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ECF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ECF48u;
        // 0x7ecf4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ECF48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ECF50u;
}
