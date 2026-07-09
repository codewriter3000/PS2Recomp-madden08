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

// Function: FUN_0069abb8
// Address: 0x69abb8 - 0x69af48
void FUN_0069abb8_0x69abb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069abb8_0x69abb8");
#endif

    switch (ctx->pc) {
        case 0x69ac1cu: goto label_69ac1c;
        case 0x69ac28u: goto label_69ac28;
        case 0x69ac30u: goto label_69ac30;
        case 0x69ac3cu: goto label_69ac3c;
        case 0x69ac5cu: goto label_69ac5c;
        case 0x69ac70u: goto label_69ac70;
        case 0x69ac88u: goto label_69ac88;
        case 0x69ac90u: goto label_69ac90;
        case 0x69acc0u: goto label_69acc0;
        case 0x69acc8u: goto label_69acc8;
        case 0x69ad5cu: goto label_69ad5c;
        case 0x69ad68u: goto label_69ad68;
        case 0x69ad74u: goto label_69ad74;
        case 0x69ad80u: goto label_69ad80;
        case 0x69ad8cu: goto label_69ad8c;
        case 0x69ad94u: goto label_69ad94;
        case 0x69ada8u: goto label_69ada8;
        case 0x69adbcu: goto label_69adbc;
        case 0x69ae74u: goto label_69ae74;
        case 0x69aeb8u: goto label_69aeb8;
        case 0x69aef8u: goto label_69aef8;
        default: break;
    }

    ctx->pc = 0x69abb8u;

    // 0x69abb8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x69abb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x69abbc: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x69abbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x69abc0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x69abc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x69abc4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x69abc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x69abc8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x69abc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x69abcc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x69abccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x69abd0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x69abd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x69abd4: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x69abd4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69abd8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x69abd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x69abdc: 0x2c830005  sltiu       $v1, $a0, 0x5
    ctx->pc = 0x69abdcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x69abe0: 0x106000cf  beqz        $v1, . + 4 + (0xCF << 2)
    ctx->pc = 0x69ABE0u;
    {
        const bool branch_taken_0x69abe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x69ABE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69ABE0u;
        // 0x69abe4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69abe0) {
            ctx->pc = 0x69AF20u;
            goto label_69af20;
        }
    }
    ctx->pc = 0x69ABE8u;
    // 0x69abe8: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x69abe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x69abec: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x69abecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x69abf0: 0x2442f5b0  addiu       $v0, $v0, -0xA50
    ctx->pc = 0x69abf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964656));
    // 0x69abf4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x69abf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x69abf8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x69abf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x69abfc: 0x800008  jr          $a0
    ctx->pc = 0x69ABFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x69AC04u: goto label_69ac04;
            case 0x69ACF0u: goto label_69acf0;
            case 0x69ADC4u: goto label_69adc4;
            case 0x69AE7Cu: goto label_69ae7c;
            case 0x69AF00u: goto label_69af00;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69ABFCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x69AC04u;
label_69ac04:
    // 0x69ac04: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x69ac04u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    // 0x69ac08: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x69ac08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69ac0c: 0x261039c0  addiu       $s0, $s0, 0x39C0
    ctx->pc = 0x69ac0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14784));
    // 0x69ac10: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x69ac10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ac14: 0xc14bd80  jal         func_52F600
    ctx->pc = 0x69AC14u;
    SET_GPR_U32(ctx, 31, 0x69AC1Cu);
    ctx->pc = 0x69AC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69AC14u;
    // 0x69ac18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52F600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52F600u, 0x69AC14u, 0x69AC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69AC1Cu;
label_69ac1c:
    // 0x69ac1c: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x69ac1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x69ac20: 0xc14bd80  jal         func_52F600
    ctx->pc = 0x69AC20u;
    SET_GPR_U32(ctx, 31, 0x69AC28u);
    ctx->pc = 0x69AC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69AC20u;
    // 0x69ac24: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52F600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52F600u, 0x69AC20u, 0x69AC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69AC28u;
label_69ac28:
    // 0x69ac28: 0xc1ba580  jal         func_6E9600
    ctx->pc = 0x69AC28u;
    SET_GPR_U32(ctx, 31, 0x69AC30u);
    ctx->pc = 0x6E9600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9600u, 0x69AC28u, 0x69AC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69AC30u;
