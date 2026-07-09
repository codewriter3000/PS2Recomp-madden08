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

// Function: FUN_00262f90
// Address: 0x262f90 - 0x2630c8
void FUN_00262f90_0x262f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00262f90_0x262f90");
#endif

    switch (ctx->pc) {
        case 0x262fa0u: goto label_262fa0;
        case 0x262fa8u: goto label_262fa8;
        case 0x262fb4u: goto label_262fb4;
        case 0x262fc4u: goto label_262fc4;
        case 0x262fd8u: goto label_262fd8;
        case 0x262fecu: goto label_262fec;
        case 0x262ff4u: goto label_262ff4;
        case 0x262ffcu: goto label_262ffc;
        case 0x263004u: goto label_263004;
        case 0x263018u: goto label_263018;
        case 0x263020u: goto label_263020;
        case 0x263034u: goto label_263034;
        case 0x263044u: goto label_263044;
        case 0x263054u: goto label_263054;
        case 0x26308cu: goto label_26308c;
        case 0x263098u: goto label_263098;
        case 0x2630acu: goto label_2630ac;
        case 0x2630b4u: goto label_2630b4;
        case 0x2630bcu: goto label_2630bc;
        default: break;
    }

    ctx->pc = 0x262f90u;

    // 0x262f90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x262f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x262f94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x262f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x262f98: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x262F98u;
    SET_GPR_U32(ctx, 31, 0x262FA0u);
    ctx->pc = 0x262F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262F98u;
    // 0x262f9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x262F98u, 0x262FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262FA0u;
label_262fa0:
    // 0x262fa0: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x262FA0u;
    SET_GPR_U32(ctx, 31, 0x262FA8u);
    ctx->pc = 0x262FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262FA0u;
    // 0x262fa4: 0x24040082  addiu       $a0, $zero, 0x82 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x262FA0u, 0x262FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262FA8u;
label_262fa8:
    // 0x262fa8: 0xa382ed08  sb          $v0, -0x12F8($gp)
    ctx->pc = 0x262fa8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294962440), (uint8_t)GPR_U32(ctx, 2));
    // 0x262fac: 0xc0981be  jal         func_2606F8
    ctx->pc = 0x262FACu;
    SET_GPR_U32(ctx, 31, 0x262FB4u);
    ctx->pc = 0x262FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262FACu;
    // 0x262fb0: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2606F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2606F8u, 0x262FACu, 0x262FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262FB4u;
label_262fb4:
    // 0x262fb4: 0x3c05474c  lui         $a1, 0x474C
    ctx->pc = 0x262fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18252 << 16));
    // 0x262fb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x262fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262fbc: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x262FBCu;
    SET_GPR_U32(ctx, 31, 0x262FC4u);
    ctx->pc = 0x262FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262FBCu;
    // 0x262fc0: 0x34a55443  ori         $a1, $a1, 0x5443 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21571);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x262FBCu, 0x262FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262FC4u;
label_262fc4:
    // 0x262fc4: 0x9383ed08  lbu         $v1, -0x12F8($gp)
    ctx->pc = 0x262fc4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962440)));
    // 0x262fc8: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x262FC8u;
    {
        const bool branch_taken_0x262fc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x262fc8) {
            ctx->pc = 0x26303Cu;
            goto label_26303c;
        }
    }
    ctx->pc = 0x262FD0u;
    // 0x262fd0: 0xc0ae058  jal         func_2B8160
    ctx->pc = 0x262FD0u;
    SET_GPR_U32(ctx, 31, 0x262FD8u);
    ctx->pc = 0x2B8160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8160u, 0x262FD0u, 0x262FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262FD8u;
label_262fd8:
    // 0x262fd8: 0x3c054c48  lui         $a1, 0x4C48
    ctx->pc = 0x262fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19528 << 16));
    // 0x262fdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x262fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262fe0: 0x34a55443  ori         $a1, $a1, 0x5443
    ctx->pc = 0x262fe0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21571);
    // 0x262fe4: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x262FE4u;
    SET_GPR_U32(ctx, 31, 0x262FECu);
    ctx->pc = 0x262FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262FE4u;
    // 0x262fe8: 0xaf82ed04  sw          $v0, -0x12FC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962436), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x262FE4u, 0x262FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262FECu;
label_262fec:
    // 0x262fec: 0xc09a6f8  jal         func_269BE0
    ctx->pc = 0x262FECu;
    SET_GPR_U32(ctx, 31, 0x262FF4u);
    ctx->pc = 0x262FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262FECu;
    // 0x262ff0: 0x8f84ed04  lw          $a0, -0x12FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962436)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269BE0u, 0x262FECu, 0x262FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262FF4u;
label_262ff4:
    // 0x262ff4: 0xc1b0d3e  jal         func_6C34F8
    ctx->pc = 0x262FF4u;
    SET_GPR_U32(ctx, 31, 0x262FFCu);
    ctx->pc = 0x262FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262FF4u;
    // 0x262ff8: 0x8f84ed04  lw          $a0, -0x12FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962436)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34F8u, 0x262FF4u, 0x262FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262FFCu;
