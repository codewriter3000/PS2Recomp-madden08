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

// Function: FUN_007d8fe8
// Address: 0x7d8fe8 - 0x7d9210
void FUN_007d8fe8_0x7d8fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d8fe8_0x7d8fe8");
#endif

    switch (ctx->pc) {
        case 0x7d8fe8u: goto label_7d8fe8;
        case 0x7d8fecu: goto label_7d8fec;
        case 0x7d8ff0u: goto label_7d8ff0;
        case 0x7d8ff4u: goto label_7d8ff4;
        case 0x7d8ff8u: goto label_7d8ff8;
        case 0x7d8ffcu: goto label_7d8ffc;
        case 0x7d9000u: goto label_7d9000;
        case 0x7d9004u: goto label_7d9004;
        case 0x7d9008u: goto label_7d9008;
        case 0x7d900cu: goto label_7d900c;
        case 0x7d9010u: goto label_7d9010;
        case 0x7d9014u: goto label_7d9014;
        case 0x7d9018u: goto label_7d9018;
        case 0x7d901cu: goto label_7d901c;
        case 0x7d9020u: goto label_7d9020;
        case 0x7d9024u: goto label_7d9024;
        case 0x7d9028u: goto label_7d9028;
        case 0x7d902cu: goto label_7d902c;
        case 0x7d9030u: goto label_7d9030;
        case 0x7d9034u: goto label_7d9034;
        case 0x7d9038u: goto label_7d9038;
        case 0x7d903cu: goto label_7d903c;
        case 0x7d9040u: goto label_7d9040;
        case 0x7d9044u: goto label_7d9044;
        case 0x7d9048u: goto label_7d9048;
        case 0x7d904cu: goto label_7d904c;
        case 0x7d9050u: goto label_7d9050;
        case 0x7d9054u: goto label_7d9054;
        case 0x7d9058u: goto label_7d9058;
        case 0x7d905cu: goto label_7d905c;
        case 0x7d9060u: goto label_7d9060;
        case 0x7d9064u: goto label_7d9064;
        case 0x7d9068u: goto label_7d9068;
        case 0x7d906cu: goto label_7d906c;
        case 0x7d9070u: goto label_7d9070;
        case 0x7d9074u: goto label_7d9074;
        case 0x7d9078u: goto label_7d9078;
        case 0x7d907cu: goto label_7d907c;
        case 0x7d9080u: goto label_7d9080;
        case 0x7d9084u: goto label_7d9084;
        case 0x7d9088u: goto label_7d9088;
        case 0x7d908cu: goto label_7d908c;
        case 0x7d9090u: goto label_7d9090;
        case 0x7d9094u: goto label_7d9094;
        case 0x7d9098u: goto label_7d9098;
        case 0x7d909cu: goto label_7d909c;
        case 0x7d90a0u: goto label_7d90a0;
        case 0x7d90a4u: goto label_7d90a4;
        case 0x7d90a8u: goto label_7d90a8;
        case 0x7d90acu: goto label_7d90ac;
        case 0x7d90b0u: goto label_7d90b0;
        case 0x7d90b4u: goto label_7d90b4;
        case 0x7d90b8u: goto label_7d90b8;
        case 0x7d90bcu: goto label_7d90bc;
        case 0x7d90c0u: goto label_7d90c0;
        case 0x7d90c4u: goto label_7d90c4;
        case 0x7d90c8u: goto label_7d90c8;
        case 0x7d90ccu: goto label_7d90cc;
        case 0x7d90d0u: goto label_7d90d0;
        case 0x7d90d4u: goto label_7d90d4;
        case 0x7d90d8u: goto label_7d90d8;
        case 0x7d90dcu: goto label_7d90dc;
        case 0x7d90e0u: goto label_7d90e0;
        case 0x7d90e4u: goto label_7d90e4;
        case 0x7d90e8u: goto label_7d90e8;
        case 0x7d90ecu: goto label_7d90ec;
        case 0x7d90f0u: goto label_7d90f0;
        case 0x7d90f4u: goto label_7d90f4;
        case 0x7d90f8u: goto label_7d90f8;
        case 0x7d90fcu: goto label_7d90fc;
        case 0x7d9100u: goto label_7d9100;
        case 0x7d9104u: goto label_7d9104;
        case 0x7d9108u: goto label_7d9108;
        case 0x7d910cu: goto label_7d910c;
        case 0x7d9110u: goto label_7d9110;
        case 0x7d9114u: goto label_7d9114;
        case 0x7d9118u: goto label_7d9118;
        case 0x7d911cu: goto label_7d911c;
        case 0x7d9120u: goto label_7d9120;
        case 0x7d9124u: goto label_7d9124;
        case 0x7d9128u: goto label_7d9128;
        case 0x7d912cu: goto label_7d912c;
        case 0x7d9130u: goto label_7d9130;
        case 0x7d9134u: goto label_7d9134;
        case 0x7d9138u: goto label_7d9138;
        case 0x7d913cu: goto label_7d913c;
        case 0x7d9140u: goto label_7d9140;
        case 0x7d9144u: goto label_7d9144;
        case 0x7d9148u: goto label_7d9148;
        case 0x7d914cu: goto label_7d914c;
        case 0x7d9150u: goto label_7d9150;
        case 0x7d9154u: goto label_7d9154;
        case 0x7d9158u: goto label_7d9158;
        case 0x7d915cu: goto label_7d915c;
        case 0x7d9160u: goto label_7d9160;
        case 0x7d9164u: goto label_7d9164;
        case 0x7d9168u: goto label_7d9168;
        case 0x7d916cu: goto label_7d916c;
        case 0x7d9170u: goto label_7d9170;
        case 0x7d9174u: goto label_7d9174;
        case 0x7d9178u: goto label_7d9178;
        case 0x7d917cu: goto label_7d917c;
        case 0x7d9180u: goto label_7d9180;
        case 0x7d9184u: goto label_7d9184;
        case 0x7d9188u: goto label_7d9188;
        case 0x7d918cu: goto label_7d918c;
        case 0x7d9190u: goto label_7d9190;
        case 0x7d9194u: goto label_7d9194;
        case 0x7d9198u: goto label_7d9198;
        case 0x7d919cu: goto label_7d919c;
        case 0x7d91a0u: goto label_7d91a0;
        case 0x7d91a4u: goto label_7d91a4;
        case 0x7d91a8u: goto label_7d91a8;
        case 0x7d91acu: goto label_7d91ac;
        case 0x7d91b0u: goto label_7d91b0;
        case 0x7d91b4u: goto label_7d91b4;
        case 0x7d91b8u: goto label_7d91b8;
        case 0x7d91bcu: goto label_7d91bc;
        case 0x7d91c0u: goto label_7d91c0;
        case 0x7d91c4u: goto label_7d91c4;
        case 0x7d91c8u: goto label_7d91c8;
        case 0x7d91ccu: goto label_7d91cc;
        case 0x7d91d0u: goto label_7d91d0;
        case 0x7d91d4u: goto label_7d91d4;
        case 0x7d91d8u: goto label_7d91d8;
        case 0x7d91dcu: goto label_7d91dc;
        case 0x7d91e0u: goto label_7d91e0;
        case 0x7d91e4u: goto label_7d91e4;
        case 0x7d91e8u: goto label_7d91e8;
        case 0x7d91ecu: goto label_7d91ec;
        case 0x7d91f0u: goto label_7d91f0;
        case 0x7d91f4u: goto label_7d91f4;
        case 0x7d91f8u: goto label_7d91f8;
        case 0x7d91fcu: goto label_7d91fc;
        case 0x7d9200u: goto label_7d9200;
        case 0x7d9204u: goto label_7d9204;
        case 0x7d9208u: goto label_7d9208;
        case 0x7d920cu: goto label_7d920c;
        default: break;
    }

    ctx->pc = 0x7d8fe8u;

