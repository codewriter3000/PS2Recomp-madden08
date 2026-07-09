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

// Function: FUN_00791fd8
// Address: 0x791fd8 - 0x792410
void FUN_00791fd8_0x791fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00791fd8_0x791fd8");
#endif

    switch (ctx->pc) {
        case 0x79201cu: goto label_79201c;
        case 0x792028u: goto label_792028;
        case 0x792030u: goto label_792030;
        case 0x792048u: goto label_792048;
        case 0x792078u: goto label_792078;
        case 0x7920e0u: goto label_7920e0;
        case 0x792140u: goto label_792140;
        case 0x792228u: goto label_792228;
        case 0x7922e0u: goto label_7922e0;
        case 0x792324u: goto label_792324;
        default: break;
    }

    ctx->pc = 0x791fd8u;

    // 0x791fd8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x791fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x791fdc: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x791fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x791fe0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x791fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x791fe4: 0x3c100095  lui         $s0, 0x95
    ctx->pc = 0x791fe4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
    // 0x791fe8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x791fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x791fec: 0x261001f8  addiu       $s0, $s0, 0x1F8
    ctx->pc = 0x791fecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 504));
    // 0x791ff0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x791ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x791ff4: 0x3c110095  lui         $s1, 0x95
    ctx->pc = 0x791ff4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)149 << 16));
    // 0x791ff8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x791ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x791ffc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x791ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x792000: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x792000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x792004: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x792004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x792008: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x792008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x79200c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x79200cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x792010: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x792010u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x792014: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x792014u;
    SET_GPR_U32(ctx, 31, 0x79201Cu);
    ctx->pc = 0x792018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x792014u;
    // 0x792018: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x792014u, 0x79201Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79201Cu;
label_79201c:
    // 0x79201c: 0x9204003f  lbu         $a0, 0x3F($s0)
    ctx->pc = 0x79201cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 63)));
    // 0x792020: 0xc1e4c2c  jal         func_7930B0
    ctx->pc = 0x792020u;
    SET_GPR_U32(ctx, 31, 0x792028u);
    ctx->pc = 0x792024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x792020u;
    // 0x792024: 0x42200  sll         $a0, $a0, 8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x792020u, 0x792028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x792028u;
label_792028:
    // 0x792028: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x792028u;
    SET_GPR_U32(ctx, 31, 0x792030u);
    ctx->pc = 0x79202Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x792028u;
    // 0x79202c: 0xae2201d8  sw          $v0, 0x1D8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 472), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x792028u, 0x792030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x792030u;
label_792030:
    // 0x792030: 0x9204003f  lbu         $a0, 0x3F($s0)
    ctx->pc = 0x792030u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 63)));
    // 0x792034: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x792034u;
    {
        const bool branch_taken_0x792034 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x792038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792034u;
        // 0x792038: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792034) {
            ctx->pc = 0x792064u;
            goto label_792064;
        }
    }
    ctx->pc = 0x79203Cu;
    // 0x79203c: 0x8e2301d8  lw          $v1, 0x1D8($s1)
    ctx->pc = 0x79203cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 472)));
    // 0x792040: 0x244201e0  addiu       $v0, $v0, 0x1E0
    ctx->pc = 0x792040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 480));
    // 0x792044: 0x0  nop
    ctx->pc = 0x792044u;
    // NOP
label_792048:
    // 0x792048: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x792048u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x79204c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x79204cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x792050: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x792050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x792054: 0x0  nop
    ctx->pc = 0x792054u;
    // NOP
    // 0x792058: 0x0  nop
    ctx->pc = 0x792058u;
    // NOP
    // 0x79205c: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x79205Cu;
    {
        const bool branch_taken_0x79205c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x792060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79205Cu;
        // 0x792060: 0x24630100  addiu       $v1, $v1, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79205c) {
            ctx->pc = 0x792048u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_792048;
        }
    }
    ctx->pc = 0x792064u;
label_792064:
    // 0x792064: 0x3c0143b4  lui         $at, 0x43B4
    ctx->pc = 0x792064u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17332 << 16));
    // 0x792068: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x792068u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x79206c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x79206cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x792070: 0x3c150095  lui         $s5, 0x95
    ctx->pc = 0x792070u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)149 << 16));
    // 0x792074: 0x131200  sll         $v0, $s3, 8
    ctx->pc = 0x792074u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
