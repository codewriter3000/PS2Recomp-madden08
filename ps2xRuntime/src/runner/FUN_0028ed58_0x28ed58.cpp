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

// Function: FUN_0028ed58
// Address: 0x28ed58 - 0x28ef38
void FUN_0028ed58_0x28ed58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028ed58_0x28ed58");
#endif

    switch (ctx->pc) {
        case 0x28ed74u: goto label_28ed74;
        case 0x28edc4u: goto label_28edc4;
        case 0x28edccu: goto label_28edcc;
        case 0x28eddcu: goto label_28eddc;
        case 0x28edf4u: goto label_28edf4;
        case 0x28ee44u: goto label_28ee44;
        case 0x28ee54u: goto label_28ee54;
        case 0x28eeb8u: goto label_28eeb8;
        case 0x28ef1cu: goto label_28ef1c;
        default: break;
    }

    ctx->pc = 0x28ed58u;

    // 0x28ed58: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x28ed58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x28ed5c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x28ed5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x28ed60: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x28ed60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x28ed64: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x28ed64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x28ed68: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x28ed68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x28ed6c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x28ED6Cu;
    SET_GPR_U32(ctx, 31, 0x28ED74u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x28ED6Cu, 0x28ED74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28ED74u;
label_28ed74:
    // 0x28ed74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x28ed74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ed78: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x28ed78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x28ed7c: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x28ed7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x28ed80: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x28ed80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x28ed84: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x28ED84u;
    {
        const bool branch_taken_0x28ed84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28ED88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28ED84u;
        // 0x28ed88: 0xafa30050  sw          $v1, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ed84) {
            ctx->pc = 0x28EDD4u;
            goto label_28edd4;
        }
    }
    ctx->pc = 0x28ED8Cu;
    // 0x28ed8c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x28ed8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x28ed90: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x28ED90u;
    {
        const bool branch_taken_0x28ed90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x28ED94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28ED90u;
        // 0x28ed94: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ed90) {
            ctx->pc = 0x28EDD4u;
            goto label_28edd4;
        }
    }
    ctx->pc = 0x28ED98u;
    // 0x28ed98: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x28ED98u;
    {
        const bool branch_taken_0x28ed98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x28ED9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28ED98u;
        // 0x28ed9c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ed98) {
            ctx->pc = 0x28EDD4u;
            goto label_28edd4;
        }
    }
    ctx->pc = 0x28EDA0u;
    // 0x28eda0: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x28EDA0u;
    {
        const bool branch_taken_0x28eda0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x28EDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EDA0u;
        // 0x28eda4: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28eda0) {
            ctx->pc = 0x28EDD4u;
            goto label_28edd4;
        }
    }
    ctx->pc = 0x28EDA8u;
    // 0x28eda8: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x28EDA8u;
    {
        const bool branch_taken_0x28eda8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x28EDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EDA8u;
        // 0x28edac: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28eda8) {
            ctx->pc = 0x28EDD4u;
            goto label_28edd4;
        }
    }
    ctx->pc = 0x28EDB0u;
    // 0x28edb0: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x28EDB0u;
    {
        const bool branch_taken_0x28edb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x28EDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EDB0u;
        // 0x28edb4: 0x3c040088  lui         $a0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28edb0) {
            ctx->pc = 0x28EDD4u;
            goto label_28edd4;
        }
    }
    ctx->pc = 0x28EDB8u;
    // 0x28edb8: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x28edb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x28edbc: 0xc075806  jal         func_1D6018
    ctx->pc = 0x28EDBCu;
    SET_GPR_U32(ctx, 31, 0x28EDC4u);
    ctx->pc = 0x28EDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28EDBCu;
    // 0x28edc0: 0x24845be8  addiu       $a0, $a0, 0x5BE8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D6018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6018u, 0x28EDBCu, 0x28EDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EDC4u;
label_28edc4:
    // 0x28edc4: 0xc0a3bce  jal         func_28EF38
    ctx->pc = 0x28EDC4u;
    SET_GPR_U32(ctx, 31, 0x28EDCCu);
    ctx->pc = 0x28EDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28EDC4u;
    // 0x28edc8: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28EF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EF38u, 0x28EDC4u, 0x28EDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EDCCu;
label_28edcc:
    // 0x28edcc: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x28EDCCu;
    {
        const bool branch_taken_0x28edcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28EDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EDCCu;
        // 0x28edd0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28edcc) {
            ctx->pc = 0x28EF24u;
            goto label_28ef24;
        }
    }
    ctx->pc = 0x28EDD4u;
label_28edd4:
    // 0x28edd4: 0xc0a42ee  jal         func_290BB8
    ctx->pc = 0x28EDD4u;
    SET_GPR_U32(ctx, 31, 0x28EDDCu);
    ctx->pc = 0x290BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x290BB8u, 0x28EDD4u, 0x28EDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EDDCu;