label_7d8fe8:
    // 0x7d8fe8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7d8fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_7d8fec:
    // 0x7d8fec: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7d8fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_7d8ff0:
    // 0x7d8ff0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7d8ff0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d8ff4:
    // 0x7d8ff4: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7d8ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_7d8ff8:
    // 0x7d8ff8: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7d8ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7d8ffc:
    // 0x7d8ffc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7d8ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_7d9000:
    // 0x7d9000: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x7d9000u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d9004:
    // 0x7d9004: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7d9004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_7d9008:
    // 0x7d9008: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7d9008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_7d900c:
    // 0x7d900c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7d900cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_7d9010:
    // 0x7d9010: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7d9010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_7d9014:
    // 0x7d9014: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7d9014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_7d9018:
    // 0x7d9018: 0xc1f824e  jal         func_7E0938
label_7d901c:
    if (ctx->pc == 0x7D901Cu) {
        ctx->pc = 0x7D901Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9018u;
        // 0x7d901c: 0x24849710  addiu       $a0, $a0, -0x68F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D9020u;
        goto label_7d9020;
    }
    ctx->pc = 0x7D9018u;
    SET_GPR_U32(ctx, 31, 0x7D9020u);
    ctx->pc = 0x7D901Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9018u;
    // 0x7d901c: 0x24849710  addiu       $a0, $a0, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D9018u, 0x7D9020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9020u;