label_262ffc:
    // 0x262ffc: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x262FFCu;
    SET_GPR_U32(ctx, 31, 0x263004u);
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x262FFCu, 0x263004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263004u;
label_263004:
    // 0x263004: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x263004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263008: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x263008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26300c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26300cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263010: 0xc1b9be8  jal         func_6E6FA0
    ctx->pc = 0x263010u;
    SET_GPR_U32(ctx, 31, 0x263018u);
    ctx->pc = 0x263014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263010u;
    // 0x263014: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6FA0u, 0x263010u, 0x263018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263018u;
label_263018:
    // 0x263018: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x263018u;
    SET_GPR_U32(ctx, 31, 0x263020u);
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x263018u, 0x263020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263020u;
label_263020:
    // 0x263020: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x263020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263024: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x263024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x263028: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x263028u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26302c: 0xc1b9be8  jal         func_6E6FA0
    ctx->pc = 0x26302Cu;
    SET_GPR_U32(ctx, 31, 0x263034u);
    ctx->pc = 0x263030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26302Cu;
    // 0x263030: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6FA0u, 0x26302Cu, 0x263034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263034u;
label_263034:
    // 0x263034: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x263034u;
    {
        const bool branch_taken_0x263034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x263034) {
            ctx->pc = 0x2630B4u;
            goto label_2630b4;
        }
    }
    ctx->pc = 0x26303Cu;
label_26303c:
    // 0x26303c: 0xc09a9aa  jal         func_26A6A8
    ctx->pc = 0x26303Cu;
    SET_GPR_U32(ctx, 31, 0x263044u);
    ctx->pc = 0x26A6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A6A8u, 0x26303Cu, 0x263044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263044u;
label_263044:
    // 0x263044: 0x3c054c48  lui         $a1, 0x4C48
    ctx->pc = 0x263044u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19528 << 16));
    // 0x263048: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x263048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26304c: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x26304Cu;
    SET_GPR_U32(ctx, 31, 0x263054u);
    ctx->pc = 0x263050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26304Cu;
    // 0x263050: 0x34a55443  ori         $a1, $a1, 0x5443 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21571);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x26304Cu, 0x263054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263054u;
label_263054:
    // 0x263054: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x263054u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x263058: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x263058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x26305c: 0x248353a0  addiu       $v1, $a0, 0x53A0
    ctx->pc = 0x26305cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 21408));
    // 0x263060: 0xac8053a0  sw          $zero, 0x53A0($a0)
    ctx->pc = 0x263060u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8853A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8853A0u, _value); } while (0);
    // 0x263064: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x263064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x263068: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x263068u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26306c: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x26306cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x8853A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8853A8u, _value); } while (0);
    // 0x263070: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x263070u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263074: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x263074u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x263078: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x263078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26307c: 0x24a591d8  addiu       $a1, $a1, -0x6E28
    ctx->pc = 0x26307cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939096));
    // 0x263080: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x263080u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8853A4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8853A4u, _value); } while (0);
    // 0x263084: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x263084u;
    SET_GPR_U32(ctx, 31, 0x26308Cu);
    ctx->pc = 0x263088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263084u;
    // 0x263088: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x263084u, 0x26308Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26308Cu;
label_26308c:
    // 0x26308c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x26308cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263090: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x263090u;
    SET_GPR_U32(ctx, 31, 0x263098u);
    ctx->pc = 0x263094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263090u;
    // 0x263094: 0xa383ed00  sb          $v1, -0x1300($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294962432), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x263090u, 0x263098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263098u;
label_263098:
    // 0x263098: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x263098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26309c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26309cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2630a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2630a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2630a4: 0xc1b9be8  jal         func_6E6FA0
    ctx->pc = 0x2630A4u;
    SET_GPR_U32(ctx, 31, 0x2630ACu);
    ctx->pc = 0x2630A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2630A4u;
    // 0x2630a8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6FA0u, 0x2630A4u, 0x2630ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2630ACu;
label_2630ac:
    // 0x2630ac: 0xc07172c  jal         func_1C5CB0
    ctx->pc = 0x2630ACu;
    SET_GPR_U32(ctx, 31, 0x2630B4u);
    ctx->pc = 0x1C5CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5CB0u, 0x2630ACu, 0x2630B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2630B4u;
label_2630b4:
    // 0x2630b4: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x2630B4u;
    SET_GPR_U32(ctx, 31, 0x2630BCu);
    ctx->pc = 0x2630B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2630B4u;
    // 0x2630b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x2630B4u, 0x2630BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2630BCu;
label_2630bc:
    // 0x2630bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2630bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2630c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2630C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2630C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2630C0u;
        // 0x2630c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2630C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2630C8u;
}