label_69ac30:
    // 0x69ac30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69ac30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ac34: 0xc1ba780  jal         func_6E9E00
    ctx->pc = 0x69AC34u;
    SET_GPR_U32(ctx, 31, 0x69AC3Cu);
    ctx->pc = 0x69AC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69AC34u;
    // 0x69ac38: 0xaf82b244  sw          $v0, -0x4DBC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947396), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E00u, 0x69AC34u, 0x69AC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69AC3Cu;
label_69ac3c:
    // 0x69ac3c: 0xa382b240  sb          $v0, -0x4DC0($gp)
    ctx->pc = 0x69ac3cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947392), (uint8_t)GPR_U32(ctx, 2));
    // 0x69ac40: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x69ac40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x69ac44: 0x8c425ad0  lw          $v0, 0x5AD0($v0)
    ctx->pc = 0x69ac44u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x905AD0u));
    // 0x69ac48: 0x8c441c54  lw          $a0, 0x1C54($v0)
    ctx->pc = 0x69ac48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 7252)));
    // 0x69ac4c: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x69AC4Cu;
    {
        const bool branch_taken_0x69ac4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x69ac4c) {
            ctx->pc = 0x69AC50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69AC4Cu;
            // 0x69ac50: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69AC64u;
            goto label_69ac64;
        }
    }
    ctx->pc = 0x69AC54u;
    // 0x69ac54: 0xc148b24  jal         func_522C90
    ctx->pc = 0x69AC54u;
    SET_GPR_U32(ctx, 31, 0x69AC5Cu);
    ctx->pc = 0x522C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522C90u, 0x69AC54u, 0x69AC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69AC5Cu;
label_69ac5c:
    // 0x69ac5c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x69ac5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x69ac60: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x69ac60u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
label_69ac64:
    // 0x69ac64: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x69ac64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x69ac68: 0xc11e4c6  jal         func_479318
    ctx->pc = 0x69AC68u;
    SET_GPR_U32(ctx, 31, 0x69AC70u);
    ctx->pc = 0x69AC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69AC68u;
    // 0x69ac6c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479318u, 0x69AC68u, 0x69AC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69AC70u;
label_69ac70:
    // 0x69ac70: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x69ac70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x69ac74: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x69ac74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x69ac78: 0xac202950  sw          $zero, 0x2950($at)
    ctx->pc = 0x69ac78u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912950u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912950u, _value); } while (0);
    // 0x69ac7c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x69ac7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x69ac80: 0xac232958  sw          $v1, 0x2958($at)
    ctx->pc = 0x69ac80u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912958u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912958u, _value); } while (0);
    // 0x69ac84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69ac84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_69ac88:
    // 0x69ac88: 0xc1a6ab8  jal         func_69AAE0
    ctx->pc = 0x69AC88u;
    SET_GPR_U32(ctx, 31, 0x69AC90u);
    ctx->pc = 0x69AC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69AC88u;
    // 0x69ac8c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69AAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69AAE0u, 0x69AC88u, 0x69AC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69AC90u;
label_69ac90:
    // 0x69ac90: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x69AC90u;
    {
        const bool branch_taken_0x69ac90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x69ac90) {
            ctx->pc = 0x69AC94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69AC90u;
            // 0x69ac94: 0xaf9151e8  sw          $s1, 0x51E8($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 20968), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69AC98u;
            goto label_69ac98;
        }
    }
    ctx->pc = 0x69AC98u;
label_69ac98:
    // 0x69ac98: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x69ac98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x69ac9c: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x69ac9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x69aca0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x69ACA0u;
    {
        const bool branch_taken_0x69aca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x69ACA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69ACA0u;
        // 0x69aca4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69aca0) {
            ctx->pc = 0x69AC88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_69ac88;
        }
    }
    ctx->pc = 0x69ACA8u;
    // 0x69aca8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x69aca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x69acac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x69acacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69acb0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x69acb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x69acb4: 0xac22295c  sw          $v0, 0x295C($at)
    ctx->pc = 0x69acb4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x91295Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91295Cu, _value); } while (0);
    // 0x69acb8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x69acb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69acbc: 0x0  nop
    ctx->pc = 0x69acbcu;
    // NOP
