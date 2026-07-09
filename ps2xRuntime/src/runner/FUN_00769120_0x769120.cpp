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

// Function: FUN_00769120
// Address: 0x769120 - 0x769228
void FUN_00769120_0x769120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00769120_0x769120");
#endif

    switch (ctx->pc) {
        case 0x7691e8u: goto label_7691e8;
        default: break;
    }

    ctx->pc = 0x769120u;

    // 0x769120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x769120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x769124: 0x9382d221  lbu         $v0, -0x2DDF($gp)
    ctx->pc = 0x769124u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955553)));
    // 0x769128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x769128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76912c: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x76912Cu;
    {
        const bool branch_taken_0x76912c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x769130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76912Cu;
        // 0x769130: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76912c) {
            ctx->pc = 0x769218u;
            goto label_769218;
        }
    }
    ctx->pc = 0x769134u;
    // 0x769134: 0x9382d223  lbu         $v0, -0x2DDD($gp)
    ctx->pc = 0x769134u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955555)));
    // 0x769138: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x769138u;
    {
        const bool branch_taken_0x769138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76913Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769138u;
        // 0x76913c: 0xc781d228  lwc1        $f1, -0x2DD8($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294955560)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x769138) {
            ctx->pc = 0x769218u;
            goto label_769218;
        }
    }
    ctx->pc = 0x769140u;
    // 0x769140: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x769140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x769144: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x769144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x769148: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x769148u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x76914c: 0xc782d22c  lwc1        $f2, -0x2DD4($gp)
    ctx->pc = 0x76914cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294955564)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x769150: 0x3c013f82  lui         $at, 0x3F82
    ctx->pc = 0x769150u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16258 << 16));
    // 0x769154: 0x34210821  ori         $at, $at, 0x821
    ctx->pc = 0x769154u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2081);
    // 0x769158: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x769158u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x76915c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x76915cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x769160: 0xc4840004  lwc1        $f4, 0x4($a0)
    ctx->pc = 0x769160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x769164: 0x460118c0  add.s       $f3, $f3, $f1
    ctx->pc = 0x769164u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
    // 0x769168: 0x3c014280  lui         $at, 0x4280
    ctx->pc = 0x769168u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17024 << 16));
    // 0x76916c: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x76916cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x769170: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x769170u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x769174: 0x3421a0a1  ori         $at, $at, 0xA0A1
    ctx->pc = 0x769174u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)41121);
    // 0x769178: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x769178u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x76917c: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x76917cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x769180: 0x3c014300  lui         $at, 0x4300
    ctx->pc = 0x769180u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17152 << 16));
    // 0x769184: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x769184u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x769188: 0x460618c2  mul.s       $f3, $f3, $f6
    ctx->pc = 0x769188u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[6]);
    // 0x76918c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x76918cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x769190: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x769190u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x769194: 0x460518c0  add.s       $f3, $f3, $f5
    ctx->pc = 0x769194u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[5]);
    // 0x769198: 0x46036036  c.le.s      $f12, $f3
    ctx->pc = 0x769198u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x76919c: 0x0  nop
    ctx->pc = 0x76919cu;
    // NOP
    // 0x7691a0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x7691A0u;
    {
        const bool branch_taken_0x7691a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7691A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7691A0u;
        // 0x7691a4: 0x46020340  add.s       $f13, $f0, $f2 (Delay Slot)
        ctx->f[13] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7691a0) {
            ctx->pc = 0x7691B8u;
            goto label_7691b8;
        }
    }
    ctx->pc = 0x7691A8u;
    // 0x7691a8: 0x3c0142fe  lui         $at, 0x42FE
    ctx->pc = 0x7691a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17150 << 16));
    // 0x7691ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7691acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7691b0: 0x0  nop
    ctx->pc = 0x7691b0u;
    // NOP
    // 0x7691b4: 0x46001b29  min.s       $f12, $f3, $f0
    ctx->pc = 0x7691b4u;
    ctx->f[12] = std::min(ctx->f[3], ctx->f[0]);
label_7691b8:
    // 0x7691b8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7691b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7691bc: 0x0  nop
    ctx->pc = 0x7691bcu;
    // NOP
    // 0x7691c0: 0x460d0036  c.le.s      $f0, $f13
    ctx->pc = 0x7691c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7691c4: 0x0  nop
    ctx->pc = 0x7691c4u;
    // NOP
    // 0x7691c8: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x7691C8u;
    {
        const bool branch_taken_0x7691c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7691c8) {
            ctx->pc = 0x7691CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7691C8u;
            // 0x7691cc: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
            ctx->f[13] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7691E0u;
            goto label_7691e0;
        }
    }
    ctx->pc = 0x7691D0u;
    // 0x7691d0: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x7691d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
    // 0x7691d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7691d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7691d8: 0x0  nop
    ctx->pc = 0x7691d8u;
    // NOP
    // 0x7691dc: 0x46006b69  min.s       $f13, $f13, $f0
    ctx->pc = 0x7691dcu;
    ctx->f[13] = std::min(ctx->f[13], ctx->f[0]);
label_7691e0:
    // 0x7691e0: 0xc1da308  jal         func_768C20
    ctx->pc = 0x7691E0u;
    SET_GPR_U32(ctx, 31, 0x7691E8u);
    ctx->pc = 0x768C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x768C20u, 0x7691E0u, 0x7691E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7691E8u;
label_7691e8:
    // 0x7691e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7691e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7691ec: 0x0  nop
    ctx->pc = 0x7691ecu;
    // NOP
    // 0x7691f0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7691f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7691f4: 0xc781d224  lwc1        $f1, -0x2DDC($gp)
    ctx->pc = 0x7691f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294955556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7691f8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7691f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7691fc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7691fcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x769200: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x769200u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x769204: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x769204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x769208: 0x2c420081  sltiu       $v0, $v0, 0x81
    ctx->pc = 0x769208u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
    // 0x76920c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x76920Cu;
    {
        const bool branch_taken_0x76920c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x76920c) {
            ctx->pc = 0x769210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76920Cu;
            // 0x769210: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
            ctx->in_delay_slot = false;
            ctx->pc = 0x769214u;
            goto label_769214;
        }
    }
    ctx->pc = 0x769214u;
label_769214:
    // 0x769214: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x769214u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_769218:
    // 0x769218: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x769218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76921c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x76921cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x769220: 0x3e00008  jr          $ra
    ctx->pc = 0x769220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x769224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769220u;
        // 0x769224: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x769220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x769228u;
}
