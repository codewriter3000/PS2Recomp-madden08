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

// Function: sub_00333020
// Address: 0x333020 - 0x333220
void sub_00333020_0x333020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00333020_0x333020");
#endif

    switch (ctx->pc) {
        case 0x333048u: goto label_333048;
        case 0x333064u: goto label_333064;
        case 0x333070u: goto label_333070;
        case 0x33308cu: goto label_33308c;
        case 0x333098u: goto label_333098;
        case 0x3330c0u: goto label_3330c0;
        case 0x333124u: goto label_333124;
        case 0x3331c8u: goto label_3331c8;
        case 0x3331ecu: goto label_3331ec;
        case 0x333200u: goto label_333200;
        default: break;
    }

    ctx->pc = 0x333020u;

    // 0x333020: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x333020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x333024: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x333024u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333028: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x333028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x33302c: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x33302cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x333030: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x333030u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333034: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x333034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x333038: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x333038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33303c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33303cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x333040: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x333040u;
    SET_GPR_U32(ctx, 31, 0x333048u);
    ctx->pc = 0x333044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333040u;
    // 0x333044: 0x2445d460  addiu       $a1, $v0, -0x2BA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x333040u, 0x333048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333048u;
label_333048:
    // 0x333048: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x333048u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x33304c: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x33304cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x333050: 0x2471d468  addiu       $s1, $v1, -0x2B98
    ctx->pc = 0x333050u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956136));
    // 0x333054: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x333054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333058: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x333058u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33305c: 0xc1fd596  jal         func_7F5658
    ctx->pc = 0x33305Cu;
    SET_GPR_U32(ctx, 31, 0x333064u);
    ctx->pc = 0x333060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33305Cu;
    // 0x333060: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5658u, 0x33305Cu, 0x333064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333064u;
label_333064:
    // 0x333064: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x333064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333068: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x333068u;
    SET_GPR_U32(ctx, 31, 0x333070u);
    ctx->pc = 0x33306Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333068u;
    // 0x33306c: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x333068u, 0x333070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333070u;
label_333070:
    // 0x333070: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x333070u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x333074: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x333074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x333078: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x333078u;
    {
        const bool branch_taken_0x333078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33307Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333078u;
        // 0x33307c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333078) {
            ctx->pc = 0x3330A0u;
            goto label_3330a0;
        }
    }
    ctx->pc = 0x333080u;
    // 0x333080: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x333080u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333084: 0xc1fdb50  jal         func_7F6D40
    ctx->pc = 0x333084u;
    SET_GPR_U32(ctx, 31, 0x33308Cu);
    ctx->pc = 0x333088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333084u;
    // 0x333088: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6D40u, 0x333084u, 0x33308Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33308Cu;
label_33308c:
    // 0x33308c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x33308cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333090: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x333090u;
    SET_GPR_U32(ctx, 31, 0x333098u);
    ctx->pc = 0x333094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333090u;
    // 0x333094: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x333090u, 0x333098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333098u;
label_333098:
    // 0x333098: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x333098u;
    {
        const bool branch_taken_0x333098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33309Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333098u;
        // 0x33309c: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333098) {
            ctx->pc = 0x3330B0u;
            goto label_3330b0;
        }
    }
    ctx->pc = 0x3330A0u;
label_3330a0:
    // 0x3330a0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3330a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x3330a4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3330a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x3330a8: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x3330a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x3330ac: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x3330acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3330b0:
    // 0x3330b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3330b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3330b4: 0xa062001c  sb          $v0, 0x1C($v1)
    ctx->pc = 0x3330b4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 28), (uint8_t)GPR_U32(ctx, 2));
    // 0x3330b8: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x3330B8u;
    SET_GPR_U32(ctx, 31, 0x3330C0u);
    ctx->pc = 0x3330BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3330B8u;
    // 0x3330bc: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x3330B8u, 0x3330C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3330C0u;