label_69acc0:
    // 0x69acc0: 0xc1a6ab8  jal         func_69AAE0
    ctx->pc = 0x69ACC0u;
    SET_GPR_U32(ctx, 31, 0x69ACC8u);
    ctx->pc = 0x69ACC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69ACC0u;
    // 0x69acc4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69AAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69AAE0u, 0x69ACC0u, 0x69ACC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69ACC8u;
label_69acc8:
    // 0x69acc8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x69ACC8u;
    {
        const bool branch_taken_0x69acc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x69acc8) {
            ctx->pc = 0x69ACCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69ACC8u;
            // 0x69accc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69ACDCu;
            goto label_69acdc;
        }
    }
    ctx->pc = 0x69ACD0u;
    // 0x69acd0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x69acd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x69acd4: 0xac31295c  sw          $s1, 0x295C($at)
    ctx->pc = 0x69acd4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x91295Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91295Cu, _value); } while (0);
    // 0x69acd8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x69acd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_69acdc:
    // 0x69acdc: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x69acdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x69ace0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x69ACE0u;
    {
        const bool branch_taken_0x69ace0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x69ACE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69ACE0u;
        // 0x69ace4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ace0) {
            ctx->pc = 0x69ACC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_69acc0;
        }
    }
    ctx->pc = 0x69ACE8u;
    // 0x69ace8: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x69ACE8u;
    {
        const bool branch_taken_0x69ace8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69ACECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69ACE8u;
        // 0x69acec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ace8) {
            ctx->pc = 0x69AF2Cu;
            goto label_69af2c;
        }
    }
    ctx->pc = 0x69ACF0u;
label_69acf0:
    // 0x69acf0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x69acf0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x69acf4: 0x8cc62950  lw          $a2, 0x2950($a2)
    ctx->pc = 0x69acf4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912950u));
    // 0x69acf8: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x69acf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x69acfc: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x69acfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x69ad00: 0x8c635ad0  lw          $v1, 0x5AD0($v1)
    ctx->pc = 0x69ad00u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x905AD0u));
    // 0x69ad04: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x69ad04u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    // 0x69ad08: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x69ad08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x69ad0c: 0x261039c0  addiu       $s0, $s0, 0x39C0
    ctx->pc = 0x69ad0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14784));
    // 0x69ad10: 0x8c671c54  lw          $a3, 0x1C54($v1)
    ctx->pc = 0x69ad10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 7252)));
    // 0x69ad14: 0x2602000c  addiu       $v0, $s0, 0xC
    ctx->pc = 0x69ad14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x69ad18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69ad18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ad1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x69ad1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ad20: 0xc4e100c4  lwc1        $f1, 0xC4($a3)
    ctx->pc = 0x69ad20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x69ad24: 0xd01821  addu        $v1, $a2, $s0
    ctx->pc = 0x69ad24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x69ad28: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x69ad28u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x69ad2c: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x69ad2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x69ad30: 0xc4e000c8  lwc1        $f0, 0xC8($a3)
    ctx->pc = 0x69ad30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x69ad34: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x69ad34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x69ad38: 0xc4e100cc  lwc1        $f1, 0xCC($a3)
    ctx->pc = 0x69ad38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x69ad3c: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x69ad3cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x69ad40: 0x8ce200d0  lw          $v0, 0xD0($a3)
    ctx->pc = 0x69ad40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 208)));
    // 0x69ad44: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x69ad44u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x69ad48: 0x8ce300d4  lw          $v1, 0xD4($a3)
    ctx->pc = 0x69ad48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 212)));
    // 0x69ad4c: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x69ad4cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x69ad50: 0x8ce200d8  lw          $v0, 0xD8($a3)
    ctx->pc = 0x69ad50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 216)));
    // 0x69ad54: 0xc14bdc2  jal         func_52F708
    ctx->pc = 0x69AD54u;
    SET_GPR_U32(ctx, 31, 0x69AD5Cu);
    ctx->pc = 0x69AD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69AD54u;
    // 0x69ad58: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52F708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52F708u, 0x69AD54u, 0x69AD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69AD5Cu;
label_69ad5c:
    // 0x69ad5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69ad5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ad60: 0xc14bdc2  jal         func_52F708
    ctx->pc = 0x69AD60u;
    SET_GPR_U32(ctx, 31, 0x69AD68u);
    ctx->pc = 0x69AD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69AD60u;
    // 0x69ad64: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52F708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52F708u, 0x69AD60u, 0x69AD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69AD68u;