label_792078:
    // 0x792078: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x792078u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x79207c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x79207cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x792080: 0x246301f8  addiu       $v1, $v1, 0x1F8
    ctx->pc = 0x792080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x792084: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x792084u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x792088: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x792088u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x79208c: 0x3c013bb4  lui         $at, 0x3BB4
    ctx->pc = 0x79208cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15284 << 16));
    // 0x792090: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x792090u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x792094: 0x9064003f  lbu         $a0, 0x3F($v1)
    ctx->pc = 0x792094u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x950237u));
    // 0x792098: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x792098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79209c: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x79209Cu;
    {
        const bool branch_taken_0x79209c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x7920A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79209Cu;
        // 0x7920a0: 0x46010502  mul.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79209c) {
            ctx->pc = 0x7920B4u;
            goto label_7920b4;
        }
    }
    ctx->pc = 0x7920A4u;
    // 0x7920a4: 0x8ea201e0  lw          $v0, 0x1E0($s5)
    ctx->pc = 0x7920a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 480)));
    // 0x7920a8: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x7920a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x7920ac: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x7920ACu;
    {
        const bool branch_taken_0x7920ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7920B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7920ACu;
        // 0x7920b0: 0x267e0001  addiu       $fp, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7920ac) {
            ctx->pc = 0x7921C0u;
            goto label_7921c0;
        }
    }
    ctx->pc = 0x7920B4u;
label_7920b4:
    // 0x7920b4: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7920b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7920b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7920b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7920bc: 0x246301f8  addiu       $v1, $v1, 0x1F8
    ctx->pc = 0x7920bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x7920c0: 0x9062003f  lbu         $v0, 0x3F($v1)
    ctx->pc = 0x7920c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x950237u));
    // 0x7920c4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7920C4u;
    {
        const bool branch_taken_0x7920c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7920C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7920C4u;
        // 0x7920c8: 0x267e0001  addiu       $fp, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7920c4) {
            ctx->pc = 0x792100u;
            goto label_792100;
        }
    }
    ctx->pc = 0x7920CCu;
    // 0x7920cc: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7920ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7920d0: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7920d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7920d4: 0x246601f8  addiu       $a2, $v1, 0x1F8
    ctx->pc = 0x7920d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x7920d8: 0x244501e0  addiu       $a1, $v0, 0x1E0
    ctx->pc = 0x7920d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 480));
    // 0x7920dc: 0x0  nop
    ctx->pc = 0x7920dcu;
    // NOP
label_7920e0:
    // 0x7920e0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x7920e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7920e4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7920e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7920e8: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x7920e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x7920ec: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x7920ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x7920f0: 0x90c2003f  lbu         $v0, 0x3F($a2)
    ctx->pc = 0x7920f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 63)));
    // 0x7920f4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x7920f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7920f8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7920F8u;
    {
        const bool branch_taken_0x7920f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7920FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7920F8u;
        // 0x7920fc: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7920f8) {
            ctx->pc = 0x7920E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7920e0;
        }
    }
    ctx->pc = 0x792100u;
label_792100:
    // 0x792100: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x792100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x792104: 0xc44c54f8  lwc1        $f12, 0x54F8($v0)
    ctx->pc = 0x792104u;
    { uint32_t bits = FAST_READ32(0x9454F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x792108: 0x460ca036  c.le.s      $f20, $f12
    ctx->pc = 0x792108u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x79210c: 0x0  nop
    ctx->pc = 0x79210cu;
    // NOP
    // 0x792110: 0x45000036  bc1f        . + 4 + (0x36 << 2)
    ctx->pc = 0x792110u;
    {
        const bool branch_taken_0x792110 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x792114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792110u;
        // 0x792114: 0x244554f8  addiu       $a1, $v0, 0x54F8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 21752));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792110) {
            ctx->pc = 0x7921ECu;
            goto label_7921ec;
        }
    }
    ctx->pc = 0x792118u;
    // 0x792118: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x792118u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x79211c: 0x247001f8  addiu       $s0, $v1, 0x1F8
    ctx->pc = 0x79211cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x792120: 0x9202003f  lbu         $v0, 0x3F($s0)
    ctx->pc = 0x792120u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x950237u));
    // 0x792124: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x792124u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x792128: 0x54400028  bnel        $v0, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x792128u;
    {
        const bool branch_taken_0x792128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x792128) {
            ctx->pc = 0x79212Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x792128u;
            // 0x79212c: 0x9202003f  lbu         $v0, 0x3F($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 63)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7921CCu;
            goto label_7921cc;
        }
    }
    ctx->pc = 0x792130u;
    // 0x792130: 0xc4ad0004  lwc1        $f13, 0x4($a1)
    ctx->pc = 0x792130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x792134: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x792134u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x792138: 0xc1e47d8  jal         func_791F60
    ctx->pc = 0x792138u;
    SET_GPR_U32(ctx, 31, 0x792140u);
    ctx->pc = 0x79213Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x792138u;
    // 0x79213c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x791F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F60u, 0x792138u, 0x792140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x792140u;
