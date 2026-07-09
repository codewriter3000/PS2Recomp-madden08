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

// Function: sub_00394F88
// Address: 0x394f88 - 0x395080
void sub_00394F88_0x394f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00394F88_0x394f88");
#endif

    switch (ctx->pc) {
        case 0x394f88u: goto label_394f88;
        case 0x394f8cu: goto label_394f8c;
        case 0x394f90u: goto label_394f90;
        case 0x394f94u: goto label_394f94;
        case 0x394f98u: goto label_394f98;
        case 0x394f9cu: goto label_394f9c;
        case 0x394fa0u: goto label_394fa0;
        case 0x394fa4u: goto label_394fa4;
        case 0x394fa8u: goto label_394fa8;
        case 0x394facu: goto label_394fac;
        case 0x394fb0u: goto label_394fb0;
        case 0x394fb4u: goto label_394fb4;
        case 0x394fb8u: goto label_394fb8;
        case 0x394fbcu: goto label_394fbc;
        case 0x394fc0u: goto label_394fc0;
        case 0x394fc4u: goto label_394fc4;
        case 0x394fc8u: goto label_394fc8;
        case 0x394fccu: goto label_394fcc;
        case 0x394fd0u: goto label_394fd0;
        case 0x394fd4u: goto label_394fd4;
        case 0x394fd8u: goto label_394fd8;
        case 0x394fdcu: goto label_394fdc;
        case 0x394fe0u: goto label_394fe0;
        case 0x394fe4u: goto label_394fe4;
        case 0x394fe8u: goto label_394fe8;
        case 0x394fecu: goto label_394fec;
        case 0x394ff0u: goto label_394ff0;
        case 0x394ff4u: goto label_394ff4;
        case 0x394ff8u: goto label_394ff8;
        case 0x394ffcu: goto label_394ffc;
        case 0x395000u: goto label_395000;
        case 0x395004u: goto label_395004;
        case 0x395008u: goto label_395008;
        case 0x39500cu: goto label_39500c;
        case 0x395010u: goto label_395010;
        case 0x395014u: goto label_395014;
        case 0x395018u: goto label_395018;
        case 0x39501cu: goto label_39501c;
        case 0x395020u: goto label_395020;
        case 0x395024u: goto label_395024;
        case 0x395028u: goto label_395028;
        case 0x39502cu: goto label_39502c;
        case 0x395030u: goto label_395030;
        case 0x395034u: goto label_395034;
        case 0x395038u: goto label_395038;
        case 0x39503cu: goto label_39503c;
        case 0x395040u: goto label_395040;
        case 0x395044u: goto label_395044;
        case 0x395048u: goto label_395048;
        case 0x39504cu: goto label_39504c;
        case 0x395050u: goto label_395050;
        case 0x395054u: goto label_395054;
        case 0x395058u: goto label_395058;
        case 0x39505cu: goto label_39505c;
        case 0x395060u: goto label_395060;
        case 0x395064u: goto label_395064;
        case 0x395068u: goto label_395068;
        case 0x39506cu: goto label_39506c;
        case 0x395070u: goto label_395070;
        case 0x395074u: goto label_395074;
        case 0x395078u: goto label_395078;
        case 0x39507cu: goto label_39507c;
        default: break;
    }

    ctx->pc = 0x394f88u;

label_394f88:
    // 0x394f88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x394f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_394f8c:
    // 0x394f8c: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x394f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_394f90:
    // 0x394f90: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x394f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_394f94:
    // 0x394f94: 0x24c61470  addiu       $a2, $a2, 0x1470
    ctx->pc = 0x394f94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5232));
label_394f98:
    // 0x394f98: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x394f98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_394f9c:
    // 0x394f9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x394f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_394fa0:
    // 0x394fa0: 0xc0e3caa  jal         func_38F2A8
label_394fa4:
    if (ctx->pc == 0x394FA4u) {
        ctx->pc = 0x394FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394FA0u;
        // 0x394fa4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394FA8u;
        goto label_394fa8;
    }
    ctx->pc = 0x394FA0u;
    SET_GPR_U32(ctx, 31, 0x394FA8u);
    ctx->pc = 0x394FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394FA0u;
    // 0x394fa4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x394FA0u, 0x394FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394FA8u;
label_394fa8:
    // 0x394fa8: 0xc0de726  jal         func_379C98
label_394fac:
    if (ctx->pc == 0x394FACu) {
        ctx->pc = 0x394FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394FA8u;
        // 0x394fac: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394FB0u;
        goto label_394fb0;
    }
    ctx->pc = 0x394FA8u;
    SET_GPR_U32(ctx, 31, 0x394FB0u);
    ctx->pc = 0x394FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394FA8u;
    // 0x394fac: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379C98u, 0x394FA8u, 0x394FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394FB0u;
label_394fb0:
    // 0x394fb0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x394fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_394fb4:
    // 0x394fb4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x394fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_394fb8:
    // 0x394fb8: 0x2463d798  addiu       $v1, $v1, -0x2868
    ctx->pc = 0x394fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956952));
label_394fbc:
    // 0x394fbc: 0x2442d7c0  addiu       $v0, $v0, -0x2840
    ctx->pc = 0x394fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956992));
label_394fc0:
    // 0x394fc0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x394fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_394fc4:
    // 0x394fc4: 0xc115ad6  jal         func_456B58
label_394fc8:
    if (ctx->pc == 0x394FC8u) {
        ctx->pc = 0x394FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394FC4u;
        // 0x394fc8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394FCCu;
        goto label_394fcc;
    }
    ctx->pc = 0x394FC4u;
    SET_GPR_U32(ctx, 31, 0x394FCCu);
    ctx->pc = 0x394FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394FC4u;
    // 0x394fc8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x394FC4u, 0x394FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394FCCu;
