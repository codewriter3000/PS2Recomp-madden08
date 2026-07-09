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

// Function: FUN_0078cc50
// Address: 0x78cc50 - 0x78cdb0
void FUN_0078cc50_0x78cc50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078cc50_0x78cc50");
#endif

    switch (ctx->pc) {
        case 0x78ccccu: goto label_78cccc;
        case 0x78cd48u: goto label_78cd48;
        default: break;
    }

    ctx->pc = 0x78cc50u;

    // 0x78cc50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x78cc50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x78cc54: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x78cc54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x78cc58: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x78cc58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x78cc5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78cc5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78cc60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x78cc60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78cc64: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x78cc64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x78cc68: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x78cc68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x78cc6c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x78cc6cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x78cc70: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x78cc70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x78cc74: 0x0  nop
    ctx->pc = 0x78cc74u;
    // NOP
    // 0x78cc78: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x78CC78u;
    {
        const bool branch_taken_0x78cc78 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x78CC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CC78u;
        // 0x78cc7c: 0xe6010008  swc1        $f1, 0x8($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x78cc78) {
            ctx->pc = 0x78CC90u;
            goto label_78cc90;
        }
    }
    ctx->pc = 0x78CC80u;
    // 0x78cc80: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x78cc80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x78cc84: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x78cc84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x78cc88: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x78CC88u;
    {
        const bool branch_taken_0x78cc88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x78cc88) {
            ctx->pc = 0x78CC9Cu;
            goto label_78cc9c;
        }
    }
    ctx->pc = 0x78CC90u;
label_78cc90:
    // 0x78cc90: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x78cc90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x78cc94: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x78cc94u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x78cc98: 0x0  nop
    ctx->pc = 0x78cc98u;
    // NOP
label_78cc9c:
    // 0x78cc9c: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x78CC9Cu;
    {
        const bool branch_taken_0x78cc9c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x78cc9c) {
            ctx->pc = 0x78CCA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78CC9Cu;
            // 0x78cca0: 0x92020005  lbu         $v0, 0x5($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78CCB0u;
            goto label_78ccb0;
        }
    }
    ctx->pc = 0x78CCA4u;
    // 0x78cca4: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x78cca4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x78cca8: 0xe6020020  swc1        $f2, 0x20($s0)
    ctx->pc = 0x78cca8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x78ccac: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x78ccacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
label_78ccb0:
    // 0x78ccb0: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x78ccb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x78ccb4: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x78ccb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x78ccb8: 0x2442013c  addiu       $v0, $v0, 0x13C
    ctx->pc = 0x78ccb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 316));
    // 0x78ccbc: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x78ccbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x78ccc0: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x78ccc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x78ccc4: 0xc1e47c2  jal         func_791F08
    ctx->pc = 0x78CCC4u;
    SET_GPR_U32(ctx, 31, 0x78CCCCu);
    ctx->pc = 0x791F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F08u, 0x78CCC4u, 0x78CCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CCCCu;
