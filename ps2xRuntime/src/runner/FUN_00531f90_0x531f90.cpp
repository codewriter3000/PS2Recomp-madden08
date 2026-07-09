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

// Function: FUN_00531f90
// Address: 0x531f90 - 0x532210
void FUN_00531f90_0x531f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00531f90_0x531f90");
#endif

    switch (ctx->pc) {
        case 0x531ff4u: goto label_531ff4;
        case 0x532004u: goto label_532004;
        case 0x532030u: goto label_532030;
        case 0x532040u: goto label_532040;
        case 0x53205cu: goto label_53205c;
        case 0x532088u: goto label_532088;
        case 0x5320ccu: goto label_5320cc;
        case 0x5320f8u: goto label_5320f8;
        default: break;
    }

    ctx->pc = 0x531f90u;

    // 0x531f90: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x531f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x531f94: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x531f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x531f98: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x531f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x531f9c: 0x8443bb48  lh          $v1, -0x44B8($v0)
    ctx->pc = 0x531f9cu;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x91BB48u));
    // 0x531fa0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x531fa0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531fa4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x531fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x531fa8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x531fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x531fac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x531facu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531fb0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x531fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x531fb4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x531fb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531fb8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x531fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x531fbc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x531fbcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531fc0: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x531fc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x531fc4: 0x10400089  beqz        $v0, . + 4 + (0x89 << 2)
    ctx->pc = 0x531FC4u;
    {
        const bool branch_taken_0x531fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x531FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531FC4u;
        // 0x531fc8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531fc4) {
            ctx->pc = 0x5321ECu;
            goto label_5321ec;
        }
    }
    ctx->pc = 0x531FCCu;
    // 0x531fcc: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x531fccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x531fd0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x531fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x531fd4: 0x24422d10  addiu       $v0, $v0, 0x2D10
    ctx->pc = 0x531fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11536));
    // 0x531fd8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x531fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x531fdc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x531fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x531fe0: 0x800008  jr          $a0
    ctx->pc = 0x531FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x531FE8u: goto label_531fe8;
            case 0x5320B0u: goto label_5320b0;
            case 0x5321D8u: goto label_5321d8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x531FE0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x531FE8u;
label_531fe8:
    // 0x531fe8: 0x2670bb48  addiu       $s0, $s3, -0x44B8
    ctx->pc = 0x531fe8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294949704));
    // 0x531fec: 0xc1293a4  jal         func_4A4E90
    ctx->pc = 0x531FECu;
    SET_GPR_U32(ctx, 31, 0x531FF4u);
    ctx->pc = 0x531FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531FECu;
    // 0x531ff0: 0x92040004  lbu         $a0, 0x4($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4E90u, 0x531FECu, 0x531FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531FF4u;
label_531ff4:
    // 0x531ff4: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x531FF4u;
    {
        const bool branch_taken_0x531ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x531ff4) {
            ctx->pc = 0x531FF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x531FF4u;
            // 0x531ff8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x532014u;
            goto label_532014;
        }
    }
    ctx->pc = 0x531FFCu;
    // 0x531ffc: 0xc129ade  jal         func_4A6B78
    ctx->pc = 0x531FFCu;
    SET_GPR_U32(ctx, 31, 0x532004u);
    ctx->pc = 0x532000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531FFCu;
    // 0x532000: 0x92040004  lbu         $a0, 0x4($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6B78u, 0x531FFCu, 0x532004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532004u;
label_532004:
    // 0x532004: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x532004u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x532008: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x532008u;
    {
        const bool branch_taken_0x532008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53200Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532008u;
        // 0x53200c: 0x2670bb48  addiu       $s0, $s3, -0x44B8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294949704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532008) {
            ctx->pc = 0x532018u;
            goto label_532018;
        }
    }
    ctx->pc = 0x532010u;
    // 0x532010: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x532010u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_532014:
    // 0x532014: 0x2670bb48  addiu       $s0, $s3, -0x44B8
    ctx->pc = 0x532014u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294949704));
label_532018:
    // 0x532018: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x532018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x53201c: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x53201cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x532020: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x532020u;
    {
        const bool branch_taken_0x532020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x532024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532020u;
        // 0x532024: 0x26240f58  addiu       $a0, $s1, 0xF58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3928));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532020) {
            ctx->pc = 0x532054u;
            goto label_532054;
        }
    }
    ctx->pc = 0x532028u;
    // 0x532028: 0xc1293a4  jal         func_4A4E90
    ctx->pc = 0x532028u;
    SET_GPR_U32(ctx, 31, 0x532030u);
    ctx->pc = 0x53202Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532028u;
    // 0x53202c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4E90u, 0x532028u, 0x532030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532030u;
