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

// Function: FUN_004c9300
// Address: 0x4c9300 - 0x4c9428
void FUN_004c9300_0x4c9300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c9300_0x4c9300");
#endif

    switch (ctx->pc) {
        case 0x4c931cu: goto label_4c931c;
        case 0x4c935cu: goto label_4c935c;
        case 0x4c939cu: goto label_4c939c;
        case 0x4c93f4u: goto label_4c93f4;
        case 0x4c9400u: goto label_4c9400;
        default: break;
    }

    ctx->pc = 0x4c9300u;

    // 0x4c9300: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4c9300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4c9304: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4c9304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4c9308: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4c9308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4c930c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4c930cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9310: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4c9310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4c9314: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4C9314u;
    SET_GPR_U32(ctx, 31, 0x4C931Cu);
    ctx->pc = 0x4C9318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C9314u;
    // 0x4c9318: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4C9314u, 0x4C931Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C931Cu;
label_4c931c:
    // 0x4c931c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4c931cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4c9320: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4c9320u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4c9324: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c9324u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c9328: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4c9328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4c932c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4c932cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4c9330: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4c9330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4c9334: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4c9334u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4c9338: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4c9338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c933c: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4c933cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c9340: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4c9340u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4c9344: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c9344u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c9348: 0x0  nop
    ctx->pc = 0x4c9348u;
    // NOP
    // 0x4c934c: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x4C934Cu;
    {
        const bool branch_taken_0x4c934c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c934c) {
            ctx->pc = 0x4C93E4u;
            goto label_4c93e4;
        }
    }
    ctx->pc = 0x4C9354u;
    // 0x4c9354: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4C9354u;
    SET_GPR_U32(ctx, 31, 0x4C935Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4C9354u, 0x4C935Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C935Cu;
label_4c935c:
    // 0x4c935c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4c935cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4c9360: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c9360u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c9364: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c9364u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c9368: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4c9368u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4c936c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4c936cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4c9370: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4c9370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4c9374: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4c9374u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4c9378: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4c9378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c937c: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4c937cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c9380: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4c9380u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4c9384: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c9384u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c9388: 0x0  nop
    ctx->pc = 0x4c9388u;
    // NOP
    // 0x4c938c: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x4C938Cu;
    {
        const bool branch_taken_0x4c938c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c938c) {
            ctx->pc = 0x4C93E4u;
            goto label_4c93e4;
        }
    }
    ctx->pc = 0x4C9394u;
    // 0x4c9394: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4C9394u;
    SET_GPR_U32(ctx, 31, 0x4C939Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4C9394u, 0x4C939Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C939Cu;
label_4c939c:
    // 0x4c939c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4c939cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4c93a0: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4c93a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c93a4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4c93a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4c93a8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4c93a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4c93ac: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4c93acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4c93b0: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4c93b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4c93b4: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4c93b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4c93b8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c93b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c93bc: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x4c93bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c93c0: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4c93c0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4c93c4: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x4c93c4u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x4c93c8: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4c93c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c93cc: 0x0  nop
    ctx->pc = 0x4c93ccu;
    // NOP
    // 0x4c93d0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4C93D0u;
    {
        const bool branch_taken_0x4c93d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c93d0) {
            ctx->pc = 0x4C93E4u;
            goto label_4c93e4;
        }
    }
    ctx->pc = 0x4C93D8u;
    // 0x4c93d8: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x4c93d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x4c93dc: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x4c93dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x4c93e0: 0x2c510009  sltiu       $s1, $v0, 0x9
    ctx->pc = 0x4c93e0u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_4c93e4:
    // 0x4c93e4: 0x5220000b  beql        $s1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4C93E4u;
    {
        const bool branch_taken_0x4c93e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c93e4) {
            ctx->pc = 0x4C93E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C93E4u;
            // 0x4c93e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C9414u;
            goto label_4c9414;
        }
    }
    ctx->pc = 0x4C93ECu;
    // 0x4c93ec: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4C93ECu;
    SET_GPR_U32(ctx, 31, 0x4C93F4u);
    ctx->pc = 0x4C93F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C93ECu;
    // 0x4c93f0: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4C93ECu, 0x4C93F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C93F4u;
label_4c93f4:
    // 0x4c93f4: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4c93f4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4c93f8: 0xc168212  jal         func_5A0848
    ctx->pc = 0x4C93F8u;
    SET_GPR_U32(ctx, 31, 0x4C9400u);
    ctx->pc = 0x4C93FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C93F8u;
    // 0x4c93fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0848u, 0x4C93F8u, 0x4C9400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C9400u;
label_4c9400:
    // 0x4c9400: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c9400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c9404: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x4c9404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x4c9408: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4C9408u;
    {
        const bool branch_taken_0x4c9408 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4C940Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9408u;
        // 0x4c940c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c9408) {
            ctx->pc = 0x4C9414u;
            goto label_4c9414;
        }
    }
    ctx->pc = 0x4C9410u;
    // 0x4c9410: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4c9410u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4c9414:
    // 0x4c9414: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4c9414u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c9418: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4c9418u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c941c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4c941cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c9420: 0x3e00008  jr          $ra
    ctx->pc = 0x4C9420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C9424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C9420u;
        // 0x4c9424: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C9420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C9428u;
}