label_69ad68:
    // 0x69ad68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69ad68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ad6c: 0xc14bdc2  jal         func_52F708
    ctx->pc = 0x69AD6Cu;
    SET_GPR_U32(ctx, 31, 0x69AD74u);
    ctx->pc = 0x69AD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69AD6Cu;
    // 0x69ad70: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52F708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52F708u, 0x69AD6Cu, 0x69AD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69AD74u;
label_69ad74:
    // 0x69ad74: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x69ad74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x69ad78: 0xc14bdc2  jal         func_52F708
    ctx->pc = 0x69AD78u;
    SET_GPR_U32(ctx, 31, 0x69AD80u);
    ctx->pc = 0x69AD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69AD78u;
    // 0x69ad7c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52F708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52F708u, 0x69AD78u, 0x69AD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69AD80u;
label_69ad80:
    // 0x69ad80: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x69ad80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x69ad84: 0xc14bdc2  jal         func_52F708
    ctx->pc = 0x69AD84u;
    SET_GPR_U32(ctx, 31, 0x69AD8Cu);
    ctx->pc = 0x69AD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69AD84u;
    // 0x69ad88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52F708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52F708u, 0x69AD84u, 0x69AD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69AD8Cu;
label_69ad8c:
    // 0x69ad8c: 0xc1ba576  jal         func_6E95D8
    ctx->pc = 0x69AD8Cu;
    SET_GPR_U32(ctx, 31, 0x69AD94u);
    ctx->pc = 0x69AD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69AD8Cu;
    // 0x69ad90: 0x8f84b244  lw          $a0, -0x4DBC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947396)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E95D8u, 0x69AD8Cu, 0x69AD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69AD94u;
label_69ad94:
    // 0x69ad94: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x69ad94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x69ad98: 0x9384b240  lbu         $a0, -0x4DC0($gp)
    ctx->pc = 0x69ad98u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947392)));
    // 0x69ad9c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x69ad9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x69ada0: 0xc1ba780  jal         func_6E9E00
    ctx->pc = 0x69ADA0u;
    SET_GPR_U32(ctx, 31, 0x69ADA8u);
    ctx->pc = 0x69ADA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69ADA0u;
    // 0x69ada4: 0xaf82b244  sw          $v0, -0x4DBC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947396), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E00u, 0x69ADA0u, 0x69ADA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69ADA8u;
label_69ada8:
    // 0x69ada8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x69ada8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x69adac: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x69adacu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x69adb0: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x69adb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x69adb4: 0xc11e4c6  jal         func_479318
    ctx->pc = 0x69ADB4u;
    SET_GPR_U32(ctx, 31, 0x69ADBCu);
    ctx->pc = 0x69ADB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69ADB4u;
    // 0x69adb8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479318u, 0x69ADB4u, 0x69ADBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69ADBCu;
label_69adbc:
    // 0x69adbc: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x69ADBCu;
    {
        const bool branch_taken_0x69adbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69ADC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69ADBCu;
        // 0x69adc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69adbc) {
            ctx->pc = 0x69AF2Cu;
            goto label_69af2c;
        }
    }
    ctx->pc = 0x69ADC4u;