label_28eddc:
    // 0x28eddc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x28eddcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ede0: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x28ede0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ede4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28ede4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28ede8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x28ede8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28edec: 0x24455be8  addiu       $a1, $v0, 0x5BE8
    ctx->pc = 0x28edecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 23528));
    // 0x28edf0: 0x24a20040  addiu       $v0, $a1, 0x40
    ctx->pc = 0x28edf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
label_28edf4:
    // 0x28edf4: 0xdca60000  ld          $a2, 0x0($a1)
    ctx->pc = 0x28edf4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x28edf8: 0xdca70008  ld          $a3, 0x8($a1)
    ctx->pc = 0x28edf8u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x28edfc: 0xdca80010  ld          $t0, 0x10($a1)
    ctx->pc = 0x28edfcu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x28ee00: 0xdca90018  ld          $t1, 0x18($a1)
    ctx->pc = 0x28ee00u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x28ee04: 0xfc660000  sd          $a2, 0x0($v1)
    ctx->pc = 0x28ee04u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 6));
    // 0x28ee08: 0xfc670008  sd          $a3, 0x8($v1)
    ctx->pc = 0x28ee08u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 7));
    // 0x28ee0c: 0xfc680010  sd          $t0, 0x10($v1)
    ctx->pc = 0x28ee0cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 8));
    // 0x28ee10: 0xfc690018  sd          $t1, 0x18($v1)
    ctx->pc = 0x28ee10u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 9));
    // 0x28ee14: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x28ee14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x28ee18: 0x14a2fff6  bne         $a1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x28EE18u;
    {
        const bool branch_taken_0x28ee18 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x28EE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EE18u;
        // 0x28ee1c: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ee18) {
            ctx->pc = 0x28EDF4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_28edf4;
        }
    }
    ctx->pc = 0x28EE20u;
    // 0x28ee20: 0x24905be8  addiu       $s0, $a0, 0x5BE8
    ctx->pc = 0x28ee20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 23528));
    // 0x28ee24: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x28ee24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x28ee28: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x28ee28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x28ee2c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x28ee2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x28ee30: 0xdca60000  ld          $a2, 0x0($a1)
    ctx->pc = 0x28ee30u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x28ee34: 0x3a320001  xori        $s2, $s1, 0x1
    ctx->pc = 0x28ee34u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x28ee38: 0xfc660000  sd          $a2, 0x0($v1)
    ctx->pc = 0x28ee38u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 6));
    // 0x28ee3c: 0xc0a3dbe  jal         func_28F6F8
    ctx->pc = 0x28EE3Cu;
    SET_GPR_U32(ctx, 31, 0x28EE44u);
    ctx->pc = 0x28EE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28EE3Cu;
    // 0x28ee40: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F6F8u, 0x28EE3Cu, 0x28EE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EE44u;
label_28ee44:
    // 0x28ee44: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x28EE44u;
    {
        const bool branch_taken_0x28ee44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28EE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EE44u;
        // 0x28ee48: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ee44) {
            ctx->pc = 0x28EF10u;
            goto label_28ef10;
        }
    }
    ctx->pc = 0x28EE4Cu;
    // 0x28ee4c: 0xc0a3dbe  jal         func_28F6F8
    ctx->pc = 0x28EE4Cu;
    SET_GPR_U32(ctx, 31, 0x28EE54u);
    ctx->pc = 0x28EE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28EE4Cu;
    // 0x28ee50: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F6F8u, 0x28EE4Cu, 0x28EE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EE54u;