label_532030:
    // 0x532030: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x532030u;
    {
        const bool branch_taken_0x532030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x532030) {
            ctx->pc = 0x532034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x532030u;
            // 0x532034: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x532050u;
            goto label_532050;
        }
    }
    ctx->pc = 0x532038u;
    // 0x532038: 0xc129ade  jal         func_4A6B78
    ctx->pc = 0x532038u;
    SET_GPR_U32(ctx, 31, 0x532040u);
    ctx->pc = 0x53203Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532038u;
    // 0x53203c: 0x92040005  lbu         $a0, 0x5($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6B78u, 0x532038u, 0x532040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532040u;
label_532040:
    // 0x532040: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x532040u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x532044: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x532044u;
    {
        const bool branch_taken_0x532044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x532048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532044u;
        // 0x532048: 0x26240f58  addiu       $a0, $s1, 0xF58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3928));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532044) {
            ctx->pc = 0x532054u;
            goto label_532054;
        }
    }
    ctx->pc = 0x53204Cu;
    // 0x53204c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x53204cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_532050:
    // 0x532050: 0x26240f58  addiu       $a0, $s1, 0xF58
    ctx->pc = 0x532050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3928));
label_532054:
    // 0x532054: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x532054u;
    SET_GPR_U32(ctx, 31, 0x53205Cu);
    ctx->pc = 0x532058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532054u;
    // 0x532058: 0x26250f80  addiu       $a1, $s1, 0xF80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 3968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x532054u, 0x53205Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53205Cu;
label_53205c:
    // 0x53205c: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x53205cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x532060: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x532060u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x532064: 0x0  nop
    ctx->pc = 0x532064u;
    // NOP
    // 0x532068: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x532068u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x53206c: 0x0  nop
    ctx->pc = 0x53206cu;
    // NOP
    // 0x532070: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x532070u;
    {
        const bool branch_taken_0x532070 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x532070) {
            ctx->pc = 0x532074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x532070u;
            // 0x532074: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x532078u;
            goto label_532078;
        }
    }
    ctx->pc = 0x532078u;
label_532078:
    // 0x532078: 0x56400005  bnel        $s2, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x532078u;
    {
        const bool branch_taken_0x532078 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x532078) {
            ctx->pc = 0x53207Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x532078u;
            // 0x53207c: 0xc6200f74  lwc1        $f0, 0xF74($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 3956)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x532090u;
            goto label_532090;
        }
    }
    ctx->pc = 0x532080u;
    // 0x532080: 0xc14c7a6  jal         func_531E98
    ctx->pc = 0x532080u;
    SET_GPR_U32(ctx, 31, 0x532088u);
    ctx->pc = 0x532084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x532080u;
    // 0x532084: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x531E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x531E98u, 0x532080u, 0x532088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532088u;
label_532088:
    // 0x532088: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x532088u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53208c: 0xc6200f74  lwc1        $f0, 0xF74($s1)
    ctx->pc = 0x53208cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 3956)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_532090:
    // 0x532090: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x532090u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x532094: 0x0  nop
    ctx->pc = 0x532094u;
    // NOP
    // 0x532098: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x532098u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x53209c: 0x0  nop
    ctx->pc = 0x53209cu;
    // NOP
    // 0x5320a0: 0x45000046  bc1f        . + 4 + (0x46 << 2)
    ctx->pc = 0x5320A0u;
    {
        const bool branch_taken_0x5320a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5320A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5320A0u;
        // 0x5320a4: 0x2663bb48  addiu       $v1, $s3, -0x44B8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294949704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5320a0) {
            ctx->pc = 0x5321BCu;
            goto label_5321bc;
        }
    }
    ctx->pc = 0x5320A8u;
    // 0x5320a8: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x5320A8u;
    {
        const bool branch_taken_0x5320a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5320ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5320A8u;
        // 0x5320ac: 0x94620060  lhu         $v0, 0x60($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5320a8) {
            ctx->pc = 0x5321B0u;
            goto label_5321b0;
        }
    }
    ctx->pc = 0x5320B0u;
