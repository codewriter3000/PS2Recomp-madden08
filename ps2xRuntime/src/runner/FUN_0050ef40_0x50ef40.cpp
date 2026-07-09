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

// Function: FUN_0050ef40
// Address: 0x50ef40 - 0x50f32c
void FUN_0050ef40_0x50ef40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0050ef40_0x50ef40");
#endif

    switch (ctx->pc) {
        case 0x50f008u: goto label_50f008;
        case 0x50f024u: goto label_50f024;
        case 0x50f03cu: goto label_50f03c;
        case 0x50f054u: goto label_50f054;
        case 0x50f08cu: goto label_50f08c;
        case 0x50f0a4u: goto label_50f0a4;
        case 0x50f0d8u: goto label_50f0d8;
        case 0x50f0f4u: goto label_50f0f4;
        case 0x50f1b8u: goto label_50f1b8;
        case 0x50f264u: goto label_50f264;
        case 0x50f29cu: goto label_50f29c;
        case 0x50f2b8u: goto label_50f2b8;
        case 0x50f2c8u: goto label_50f2c8;
        case 0x50f2d8u: goto label_50f2d8;
        case 0x50f2e8u: goto label_50f2e8;
        default: break;
    }

    ctx->pc = 0x50ef40u;

    // 0x50ef40: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x50ef40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x50ef44: 0x3c014325  lui         $at, 0x4325
    ctx->pc = 0x50ef44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17189 << 16));
    // 0x50ef48: 0x3421c000  ori         $at, $at, 0xC000
    ctx->pc = 0x50ef48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49152);
    // 0x50ef4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50ef4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50ef50: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x50ef50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x50ef54: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x50ef54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x50ef58: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x50ef58u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ef5c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x50ef5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x50ef60: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x50ef60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ef64: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x50ef64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x50ef68: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x50ef68u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ef6c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x50ef6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x50ef70: 0x26b701b0  addiu       $s7, $s5, 0x1B0
    ctx->pc = 0x50ef70u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    // 0x50ef74: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x50ef74u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x50ef78: 0x26be0b98  addiu       $fp, $s5, 0xB98
    ctx->pc = 0x50ef78u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 21), 2968));
    // 0x50ef7c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x50ef7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x50ef80: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x50ef80u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x50ef84: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x50ef84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x50ef88: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x50ef88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x50ef8c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x50ef8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x50ef90: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x50ef90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x50ef94: 0x87c20002  lh          $v0, 0x2($fp)
    ctx->pc = 0x50ef94u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 30), 2)));
    // 0x50ef98: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x50ef98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x50ef9c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x50ef9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50efa0: 0x0  nop
    ctx->pc = 0x50efa0u;
    // NOP
    // 0x50efa4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x50efa4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x50efa8: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x50efa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x50efac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50efacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50efb0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x50efb0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50efb4: 0x0  nop
    ctx->pc = 0x50efb4u;
    // NOP
    // 0x50efb8: 0x450000ce  bc1f        . + 4 + (0xCE << 2)
    ctx->pc = 0x50EFB8u;
    {
        const bool branch_taken_0x50efb8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50EFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50EFB8u;
        // 0x50efbc: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50efb8) {
            ctx->pc = 0x50F2F4u;
            goto label_50f2f4;
        }
    }
    ctx->pc = 0x50EFC0u;
    // 0x50efc0: 0xc6e10004  lwc1        $f1, 0x4($s7)
    ctx->pc = 0x50efc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50efc4: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x50efc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50efc8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x50efc8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50efcc: 0x0  nop
    ctx->pc = 0x50efccu;
    // NOP
    // 0x50efd0: 0x450000c9  bc1f        . + 4 + (0xC9 << 2)
    ctx->pc = 0x50EFD0u;
    {
        const bool branch_taken_0x50efd0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50EFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50EFD0u;
        // 0x50efd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50efd0) {
            ctx->pc = 0x50F2F8u;
            goto label_50f2f8;
        }
    }
    ctx->pc = 0x50EFD8u;
    // 0x50efd8: 0x92a30001  lbu         $v1, 0x1($s5)
    ctx->pc = 0x50efd8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    // 0x50efdc: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x50efdcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x50efe0: 0x506200b1  beql        $v1, $v0, . + 4 + (0xB1 << 2)
    ctx->pc = 0x50EFE0u;
    {
        const bool branch_taken_0x50efe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x50efe0) {
            ctx->pc = 0x50EFE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50EFE0u;
            // 0x50efe4: 0x92a20238  lbu         $v0, 0x238($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 568)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50F2A8u;
            goto label_50f2a8;
        }
    }
    ctx->pc = 0x50EFE8u;
    // 0x50efe8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x50efe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x50efec: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x50efecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x50eff0: 0x544000ad  bnel        $v0, $zero, . + 4 + (0xAD << 2)
    ctx->pc = 0x50EFF0u;
    {
        const bool branch_taken_0x50eff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50eff0) {
            ctx->pc = 0x50EFF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50EFF0u;
            // 0x50eff4: 0x92a20238  lbu         $v0, 0x238($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 568)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50F2A8u;
            goto label_50f2a8;
        }
    }
    ctx->pc = 0x50EFF8u;
    // 0x50eff8: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x50eff8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x50effc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x50effcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f000: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50F000u;
    SET_GPR_U32(ctx, 31, 0x50F008u);
    ctx->pc = 0x50F004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F000u;
    // 0x50f004: 0x3c100015  lui         $s0, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50F000u, 0x50F008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F008u;
