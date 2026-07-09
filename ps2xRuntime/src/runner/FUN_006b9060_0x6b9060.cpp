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

// Function: FUN_006b9060
// Address: 0x6b9060 - 0x6b9178
void FUN_006b9060_0x6b9060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b9060_0x6b9060");
#endif

    switch (ctx->pc) {
        case 0x6b908cu: goto label_6b908c;
        case 0x6b90a0u: goto label_6b90a0;
        case 0x6b90b8u: goto label_6b90b8;
        case 0x6b90d0u: goto label_6b90d0;
        case 0x6b90d8u: goto label_6b90d8;
        case 0x6b90e0u: goto label_6b90e0;
        case 0x6b90ecu: goto label_6b90ec;
        case 0x6b90f4u: goto label_6b90f4;
        case 0x6b9104u: goto label_6b9104;
        case 0x6b9114u: goto label_6b9114;
        case 0x6b9124u: goto label_6b9124;
        case 0x6b912cu: goto label_6b912c;
        case 0x6b913cu: goto label_6b913c;
        case 0x6b9154u: goto label_6b9154;
        case 0x6b915cu: goto label_6b915c;
        default: break;
    }

    ctx->pc = 0x6b9060u;

    // 0x6b9060: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6b9060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6b9064: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6b9064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6b9068: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6b9068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6b906c: 0x3c103154  lui         $s0, 0x3154
    ctx->pc = 0x6b906cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)12628 << 16));
    // 0x6b9070: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6b9070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6b9074: 0x36104250  ori         $s0, $s0, 0x4250
    ctx->pc = 0x6b9074u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16976);
    // 0x6b9078: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6b9078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6b907c: 0x3c123244  lui         $s2, 0x3244
    ctx->pc = 0x6b907cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)12868 << 16));
    // 0x6b9080: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b9080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b9084: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6B9084u;
    SET_GPR_U32(ctx, 31, 0x6B908Cu);
    ctx->pc = 0x6B9088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B9084u;
    // 0x6b9088: 0x36524250  ori         $s2, $s2, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6B9084u, 0x6B908Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B908Cu;
label_6b908c:
    // 0x6b908c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x6b908cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b9090: 0x3c043244  lui         $a0, 0x3244
    ctx->pc = 0x6b9090u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12868 << 16));
    // 0x6b9094: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x6b9094u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x6b9098: 0xc1bb7be  jal         func_6EDEF8
    ctx->pc = 0x6B9098u;
    SET_GPR_U32(ctx, 31, 0x6B90A0u);
    ctx->pc = 0x6B909Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B9098u;
    // 0x6b909c: 0x202200b  movn        $a0, $s0, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEF8u, 0x6B9098u, 0x6B90A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B90A0u;
label_6b90a0:
    // 0x6b90a0: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x6b90a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x6b90a4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6b90a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b90a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6b90a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b90ac: 0x34a58960  ori         $a1, $a1, 0x8960
    ctx->pc = 0x6b90acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)35168);
    // 0x6b90b0: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x6B90B0u;
    SET_GPR_U32(ctx, 31, 0x6B90B8u);
    ctx->pc = 0x6B90B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B90B0u;
    // 0x6b90b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x6B90B0u, 0x6B90B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B90B8u;
label_6b90b8:
    // 0x6b90b8: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x6b90b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x6b90bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6b90bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b90c0: 0x34c68960  ori         $a2, $a2, 0x8960
    ctx->pc = 0x6b90c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)35168);
    // 0x6b90c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b90c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b90c8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B90C8u;
    SET_GPR_U32(ctx, 31, 0x6B90D0u);
    ctx->pc = 0x6B90CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B90C8u;
    // 0x6b90cc: 0xaf82b990  sw          $v0, -0x4670($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949264), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B90C8u, 0x6B90D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B90D0u;
label_6b90d0:
    // 0x6b90d0: 0xc169558  jal         func_5A5560
    ctx->pc = 0x6B90D0u;
    SET_GPR_U32(ctx, 31, 0x6B90D8u);
    ctx->pc = 0x5A5560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5560u, 0x6B90D0u, 0x6B90D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B90D8u;
label_6b90d8:
    // 0x6b90d8: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6B90D8u;
    SET_GPR_U32(ctx, 31, 0x6B90E0u);
    ctx->pc = 0x6B90DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B90D8u;
    // 0x6b90dc: 0x8f91b990  lw          $s1, -0x4670($gp) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6B90D8u, 0x6B90E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B90E0u;