label_28ee54:
    // 0x28ee54: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28ee54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28ee58: 0x1443002d  bne         $v0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x28EE58u;
    {
        const bool branch_taken_0x28ee58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x28EE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EE58u;
        // 0x28ee5c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ee58) {
            ctx->pc = 0x28EF10u;
            goto label_28ef10;
        }
    }
    ctx->pc = 0x28EE60u;
    // 0x28ee60: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x28ee60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x28ee64: 0x2619001c  addiu       $t9, $s0, 0x1C
    ctx->pc = 0x28ee64u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x28ee68: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x28ee68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x28ee6c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x28ee6cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ee70: 0x92060046  lbu         $a2, 0x46($s0)
    ctx->pc = 0x28ee70u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 70)));
    // 0x28ee74: 0x27ae0010  addiu       $t6, $sp, 0x10
    ctx->pc = 0x28ee74u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x28ee78: 0x92070044  lbu         $a3, 0x44($s0)
    ctx->pc = 0x28ee78u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x28ee7c: 0x2618002c  addiu       $t8, $s0, 0x2C
    ctx->pc = 0x28ee7cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x28ee80: 0x92030047  lbu         $v1, 0x47($s0)
    ctx->pc = 0x28ee80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 71)));
    // 0x28ee84: 0x27ad001c  addiu       $t5, $sp, 0x1C
    ctx->pc = 0x28ee84u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x28ee88: 0x92020045  lbu         $v0, 0x45($s0)
    ctx->pc = 0x28ee88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 69)));
    // 0x28ee8c: 0x26110038  addiu       $s1, $s0, 0x38
    ctx->pc = 0x28ee8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x28ee90: 0xafa4000c  sw          $a0, 0xC($sp)
    ctx->pc = 0x28ee90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 4));
    // 0x28ee94: 0x27ac002c  addiu       $t4, $sp, 0x2C
    ctx->pc = 0x28ee94u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x28ee98: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x28ee98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x28ee9c: 0x260f0010  addiu       $t7, $s0, 0x10
    ctx->pc = 0x28ee9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x28eea0: 0xa3a60044  sb          $a2, 0x44($sp)
    ctx->pc = 0x28eea0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 68), (uint8_t)GPR_U32(ctx, 6));
    // 0x28eea4: 0x27ab0038  addiu       $t3, $sp, 0x38
    ctx->pc = 0x28eea4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x28eea8: 0xa3a70046  sb          $a3, 0x46($sp)
    ctx->pc = 0x28eea8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 70), (uint8_t)GPR_U32(ctx, 7));
    // 0x28eeac: 0xa3a30045  sb          $v1, 0x45($sp)
    ctx->pc = 0x28eeacu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 69), (uint8_t)GPR_U32(ctx, 3));
    // 0x28eeb0: 0xa3a20047  sb          $v0, 0x47($sp)
    ctx->pc = 0x28eeb0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 71), (uint8_t)GPR_U32(ctx, 2));
    // 0x28eeb4: 0x0  nop
    ctx->pc = 0x28eeb4u;
    // NOP
label_28eeb8:
    // 0x28eeb8: 0xa1880  sll         $v1, $t2, 2
    ctx->pc = 0x28eeb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x28eebc: 0x781021  addu        $v0, $v1, $t8
    ctx->pc = 0x28eebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 24)));
    // 0x28eec0: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x28eec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x28eec4: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x28eec4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x28eec8: 0x1c32821  addu        $a1, $t6, $v1
    ctx->pc = 0x28eec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
    // 0x28eecc: 0x8c890000  lw          $t1, 0x0($a0)
    ctx->pc = 0x28eeccu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x28eed0: 0x6f3021  addu        $a2, $v1, $t7
    ctx->pc = 0x28eed0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 15)));
    // 0x28eed4: 0xaca70000  sw          $a3, 0x0($a1)
    ctx->pc = 0x28eed4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
    // 0x28eed8: 0x1a31021  addu        $v0, $t5, $v1
    ctx->pc = 0x28eed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 3)));
    // 0x28eedc: 0x8cc70000  lw          $a3, 0x0($a2)
    ctx->pc = 0x28eedcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x28eee0: 0x794021  addu        $t0, $v1, $t9
    ctx->pc = 0x28eee0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 25)));
    // 0x28eee4: 0xac490000  sw          $t1, 0x0($v0)
    ctx->pc = 0x28eee4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 9));
    // 0x28eee8: 0x1832021  addu        $a0, $t4, $v1
    ctx->pc = 0x28eee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
    // 0x28eeec: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x28eeecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x28eef0: 0x1631821  addu        $v1, $t3, $v1
    ctx->pc = 0x28eef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
    // 0x28eef4: 0x8d050000  lw          $a1, 0x0($t0)
    ctx->pc = 0x28eef4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x28eef8: 0x314affff  andi        $t2, $t2, 0xFFFF
    ctx->pc = 0x28eef8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x28eefc: 0xac870000  sw          $a3, 0x0($a0)
    ctx->pc = 0x28eefcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
    // 0x28ef00: 0x2d420003  sltiu       $v0, $t2, 0x3
    ctx->pc = 0x28ef00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x28ef04: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x28EF04u;
    {
        const bool branch_taken_0x28ef04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28EF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EF04u;
        // 0x28ef08: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ef04) {
            ctx->pc = 0x28EEB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_28eeb8;
        }
    }
    ctx->pc = 0x28EF0Cu;
    // 0x28ef0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x28ef0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_28ef10:
    // 0x28ef10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28ef10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ef14: 0xc075c48  jal         func_1D7120
    ctx->pc = 0x28EF14u;
    SET_GPR_U32(ctx, 31, 0x28EF1Cu);
    ctx->pc = 0x28EF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28EF14u;
    // 0x28ef18: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D7120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7120u, 0x28EF14u, 0x28EF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EF1Cu;
label_28ef1c:
    // 0x28ef1c: 0x12102b  sltu        $v0, $zero, $s2
    ctx->pc = 0x28ef1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x28ef20: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x28ef20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_28ef24:
    // 0x28ef24: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x28ef24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x28ef28: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x28ef28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x28ef2c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x28ef2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x28ef30: 0x3e00008  jr          $ra
    ctx->pc = 0x28EF30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28EF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EF30u;
        // 0x28ef34: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28EF30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28EF38u;
}
