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

// Function: FUN_00837c20
// Address: 0x837c20 - 0x837d78
void FUN_00837c20_0x837c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00837c20_0x837c20");
#endif

    switch (ctx->pc) {
        case 0x837c80u: goto label_837c80;
        case 0x837cc4u: goto label_837cc4;
        default: break;
    }

    ctx->pc = 0x837c20u;

    // 0x837c20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x837c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x837c24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x837c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x837c28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x837c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x837c2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x837c2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x837c30: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x837c30u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x837c34: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x837c34u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x837c38: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x837c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x837c3c: 0x5c400003  bgtzl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x837C3Cu;
    {
        const bool branch_taken_0x837c3c = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x837c3c) {
            ctx->pc = 0x837C40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x837C3Cu;
            // 0x837c40: 0xc6020004  lwc1        $f2, 0x4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x837C4Cu;
            goto label_837c4c;
        }
    }
    ctx->pc = 0x837C44u;
    // 0x837c44: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x837C44u;
    {
        const bool branch_taken_0x837c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x837C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837C44u;
        // 0x837c48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837c44) {
            ctx->pc = 0x837D60u;
            goto label_837d60;
        }
    }
    ctx->pc = 0x837C4Cu;
label_837c4c:
    // 0x837c4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x837c4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x837c50: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x837c50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x837c54: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x837c54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x837c58: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x837c58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x837c5c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x837c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x837c60: 0xc4415470  lwc1        $f1, 0x5470($v0)
    ctx->pc = 0x837c60u;
    { uint32_t bits = FAST_READ32(0x945470u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x837c64: 0xc614000c  lwc1        $f20, 0xC($s0)
    ctx->pc = 0x837c64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x837c68: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x837c68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x837c6c: 0x46021836  c.le.s      $f3, $f2
    ctx->pc = 0x837c6cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x837c70: 0x46000d43  div.s       $f21, $f1, $f0
    ctx->pc = 0x837c70u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[21] = ctx->f[1] / ctx->f[0];
    // 0x837c74: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
    ctx->pc = 0x837C74u;
    {
        const bool branch_taken_0x837c74 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x837c74) {
            ctx->pc = 0x837C78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x837C74u;
            // 0x837c78: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x837C9Cu;
            goto label_837c9c;
        }
    }
    ctx->pc = 0x837C7Cu;
    // 0x837c7c: 0x46001846  mov.s       $f1, $f3
    ctx->pc = 0x837c7cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[3]);
label_837c80:
    // 0x837c80: 0x46011001  sub.s       $f0, $f2, $f1
    ctx->pc = 0x837c80u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x837c84: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x837c84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x837c88: 0x0  nop
    ctx->pc = 0x837c88u;
    // NOP
    // 0x837c8c: 0x4501fffc  bc1t        . + 4 + (-0x4 << 2)
    ctx->pc = 0x837C8Cu;
    {
        const bool branch_taken_0x837c8c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x837C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837C8Cu;
        // 0x837c90: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x837c8c) {
            ctx->pc = 0x837C80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_837c80;
        }
    }
    ctx->pc = 0x837C94u;
    // 0x837c94: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x837c94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x837c98: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x837c98u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_837c9c:
    // 0x837c9c: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x837C9Cu;
    {
        const bool branch_taken_0x837c9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x837CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837C9Cu;
        // 0x837ca0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837c9c) {
            ctx->pc = 0x837CDCu;
            goto label_837cdc;
        }
    }
    ctx->pc = 0x837CA4u;
    // 0x837ca4: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x837ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x837ca8: 0x3c014480  lui         $at, 0x4480
    ctx->pc = 0x837ca8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17536 << 16));
    // 0x837cac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x837cacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x837cb0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x837cb0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x837cb4: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x837cb4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x837cb8: 0x44042000  mfc1        $a0, $f4
    ctx->pc = 0x837cb8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x837cbc: 0xc20ea66  jal         func_83A998
    ctx->pc = 0x837CBCu;
    SET_GPR_U32(ctx, 31, 0x837CC4u);
    ctx->pc = 0x83A998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83A998u, 0x837CBCu, 0x837CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x837CC4u;