label_5320b0:
    // 0x5320b0: 0x2663bb48  addiu       $v1, $s3, -0x44B8
    ctx->pc = 0x5320b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294949704));
    // 0x5320b4: 0x90620060  lbu         $v0, 0x60($v1)
    ctx->pc = 0x5320b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 96)));
    // 0x5320b8: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x5320b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x5320bc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5320BCu;
    {
        const bool branch_taken_0x5320bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5320C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5320BCu;
        // 0x5320c0: 0x26240f58  addiu       $a0, $s1, 0xF58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3928));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5320bc) {
            ctx->pc = 0x5320E8u;
            goto label_5320e8;
        }
    }
    ctx->pc = 0x5320C4u;
    // 0x5320c4: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x5320C4u;
    SET_GPR_U32(ctx, 31, 0x5320CCu);
    ctx->pc = 0x5320C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5320C4u;
    // 0x5320c8: 0x26250f80  addiu       $a1, $s1, 0xF80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 3968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x5320C4u, 0x5320CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5320CCu;
label_5320cc:
    // 0x5320cc: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x5320ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x5320d0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5320d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5320d4: 0x0  nop
    ctx->pc = 0x5320d4u;
    // NOP
    // 0x5320d8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5320d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5320dc: 0x0  nop
    ctx->pc = 0x5320dcu;
    // NOP
    // 0x5320e0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5320E0u;
    {
        const bool branch_taken_0x5320e0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5320e0) {
            ctx->pc = 0x5320E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5320E0u;
            // 0x5320e4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5320E8u;
            goto label_5320e8;
        }
    }
    ctx->pc = 0x5320E8u;
label_5320e8:
    // 0x5320e8: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x5320E8u;
    {
        const bool branch_taken_0x5320e8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x5320ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5320E8u;
        // 0x5320ec: 0x2664bb48  addiu       $a0, $s3, -0x44B8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294949704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5320e8) {
            ctx->pc = 0x532100u;
            goto label_532100;
        }
    }
    ctx->pc = 0x5320F0u;
    // 0x5320f0: 0xc14c7a6  jal         func_531E98
    ctx->pc = 0x5320F0u;
    SET_GPR_U32(ctx, 31, 0x5320F8u);
    ctx->pc = 0x5320F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5320F0u;
    // 0x5320f4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x531E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x531E98u, 0x5320F0u, 0x5320F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5320F8u;
label_5320f8:
    // 0x5320f8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5320f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5320fc: 0x2664bb48  addiu       $a0, $s3, -0x44B8
    ctx->pc = 0x5320fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294949704));
label_532100:
    // 0x532100: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x532100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x532104: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x532104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x532108: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x532108u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x53210c: 0x5465001e  bnel        $v1, $a1, . + 4 + (0x1E << 2)
    ctx->pc = 0x53210Cu;
    {
        const bool branch_taken_0x53210c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x53210c) {
            ctx->pc = 0x532110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53210Cu;
            // 0x532110: 0x2665bb48  addiu       $a1, $s3, -0x44B8 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294949704));
            ctx->in_delay_slot = false;
            ctx->pc = 0x532188u;
            goto label_532188;
        }
    }
    ctx->pc = 0x532114u;
    // 0x532114: 0x92220fc0  lbu         $v0, 0xFC0($s1)
    ctx->pc = 0x532114u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4032)));
    // 0x532118: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x532118u;
    {
        const bool branch_taken_0x532118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x532118) {
            ctx->pc = 0x532154u;
            goto label_532154;
        }
    }
    ctx->pc = 0x532120u;
    // 0x532120: 0xc6200fb4  lwc1        $f0, 0xFB4($s1)
    ctx->pc = 0x532120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4020)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x532124: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x532124u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x532128: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x532128u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x53212c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x53212cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x532130: 0x3c014387  lui         $at, 0x4387
    ctx->pc = 0x532130u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17287 << 16));
    // 0x532134: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x532134u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x532138: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x532138u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x53213c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x53213cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x532140: 0x0  nop
    ctx->pc = 0x532140u;
    // NOP
    // 0x532144: 0x4503000f  bc1tl       . + 4 + (0xF << 2)
    ctx->pc = 0x532144u;
    {
        const bool branch_taken_0x532144 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x532144) {
            ctx->pc = 0x532148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x532144u;
            // 0x532148: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x532184u;
            goto label_532184;
        }
    }
    ctx->pc = 0x53214Cu;
    // 0x53214c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x53214Cu;
    {
        const bool branch_taken_0x53214c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x532150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53214Cu;
        // 0x532150: 0x2665bb48  addiu       $a1, $s3, -0x44B8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294949704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53214c) {
            ctx->pc = 0x532188u;
            goto label_532188;
        }
    }
    ctx->pc = 0x532154u;