label_69adc4:
    // 0x69adc4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x69adc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x69adc8: 0x8cc62950  lw          $a2, 0x2950($a2)
    ctx->pc = 0x69adc8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912950u));
    // 0x69adcc: 0x2408001c  addiu       $t0, $zero, 0x1C
    ctx->pc = 0x69adccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x69add0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x69add0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x69add4: 0x8c425ad0  lw          $v0, 0x5AD0($v0)
    ctx->pc = 0x69add4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x905AD0u));
    // 0x69add8: 0x3c070093  lui         $a3, 0x93
    ctx->pc = 0x69add8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)147 << 16));
    // 0x69addc: 0xc83018  mult        $a2, $a2, $t0
    ctx->pc = 0x69addcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x69ade0: 0x24e739c0  addiu       $a3, $a3, 0x39C0
    ctx->pc = 0x69ade0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 14784));
    // 0x69ade4: 0x8c451c54  lw          $a1, 0x1C54($v0)
    ctx->pc = 0x69ade4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 7252)));
    // 0x69ade8: 0x24e9000c  addiu       $t1, $a3, 0xC
    ctx->pc = 0x69ade8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
    // 0x69adec: 0xc4a100c4  lwc1        $f1, 0xC4($a1)
    ctx->pc = 0x69adecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x69adf0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x69adf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69adf4: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x69adf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x69adf8: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x69adf8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x69adfc: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x69adfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x69ae00: 0xc4a000c8  lwc1        $f0, 0xC8($a1)
    ctx->pc = 0x69ae00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x69ae04: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x69ae04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x69ae08: 0xc4a100cc  lwc1        $f1, 0xCC($a1)
    ctx->pc = 0x69ae08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x69ae0c: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x69ae0cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x69ae10: 0x8ca200d0  lw          $v0, 0xD0($a1)
    ctx->pc = 0x69ae10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 208)));
    // 0x69ae14: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x69ae14u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x69ae18: 0x8ca300d4  lw          $v1, 0xD4($a1)
    ctx->pc = 0x69ae18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 212)));
    // 0x69ae1c: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x69ae1cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x69ae20: 0x8ca200d8  lw          $v0, 0xD8($a1)
    ctx->pc = 0x69ae20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 216)));
    // 0x69ae24: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x69ae24u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    // 0x69ae28: 0x8d430000  lw          $v1, 0x0($t2)
    ctx->pc = 0x69ae28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x69ae2c: 0x684018  mult        $t0, $v1, $t0
    ctx->pc = 0x69ae2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x69ae30: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x69ae30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x69ae34: 0xac232950  sw          $v1, 0x2950($at)
    ctx->pc = 0x69ae34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912950u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912950u, _value); } while (0);
    // 0x69ae38: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x69ae38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x69ae3c: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x69ae3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x69ae40: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x69ae40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x69ae44: 0xe4a000c4  swc1        $f0, 0xC4($a1)
    ctx->pc = 0x69ae44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 196), bits); }
    // 0x69ae48: 0xc4e10004  lwc1        $f1, 0x4($a3)
    ctx->pc = 0x69ae48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x69ae4c: 0xe4a100c8  swc1        $f1, 0xC8($a1)
    ctx->pc = 0x69ae4cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 200), bits); }
    // 0x69ae50: 0xc4e00008  lwc1        $f0, 0x8($a3)
    ctx->pc = 0x69ae50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x69ae54: 0xe4a000cc  swc1        $f0, 0xCC($a1)
    ctx->pc = 0x69ae54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 204), bits); }
    // 0x69ae58: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x69ae58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x69ae5c: 0xaca200d0  sw          $v0, 0xD0($a1)
    ctx->pc = 0x69ae5cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 208), GPR_U32(ctx, 2));
    // 0x69ae60: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x69ae60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x69ae64: 0xaca300d4  sw          $v1, 0xD4($a1)
    ctx->pc = 0x69ae64u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 212), GPR_U32(ctx, 3));
    // 0x69ae68: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x69ae68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x69ae6c: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x69AE6Cu;
    SET_GPR_U32(ctx, 31, 0x69AE74u);
    ctx->pc = 0x69AE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69AE6Cu;
    // 0x69ae70: 0xaca200d8  sw          $v0, 0xD8($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 216), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x69AE6Cu, 0x69AE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69AE74u;
label_69ae74:
    // 0x69ae74: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x69AE74u;
    {
        const bool branch_taken_0x69ae74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69AE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69AE74u;
        // 0x69ae78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ae74) {
            ctx->pc = 0x69AF2Cu;
            goto label_69af2c;
        }
    }
    ctx->pc = 0x69AE7Cu;