label_50f008:
    // 0x50f008: 0x36105554  ori         $s0, $s0, 0x5554
    ctx->pc = 0x50f008u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21844);
    // 0x50f00c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x50f00cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50f010: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x50F010u;
    {
        const bool branch_taken_0x50f010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F010u;
        // 0x50f014: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f010) {
            ctx->pc = 0x50F034u;
            goto label_50f034;
        }
    }
    ctx->pc = 0x50F018u;
    // 0x50f018: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x50f018u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x50f01c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50F01Cu;
    SET_GPR_U32(ctx, 31, 0x50F024u);
    ctx->pc = 0x50F020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F01Cu;
    // 0x50f020: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50F01Cu, 0x50F024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F024u;
label_50f024:
    // 0x50f024: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x50f024u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50f028: 0x5440009f  bnel        $v0, $zero, . + 4 + (0x9F << 2)
    ctx->pc = 0x50F028u;
    {
        const bool branch_taken_0x50f028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50f028) {
            ctx->pc = 0x50F02Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50F028u;
            // 0x50f02c: 0x92a20238  lbu         $v0, 0x238($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 568)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50F2A8u;
            goto label_50f2a8;
        }
    }
    ctx->pc = 0x50F030u;
    // 0x50f030: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x50f030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_50f034:
    // 0x50f034: 0xc14391c  jal         func_50E470
    ctx->pc = 0x50F034u;
    SET_GPR_U32(ctx, 31, 0x50F03Cu);
    ctx->pc = 0x50F038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F034u;
    // 0x50f038: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50E470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50E470u, 0x50F034u, 0x50F03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F03Cu;
label_50f03c:
    // 0x50f03c: 0x5440009a  bnel        $v0, $zero, . + 4 + (0x9A << 2)
    ctx->pc = 0x50F03Cu;
    {
        const bool branch_taken_0x50f03c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50f03c) {
            ctx->pc = 0x50F040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50F03Cu;
            // 0x50f040: 0x92a20238  lbu         $v0, 0x238($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 568)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50F2A8u;
            goto label_50f2a8;
        }
    }
    ctx->pc = 0x50F044u;
    // 0x50f044: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x50f044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f048: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x50f048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f04c: 0xc18bbd8  jal         func_62EF60
    ctx->pc = 0x50F04Cu;
    SET_GPR_U32(ctx, 31, 0x50F054u);
    ctx->pc = 0x50F050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F04Cu;
    // 0x50f050: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EF60u, 0x50F04Cu, 0x50F054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F054u;