label_78cccc:
    // 0x78cccc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x78ccccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78ccd0: 0x4a0001d  bltz        $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x78CCD0u;
    {
        const bool branch_taken_0x78ccd0 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x78CCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CCD0u;
        // 0x78ccd4: 0x24090090  addiu       $t1, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ccd0) {
            ctx->pc = 0x78CD48u;
            goto label_78cd48;
        }
    }
    ctx->pc = 0x78CCD8u;
    // 0x78ccd8: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x78ccd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x78ccdc: 0xa92818  mult        $a1, $a1, $t1
    ctx->pc = 0x78ccdcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x78cce0: 0x8c4803cc  lw          $t0, 0x3CC($v0)
    ctx->pc = 0x78cce0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 972)));
    // 0x78cce4: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x78cce4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x78cce8: 0x92030005  lbu         $v1, 0x5($s0)
    ctx->pc = 0x78cce8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x78ccec: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x78ccecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x78ccf0: 0x2407ff80  addiu       $a3, $zero, -0x80
    ctx->pc = 0x78ccf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x78ccf4: 0x2484f5e0  addiu       $a0, $a0, -0xA20
    ctx->pc = 0x78ccf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964704));
    // 0x78ccf8: 0x1052821  addu        $a1, $t0, $a1
    ctx->pc = 0x78ccf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x78ccfc: 0x90a20023  lbu         $v0, 0x23($a1)
    ctx->pc = 0x78ccfcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 35)));
    // 0x78cd00: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x78cd00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x78cd04: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x78cd04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x78cd08: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x78cd08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x78cd0c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x78cd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x78cd10: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x78cd10u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x78cd14: 0x1047000c  beq         $v0, $a3, . + 4 + (0xC << 2)
    ctx->pc = 0x78CD14u;
    {
        const bool branch_taken_0x78cd14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        ctx->pc = 0x78CD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CD14u;
        // 0x78cd18: 0x21040  sll         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78cd14) {
            ctx->pc = 0x78CD48u;
            goto label_78cd48;
        }
    }
    ctx->pc = 0x78CD1Cu;
    // 0x78cd1c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x78cd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x78cd20: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x78cd20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x78cd24: 0xc460b864  lwc1        $f0, -0x479C($v1)
    ctx->pc = 0x78cd24u;
    { uint32_t bits = FAST_READ32(0x88B864u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x78cd28: 0x84440004  lh          $a0, 0x4($v0)
    ctx->pc = 0x78cd28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x78cd2c: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x78cd2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x78cd30: 0x891818  mult        $v1, $a0, $t1
    ctx->pc = 0x78cd30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x78cd34: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x78cd34u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x78cd38: 0x681021  addu        $v0, $v1, $t0
    ctx->pc = 0x78cd38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x78cd3c: 0xe4400048  swc1        $f0, 0x48($v0)
    ctx->pc = 0x78cd3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
    // 0x78cd40: 0xc1e380e  jal         func_78E038
    ctx->pc = 0x78CD40u;
    SET_GPR_U32(ctx, 31, 0x78CD48u);
    ctx->pc = 0x78CD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78CD40u;
    // 0x78cd44: 0xe4410038  swc1        $f1, 0x38($v0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 56), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E038u, 0x78CD40u, 0x78CD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CD48u;
label_78cd48:
    // 0x78cd48: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x78cd48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x78cd4c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x78cd4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x78cd50: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x78cd50u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x78cd54: 0x0  nop
    ctx->pc = 0x78cd54u;
    // NOP
    // 0x78cd58: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x78CD58u;
    {
        const bool branch_taken_0x78cd58 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x78CD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CD58u;
        // 0x78cd5c: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78cd58) {
            ctx->pc = 0x78CDA0u;
            goto label_78cda0;
        }
    }
    ctx->pc = 0x78CD60u;
    // 0x78cd60: 0x2605000c  addiu       $a1, $s0, 0xC
    ctx->pc = 0x78cd60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x78cd64: 0x8c625468  lw          $v0, 0x5468($v1)
    ctx->pc = 0x78cd64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 21608)));
    // 0x78cd68: 0x54a20004  bnel        $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x78CD68u;
    {
        const bool branch_taken_0x78cd68 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x78cd68) {
            ctx->pc = 0x78CD6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78CD68u;
            // 0x78cd6c: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78CD7Cu;
            goto label_78cd7c;
        }
    }
    ctx->pc = 0x78CD70u;
    // 0x78cd70: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x78cd70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x78cd74: 0xac625468  sw          $v0, 0x5468($v1)
    ctx->pc = 0x78cd74u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 21608), GPR_U32(ctx, 2));
    // 0x78cd78: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x78cd78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_78cd7c:
    // 0x78cd7c: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x78CD7Cu;
    {
        const bool branch_taken_0x78cd7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x78cd7c) {
            ctx->pc = 0x78CD80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78CD7Cu;
            // 0x78cd80: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78CD90u;
            goto label_78cd90;
        }
    }
    ctx->pc = 0x78CD84u;
    // 0x78cd84: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x78cd84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x78cd88: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x78cd88u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x78cd8c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x78cd8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_78cd90:
    // 0x78cd90: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x78CD90u;
    {
        const bool branch_taken_0x78cd90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x78CD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CD90u;
        // 0x78cd94: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78cd90) {
            ctx->pc = 0x78CDA4u;
            goto label_78cda4;
        }
    }
    ctx->pc = 0x78CD98u;
    // 0x78cd98: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x78cd98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x78cd9c: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x78cd9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_78cda0:
    // 0x78cda0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x78cda0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_78cda4:
    // 0x78cda4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78cda4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78cda8: 0x3e00008  jr          $ra
    ctx->pc = 0x78CDA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78CDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CDA8u;
        // 0x78cdac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78CDA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78CDB0u;
}