label_792140:
    // 0x792140: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x792140u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
    // 0x792144: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x792144u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x792148: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x792148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79214c: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x79214cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x792150: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x792150u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x792154: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x792154u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x792158: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x792158u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x79215c: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x79215cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x792160: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x792160u;
    {
        const bool branch_taken_0x792160 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x792160) {
            ctx->pc = 0x792170u;
            goto label_792170;
        }
    }
    ctx->pc = 0x792168u;
    // 0x792168: 0x3c01bf00  lui         $at, 0xBF00
    ctx->pc = 0x792168u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48896 << 16));
    // 0x79216c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x79216cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_792170:
    // 0x792170: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x792170u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x792174: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x792174u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x792178: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x792178u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x79217c: 0x8ea301e0  lw          $v1, 0x1E0($s5)
    ctx->pc = 0x79217cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 480)));
    // 0x792180: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x792180u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x792184: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x792184u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x792188: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x792188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x79218c: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x79218cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x792190: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x792190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x792194: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x792194u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x792198: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x792198u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x79219c: 0x0  nop
    ctx->pc = 0x79219cu;
    // NOP
    // 0x7921a0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x7921A0u;
    {
        const bool branch_taken_0x7921a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7921A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7921A0u;
        // 0x7921a4: 0x26a401e0  addiu       $a0, $s5, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7921a0) {
            ctx->pc = 0x7921B0u;
            goto label_7921b0;
        }
    }
    ctx->pc = 0x7921A8u;
    // 0x7921a8: 0x3c01bf00  lui         $at, 0xBF00
    ctx->pc = 0x7921a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48896 << 16));
    // 0x7921ac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7921acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7921b0:
    // 0x7921b0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7921b0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x7921b4: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7921b4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x7921b8: 0x44032000  mfc1        $v1, $f4
    ctx->pc = 0x7921b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x7921bc: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7921bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_7921c0:
    // 0x7921c0: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x7921c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x7921c4: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x7921C4u;
    {
        const bool branch_taken_0x7921c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7921C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7921C4u;
        // 0x7921c8: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7921c4) {
            ctx->pc = 0x7923C8u;
            goto label_7923c8;
        }
    }
    ctx->pc = 0x7921CCu;
label_7921cc:
    // 0x7921cc: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x7921ccu;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x7921d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7921d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7921d4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7921d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7921d8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7921d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7921dc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7921dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7921e0: 0xc44d0000  lwc1        $f13, 0x0($v0)
    ctx->pc = 0x7921e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7921e4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7921E4u;
    {
        const bool branch_taken_0x7921e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7921E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7921E4u;
        // 0x7921e8: 0x46156b41  sub.s       $f13, $f13, $f21 (Delay Slot)
        ctx->f[13] = FPU_SUB_S(ctx->f[13], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7921e4) {
            ctx->pc = 0x792220u;
            goto label_792220;
        }
    }
    ctx->pc = 0x7921ECu;
label_7921ec:
    // 0x7921ec: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7921ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7921f0: 0x245001f8  addiu       $s0, $v0, 0x1F8
    ctx->pc = 0x7921f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x7921f4: 0x9203003f  lbu         $v1, 0x3F($s0)
    ctx->pc = 0x7921f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x950237u));
    // 0x7921f8: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x7921f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7921fc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7921fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x792200: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x792200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x792204: 0xc44d0000  lwc1        $f13, 0x0($v0)
    ctx->pc = 0x792204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x792208: 0x46146836  c.le.s      $f13, $f20
    ctx->pc = 0x792208u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[13], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x79220c: 0x0  nop
    ctx->pc = 0x79220cu;
    // NOP
    // 0x792210: 0x4500002c  bc1f        . + 4 + (0x2C << 2)
    ctx->pc = 0x792210u;
    {
        const bool branch_taken_0x792210 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x792214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792210u;
        // 0x792214: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792210) {
            ctx->pc = 0x7922C4u;
            goto label_7922c4;
        }
    }
    ctx->pc = 0x792218u;
    // 0x792218: 0x46156b41  sub.s       $f13, $f13, $f21
    ctx->pc = 0x792218u;
    ctx->f[13] = FPU_SUB_S(ctx->f[13], ctx->f[21]);
    // 0x79221c: 0x4615a381  sub.s       $f14, $f20, $f21
    ctx->pc = 0x79221cu;
    ctx->f[14] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