label_7d9020:
    // 0x7d9020: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7d9020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_7d9024:
    // 0x7d9024: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7d9024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_7d9028:
    // 0x7d9028: 0x56820001  bnel        $s4, $v0, . + 4 + (0x1 << 2)
label_7d902c:
    if (ctx->pc == 0x7D902Cu) {
        ctx->pc = 0x7D902Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9028u;
        // 0x7d902c: 0xaf941e30  sw          $s4, 0x1E30($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7728), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D9030u;
        goto label_7d9030;
    }
    ctx->pc = 0x7D9028u;
    {
        const bool branch_taken_0x7d9028 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x7d9028) {
            ctx->pc = 0x7D902Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D9028u;
            // 0x7d902c: 0xaf941e30  sw          $s4, 0x1E30($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 7728), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D9030u;
            goto label_7d9030;
        }
    }
    ctx->pc = 0x7D9030u;
label_7d9030:
    // 0x7d9030: 0x54a00a  movz        $s4, $v0, $s4
    ctx->pc = 0x7d9030u;
    if (GPR_U64(ctx, 20) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
label_7d9034:
    // 0x7d9034: 0x8f851e38  lw          $a1, 0x1E38($gp)
    ctx->pc = 0x7d9034u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7736)));
label_7d9038:
    // 0x7d9038: 0x8f821e34  lw          $v0, 0x1E34($gp)
    ctx->pc = 0x7d9038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7732)));
label_7d903c:
    // 0x7d903c: 0x10a20068  beq         $a1, $v0, . + 4 + (0x68 << 2)
label_7d9040:
    if (ctx->pc == 0x7D9040u) {
        ctx->pc = 0x7D9040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D903Cu;
        // 0x7d9040: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D9044u;
        goto label_7d9044;
    }
    ctx->pc = 0x7D903Cu;
    {
        const bool branch_taken_0x7d903c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D9040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D903Cu;
        // 0x7d9040: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d903c) {
            ctx->pc = 0x7D91E0u;
            goto label_7d91e0;
        }
    }
    ctx->pc = 0x7D9044u;
label_7d9044:
    // 0x7d9044: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x7d9044u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_7d9048:
    // 0x7d9048: 0x24469730  addiu       $a2, $v0, -0x68D0
    ctx->pc = 0x7d9048u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940464));
label_7d904c:
    // 0x7d904c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x7d904cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_7d9050:
    // 0x7d9050: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7d9050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7d9054:
    // 0x7d9054: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x7d9054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_7d9058:
    // 0x7d9058: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x7d9058u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7d905c:
    // 0x7d905c: 0x14400060  bnez        $v0, . + 4 + (0x60 << 2)