label_69ae7c:
    // 0x69ae7c: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x69ae7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x69ae80: 0x2411001c  addiu       $s1, $zero, 0x1C
    ctx->pc = 0x69ae80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x69ae84: 0x3c120093  lui         $s2, 0x93
    ctx->pc = 0x69ae84u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)147 << 16));
    // 0x69ae88: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x69ae88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x69ae8c: 0x8c635ad0  lw          $v1, 0x5AD0($v1)
    ctx->pc = 0x69ae8cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x905AD0u));
    // 0x69ae90: 0x918818  mult        $s1, $a0, $s1
    ctx->pc = 0x69ae90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x69ae94: 0x265239c0  addiu       $s2, $s2, 0x39C0
    ctx->pc = 0x69ae94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 14784));
    // 0x69ae98: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x69ae98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x69ae9c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x69ae9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69aea0: 0x44280b  movn        $a1, $v0, $a0
    ctx->pc = 0x69aea0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x69aea4: 0x8d460004  lw          $a2, 0x4($t2)
    ctx->pc = 0x69aea4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x69aea8: 0x8c701c54  lw          $s0, 0x1C54($v1)
    ctx->pc = 0x69aea8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 7252)));
    // 0x69aeac: 0x2329821  addu        $s3, $s1, $s2
    ctx->pc = 0x69aeacu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x69aeb0: 0xc14bd94  jal         func_52F650
    ctx->pc = 0x69AEB0u;
    SET_GPR_U32(ctx, 31, 0x69AEB8u);
    ctx->pc = 0x69AEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69AEB0u;
    // 0x69aeb4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52F650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52F650u, 0x69AEB0u, 0x69AEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69AEB8u;
label_69aeb8:
    // 0x69aeb8: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x69aeb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x69aebc: 0x2652000c  addiu       $s2, $s2, 0xC
    ctx->pc = 0x69aebcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x69aec0: 0x2328821  addu        $s1, $s1, $s2
    ctx->pc = 0x69aec0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x69aec4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69aec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69aec8: 0xe60100c4  swc1        $f1, 0xC4($s0)
    ctx->pc = 0x69aec8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 196), bits); }
    // 0x69aecc: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x69aeccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x69aed0: 0xe60000c8  swc1        $f0, 0xC8($s0)
    ctx->pc = 0x69aed0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 200), bits); }
    // 0x69aed4: 0xc6610008  lwc1        $f1, 0x8($s3)
    ctx->pc = 0x69aed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x69aed8: 0xe60100cc  swc1        $f1, 0xCC($s0)
    ctx->pc = 0x69aed8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 204), bits); }
    // 0x69aedc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x69aedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x69aee0: 0xae0200d0  sw          $v0, 0xD0($s0)
    ctx->pc = 0x69aee0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 208), GPR_U32(ctx, 2));
    // 0x69aee4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x69aee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x69aee8: 0xae0300d4  sw          $v1, 0xD4($s0)
    ctx->pc = 0x69aee8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 212), GPR_U32(ctx, 3));
    // 0x69aeec: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x69aeecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x69aef0: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x69AEF0u;
    SET_GPR_U32(ctx, 31, 0x69AEF8u);
    ctx->pc = 0x69AEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69AEF0u;
    // 0x69aef4: 0xae0200d8  sw          $v0, 0xD8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 216), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x69AEF0u, 0x69AEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69AEF8u;
label_69aef8:
    // 0x69aef8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x69AEF8u;
    {
        const bool branch_taken_0x69aef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69AEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69AEF8u;
        // 0x69aefc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69aef8) {
            ctx->pc = 0x69AF2Cu;
            goto label_69af2c;
        }
    }
    ctx->pc = 0x69AF00u;
label_69af00:
    // 0x69af00: 0x8d420000  lw          $v0, 0x0($t2)
    ctx->pc = 0x69af00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x69af04: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x69af04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x69af08: 0x24842958  addiu       $a0, $a0, 0x2958
    ctx->pc = 0x69af08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10584));
    // 0x69af0c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x69af0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x69af10: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x69af10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x69af14: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x69af14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x69af18: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x69AF18u;
    {
        const bool branch_taken_0x69af18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69AF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69AF18u;
        // 0x69af1c: 0xace30000  sw          $v1, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69af18) {
            ctx->pc = 0x69AF28u;
            goto label_69af28;
        }
    }
    ctx->pc = 0x69AF20u;
label_69af20:
    // 0x69af20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x69AF20u;
    {
        const bool branch_taken_0x69af20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69AF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69AF20u;
        // 0x69af24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69af20) {
            ctx->pc = 0x69AF2Cu;
            goto label_69af2c;
        }
    }
    ctx->pc = 0x69AF28u;
label_69af28:
    // 0x69af28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69af28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_69af2c:
    // 0x69af2c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x69af2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69af30: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x69af30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69af34: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x69af34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69af38: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x69af38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69af3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69af3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69af40: 0x3e00008  jr          $ra
    ctx->pc = 0x69AF40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69AF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69AF40u;
        // 0x69af44: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69AF40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69AF48u;
}