label_792220:
    // 0x792220: 0xc1e47d8  jal         func_791F60
    ctx->pc = 0x792220u;
    SET_GPR_U32(ctx, 31, 0x792228u);
    ctx->pc = 0x791F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F60u, 0x792220u, 0x792228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x792228u;
label_792228:
    // 0x792228: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x792228u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
    // 0x79222c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x79222cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x792230: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x792230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x792234: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x792234u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x792238: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x792238u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x79223c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x79223cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x792240: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x792240u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x792244: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x792244u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x792248: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x792248u;
    {
        const bool branch_taken_0x792248 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x792248) {
            ctx->pc = 0x792258u;
            goto label_792258;
        }
    }
    ctx->pc = 0x792250u;
    // 0x792250: 0x3c01bf00  lui         $at, 0xBF00
    ctx->pc = 0x792250u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48896 << 16));
    // 0x792254: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x792254u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_792258:
    // 0x792258: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x792258u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x79225c: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x79225cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x792260: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x792260u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x792264: 0x8ea301e0  lw          $v1, 0x1E0($s5)
    ctx->pc = 0x792264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 480)));
    // 0x792268: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x792268u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x79226c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x79226cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x792270: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x792270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x792274: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x792274u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x792278: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x792278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79227c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x79227cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x792280: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x792280u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x792284: 0x0  nop
    ctx->pc = 0x792284u;
    // NOP
    // 0x792288: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x792288u;
    {
        const bool branch_taken_0x792288 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x79228Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792288u;
        // 0x79228c: 0x26a401e0  addiu       $a0, $s5, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x792288) {
            ctx->pc = 0x792298u;
            goto label_792298;
        }
    }
    ctx->pc = 0x792290u;
    // 0x792290: 0x3c01bf00  lui         $at, 0xBF00
    ctx->pc = 0x792290u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48896 << 16));
    // 0x792294: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x792294u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_792298:
    // 0x792298: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x792298u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x79229c: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x79229cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x7922a0: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x7922a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7922a4: 0x9203003f  lbu         $v1, 0x3F($s0)
    ctx->pc = 0x7922a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 63)));
    // 0x7922a8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7922a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7922ac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7922acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7922b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7922b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7922b4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7922b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7922b8: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x7922b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x7922bc: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x7922BCu;
    {
        const bool branch_taken_0x7922bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7922C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7922BCu;
        // 0x7922c0: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7922bc) {
            ctx->pc = 0x7923C8u;
            goto label_7923c8;
        }
    }
    ctx->pc = 0x7922C4u;
label_7922c4:
    // 0x7922c4: 0x10600040  beqz        $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x7922C4u;
    {
        const bool branch_taken_0x7922c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7922C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7922C4u;
        // 0x7922c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7922c4) {
            ctx->pc = 0x7923C8u;
            goto label_7923c8;
        }
    }
    ctx->pc = 0x7922CCu;
    // 0x7922cc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7922ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7922d0: 0x200b82d  daddu       $s7, $s0, $zero
    ctx->pc = 0x7922d0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7922d4: 0x3c160095  lui         $s6, 0x95
    ctx->pc = 0x7922d4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)149 << 16));
    // 0x7922d8: 0x48080  sll         $s0, $a0, 2
    ctx->pc = 0x7922d8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7922dc: 0x0  nop
    ctx->pc = 0x7922dcu;
    // NOP
label_7922e0:
    // 0x7922e0: 0x24920001  addiu       $s2, $a0, 0x1
    ctx->pc = 0x7922e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7922e4: 0x2141021  addu        $v0, $s0, $s4
    ctx->pc = 0x7922e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x7922e8: 0x128880  sll         $s1, $s2, 2
    ctx->pc = 0x7922e8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x7922ec: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x7922ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7922f0: 0x46146036  c.le.s      $f12, $f20
    ctx->pc = 0x7922f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7922f4: 0x0  nop
    ctx->pc = 0x7922f4u;
    // NOP
    // 0x7922f8: 0x4500002e  bc1f        . + 4 + (0x2E << 2)
    ctx->pc = 0x7922F8u;
    {
        const bool branch_taken_0x7922f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7922FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7922F8u;
        // 0x7922fc: 0x2341821  addu        $v1, $s1, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7922f8) {
            ctx->pc = 0x7923B4u;
            goto label_7923b4;
        }
    }
    ctx->pc = 0x792300u;
    // 0x792300: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x792300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x792304: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x792304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x792308: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x792308u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x79230c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x79230cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x792310: 0x0  nop
    ctx->pc = 0x792310u;
    // NOP
    // 0x792314: 0x45000027  bc1f        . + 4 + (0x27 << 2)
    ctx->pc = 0x792314u;
    {
        const bool branch_taken_0x792314 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x792318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792314u;
        // 0x792318: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x792314) {
            ctx->pc = 0x7923B4u;
            goto label_7923b4;
        }
    }
    ctx->pc = 0x79231Cu;
    // 0x79231c: 0xc1e47d8  jal         func_791F60
    ctx->pc = 0x79231Cu;
    SET_GPR_U32(ctx, 31, 0x792324u);
    ctx->pc = 0x791F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F60u, 0x79231Cu, 0x792324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x792324u;