label_3330c0:
    // 0x3330c0: 0x90450004  lbu         $a1, 0x4($v0)
    ctx->pc = 0x3330c0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3330c4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x3330c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3330c8: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x3330c8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3330cc: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x3330ccu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x3330d0: 0x52bb8  dsll        $a1, $a1, 14
    ctx->pc = 0x3330d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 14);
    // 0x3330d4: 0x90460005  lbu         $a2, 0x5($v0)
    ctx->pc = 0x3330d4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x3330d8: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x3330d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x3330dc: 0x90470005  lbu         $a3, 0x5($v0)
    ctx->pc = 0x3330dcu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x3330e0: 0x90440006  lbu         $a0, 0x6($v0)
    ctx->pc = 0x3330e0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x3330e4: 0x63538  dsll        $a2, $a2, 20
    ctx->pc = 0x3330e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 20);
    // 0x3330e8: 0x90450007  lbu         $a1, 0x7($v0)
    ctx->pc = 0x3330e8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x3330ec: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x3330ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x3330f0: 0x38e70001  xori        $a3, $a3, 0x1
    ctx->pc = 0x3330f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)1);
    // 0x3330f4: 0x426b8  dsll        $a0, $a0, 26
    ctx->pc = 0x3330f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 26);
    // 0x3330f8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x3330f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x3330fc: 0x7400a  movz        $t0, $zero, $a3
    ctx->pc = 0x3330fcu;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 0));
    // 0x333100: 0x52fb8  dsll        $a1, $a1, 30
    ctx->pc = 0x333100u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 30);
    // 0x333104: 0x840bc  dsll32      $t0, $t0, 2
    ctx->pc = 0x333104u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 2));
    // 0x333108: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x333108u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x33310c: 0x8e0a0034  lw          $t2, 0x34($s0)
    ctx->pc = 0x33310cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x333110: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x333110u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x333114: 0x1149000c  beq         $t2, $t1, . + 4 + (0xC << 2)
    ctx->pc = 0x333114u;
    {
        const bool branch_taken_0x333114 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 9));
        ctx->pc = 0x333118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333114u;
        // 0x333118: 0x688825  or          $s1, $v1, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333114) {
            ctx->pc = 0x333148u;
            goto label_333148;
        }
    }
    ctx->pc = 0x33311Cu;
    // 0x33311c: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x33311Cu;
    SET_GPR_U32(ctx, 31, 0x333124u);
    ctx->pc = 0x333120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33311Cu;
    // 0x333120: 0x140202d  daddu       $a0, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x33311Cu, 0x333124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333124u;
label_333124:
    // 0x333124: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x333124u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x333128: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x333128u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x33312c: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x33312cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x333130: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x333130u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x333134: 0x2252825  or          $a1, $s1, $a1
    ctx->pc = 0x333134u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) | GPR_U64(ctx, 5));
    // 0x333138: 0x424fc  dsll32      $a0, $a0, 19
    ctx->pc = 0x333138u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 19));
    // 0x33313c: 0x3197c  dsll32      $v1, $v1, 5
    ctx->pc = 0x33313cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 5));
    // 0x333140: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x333140u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x333144: 0xa38825  or          $s1, $a1, $v1
    ctx->pc = 0x333144u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