label_50f054:
    // 0x50f054: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x50f054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x50f058: 0x54430093  bnel        $v0, $v1, . + 4 + (0x93 << 2)
    ctx->pc = 0x50F058u;
    {
        const bool branch_taken_0x50f058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x50f058) {
            ctx->pc = 0x50F05Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50F058u;
            // 0x50f05c: 0x92a20238  lbu         $v0, 0x238($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 568)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50F2A8u;
            goto label_50f2a8;
        }
    }
    ctx->pc = 0x50F060u;
    // 0x50f060: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x50f060u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50f064: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x50f064u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x50f068: 0x3c1300ff  lui         $s3, 0xFF
    ctx->pc = 0x50f068u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)255 << 16));
    // 0x50f06c: 0x3c140020  lui         $s4, 0x20
    ctx->pc = 0x50f06cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)32 << 16));
    // 0x50f070: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x50f070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x50f074: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x50f074u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x50f078: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x50f078u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x50f07c: 0x932024  and         $a0, $a0, $s3
    ctx->pc = 0x50f07cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 19));
    // 0x50f080: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x50f080u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f084: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50F084u;
    SET_GPR_U32(ctx, 31, 0x50F08Cu);
    ctx->pc = 0x50F088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F084u;
    // 0x50f088: 0x3c100043  lui         $s0, 0x43 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)67 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50F084u, 0x50F08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F08Cu;
label_50f08c:
    // 0x50f08c: 0x36108e39  ori         $s0, $s0, 0x8E39
    ctx->pc = 0x50f08cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)36409);
    // 0x50f090: 0x282182a  slt         $v1, $s4, $v0
    ctx->pc = 0x50f090u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50f094: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x50f094u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x50f098: 0x8ea501c8  lw          $a1, 0x1C8($s5)
    ctx->pc = 0x50f098u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 456)));
    // 0x50f09c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50F09Cu;
    SET_GPR_U32(ctx, 31, 0x50F0A4u);
    ctx->pc = 0x50F0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F09Cu;
    // 0x50f0a0: 0x43900a  movz        $s2, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50F09Cu, 0x50F0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F0A4u;
label_50f0a4:
    // 0x50f0a4: 0x3c030055  lui         $v1, 0x55
    ctx->pc = 0x50f0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)85 << 16));
    // 0x50f0a8: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x50f0a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x50f0ac: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50f0acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50f0b0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x50F0B0u;
    {
        const bool branch_taken_0x50f0b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F0B0u;
        // 0x50f0b4: 0x2541023  subu        $v0, $s2, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f0b0) {
            ctx->pc = 0x50F0C4u;
            goto label_50f0c4;
        }
    }
    ctx->pc = 0x50F0B8u;
    // 0x50f0b8: 0x3c100021  lui         $s0, 0x21
    ctx->pc = 0x50f0b8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)33 << 16));
    // 0x50f0bc: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x50F0BCu;
    {
        const bool branch_taken_0x50f0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F0BCu;
        // 0x50f0c0: 0x3610c71c  ori         $s0, $s0, 0xC71C (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)50972);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f0bc) {
            ctx->pc = 0x50F180u;
            goto label_50f180;
        }
    }
    ctx->pc = 0x50F0C4u;
label_50f0c4:
    // 0x50f0c4: 0x8ea401c8  lw          $a0, 0x1C8($s5)
    ctx->pc = 0x50f0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 456)));
    // 0x50f0c8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x50f0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x50f0cc: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x50f0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x50f0d0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50F0D0u;
    SET_GPR_U32(ctx, 31, 0x50F0D8u);
    ctx->pc = 0x50F0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F0D0u;
    // 0x50f0d4: 0x538024  and         $s0, $v0, $s3 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50F0D0u, 0x50F0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F0D8u;
label_50f0d8:
    // 0x50f0d8: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x50f0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x50f0dc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50f0dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50f0e0: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x50F0E0u;
    {
        const bool branch_taken_0x50f0e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F0E0u;
        // 0x50f0e4: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f0e0) {
            ctx->pc = 0x50F0F8u;
            goto label_50f0f8;
        }
    }
    ctx->pc = 0x50F0E8u;
    // 0x50f0e8: 0x8ea401c8  lw          $a0, 0x1C8($s5)
    ctx->pc = 0x50f0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 456)));
    // 0x50f0ec: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50F0ECu;
    SET_GPR_U32(ctx, 31, 0x50F0F4u);
    ctx->pc = 0x50F0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F0ECu;
    // 0x50f0f0: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50F0ECu, 0x50F0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F0F4u;