label_792324:
    // 0x792324: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x792324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x792328: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x792328u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
    // 0x79232c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x79232cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x792330: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x792330u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x792334: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x792334u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x792338: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x792338u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x79233c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x79233cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x792340: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x792340u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x792344: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x792344u;
    {
        const bool branch_taken_0x792344 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x792344) {
            ctx->pc = 0x792354u;
            goto label_792354;
        }
    }
    ctx->pc = 0x79234Cu;
    // 0x79234c: 0x3c01bf00  lui         $at, 0xBF00
    ctx->pc = 0x79234cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48896 << 16));
    // 0x792350: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x792350u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_792354:
    // 0x792354: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x792354u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x792358: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x792358u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x79235c: 0x44042000  mfc1        $a0, $f4
    ctx->pc = 0x79235cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x792360: 0x26c501e0  addiu       $a1, $s6, 0x1E0
    ctx->pc = 0x792360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 480));
    // 0x792364: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x792364u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x792368: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x792368u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x79236c: 0x2051821  addu        $v1, $s0, $a1
    ctx->pc = 0x79236cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x792370: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x792370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x792374: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x792374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x792378: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x792378u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x79237c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x79237cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x792380: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x792380u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x792384: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x792384u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x792388: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x792388u;
    {
        const bool branch_taken_0x792388 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x792388) {
            ctx->pc = 0x792398u;
            goto label_792398;
        }
    }
    ctx->pc = 0x792390u;
    // 0x792390: 0x3c01bf00  lui         $at, 0xBF00
    ctx->pc = 0x792390u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48896 << 16));
    // 0x792394: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x792394u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_792398:
    // 0x792398: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x792398u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x79239c: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x79239cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x7923a0: 0x44042000  mfc1        $a0, $f4
    ctx->pc = 0x7923a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x7923a4: 0x2251821  addu        $v1, $s1, $a1
    ctx->pc = 0x7923a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x7923a8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7923a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7923ac: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x7923acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x7923b0: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x7923b0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
label_7923b4:
    // 0x7923b4: 0x92e2003f  lbu         $v0, 0x3F($s7)
    ctx->pc = 0x7923b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 63)));
    // 0x7923b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7923b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7923bc: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x7923bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7923c0: 0x1440ffc7  bnez        $v0, . + 4 + (-0x39 << 2)
    ctx->pc = 0x7923C0u;
    {
        const bool branch_taken_0x7923c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7923C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7923C0u;
        // 0x7923c4: 0x48080  sll         $s0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7923c0) {
            ctx->pc = 0x7922E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7922e0;
        }
    }
    ctx->pc = 0x7923C8u;
label_7923c8:
    // 0x7923c8: 0x3c0982d  daddu       $s3, $fp, $zero
    ctx->pc = 0x7923c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7923cc: 0x2a620100  slti        $v0, $s3, 0x100
    ctx->pc = 0x7923ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x7923d0: 0x5440ff29  bnel        $v0, $zero, . + 4 + (-0xD7 << 2)
    ctx->pc = 0x7923D0u;
    {
        const bool branch_taken_0x7923d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7923d0) {
            ctx->pc = 0x7923D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7923D0u;
            // 0x7923d4: 0x131200  sll         $v0, $s3, 8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x792078u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_792078;
        }
    }
    ctx->pc = 0x7923D8u;
    // 0x7923d8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7923d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7923dc: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7923dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7923e0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x7923e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7923e4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x7923e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7923e8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x7923e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7923ec: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x7923ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7923f0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x7923f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7923f4: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x7923f4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7923f8: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x7923f8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7923fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7923fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x792400: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x792400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x792404: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x792404u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x792408: 0x3e00008  jr          $ra
    ctx->pc = 0x792408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79240Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792408u;
        // 0x79240c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x792408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x792410u;
}