label_7d9060:
    if (ctx->pc == 0x7D9060u) {
        ctx->pc = 0x7D9060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D905Cu;
        // 0x7d9060: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D9064u;
        goto label_7d9064;
    }
    ctx->pc = 0x7D905Cu;
    {
        const bool branch_taken_0x7d905c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D9060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D905Cu;
        // 0x7d9060: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d905c) {
            ctx->pc = 0x7D91E0u;
            goto label_7d91e0;
        }
    }
    ctx->pc = 0x7D9064u;
label_7d9064:
    // 0x7d9064: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x7d9064u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_7d9068:
    // 0x7d9068: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x7d9068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
label_7d906c:
    // 0x7d906c: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x7d906cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7d9070:
    // 0x7d9070: 0x9203002d  lbu         $v1, 0x2D($s0)
    ctx->pc = 0x7d9070u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 45)));
label_7d9074:
    // 0x7d9074: 0x14600023  bnez        $v1, . + 4 + (0x23 << 2)
label_7d9078:
    if (ctx->pc == 0x7D9078u) {
        ctx->pc = 0x7D9078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9074u;
        // 0x7d9078: 0x8f821e38  lw          $v0, 0x1E38($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7736)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D907Cu;
        goto label_7d907c;
    }
    ctx->pc = 0x7D9074u;
    {
        const bool branch_taken_0x7d9074 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D9078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9074u;
        // 0x7d9078: 0x8f821e38  lw          $v0, 0x1E38($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7736)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9074) {
            ctx->pc = 0x7D9104u;
            goto label_7d9104;
        }
    }
    ctx->pc = 0x7D907Cu;
label_7d907c:
    // 0x7d907c: 0x8e110008  lw          $s1, 0x8($s0)
    ctx->pc = 0x7d907cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7d9080:
    // 0x7d9080: 0x12200020  beqz        $s1, . + 4 + (0x20 << 2)
label_7d9084:
    if (ctx->pc == 0x7D9084u) {
        ctx->pc = 0x7D9084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9080u;
        // 0x7d9084: 0x8e12000c  lw          $s2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D9088u;
        goto label_7d9088;
    }
    ctx->pc = 0x7D9080u;
    {
        const bool branch_taken_0x7d9080 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D9084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9080u;
        // 0x7d9084: 0x8e12000c  lw          $s2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9080) {
            ctx->pc = 0x7D9104u;
            goto label_7d9104;
        }
    }
    ctx->pc = 0x7D9088u;
label_7d9088:
    // 0x7d9088: 0xc1f802c  jal         func_7E00B0
label_7d908c:
    if (ctx->pc == 0x7D908Cu) {
        ctx->pc = 0x7D9090u;
        goto label_7d9090;
    }
    ctx->pc = 0x7D9088u;
    SET_GPR_U32(ctx, 31, 0x7D9090u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D9088u, 0x7D9090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9090u;
label_7d9090:
    // 0x7d9090: 0x10000015  b           . + 4 + (0x15 << 2)
label_7d9094:
    if (ctx->pc == 0x7D9094u) {
        ctx->pc = 0x7D9094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9090u;
        // 0x7d9094: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D9098u;
        goto label_7d9098;
    }
    ctx->pc = 0x7D9090u;
    {
        const bool branch_taken_0x7d9090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D9094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9090u;
        // 0x7d9094: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9090) {
            ctx->pc = 0x7D90E8u;
            goto label_7d90e8;
        }
    }
    ctx->pc = 0x7D9098u;
label_7d9098:
    // 0x7d9098: 0xc1f802c  jal         func_7E00B0
label_7d909c:
    if (ctx->pc == 0x7D909Cu) {
        ctx->pc = 0x7D90A0u;
        goto label_7d90a0;
    }
    ctx->pc = 0x7D9098u;
    SET_GPR_U32(ctx, 31, 0x7D90A0u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D9098u, 0x7D90A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D90A0u;
label_7d90a0:
    // 0x7d90a0: 0x8f831e24  lw          $v1, 0x1E24($gp)
    ctx->pc = 0x7d90a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7716)));