label_50f0f4:
    // 0x50f0f4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x50f0f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_50f0f8:
    // 0x50f0f8: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x50f0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x50f0fc: 0x3c013480  lui         $at, 0x3480
    ctx->pc = 0x50f0fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13440 << 16));
    // 0x50f100: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50f100u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50f104: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x50f104u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x50f108: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x50f108u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x50f10c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x50f10cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x50f110: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x50f110u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50f114: 0x0  nop
    ctx->pc = 0x50f114u;
    // NOP
    // 0x50f118: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x50f118u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x50f11c: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x50f11cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x50f120: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x50f120u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50f124: 0x0  nop
    ctx->pc = 0x50f124u;
    // NOP
    // 0x50f128: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x50f128u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x50f12c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x50f12cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x50f130: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x50f130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x50f134: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x50f134u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x50f138: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x50f138u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x50f13c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x50f13cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x50f140: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x50f140u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x50f144: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50f144u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x50f148: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x50f148u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x50f14c: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x50f14cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x50f150: 0x448024  and         $s0, $v0, $a0
    ctx->pc = 0x50f150u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x50f154: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x50f154u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x50f158: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x50F158u;
    {
        const bool branch_taken_0x50f158 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F158u;
        // 0x50f15c: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f158) {
            ctx->pc = 0x50F174u;
            goto label_50f174;
        }
    }
    ctx->pc = 0x50F160u;
    // 0x50f160: 0x34428e39  ori         $v0, $v0, 0x8E39
    ctx->pc = 0x50f160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36409);
    // 0x50f164: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x50f164u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f168: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x50f168u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x50f16c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x50F16Cu;
    {
        const bool branch_taken_0x50f16c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F16Cu;
        // 0x50f170: 0x202180a  movz        $v1, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f16c) {
            ctx->pc = 0x50F17Cu;
            goto label_50f17c;
        }
    }
    ctx->pc = 0x50F174u;
label_50f174:
    // 0x50f174: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x50f174u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x50f178: 0x3463c71c  ori         $v1, $v1, 0xC71C
    ctx->pc = 0x50f178u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50972);
label_50f17c:
    // 0x50f17c: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x50f17cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_50f180:
    // 0x50f180: 0x3c01406c  lui         $at, 0x406C
    ctx->pc = 0x50f180u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16492 << 16));
    // 0x50f184: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x50f184u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x50f188: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50f188u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50f18c: 0x0  nop
    ctx->pc = 0x50f18cu;
    // NOP
    // 0x50f190: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x50f190u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50f194: 0x0  nop
    ctx->pc = 0x50f194u;
    // NOP
    // 0x50f198: 0x45000042  bc1f        . + 4 + (0x42 << 2)
    ctx->pc = 0x50F198u;
    {
        const bool branch_taken_0x50f198 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50F19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F198u;
        // 0x50f19c: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f198) {
            ctx->pc = 0x50F2A4u;
            goto label_50f2a4;
        }
    }
    ctx->pc = 0x50F1A0u;
    // 0x50f1a0: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x50f1a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x50f1a4: 0x50400040  beql        $v0, $zero, . + 4 + (0x40 << 2)
    ctx->pc = 0x50F1A4u;
    {
        const bool branch_taken_0x50f1a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50f1a4) {
            ctx->pc = 0x50F1A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50F1A4u;
            // 0x50f1a8: 0x92a20238  lbu         $v0, 0x238($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 568)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50F2A8u;
            goto label_50f2a8;
        }
    }
    ctx->pc = 0x50F1ACu;
    // 0x50f1ac: 0x8ee40018  lw          $a0, 0x18($s7)
    ctx->pc = 0x50f1acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
    // 0x50f1b0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50F1B0u;
    SET_GPR_U32(ctx, 31, 0x50F1B8u);
    ctx->pc = 0x50F1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F1B0u;
    // 0x50f1b4: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50F1B0u, 0x50F1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F1B8u;