label_333148:
    // 0x333148: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x333148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x33314c: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x33314cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x333150: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x333150u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x333154: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x333154u;
    {
        const bool branch_taken_0x333154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x333158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333154u;
        // 0x333158: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333154) {
            ctx->pc = 0x333170u;
            goto label_333170;
        }
    }
    ctx->pc = 0x33315Cu;
    // 0x33315c: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x33315cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x333160: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x333160u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x333164: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x333164u;
    {
        const bool branch_taken_0x333164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x333168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333164u;
        // 0x333168: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333164) {
            ctx->pc = 0x333170u;
            goto label_333170;
        }
    }
    ctx->pc = 0x33316Cu;
    // 0x33316c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x33316cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_333170:
    // 0x333170: 0xfe110018  sd          $s1, 0x18($s0)
    ctx->pc = 0x333170u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 17));
    // 0x333174: 0xfe020020  sd          $v0, 0x20($s0)
    ctx->pc = 0x333174u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 2));
    // 0x333178: 0xfe000028  sd          $zero, 0x28($s0)
    ctx->pc = 0x333178u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 40), GPR_U64(ctx, 0));
    // 0x33317c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x33317cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x333180: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x333180u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x333184: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x333184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x333188: 0x3e00008  jr          $ra
    ctx->pc = 0x333188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33318Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333188u;
        // 0x33318c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x333190u;
    // 0x333190: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x333190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x333194: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x333194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x333198: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x333198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x33319c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33319cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3331a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3331a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3331a4: 0x92220038  lbu         $v0, 0x38($s1)
    ctx->pc = 0x3331a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x3331a8: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x3331A8u;
    {
        const bool branch_taken_0x3331a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3331ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3331A8u;
        // 0x3331ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3331a8) {
            ctx->pc = 0x33320Cu;
            goto label_33320c;
        }
    }
    ctx->pc = 0x3331B0u;
    // 0x3331b0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x3331b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3331b4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3331b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x3331b8: 0x50600015  beql        $v1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x3331B8u;
    {
        const bool branch_taken_0x3331b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3331b8) {
            ctx->pc = 0x3331BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3331B8u;
            // 0x3331bc: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x333210u;
            goto label_333210;
        }
    }
    ctx->pc = 0x3331C0u;
    // 0x3331c0: 0xc0ccc88  jal         func_333220
    ctx->pc = 0x3331C0u;
    SET_GPR_U32(ctx, 31, 0x3331C8u);
    ctx->pc = 0x333220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333220u, 0x3331C0u, 0x3331C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3331C8u;
label_3331c8:
    // 0x3331c8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3331C8u;
    {
        const bool branch_taken_0x3331c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3331CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3331C8u;
        // 0x3331cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3331c8) {
            ctx->pc = 0x333204u;
            goto label_333204;
        }
    }
    ctx->pc = 0x3331D0u;
    // 0x3331d0: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x3331d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x3331d4: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x3331d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x3331d8: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x3331d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x3331dc: 0x50900004  beql        $a0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3331DCu;
    {
        const bool branch_taken_0x3331dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x3331dc) {
            ctx->pc = 0x3331E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3331DCu;
            // 0x3331e0: 0x8e240034  lw          $a0, 0x34($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3331F0u;
            goto label_3331f0;
        }
    }
    ctx->pc = 0x3331E4u;
    // 0x3331e4: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x3331E4u;
    SET_GPR_U32(ctx, 31, 0x3331ECu);
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x3331E4u, 0x3331ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3331ECu;
label_3331ec:
    // 0x3331ec: 0x8e240034  lw          $a0, 0x34($s1)
    ctx->pc = 0x3331ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_3331f0:
    // 0x3331f0: 0x10900004  beq         $a0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3331F0u;
    {
        const bool branch_taken_0x3331f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        ctx->pc = 0x3331F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3331F0u;
        // 0x3331f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3331f0) {
            ctx->pc = 0x333204u;
            goto label_333204;
        }
    }
    ctx->pc = 0x3331F8u;
    // 0x3331f8: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x3331F8u;
    SET_GPR_U32(ctx, 31, 0x333200u);
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x3331F8u, 0x333200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333200u;
label_333200:
    // 0x333200: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x333200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_333204:
    // 0x333204: 0xa2220038  sb          $v0, 0x38($s1)
    ctx->pc = 0x333204u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 56), (uint8_t)GPR_U32(ctx, 2));
    // 0x333208: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x333208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33320c:
    // 0x33320c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33320cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_333210:
    // 0x333210: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x333210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x333214: 0x3e00008  jr          $ra
    ctx->pc = 0x333214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x333218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333214u;
        // 0x333218: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33321Cu;
    // 0x33321c: 0x0  nop
    ctx->pc = 0x33321cu;
    // NOP
}