label_7d90a4:
    // 0x7d90a4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_7d90a8:
    if (ctx->pc == 0x7D90A8u) {
        ctx->pc = 0x7D90A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D90A4u;
        // 0x7d90a8: 0x531023  subu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D90ACu;
        goto label_7d90ac;
    }
    ctx->pc = 0x7D90A4u;
    {
        const bool branch_taken_0x7d90a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D90A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D90A4u;
        // 0x7d90a8: 0x531023  subu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d90a4) {
            ctx->pc = 0x7D90C0u;
            goto label_7d90c0;
        }
    }
    ctx->pc = 0x7D90ACu;
label_7d90ac:
    // 0x7d90ac: 0x2c424651  sltiu       $v0, $v0, 0x4651
    ctx->pc = 0x7d90acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)18001) ? 1 : 0);
label_7d90b0:
    // 0x7d90b0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7d90b4:
    if (ctx->pc == 0x7D90B4u) {
        ctx->pc = 0x7D90B8u;
        goto label_7d90b8;
    }
    ctx->pc = 0x7D90B0u;
    {
        const bool branch_taken_0x7d90b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d90b0) {
            ctx->pc = 0x7D90C0u;
            goto label_7d90c0;
        }
    }
    ctx->pc = 0x7D90B8u;
label_7d90b8:
    // 0x7d90b8: 0x60f809  jalr        $v1
label_7d90bc:
    if (ctx->pc == 0x7D90BCu) {
        ctx->pc = 0x7D90BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D90B8u;
        // 0x7d90bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D90C0u;
        goto label_7d90c0;
    }
    ctx->pc = 0x7D90B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7D90C0u);
        ctx->pc = 0x7D90BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D90B8u;
        // 0x7d90bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D90B8u, 0x7D90C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D90C0u;
label_7d90c0:
    // 0x7d90c0: 0xc1ee066  jal         func_7B8198
label_7d90c4:
    if (ctx->pc == 0x7D90C4u) {
        ctx->pc = 0x7D90C8u;
        goto label_7d90c8;
    }
    ctx->pc = 0x7D90C0u;
    SET_GPR_U32(ctx, 31, 0x7D90C8u);
    ctx->pc = 0x7B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8198u, 0x7D90C0u, 0x7D90C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D90C8u;
label_7d90c8:
    // 0x7d90c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7d90cc:
    if (ctx->pc == 0x7D90CCu) {
        ctx->pc = 0x7D90D0u;
        goto label_7d90d0;
    }
    ctx->pc = 0x7D90C8u;
    {
        const bool branch_taken_0x7d90c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d90c8) {
            ctx->pc = 0x7D90E0u;
            goto label_7d90e0;
        }
    }
    ctx->pc = 0x7D90D0u;
label_7d90d0:
    // 0x7d90d0: 0xc1edfd8  jal         func_7B7F60
label_7d90d4:
    if (ctx->pc == 0x7D90D4u) {
        ctx->pc = 0x7D90D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D90D0u;
        // 0x7d90d4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D90D8u;
        goto label_7d90d8;
    }
    ctx->pc = 0x7D90D0u;
    SET_GPR_U32(ctx, 31, 0x7D90D8u);
    ctx->pc = 0x7D90D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D90D0u;
    // 0x7d90d4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7F60u, 0x7D90D0u, 0x7D90D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D90D8u;
label_7d90d8:
    // 0x7d90d8: 0x10000004  b           . + 4 + (0x4 << 2)
label_7d90dc:
    if (ctx->pc == 0x7D90DCu) {
        ctx->pc = 0x7D90DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D90D8u;
        // 0x7d90dc: 0x8e220084  lw          $v0, 0x84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D90E0u;
        goto label_7d90e0;
    }
    ctx->pc = 0x7D90D8u;
    {
        const bool branch_taken_0x7d90d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D90DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D90D8u;
        // 0x7d90dc: 0x8e220084  lw          $v0, 0x84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d90d8) {
            ctx->pc = 0x7D90ECu;
            goto label_7d90ec;
        }
    }
    ctx->pc = 0x7D90E0u;
label_7d90e0:
    // 0x7d90e0: 0xc1f82bc  jal         func_7E0AF0