label_394fcc:
    // 0x394fcc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x394fccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_394fd0:
    // 0x394fd0: 0x846400c0  lh          $a0, 0xC0($v1)
    ctx->pc = 0x394fd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 192)));
label_394fd4:
    // 0x394fd4: 0x8c6500c4  lw          $a1, 0xC4($v1)
    ctx->pc = 0x394fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
label_394fd8:
    // 0x394fd8: 0xa0f809  jalr        $a1
label_394fdc:
    if (ctx->pc == 0x394FDCu) {
        ctx->pc = 0x394FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394FD8u;
        // 0x394fdc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394FE0u;
        goto label_394fe0;
    }
    ctx->pc = 0x394FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x394FE0u);
        ctx->pc = 0x394FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394FD8u;
        // 0x394fdc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394FD8u, 0x394FE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x394FE0u;
label_394fe0:
    // 0x394fe0: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x394fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_394fe4:
    // 0x394fe4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x394fe4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_394fe8:
    // 0x394fe8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x394fe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_394fec:
    // 0x394fec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x394fecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_394ff0:
    // 0x394ff0: 0x3e00008  jr          $ra
label_394ff4:
    if (ctx->pc == 0x394FF4u) {
        ctx->pc = 0x394FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394FF0u;
        // 0x394ff4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394FF8u;
        goto label_394ff8;
    }
    ctx->pc = 0x394FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x394FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394FF0u;
        // 0x394ff4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x394FF8u;
label_394ff8:
    // 0x394ff8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x394ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_394ffc:
    // 0x394ffc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x394ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_395000:
    // 0x395000: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x395000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_395004:
    // 0x395004: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x395004u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_395008:
    // 0x395008: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x395008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_39500c:
    // 0x39500c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x39500cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_395010:
    // 0x395010: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x395010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_395014:
    // 0x395014: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x395014u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_395018:
    // 0x395018: 0x2442d798  addiu       $v0, $v0, -0x2868
    ctx->pc = 0x395018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956952));
label_39501c:
    // 0x39501c: 0x2463d7c0  addiu       $v1, $v1, -0x2840
    ctx->pc = 0x39501cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956992));
label_395020:
    // 0x395020: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x395020u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
label_395024:
    // 0x395024: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x395024u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_395028:
    // 0x395028: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x395028u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_39502c:
    // 0x39502c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x39502cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_395030:
    // 0x395030: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x395030u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_395034:
    // 0x395034: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x395034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_395038:
    // 0x395038: 0x60f809  jalr        $v1
label_39503c:
    if (ctx->pc == 0x39503Cu) {
        ctx->pc = 0x39503Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395038u;
        // 0x39503c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395040u;
        goto label_395040;
    }
    ctx->pc = 0x395038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x395040u);
        ctx->pc = 0x39503Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395038u;
        // 0x39503c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395038u, 0x395040u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395040u;
label_395040:
    // 0x395040: 0x26240018  addiu       $a0, $s1, 0x18
    ctx->pc = 0x395040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_395044:
    // 0x395044: 0xc0de72c  jal         func_379CB0
label_395048:
    if (ctx->pc == 0x395048u) {
        ctx->pc = 0x395048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395044u;
        // 0x395048: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39504Cu;
        goto label_39504c;
    }
    ctx->pc = 0x395044u;
    SET_GPR_U32(ctx, 31, 0x39504Cu);
    ctx->pc = 0x395048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395044u;
    // 0x395048: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379CB0u, 0x395044u, 0x39504Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39504Cu;
label_39504c:
    // 0x39504c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x39504cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_395050:
    // 0x395050: 0xc0e3ccc  jal         func_38F330
label_395054:
    if (ctx->pc == 0x395054u) {
        ctx->pc = 0x395054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395050u;
        // 0x395054: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395058u;
        goto label_395058;
    }
    ctx->pc = 0x395050u;
    SET_GPR_U32(ctx, 31, 0x395058u);
    ctx->pc = 0x395054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395050u;
    // 0x395054: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x395050u, 0x395058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395058u;
label_395058:
    // 0x395058: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x395058u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_39505c:
    // 0x39505c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_395060:
    if (ctx->pc == 0x395060u) {
        ctx->pc = 0x395060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39505Cu;
        // 0x395060: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395064u;
        goto label_395064;
    }
    ctx->pc = 0x39505Cu;
    {
        const bool branch_taken_0x39505c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x395060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39505Cu;
        // 0x395060: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39505c) {
            ctx->pc = 0x395070u;
            goto label_395070;
        }
    }
    ctx->pc = 0x395064u;
label_395064:
    // 0x395064: 0xc115cfa  jal         func_4573E8
label_395068:
    if (ctx->pc == 0x395068u) {
        ctx->pc = 0x395068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395064u;
        // 0x395068: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39506Cu;
        goto label_39506c;
    }
    ctx->pc = 0x395064u;
    SET_GPR_U32(ctx, 31, 0x39506Cu);
    ctx->pc = 0x395068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395064u;
    // 0x395068: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x395064u, 0x39506Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39506Cu;
label_39506c:
    // 0x39506c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39506cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_395070:
    // 0x395070: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x395070u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_395074:
    // 0x395074: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x395074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_395078:
    // 0x395078: 0x3e00008  jr          $ra
label_39507c:
    if (ctx->pc == 0x39507Cu) {
        ctx->pc = 0x39507Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395078u;
        // 0x39507c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395080u;
        goto label_fallthrough_0x395078;
    }
    ctx->pc = 0x395078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39507Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395078u;
        // 0x39507c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x395078:
    ctx->pc = 0x395080u;
}