label_50f1b8:
    // 0x50f1b8: 0x3c03000e  lui         $v1, 0xE
    ctx->pc = 0x50f1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14 << 16));
    // 0x50f1bc: 0x346338e3  ori         $v1, $v1, 0x38E3
    ctx->pc = 0x50f1bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14563);
    // 0x50f1c0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50f1c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50f1c4: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x50F1C4u;
    {
        const bool branch_taken_0x50f1c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F1C4u;
        // 0x50f1c8: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f1c4) {
            ctx->pc = 0x50F200u;
            goto label_50f200;
        }
    }
    ctx->pc = 0x50F1CCu;
    // 0x50f1cc: 0x8ee50018  lw          $a1, 0x18($s7)
    ctx->pc = 0x50f1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
    // 0x50f1d0: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x50f1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x50f1d4: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x50f1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x50f1d8: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x50f1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x50f1dc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x50f1dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x50f1e0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x50f1e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x50f1e4: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x50f1e4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x50f1e8: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x50f1e8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x50f1ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50f1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50f1f0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x50f1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x50f1f4: 0x44b00b  movn        $s6, $v0, $a0
    ctx->pc = 0x50f1f4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 2));
    // 0x50f1f8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x50F1F8u;
    {
        const bool branch_taken_0x50f1f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F1F8u;
        // 0x50f1fc: 0xafa50008  sw          $a1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f1f8) {
            ctx->pc = 0x50F248u;
            goto label_50f248;
        }
    }
    ctx->pc = 0x50F200u;
label_50f200:
    // 0x50f200: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x50f200u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x50f204: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x50f204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x50f208: 0x3442c71b  ori         $v0, $v0, 0xC71B
    ctx->pc = 0x50f208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50971);
    // 0x50f20c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x50f20cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x50f210: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x50F210u;
    {
        const bool branch_taken_0x50f210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F210u;
        // 0x50f214: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f210) {
            ctx->pc = 0x50F24Cu;
            goto label_50f24c;
        }
    }
    ctx->pc = 0x50F218u;
    // 0x50f218: 0x8ee20018  lw          $v0, 0x18($s7)
    ctx->pc = 0x50f218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
    // 0x50f21c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x50f21cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x50f220: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x50f220u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50f224: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x50f224u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x50f228: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x50f228u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x50f22c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x50f22cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50f230: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x50f230u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x50f234: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x50f234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x50f238: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x50f238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x50f23c: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x50f23cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50f240: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x50f240u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x50f244: 0xa4b00b  movn        $s6, $a1, $a0
    ctx->pc = 0x50f244u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 5));
label_50f248:
    // 0x50f248: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x50f248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_50f24c:
    // 0x50f24c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50f24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50f250: 0x50620015  beql        $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x50F250u;
    {
        const bool branch_taken_0x50f250 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x50f250) {
            ctx->pc = 0x50F254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50F250u;
            // 0x50f254: 0x92a20238  lbu         $v0, 0x238($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 568)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50F2A8u;
            goto label_50f2a8;
        }
    }
    ctx->pc = 0x50F258u;
    // 0x50f258: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50f258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f25c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x50F25Cu;
    SET_GPR_U32(ctx, 31, 0x50F264u);
    ctx->pc = 0x50F260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F25Cu;
    // 0x50f260: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x50F25Cu, 0x50F264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F264u;
label_50f264:
    // 0x50f264: 0x97c30008  lhu         $v1, 0x8($fp)
    ctx->pc = 0x50f264u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x50f268: 0x97c40002  lhu         $a0, 0x2($fp)
    ctx->pc = 0x50f268u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 2)));
    // 0x50f26c: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x50f26cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x50f270: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x50f270u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x50f274: 0x31d43  sra         $v1, $v1, 21
    ctx->pc = 0x50f274u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 21));
    // 0x50f278: 0x42543  sra         $a0, $a0, 21
    ctx->pc = 0x50f278u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 21));
    // 0x50f27c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x50f27cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x50f280: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x50f280u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x50f284: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x50f284u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x50f288: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x50F288u;
    {
        const bool branch_taken_0x50f288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F288u;
        // 0x50f28c: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f288) {
            ctx->pc = 0x50F2A4u;
            goto label_50f2a4;
        }
    }
    ctx->pc = 0x50F290u;
    // 0x50f290: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x50f290u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f294: 0xc14480a  jal         func_512028
    ctx->pc = 0x50F294u;
    SET_GPR_U32(ctx, 31, 0x50F29Cu);
    ctx->pc = 0x50F298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F294u;
    // 0x50f298: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x512028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512028u, 0x50F294u, 0x50F29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F29Cu;