label_7d90e4:
    if (ctx->pc == 0x7D90E4u) {
        ctx->pc = 0x7D90E8u;
        goto label_7d90e8;
    }
    ctx->pc = 0x7D90E0u;
    SET_GPR_U32(ctx, 31, 0x7D90E8u);
    ctx->pc = 0x7E0AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0AF0u, 0x7D90E0u, 0x7D90E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D90E8u;
label_7d90e8:
    // 0x7d90e8: 0x8e220084  lw          $v0, 0x84($s1)
    ctx->pc = 0x7d90e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_7d90ec:
    // 0x7d90ec: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x7d90ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_7d90f0:
    // 0x7d90f0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7d90f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7d90f4:
    // 0x7d90f4: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x7d90f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_7d90f8:
    // 0x7d90f8: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
label_7d90fc:
    if (ctx->pc == 0x7D90FCu) {
        ctx->pc = 0x7D9100u;
        goto label_7d9100;
    }
    ctx->pc = 0x7D90F8u;
    {
        const bool branch_taken_0x7d90f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d90f8) {
            ctx->pc = 0x7D9098u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d9098;
        }
    }
    ctx->pc = 0x7D9100u;
label_7d9100:
    // 0x7d9100: 0x8f821e38  lw          $v0, 0x1E38($gp)
    ctx->pc = 0x7d9100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7736)));
label_7d9104:
    // 0x7d9104: 0x8f891e1c  lw          $t1, 0x1E1C($gp)
    ctx->pc = 0x7d9104u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7708)));
label_7d9108:
    // 0x7d9108: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7d9108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7d910c:
    // 0x7d910c: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x7d910cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_7d9110:
    // 0x7d9110: 0x11200017  beqz        $t1, . + 4 + (0x17 << 2)
label_7d9114:
    if (ctx->pc == 0x7D9114u) {
        ctx->pc = 0x7D9114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9110u;
        // 0x7d9114: 0xaf821e38  sw          $v0, 0x1E38($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7736), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D9118u;
        goto label_7d9118;
    }
    ctx->pc = 0x7D9110u;
    {
        const bool branch_taken_0x7d9110 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D9114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9110u;
        // 0x7d9114: 0xaf821e38  sw          $v0, 0x1E38($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7736), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9110) {
            ctx->pc = 0x7D9170u;
            goto label_7d9170;
        }
    }
    ctx->pc = 0x7D9118u;
label_7d9118:
    // 0x7d9118: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7d9118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7d911c:
    // 0x7d911c: 0x8f841e30  lw          $a0, 0x1E30($gp)
    ctx->pc = 0x7d911cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7728)));
label_7d9120:
    // 0x7d9120: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7d9120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_7d9124:
    // 0x7d9124: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7d9124u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7d9128:
    // 0x7d9128: 0x8f881e20  lw          $t0, 0x1E20($gp)
    ctx->pc = 0x7d9128u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7712)));
label_7d912c:
    // 0x7d912c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7d912cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d9130:
    // 0x7d9130: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7d9130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7d9134:
    // 0x7d9134: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7d9134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_7d9138:
    // 0x7d9138: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x7d9138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_7d913c:
    // 0x7d913c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7d913cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7d9140:
    // 0x7d9140: 0x8c430098  lw          $v1, 0x98($v0)
    ctx->pc = 0x7d9140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 152)));
label_7d9144:
    // 0x7d9144: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x7d9144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_7d9148:
    // 0x7d9148: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x7d9148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_7d914c:
    // 0x7d914c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x7d914cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_7d9150:
    // 0x7d9150: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x7d9150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_7d9154:
    // 0x7d9154: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x7d9154u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
label_7d9158:
    // 0x7d9158: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x7d9158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_7d915c:
    // 0x7d915c: 0xafa4001c  sw          $a0, 0x1C($sp)
    ctx->pc = 0x7d915cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 4));
label_7d9160:
    // 0x7d9160: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x7d9160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_7d9164:
    // 0x7d9164: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x7d9164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7d9168:
    // 0x7d9168: 0x120f809  jalr        $t1
