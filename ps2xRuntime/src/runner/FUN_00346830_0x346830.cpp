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

// Function: FUN_00346830
// Address: 0x346830 - 0x3468f8
void FUN_00346830_0x346830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00346830_0x346830");
#endif

    switch (ctx->pc) {
        case 0x346830u: goto label_346830;
        case 0x346834u: goto label_346834;
        case 0x346838u: goto label_346838;
        case 0x34683cu: goto label_34683c;
        case 0x346840u: goto label_346840;
        case 0x346844u: goto label_346844;
        case 0x346848u: goto label_346848;
        case 0x34684cu: goto label_34684c;
        case 0x346850u: goto label_346850;
        case 0x346854u: goto label_346854;
        case 0x346858u: goto label_346858;
        case 0x34685cu: goto label_34685c;
        case 0x346860u: goto label_346860;
        case 0x346864u: goto label_346864;
        case 0x346868u: goto label_346868;
        case 0x34686cu: goto label_34686c;
        case 0x346870u: goto label_346870;
        case 0x346874u: goto label_346874;
        case 0x346878u: goto label_346878;
        case 0x34687cu: goto label_34687c;
        case 0x346880u: goto label_346880;
        case 0x346884u: goto label_346884;
        case 0x346888u: goto label_346888;
        case 0x34688cu: goto label_34688c;
        case 0x346890u: goto label_346890;
        case 0x346894u: goto label_346894;
        case 0x346898u: goto label_346898;
        case 0x34689cu: goto label_34689c;
        case 0x3468a0u: goto label_3468a0;
        case 0x3468a4u: goto label_3468a4;
        case 0x3468a8u: goto label_3468a8;
        case 0x3468acu: goto label_3468ac;
        case 0x3468b0u: goto label_3468b0;
        case 0x3468b4u: goto label_3468b4;
        case 0x3468b8u: goto label_3468b8;
        case 0x3468bcu: goto label_3468bc;
        case 0x3468c0u: goto label_3468c0;
        case 0x3468c4u: goto label_3468c4;
        case 0x3468c8u: goto label_3468c8;
        case 0x3468ccu: goto label_3468cc;
        case 0x3468d0u: goto label_3468d0;
        case 0x3468d4u: goto label_3468d4;
        case 0x3468d8u: goto label_3468d8;
        case 0x3468dcu: goto label_3468dc;
        case 0x3468e0u: goto label_3468e0;
        case 0x3468e4u: goto label_3468e4;
        case 0x3468e8u: goto label_3468e8;
        case 0x3468ecu: goto label_3468ec;
        case 0x3468f0u: goto label_3468f0;
        case 0x3468f4u: goto label_3468f4;
        default: break;
    }

    ctx->pc = 0x346830u;

label_346830:
    // 0x346830: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x346830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_346834:
    // 0x346834: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x346834u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_346838:
    // 0x346838: 0x8c623720  lw          $v0, 0x3720($v1)
    ctx->pc = 0x346838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 14112)));
label_34683c:
    // 0x34683c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x34683cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_346840:
    // 0x346840: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x346840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_346844:
    // 0x346844: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x346844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_346848:
    // 0x346848: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x346848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_34684c:
    // 0x34684c: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
label_346850:
    if (ctx->pc == 0x346850u) {
        ctx->pc = 0x346850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34684Cu;
        // 0x346850: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346854u;
        goto label_346854;
    }
    ctx->pc = 0x34684Cu;
    {
        const bool branch_taken_0x34684c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x346850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34684Cu;
        // 0x346850: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34684c) {
            ctx->pc = 0x3468DCu;
            goto label_3468dc;
        }
    }
    ctx->pc = 0x346854u;
label_346854:
    // 0x346854: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x346854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
label_346858:
    // 0x346858: 0xac603720  sw          $zero, 0x3720($v1)
    ctx->pc = 0x346858u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 14112), GPR_U32(ctx, 0));
label_34685c:
    // 0x34685c: 0x8c43b2f8  lw          $v1, -0x4D08($v0)
    ctx->pc = 0x34685cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294947576)));
label_346860:
    // 0x346860: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x346860u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_346864:
    // 0x346864: 0x18600014  blez        $v1, . + 4 + (0x14 << 2)
label_346868:
    if (ctx->pc == 0x346868u) {
        ctx->pc = 0x346868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346864u;
        // 0x346868: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34686Cu;
        goto label_34686c;
    }
    ctx->pc = 0x346864u;
    {
        const bool branch_taken_0x346864 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x346868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346864u;
        // 0x346868: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346864) {
            ctx->pc = 0x3468B8u;
            goto label_3468b8;
        }
    }
    ctx->pc = 0x34686Cu;
label_34686c:
    // 0x34686c: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x34686cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
label_346870:
    // 0x346870: 0x3c120098  lui         $s2, 0x98
    ctx->pc = 0x346870u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)152 << 16));
label_346874:
    // 0x346874: 0x2450b308  addiu       $s0, $v0, -0x4CF8
    ctx->pc = 0x346874u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947592));
label_346878:
    // 0x346878: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x346878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_34687c:
    // 0x34687c: 0x0  nop
    ctx->pc = 0x34687cu;
    // NOP
