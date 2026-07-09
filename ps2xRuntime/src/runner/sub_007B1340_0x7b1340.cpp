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

// Function: sub_007B1340
// Address: 0x7b1340 - 0x7b1408
void sub_007B1340_0x7b1340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B1340_0x7b1340");
#endif

    switch (ctx->pc) {
        case 0x7b1380u: goto label_7b1380;
        case 0x7b13a8u: goto label_7b13a8;
        case 0x7b13d8u: goto label_7b13d8;
        default: break;
    }

    ctx->pc = 0x7b1340u;

    // 0x7b1340: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7b1340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7b1344: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7b1344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7b1348: 0xe7b80040  swc1        $f24, 0x40($sp)
    ctx->pc = 0x7b1348u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x7b134c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b134cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b1350: 0xe7b70038  swc1        $f23, 0x38($sp)
    ctx->pc = 0x7b1350u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x7b1354: 0x46007606  mov.s       $f24, $f14
    ctx->pc = 0x7b1354u;
    ctx->f[24] = FPU_MOV_S(ctx->f[14]);
    // 0x7b1358: 0xe7b60030  swc1        $f22, 0x30($sp)
    ctx->pc = 0x7b1358u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x7b135c: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x7b135cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x7b1360: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x7b1360u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x7b1364: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x7b1364u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x7b1368: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b1368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b136c: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x7b136cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x7b1370: 0xc797804c  lwc1        $f23, -0x7FB4($gp)
    ctx->pc = 0x7b1370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934604)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x7b1374: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7b1374u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b1378: 0xc1ec416  jal         func_7B1058
    ctx->pc = 0x7B1378u;
    SET_GPR_U32(ctx, 31, 0x7B1380u);
    ctx->pc = 0x7B137Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B1378u;
    // 0x7b137c: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1058u, 0x7B1378u, 0x7B1380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B1380u;
label_7b1380:
    // 0x7b1380: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x7b1380u;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x7b1384: 0x4600b005  abs.s       $f0, $f22
    ctx->pc = 0x7b1384u;
    ctx->f[0] = FPU_ABS_S(ctx->f[22]);
    // 0x7b1388: 0x46170034  c.lt.s      $f0, $f23
    ctx->pc = 0x7b1388u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b138c: 0x0  nop
    ctx->pc = 0x7b138cu;
    // NOP
    // 0x7b1390: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x7B1390u;
    {
        const bool branch_taken_0x7b1390 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7B1394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1390u;
        // 0x7b1394: 0x4600a806  mov.s       $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1390) {
            ctx->pc = 0x7B13E0u;
            goto label_7b13e0;
        }
    }
    ctx->pc = 0x7B1398u;
    // 0x7b1398: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7b1398u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b139c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7b139cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7b13a0: 0xc1ec416  jal         func_7B1058
    ctx->pc = 0x7B13A0u;
    SET_GPR_U32(ctx, 31, 0x7B13A8u);
    ctx->pc = 0x7B13A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B13A0u;
    // 0x7b13a4: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1058u, 0x7B13A0u, 0x7B13A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B13A8u;
label_7b13a8:
    // 0x7b13a8: 0x460003c6  mov.s       $f15, $f0
    ctx->pc = 0x7b13a8u;
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    // 0x7b13ac: 0x46007805  abs.s       $f0, $f15
    ctx->pc = 0x7b13acu;
    ctx->f[0] = FPU_ABS_S(ctx->f[15]);
    // 0x7b13b0: 0x46170034  c.lt.s      $f0, $f23
    ctx->pc = 0x7b13b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b13b4: 0x0  nop
    ctx->pc = 0x7b13b4u;
    // NOP
    // 0x7b13b8: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x7B13B8u;
    {
        const bool branch_taken_0x7b13b8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7B13BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B13B8u;
        // 0x7b13bc: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b13b8) {
            ctx->pc = 0x7B13E0u;
            goto label_7b13e0;
        }
    }
    ctx->pc = 0x7B13C0u;
    // 0x7b13c0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x7b13c0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x7b13c4: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x7b13c4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x7b13c8: 0x4600b386  mov.s       $f14, $f22
    ctx->pc = 0x7b13c8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    // 0x7b13cc: 0x4600c406  mov.s       $f16, $f24
    ctx->pc = 0x7b13ccu;
    ctx->f[16] = FPU_MOV_S(ctx->f[24]);
    // 0x7b13d0: 0xc1ec426  jal         func_7B1098
    ctx->pc = 0x7B13D0u;
    SET_GPR_U32(ctx, 31, 0x7B13D8u);
    ctx->pc = 0x7B13D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B13D0u;
    // 0x7b13d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1098u, 0x7B13D0u, 0x7B13D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B13D8u;
label_7b13d8:
    // 0x7b13d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7B13D8u;
    {
        const bool branch_taken_0x7b13d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B13DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B13D8u;
        // 0x7b13dc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b13d8) {
            ctx->pc = 0x7B13E4u;
            goto label_7b13e4;
        }
    }
    ctx->pc = 0x7B13E0u;
label_7b13e0:
    // 0x7b13e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7b13e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b13e4:
    // 0x7b13e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b13e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b13e8: 0xc7b80040  lwc1        $f24, 0x40($sp)
    ctx->pc = 0x7b13e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x7b13ec: 0xc7b70038  lwc1        $f23, 0x38($sp)
    ctx->pc = 0x7b13ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x7b13f0: 0xc7b60030  lwc1        $f22, 0x30($sp)
    ctx->pc = 0x7b13f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x7b13f4: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x7b13f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7b13f8: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x7b13f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7b13fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7B13FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B1400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B13FCu;
        // 0x7b1400: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B13FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B1404u;
    // 0x7b1404: 0x0  nop
    ctx->pc = 0x7b1404u;
    // NOP
}