label_7d916c:
    if (ctx->pc == 0x7D916Cu) {
        ctx->pc = 0x7D916Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9168u;
        // 0x7d916c: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D9170u;
        goto label_7d9170;
    }
    ctx->pc = 0x7D9168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x7D9170u);
        ctx->pc = 0x7D916Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9168u;
        // 0x7d916c: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D9168u, 0x7D9170u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D9170u;
label_7d9170:
    // 0x7d9170: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7d9170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7d9174:
    // 0x7d9174: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_7d9178:
    if (ctx->pc == 0x7D9178u) {
        ctx->pc = 0x7D9178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9174u;
        // 0x7d9178: 0x8f841e44  lw          $a0, 0x1E44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7748)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D917Cu;
        goto label_7d917c;
    }
    ctx->pc = 0x7D9174u;
    {
        const bool branch_taken_0x7d9174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D9178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9174u;
        // 0x7d9178: 0x8f841e44  lw          $a0, 0x1E44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7748)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9174) {
            ctx->pc = 0x7D9198u;
            goto label_7d9198;
        }
    }
    ctx->pc = 0x7D917Cu;
label_7d917c:
    // 0x7d917c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x7d917cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7d9180:
    // 0x7d9180: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x7d9180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7d9184:
    // 0x7d9184: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x7d9184u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_7d9188:
    // 0x7d9188: 0x8e070030  lw          $a3, 0x30($s0)
    ctx->pc = 0x7d9188u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_7d918c:
    // 0x7d918c: 0x40f809  jalr        $v0
label_7d9190:
    if (ctx->pc == 0x7D9190u) {
        ctx->pc = 0x7D9190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D918Cu;
        // 0x7d9190: 0x8e080004  lw          $t0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D9194u;
        goto label_7d9194;
    }
    ctx->pc = 0x7D918Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7D9194u);
        ctx->pc = 0x7D9190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D918Cu;
        // 0x7d9190: 0x8e080004  lw          $t0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D918Cu, 0x7D9194u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D9194u;
label_7d9194:
    // 0x7d9194: 0x8f841e44  lw          $a0, 0x1E44($gp)
    ctx->pc = 0x7d9194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7748)));
label_7d9198:
    // 0x7d9198: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_7d919c:
    if (ctx->pc == 0x7D919Cu) {
        ctx->pc = 0x7D91A0u;
        goto label_7d91a0;
    }
    ctx->pc = 0x7D9198u;
    {
        const bool branch_taken_0x7d9198 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d9198) {
            ctx->pc = 0x7D91B0u;
            goto label_7d91b0;
        }
    }
    ctx->pc = 0x7D91A0u;
label_7d91a0:
    // 0x7d91a0: 0xc1ed1be  jal         func_7B46F8
label_7d91a4:
    if (ctx->pc == 0x7D91A4u) {
        ctx->pc = 0x7D91A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D91A0u;
        // 0x7d91a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D91A8u;
        goto label_7d91a8;
    }
    ctx->pc = 0x7D91A0u;
    SET_GPR_U32(ctx, 31, 0x7D91A8u);
    ctx->pc = 0x7D91A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D91A0u;
    // 0x7d91a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B46F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B46F8u, 0x7D91A0u, 0x7D91A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D91A8u;
label_7d91a8:
    // 0x7d91a8: 0x10000004  b           . + 4 + (0x4 << 2)
label_7d91ac:
    if (ctx->pc == 0x7D91ACu) {
        ctx->pc = 0x7D91ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D91A8u;
        // 0x7d91ac: 0x8f851e38  lw          $a1, 0x1E38($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7736)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D91B0u;
        goto label_7d91b0;
    }
    ctx->pc = 0x7D91A8u;
    {
        const bool branch_taken_0x7d91a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D91ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D91A8u;
        // 0x7d91ac: 0x8f851e38  lw          $a1, 0x1E38($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7736)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d91a8) {
            ctx->pc = 0x7D91BCu;
            goto label_7d91bc;
        }
    }
    ctx->pc = 0x7D91B0u;
label_7d91b0:
    // 0x7d91b0: 0xc1f1cd8  jal         func_7C7360