label_346880:
    // 0x346880: 0xc0d18d6  jal         func_346358
label_346884:
    if (ctx->pc == 0x346884u) {
        ctx->pc = 0x346884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346880u;
        // 0x346884: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346888u;
        goto label_346888;
    }
    ctx->pc = 0x346880u;
    SET_GPR_U32(ctx, 31, 0x346888u);
    ctx->pc = 0x346884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346880u;
    // 0x346884: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346358u, 0x346880u, 0x346888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346888u;
label_346888:
    // 0x346888: 0x8e46b304  lw          $a2, -0x4CFC($s2)
    ctx->pc = 0x346888u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294947588)));
label_34688c:
    // 0x34688c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x34688cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_346890:
    // 0x346890: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x346890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_346894:
    // 0x346894: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x346894u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_346898:
    // 0x346898: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x346898u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_34689c:
    // 0x34689c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x34689cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3468a0:
    // 0x3468a0: 0x60f809  jalr        $v1
label_3468a4:
    if (ctx->pc == 0x3468A4u) {
        ctx->pc = 0x3468A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3468A0u;
        // 0x3468a4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3468A8u;
        goto label_3468a8;
    }
    ctx->pc = 0x3468A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3468A8u);
        ctx->pc = 0x3468A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3468A0u;
        // 0x3468a4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3468A0u, 0x3468A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3468A8u;
label_3468a8:
    // 0x3468a8: 0x8e62b2f8  lw          $v0, -0x4D08($s3)
    ctx->pc = 0x3468a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294947576)));
label_3468ac:
    // 0x3468ac: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x3468acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3468b0:
    // 0x3468b0: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
label_3468b4:
    if (ctx->pc == 0x3468B4u) {
        ctx->pc = 0x3468B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3468B0u;
        // 0x3468b4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3468B8u;
        goto label_3468b8;
    }
    ctx->pc = 0x3468B0u;
    {
        const bool branch_taken_0x3468b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3468b0) {
            ctx->pc = 0x3468B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3468B0u;
            // 0x3468b4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x346880u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_346880;
        }
    }
    ctx->pc = 0x3468B8u;
label_3468b8:
    // 0x3468b8: 0x3c040034  lui         $a0, 0x34
    ctx->pc = 0x3468b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)52 << 16));
label_3468bc:
    // 0x3468bc: 0xc211d9a  jal         func_847668
label_3468c0:
    if (ctx->pc == 0x3468C0u) {
        ctx->pc = 0x3468C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3468BCu;
        // 0x3468c0: 0x248464e0  addiu       $a0, $a0, 0x64E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25824));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3468C4u;
        goto label_3468c4;
    }
    ctx->pc = 0x3468BCu;
    SET_GPR_U32(ctx, 31, 0x3468C4u);
    ctx->pc = 0x3468C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3468BCu;
    // 0x3468c0: 0x248464e0  addiu       $a0, $a0, 0x64E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x847668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x847668u, 0x3468BCu, 0x3468C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3468C4u;
label_3468c4:
    // 0x3468c4: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x3468c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
label_3468c8:
    // 0x3468c8: 0xc0d1596  jal         func_345658
label_3468cc:
    if (ctx->pc == 0x3468CCu) {
        ctx->pc = 0x3468CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3468C8u;
        // 0x3468cc: 0x2484b310  addiu       $a0, $a0, -0x4CF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947600));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3468D0u;
        goto label_3468d0;
    }
    ctx->pc = 0x3468C8u;
    SET_GPR_U32(ctx, 31, 0x3468D0u);
    ctx->pc = 0x3468CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3468C8u;
    // 0x3468cc: 0x2484b310  addiu       $a0, $a0, -0x4CF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345658u, 0x3468C8u, 0x3468D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3468D0u;
label_3468d0:
    // 0x3468d0: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x3468d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
label_3468d4:
    // 0x3468d4: 0xc0d1596  jal         func_345658
label_3468d8:
    if (ctx->pc == 0x3468D8u) {
        ctx->pc = 0x3468D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3468D4u;
        // 0x3468d8: 0x2484b314  addiu       $a0, $a0, -0x4CEC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947604));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3468DCu;
        goto label_3468dc;
    }
    ctx->pc = 0x3468D4u;
    SET_GPR_U32(ctx, 31, 0x3468DCu);
    ctx->pc = 0x3468D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3468D4u;
    // 0x3468d8: 0x2484b314  addiu       $a0, $a0, -0x4CEC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947604));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345658u, 0x3468D4u, 0x3468DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3468DCu;
label_3468dc:
    // 0x3468dc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3468dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3468e0:
    // 0x3468e0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3468e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3468e4:
    // 0x3468e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3468e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3468e8:
    // 0x3468e8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3468e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3468ec:
    // 0x3468ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3468ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3468f0:
    // 0x3468f0: 0x3e00008  jr          $ra
label_3468f4:
    if (ctx->pc == 0x3468F4u) {
        ctx->pc = 0x3468F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3468F0u;
        // 0x3468f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3468F8u;
        goto label_fallthrough_0x3468f0;
    }
    ctx->pc = 0x3468F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3468F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3468F0u;
        // 0x3468f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3468F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3468f0:
    ctx->pc = 0x3468F8u;
}