label_532154:
    // 0x532154: 0xc6200fb4  lwc1        $f0, 0xFB4($s1)
    ctx->pc = 0x532154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4020)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x532158: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x532158u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x53215c: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x53215cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x532160: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x532160u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x532164: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x532164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x532168: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x532168u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x53216c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x53216cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x532170: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x532170u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x532174: 0x0  nop
    ctx->pc = 0x532174u;
    // NOP
    // 0x532178: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x532178u;
    {
        const bool branch_taken_0x532178 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x53217Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532178u;
        // 0x53217c: 0x2665bb48  addiu       $a1, $s3, -0x44B8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294949704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532178) {
            ctx->pc = 0x532188u;
            goto label_532188;
        }
    }
    ctx->pc = 0x532180u;
    // 0x532180: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x532180u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_532184:
    // 0x532184: 0x2665bb48  addiu       $a1, $s3, -0x44B8
    ctx->pc = 0x532184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294949704));
label_532188:
    // 0x532188: 0xc6200f74  lwc1        $f0, 0xF74($s1)
    ctx->pc = 0x532188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 3956)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53218c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x53218cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x532190: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x532190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x532194: 0x96220fa8  lhu         $v0, 0xFA8($s1)
    ctx->pc = 0x532194u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4008)));
    // 0x532198: 0x94a30062  lhu         $v1, 0x62($a1)
    ctx->pc = 0x532198u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 98)));
    // 0x53219c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x53219cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5321a0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x5321a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5321a4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5321A4u;
    {
        const bool branch_taken_0x5321a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5321A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5321A4u;
        // 0x5321a8: 0x82900a  movz        $s2, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5321a4) {
            ctx->pc = 0x5321BCu;
            goto label_5321bc;
        }
    }
    ctx->pc = 0x5321ACu;
    // 0x5321ac: 0x94a20060  lhu         $v0, 0x60($a1)
    ctx->pc = 0x5321acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 96)));
label_5321b0:
    // 0x5321b0: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x5321b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x5321b4: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x5321B4u;
    {
        const bool branch_taken_0x5321b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5321b4) {
            ctx->pc = 0x5321B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5321B4u;
            // 0x5321b8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5321ECu;
            goto label_5321ec;
        }
    }
    ctx->pc = 0x5321BCu;
label_5321bc:
    // 0x5321bc: 0xc6200f70  lwc1        $f0, 0xF70($s1)
    ctx->pc = 0x5321bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 3952)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5321c0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5321c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5321c4: 0x0  nop
    ctx->pc = 0x5321c4u;
    // NOP
    // 0x5321c8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x5321C8u;
    {
        const bool branch_taken_0x5321c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5321CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5321C8u;
        // 0x5321cc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5321c8) {
            ctx->pc = 0x5321F0u;
            goto label_5321f0;
        }
    }
    ctx->pc = 0x5321D0u;
    // 0x5321d0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5321D0u;
    {
        const bool branch_taken_0x5321d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5321D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5321D0u;
        // 0x5321d4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5321d0) {
            ctx->pc = 0x5321ECu;
            goto label_5321ec;
        }
    }
    ctx->pc = 0x5321D8u;
label_5321d8:
    // 0x5321d8: 0x2662bb48  addiu       $v0, $s3, -0x44B8
    ctx->pc = 0x5321d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294949704));
    // 0x5321dc: 0x96230fa8  lhu         $v1, 0xFA8($s1)
    ctx->pc = 0x5321dcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4008)));
    // 0x5321e0: 0x94440062  lhu         $a0, 0x62($v0)
    ctx->pc = 0x5321e0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 98)));
    // 0x5321e4: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x5321e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x5321e8: 0x38720001  xori        $s2, $v1, 0x1
    ctx->pc = 0x5321e8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_5321ec:
    // 0x5321ec: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5321ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5321f0:
    // 0x5321f0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5321f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5321f4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5321f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5321f8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5321f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5321fc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5321fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x532200: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x532200u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x532204: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x532204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x532208: 0x3e00008  jr          $ra
    ctx->pc = 0x532208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53220Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532208u;
        // 0x53220c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x532208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x532210u;
}