label_50f29c:
    // 0x50f29c: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x50F29Cu;
    {
        const bool branch_taken_0x50f29c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F29Cu;
        // 0x50f2a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f29c) {
            ctx->pc = 0x50F2F8u;
            goto label_50f2f8;
        }
    }
    ctx->pc = 0x50F2A4u;
label_50f2a4:
    // 0x50f2a4: 0x92a20238  lbu         $v0, 0x238($s5)
    ctx->pc = 0x50f2a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 568)));
label_50f2a8:
    // 0x50f2a8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x50F2A8u;
    {
        const bool branch_taken_0x50f2a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F2A8u;
        // 0x50f2ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f2a8) {
            ctx->pc = 0x50F2F8u;
            goto label_50f2f8;
        }
    }
    ctx->pc = 0x50F2B0u;
    // 0x50f2b0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x50F2B0u;
    SET_GPR_U32(ctx, 31, 0x50F2B8u);
    ctx->pc = 0x50F2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F2B0u;
    // 0x50f2b4: 0x26a40264  addiu       $a0, $s5, 0x264 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 612));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x50F2B0u, 0x50F2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F2B8u;
label_50f2b8:
    // 0x50f2b8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x50F2B8u;
    {
        const bool branch_taken_0x50f2b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F2B8u;
        // 0x50f2bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f2b8) {
            ctx->pc = 0x50F2D0u;
            goto label_50f2d0;
        }
    }
    ctx->pc = 0x50F2C0u;
    // 0x50f2c0: 0xc143b8e  jal         func_50EE38
    ctx->pc = 0x50F2C0u;
    SET_GPR_U32(ctx, 31, 0x50F2C8u);
    ctx->pc = 0x50F2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F2C0u;
    // 0x50f2c4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50EE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50EE38u, 0x50F2C0u, 0x50F2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F2C8u;
label_50f2c8:
    // 0x50f2c8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x50F2C8u;
    {
        const bool branch_taken_0x50f2c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F2C8u;
        // 0x50f2cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f2c8) {
            ctx->pc = 0x50F2F8u;
            goto label_50f2f8;
        }
    }
    ctx->pc = 0x50F2D0u;
label_50f2d0:
    // 0x50f2d0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x50F2D0u;
    SET_GPR_U32(ctx, 31, 0x50F2D8u);
    ctx->pc = 0x50F2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F2D0u;
    // 0x50f2d4: 0x26a40260  addiu       $a0, $s5, 0x260 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x50F2D0u, 0x50F2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F2D8u;
label_50f2d8:
    // 0x50f2d8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x50F2D8u;
    {
        const bool branch_taken_0x50f2d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F2D8u;
        // 0x50f2dc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f2d8) {
            ctx->pc = 0x50F2F4u;
            goto label_50f2f4;
        }
    }
    ctx->pc = 0x50F2E0u;
    // 0x50f2e0: 0xc143b8e  jal         func_50EE38
    ctx->pc = 0x50F2E0u;
    SET_GPR_U32(ctx, 31, 0x50F2E8u);
    ctx->pc = 0x50F2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F2E0u;
    // 0x50f2e4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50EE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50EE38u, 0x50F2E0u, 0x50F2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F2E8u;
label_50f2e8:
    // 0x50f2e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x50f2e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f2ec: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x50F2ECu;
    {
        const bool branch_taken_0x50f2ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F2ECu;
        // 0x50f2f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f2ec) {
            ctx->pc = 0x50F2F8u;
            goto label_50f2f8;
        }
    }
    ctx->pc = 0x50F2F4u;
label_50f2f4:
    // 0x50f2f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x50f2f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50f2f8:
    // 0x50f2f8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x50f2f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x50f2fc: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x50f2fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x50f300: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x50f300u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x50f304: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x50f304u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x50f308: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x50f308u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x50f30c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x50f30cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x50f310: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x50f310u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x50f314: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x50f314u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50f318: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x50f318u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x50f31c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x50f31cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50f320: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x50f320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x50f324: 0x3e00008  jr          $ra
    ctx->pc = 0x50F324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50F328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F324u;
        // 0x50f328: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50F324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50F32Cu;
}