label_837cc4:
    // 0x837cc4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x837cc4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x837cc8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x837cc8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x837ccc: 0x3c013780  lui         $at, 0x3780
    ctx->pc = 0x837cccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14208 << 16));
    // 0x837cd0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x837cd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x837cd4: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x837CD4u;
    {
        const bool branch_taken_0x837cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x837CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837CD4u;
        // 0x837cd8: 0x46001002  mul.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x837cd4) {
            ctx->pc = 0x837D48u;
            goto label_837d48;
        }
    }
    ctx->pc = 0x837CDCu;
label_837cdc:
    // 0x837cdc: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x837CDCu;
    {
        const bool branch_taken_0x837cdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x837CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837CDCu;
        // 0x837ce0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837cdc) {
            ctx->pc = 0x837D0Cu;
            goto label_837d0c;
        }
    }
    ctx->pc = 0x837CE4u;
    // 0x837ce4: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x837ce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x837ce8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x837ce8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x837cec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x837cecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x837cf0: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x837cf0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x837cf4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x837cf4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x837cf8: 0x0  nop
    ctx->pc = 0x837cf8u;
    // NOP
    // 0x837cfc: 0x45030013  bc1tl       . + 4 + (0x13 << 2)
    ctx->pc = 0x837CFCu;
    {
        const bool branch_taken_0x837cfc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x837cfc) {
            ctx->pc = 0x837D00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x837CFCu;
            // 0x837d00: 0x4600a086  mov.s       $f2, $f20 (Delay Slot)
            ctx->f[2] = FPU_MOV_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x837D4Cu;
            goto label_837d4c;
        }
    }
    ctx->pc = 0x837D04u;
    // 0x837d04: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x837D04u;
    {
        const bool branch_taken_0x837d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x837D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837D04u;
        // 0x837d08: 0xc6000004  lwc1        $f0, 0x4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x837d04) {
            ctx->pc = 0x837D50u;
            goto label_837d50;
        }
    }
    ctx->pc = 0x837D0Cu;
label_837d0c:
    // 0x837d0c: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x837D0Cu;
    {
        const bool branch_taken_0x837d0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x837d0c) {
            ctx->pc = 0x837D10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x837D0Cu;
            // 0x837d10: 0xc6010004  lwc1        $f1, 0x4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x837D1Cu;
            goto label_837d1c;
        }
    }
    ctx->pc = 0x837D14u;
    // 0x837d14: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x837D14u;
    {
        const bool branch_taken_0x837d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x837D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837D14u;
        // 0x837d18: 0xc6000004  lwc1        $f0, 0x4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x837d14) {
            ctx->pc = 0x837D48u;
            goto label_837d48;
        }
    }
    ctx->pc = 0x837D1Cu;
label_837d1c:
    // 0x837d1c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x837d1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x837d20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x837d20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x837d24: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x837d24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x837d28: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x837D28u;
    {
        const bool branch_taken_0x837d28 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x837d28) {
            ctx->pc = 0x837D38u;
            goto label_837d38;
        }
    }
    ctx->pc = 0x837D30u;
    // 0x837d30: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x837D30u;
    {
        const bool branch_taken_0x837d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x837D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837D30u;
        // 0x837d34: 0x46010800  add.s       $f0, $f1, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x837d30) {
            ctx->pc = 0x837D48u;
            goto label_837d48;
        }
    }
    ctx->pc = 0x837D38u;
label_837d38:
    // 0x837d38: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x837d38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x837d3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x837d3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x837d40: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x837d40u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x837d44: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x837d44u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_837d48:
    // 0x837d48: 0x46140082  mul.s       $f2, $f0, $f20
    ctx->pc = 0x837d48u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_837d4c:
    // 0x837d4c: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x837d4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_837d50:
    // 0x837d50: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x837d50u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x837d54: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x837d54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x837d58: 0x46001124  .word       0x46001124                   # cvt.w.s     $f4, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x837d58u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x837d5c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x837d5cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_837d60:
    // 0x837d60: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x837d60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x837d64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x837d64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x837d68: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x837d68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x837d6c: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x837d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x837d70: 0x3e00008  jr          $ra
    ctx->pc = 0x837D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x837D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837D70u;
        // 0x837d74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837D70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x837D78u;
}