label_7d91b4:
    if (ctx->pc == 0x7D91B4u) {
        ctx->pc = 0x7D91B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D91B0u;
        // 0x7d91b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D91B8u;
        goto label_7d91b8;
    }
    ctx->pc = 0x7D91B0u;
    SET_GPR_U32(ctx, 31, 0x7D91B8u);
    ctx->pc = 0x7D91B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D91B0u;
    // 0x7d91b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D91B0u, 0x7D91B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D91B8u;
label_7d91b8:
    // 0x7d91b8: 0x8f851e38  lw          $a1, 0x1E38($gp)
    ctx->pc = 0x7d91b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7736)));
label_7d91bc:
    // 0x7d91bc: 0x8f821e34  lw          $v0, 0x1E34($gp)
    ctx->pc = 0x7d91bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7732)));
label_7d91c0:
    // 0x7d91c0: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
label_7d91c4:
    if (ctx->pc == 0x7D91C4u) {
        ctx->pc = 0x7D91C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D91C0u;
        // 0x7d91c4: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D91C8u;
        goto label_7d91c8;
    }
    ctx->pc = 0x7D91C0u;
    {
        const bool branch_taken_0x7d91c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D91C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D91C0u;
        // 0x7d91c4: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d91c0) {
            ctx->pc = 0x7D91E0u;
            goto label_7d91e0;
        }
    }
    ctx->pc = 0x7D91C8u;
label_7d91c8:
    // 0x7d91c8: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x7d91c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
label_7d91cc:
    // 0x7d91cc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x7d91ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7d91d0:
    // 0x7d91d0: 0x8c830034  lw          $v1, 0x34($a0)
    ctx->pc = 0x7d91d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_7d91d4:
    // 0x7d91d4: 0x283182b  sltu        $v1, $s4, $v1
    ctx->pc = 0x7d91d4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7d91d8:
    // 0x7d91d8: 0x1060ffa3  beqz        $v1, . + 4 + (-0x5D << 2)
label_7d91dc:
    if (ctx->pc == 0x7D91DCu) {
        ctx->pc = 0x7D91DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D91D8u;
        // 0x7d91dc: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D91E0u;
        goto label_7d91e0;
    }
    ctx->pc = 0x7D91D8u;
    {
        const bool branch_taken_0x7d91d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D91DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D91D8u;
        // 0x7d91dc: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d91d8) {
            ctx->pc = 0x7D9068u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d9068;
        }
    }
    ctx->pc = 0x7D91E0u;
label_7d91e0:
    // 0x7d91e0: 0xc1f8272  jal         func_7E09C8
label_7d91e4:
    if (ctx->pc == 0x7D91E4u) {
        ctx->pc = 0x7D91E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D91E0u;
        // 0x7d91e4: 0x26c49710  addiu       $a0, $s6, -0x68F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294940432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D91E8u;
        goto label_7d91e8;
    }
    ctx->pc = 0x7D91E0u;
    SET_GPR_U32(ctx, 31, 0x7D91E8u);
    ctx->pc = 0x7D91E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D91E0u;
    // 0x7d91e4: 0x26c49710  addiu       $a0, $s6, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D91E0u, 0x7D91E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D91E8u;
label_7d91e8:
    // 0x7d91e8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7d91e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7d91ec:
    // 0x7d91ec: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7d91ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7d91f0:
    // 0x7d91f0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7d91f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7d91f4:
    // 0x7d91f4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7d91f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7d91f8:
    // 0x7d91f8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7d91f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7d91fc:
    // 0x7d91fc: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7d91fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7d9200:
    // 0x7d9200: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7d9200u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7d9204:
    // 0x7d9204: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7d9204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_7d9208:
    // 0x7d9208: 0x3e00008  jr          $ra
label_7d920c:
    if (ctx->pc == 0x7D920Cu) {
        ctx->pc = 0x7D920Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9208u;
        // 0x7d920c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D9210u;
        goto label_fallthrough_0x7d9208;
    }
    ctx->pc = 0x7D9208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D920Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9208u;
        // 0x7d920c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D9208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7d9208:
    ctx->pc = 0x7D9210u;
}