label_6b90e0:
    // 0x6b90e0: 0x242800a  movz        $s0, $s2, $v0
    ctx->pc = 0x6b90e0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 18));
    // 0x6b90e4: 0xc1ae46e  jal         func_6B91B8
    ctx->pc = 0x6B90E4u;
    SET_GPR_U32(ctx, 31, 0x6B90ECu);
    ctx->pc = 0x6B90E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B90E4u;
    // 0x6b90e8: 0xae300014  sw          $s0, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B91B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B91B8u, 0x6B90E4u, 0x6B90ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B90ECu;
label_6b90ec:
    // 0x6b90ec: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6B90ECu;
    SET_GPR_U32(ctx, 31, 0x6B90F4u);
    ctx->pc = 0x6B90F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B90ECu;
    // 0x6b90f0: 0x8f90b990  lw          $s0, -0x4670($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6B90ECu, 0x6B90F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B90F4u;
label_6b90f4:
    // 0x6b90f4: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x6b90f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6b90f8: 0x262180b  movn        $v1, $s3, $v0
    ctx->pc = 0x6b90f8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 19));
    // 0x6b90fc: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6B90FCu;
    SET_GPR_U32(ctx, 31, 0x6B9104u);
    ctx->pc = 0x6B9100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B90FCu;
    // 0x6b9100: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6B90FCu, 0x6B9104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B9104u;
label_6b9104:
    // 0x6b9104: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6b9104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6b9108: 0x2c440001  sltiu       $a0, $v0, 0x1
    ctx->pc = 0x6b9108u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6b910c: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x6B910Cu;
    SET_GPR_U32(ctx, 31, 0x6B9114u);
    ctx->pc = 0x6B9110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B910Cu;
    // 0x6b9110: 0x8c65000c  lw          $a1, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x6B910Cu, 0x6B9114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B9114u;
label_6b9114:
    // 0x6b9114: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6b9114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6b9118: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6b9118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6b911c: 0xc1aef80  jal         func_6BBE00
    ctx->pc = 0x6B911Cu;
    SET_GPR_U32(ctx, 31, 0x6B9124u);
    ctx->pc = 0x6B9120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B911Cu;
    // 0x6b9120: 0xac6268f4  sw          $v0, 0x68F4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 26868), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BBE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BBE00u, 0x6B911Cu, 0x6B9124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B9124u;
label_6b9124:
    // 0x6b9124: 0xc1afc36  jal         func_6BF0D8
    ctx->pc = 0x6B9124u;
    SET_GPR_U32(ctx, 31, 0x6B912Cu);
    ctx->pc = 0x6BF0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BF0D8u, 0x6B9124u, 0x6B912Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B912Cu;
label_6b912c:
    // 0x6b912c: 0x14530005  bne         $v0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B912Cu;
    {
        const bool branch_taken_0x6b912c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x6B9130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B912Cu;
        // 0x6b9130: 0x3c040087  lui         $a0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b912c) {
            ctx->pc = 0x6B9144u;
            goto label_6b9144;
        }
    }
    ctx->pc = 0x6B9134u;
    // 0x6b9134: 0xc1aef6c  jal         func_6BBDB0
    ctx->pc = 0x6B9134u;
    SET_GPR_U32(ctx, 31, 0x6B913Cu);
    ctx->pc = 0x6BBDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BBDB0u, 0x6B9134u, 0x6B913Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B913Cu;
label_6b913c:
    // 0x6b913c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6B913Cu;
    {
        const bool branch_taken_0x6b913c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b913c) {
            ctx->pc = 0x6B9154u;
            goto label_6b9154;
        }
    }
    ctx->pc = 0x6B9144u;
label_6b9144:
    // 0x6b9144: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b9144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9148: 0x2484c730  addiu       $a0, $a0, -0x38D0
    ctx->pc = 0x6b9148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952752));
    // 0x6b914c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B914Cu;
    SET_GPR_U32(ctx, 31, 0x6B9154u);
    ctx->pc = 0x6B9150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B914Cu;
    // 0x6b9150: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B914Cu, 0x6B9154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B9154u;
label_6b9154:
    // 0x6b9154: 0xc1afc26  jal         func_6BF098
    ctx->pc = 0x6B9154u;
    SET_GPR_U32(ctx, 31, 0x6B915Cu);
    ctx->pc = 0x6B9158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B9154u;
    // 0x6b9158: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BF098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BF098u, 0x6B9154u, 0x6B915Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B915Cu;
label_6b915c:
    // 0x6b915c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6b915cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b9160: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6b9160u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b9164: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6b9164u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b9168: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6b9168u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b916c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b916cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b9170: 0x3e00008  jr          $ra
    ctx->pc = 0x6B9170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B9174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9170u;
        // 0x6b9174: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B9170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B9178u;
}
