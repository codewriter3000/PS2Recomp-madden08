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

// Function: sub_00522120
// Address: 0x522120 - 0x522400
void sub_00522120_0x522120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00522120_0x522120");
#endif

    switch (ctx->pc) {
        case 0x52216cu: goto label_52216c;
        case 0x52217cu: goto label_52217c;
        case 0x522190u: goto label_522190;
        case 0x522254u: goto label_522254;
        default: break;
    }

    ctx->pc = 0x522120u;

    // 0x522120: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x522120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x522124: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x522124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x522128: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x522128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x52212c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x52212cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x522130: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x522130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x522134: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x522134u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x522138: 0xc4a50008  lwc1        $f5, 0x8($a1)
    ctx->pc = 0x522138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x52213c: 0xc62400c4  lwc1        $f4, 0xC4($s1)
    ctx->pc = 0x52213cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x522140: 0xc62000c8  lwc1        $f0, 0xC8($s1)
    ctx->pc = 0x522140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x522144: 0xc62100cc  lwc1        $f1, 0xCC($s1)
    ctx->pc = 0x522144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x522148: 0xc4a20000  lwc1        $f2, 0x0($a1)
    ctx->pc = 0x522148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52214c: 0xc4a30004  lwc1        $f3, 0x4($a1)
    ctx->pc = 0x52214cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x522150: 0xe7a40000  swc1        $f4, 0x0($sp)
    ctx->pc = 0x522150u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x522154: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x522154u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x522158: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x522158u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x52215c: 0xe7a20010  swc1        $f2, 0x10($sp)
    ctx->pc = 0x52215cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x522160: 0xe7a30014  swc1        $f3, 0x14($sp)
    ctx->pc = 0x522160u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x522164: 0xc148ab6  jal         func_522AD8
    ctx->pc = 0x522164u;
    SET_GPR_U32(ctx, 31, 0x52216Cu);
    ctx->pc = 0x522168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522164u;
    // 0x522168: 0xe7a50018  swc1        $f5, 0x18($sp) (Delay Slot)
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x522AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522AD8u, 0x522164u, 0x52216Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52216Cu;
label_52216c:
    // 0x52216c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x52216Cu;
    {
        const bool branch_taken_0x52216c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52216c) {
            ctx->pc = 0x522170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52216Cu;
            // 0x522170: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x522180u;
            goto label_522180;
        }
    }
    ctx->pc = 0x522174u;
    // 0x522174: 0xc148ac4  jal         func_522B10
    ctx->pc = 0x522174u;
    SET_GPR_U32(ctx, 31, 0x52217Cu);
    ctx->pc = 0x522178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522174u;
    // 0x522178: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522B10u, 0x522174u, 0x52217Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52217Cu;
label_52217c:
    // 0x52217c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x52217cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_522180:
    // 0x522180: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x522180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x522184: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x522184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x522188: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x522188u;
    SET_GPR_U32(ctx, 31, 0x522190u);
    ctx->pc = 0x52218Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522188u;
    // 0x52218c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x522188u, 0x522190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522190u;
label_522190:
    // 0x522190: 0x8e220094  lw          $v0, 0x94($s1)
    ctx->pc = 0x522190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 148)));
    // 0x522194: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x522194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x522198: 0x10400093  beqz        $v0, . + 4 + (0x93 << 2)
    ctx->pc = 0x522198u;
    {
        const bool branch_taken_0x522198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522198u;
        // 0x52219c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522198) {
            ctx->pc = 0x5223E8u;
            goto label_5223e8;
        }
    }
    ctx->pc = 0x5221A0u;
    // 0x5221a0: 0x8e23009c  lw          $v1, 0x9C($s1)
    ctx->pc = 0x5221a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 156)));
    // 0x5221a4: 0x50620077  beql        $v1, $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x5221A4u;
    {
        const bool branch_taken_0x5221a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5221a4) {
            ctx->pc = 0x5221A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5221A4u;
            // 0x5221a8: 0xc6010000  lwc1        $f1, 0x0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x522384u;
            goto label_522384;
        }
    }
    ctx->pc = 0x5221ACu;
    // 0x5221ac: 0x14600027  bnez        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x5221ACu;
    {
        const bool branch_taken_0x5221ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5221B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5221ACu;
        // 0x5221b0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5221ac) {
            ctx->pc = 0x52224Cu;
            goto label_52224c;
        }
    }
    ctx->pc = 0x5221B4u;
    // 0x5221b4: 0x8e2300a0  lw          $v1, 0xA0($s1)
    ctx->pc = 0x5221b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x5221b8: 0x14620024  bne         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x5221B8u;
    {
        const bool branch_taken_0x5221b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5221b8) {
            ctx->pc = 0x52224Cu;
            goto label_52224c;
        }
    }
    ctx->pc = 0x5221C0u;
    // 0x5221c0: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x5221c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5221c4: 0x3c01c284  lui         $at, 0xC284
    ctx->pc = 0x5221c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49796 << 16));
    // 0x5221c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5221c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5221cc: 0x0  nop
    ctx->pc = 0x5221ccu;
    // NOP
    // 0x5221d0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5221d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5221d4: 0x0  nop
    ctx->pc = 0x5221d4u;
    // NOP
    // 0x5221d8: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x5221D8u;
    {
        const bool branch_taken_0x5221d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5221d8) {
            ctx->pc = 0x522210u;
            goto label_522210;
        }
    }
    ctx->pc = 0x5221E0u;
    // 0x5221e0: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x5221e0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5221e4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5221e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5221e8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5221e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5221ec: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x5221ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5221f0: 0x3c014053  lui         $at, 0x4053
    ctx->pc = 0x5221f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16467 << 16));
    // 0x5221f4: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x5221f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x5221f8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5221f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5221fc: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x5221fcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x522200: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x522200u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x522204: 0x46020028  max.s       $f0, $f0, $f2
    ctx->pc = 0x522204u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[2]);
    // 0x522208: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x522208u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x52220c: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x52220cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_522210:
    // 0x522210: 0x3c014284  lui         $at, 0x4284
    ctx->pc = 0x522210u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17028 << 16));
    // 0x522214: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x522214u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x522218: 0x0  nop
    ctx->pc = 0x522218u;
    // NOP
    // 0x52221c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x52221cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x522220: 0x0  nop
    ctx->pc = 0x522220u;
    // NOP
    // 0x522224: 0x45020057  bc1fl       . + 4 + (0x57 << 2)
    ctx->pc = 0x522224u;
    {
        const bool branch_taken_0x522224 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x522224) {
            ctx->pc = 0x522228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x522224u;
            // 0x522228: 0xc6010000  lwc1        $f1, 0x0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x522384u;
            goto label_522384;
        }
    }
    ctx->pc = 0x52222Cu;
    // 0x52222c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x52222cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x522230: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x522230u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x522234: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x522234u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x522238: 0x3c014053  lui         $at, 0x4053
    ctx->pc = 0x522238u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16467 << 16));
    // 0x52223c: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x52223cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x522240: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x522240u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x522244: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x522244u;
    {
        const bool branch_taken_0x522244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x522248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522244u;
        // 0x522248: 0xc6000008  lwc1        $f0, 0x8($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x522244) {
            ctx->pc = 0x522370u;
            goto label_522370;
        }
    }
    ctx->pc = 0x52224Cu;
label_52224c:
    // 0x52224c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x52224Cu;
    SET_GPR_U32(ctx, 31, 0x522254u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x52224Cu, 0x522254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522254u;
label_522254:
    // 0x522254: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x522254u;
    {
        const bool branch_taken_0x522254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x522258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522254u;
        // 0x522258: 0xc6010004  lwc1        $f1, 0x4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x522254) {
            ctx->pc = 0x5222ECu;
            goto label_5222ec;
        }
    }
    ctx->pc = 0x52225Cu;
    // 0x52225c: 0x3c01c284  lui         $at, 0xC284
    ctx->pc = 0x52225cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49796 << 16));
    // 0x522260: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x522260u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x522264: 0x0  nop
    ctx->pc = 0x522264u;
    // NOP
    // 0x522268: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x522268u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52226c: 0x0  nop
    ctx->pc = 0x52226cu;
    // NOP
    // 0x522270: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x522270u;
    {
        const bool branch_taken_0x522270 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x522270) {
            ctx->pc = 0x5222ACu;
            goto label_5222ac;
        }
    }
    ctx->pc = 0x522278u;
    // 0x522278: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x522278u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x52227c: 0x3c013f30  lui         $at, 0x3F30
    ctx->pc = 0x52227cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16176 << 16));
    // 0x522280: 0x34218d3d  ori         $at, $at, 0x8D3D
    ctx->pc = 0x522280u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36157);
    // 0x522284: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x522284u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x522288: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x522288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52228c: 0x3c014053  lui         $at, 0x4053
    ctx->pc = 0x52228cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16467 << 16));
    // 0x522290: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x522290u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x522294: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x522294u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x522298: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x522298u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x52229c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x52229cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5222a0: 0x46020028  max.s       $f0, $f0, $f2
    ctx->pc = 0x5222a0u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[2]);
    // 0x5222a4: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x5222a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x5222a8: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x5222a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5222ac:
    // 0x5222ac: 0x3c014284  lui         $at, 0x4284
    ctx->pc = 0x5222acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17028 << 16));
    // 0x5222b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5222b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5222b4: 0x0  nop
    ctx->pc = 0x5222b4u;
    // NOP
    // 0x5222b8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5222b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5222bc: 0x0  nop
    ctx->pc = 0x5222bcu;
    // NOP
    // 0x5222c0: 0x45020030  bc1fl       . + 4 + (0x30 << 2)
    ctx->pc = 0x5222C0u;
    {
        const bool branch_taken_0x5222c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5222c0) {
            ctx->pc = 0x5222C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5222C0u;
            // 0x5222c4: 0xc6010000  lwc1        $f1, 0x0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x522384u;
            goto label_522384;
        }
    }
    ctx->pc = 0x5222C8u;
    // 0x5222c8: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x5222c8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x5222cc: 0x3c013f30  lui         $at, 0x3F30
    ctx->pc = 0x5222ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16176 << 16));
    // 0x5222d0: 0x34218d3d  ori         $at, $at, 0x8D3D
    ctx->pc = 0x5222d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36157);
    // 0x5222d4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5222d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5222d8: 0x3c014053  lui         $at, 0x4053
    ctx->pc = 0x5222d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16467 << 16));
    // 0x5222dc: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x5222dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x5222e0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5222e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5222e4: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x5222E4u;
    {
        const bool branch_taken_0x5222e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5222E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5222E4u;
        // 0x5222e8: 0xc6000008  lwc1        $f0, 0x8($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5222e4) {
            ctx->pc = 0x522370u;
            goto label_522370;
        }
    }
    ctx->pc = 0x5222ECu;
label_5222ec:
    // 0x5222ec: 0x3c01c288  lui         $at, 0xC288
    ctx->pc = 0x5222ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49800 << 16));
    // 0x5222f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5222f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5222f4: 0x0  nop
    ctx->pc = 0x5222f4u;
    // NOP
    // 0x5222f8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5222f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5222fc: 0x0  nop
    ctx->pc = 0x5222fcu;
    // NOP
    // 0x522300: 0x4502000d  bc1fl       . + 4 + (0xD << 2)
    ctx->pc = 0x522300u;
    {
        const bool branch_taken_0x522300 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x522300) {
            ctx->pc = 0x522304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x522300u;
            // 0x522304: 0xc6010004  lwc1        $f1, 0x4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x522338u;
            goto label_522338;
        }
    }
    ctx->pc = 0x522308u;
    // 0x522308: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x522308u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x52230c: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x52230cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x522310: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x522310u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x522314: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x522314u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x522318: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x522318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52231c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x52231cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x522320: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x522320u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x522324: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x522324u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x522328: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x522328u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x52232c: 0x46020028  max.s       $f0, $f0, $f2
    ctx->pc = 0x52232cu;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[2]);
    // 0x522330: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x522330u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x522334: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x522334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_522338:
    // 0x522338: 0x3c014288  lui         $at, 0x4288
    ctx->pc = 0x522338u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17032 << 16));
    // 0x52233c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52233cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x522340: 0x0  nop
    ctx->pc = 0x522340u;
    // NOP
    // 0x522344: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x522344u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x522348: 0x0  nop
    ctx->pc = 0x522348u;
    // NOP
    // 0x52234c: 0x4502000d  bc1fl       . + 4 + (0xD << 2)
    ctx->pc = 0x52234Cu;
    {
        const bool branch_taken_0x52234c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x52234c) {
            ctx->pc = 0x522350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52234Cu;
            // 0x522350: 0xc6010000  lwc1        $f1, 0x0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x522384u;
            goto label_522384;
        }
    }
    ctx->pc = 0x522354u;
    // 0x522354: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x522354u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x522358: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x522358u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x52235c: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x52235cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x522360: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x522360u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x522364: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x522364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x522368: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x522368u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x52236c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x52236cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_522370:
    // 0x522370: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x522370u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x522374: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x522374u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x522378: 0x46020028  max.s       $f0, $f0, $f2
    ctx->pc = 0x522378u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[2]);
    // 0x52237c: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x52237cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x522380: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x522380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_522384:
    // 0x522384: 0x3c01c20c  lui         $at, 0xC20C
    ctx->pc = 0x522384u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49676 << 16));
    // 0x522388: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x522388u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52238c: 0x0  nop
    ctx->pc = 0x52238cu;
    // NOP
    // 0x522390: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x522390u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x522394: 0x0  nop
    ctx->pc = 0x522394u;
    // NOP
    // 0x522398: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x522398u;
    {
        const bool branch_taken_0x522398 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x522398) {
            ctx->pc = 0x52239Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x522398u;
            // 0x52239c: 0xc6010004  lwc1        $f1, 0x4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5223B4u;
            goto label_5223b4;
        }
    }
    ctx->pc = 0x5223A0u;
    // 0x5223a0: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x5223a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x5223a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5223a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5223a8: 0x0  nop
    ctx->pc = 0x5223a8u;
    // NOP
    // 0x5223ac: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x5223acu;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x5223b0: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x5223b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5223b4:
    // 0x5223b4: 0x3c01c284  lui         $at, 0xC284
    ctx->pc = 0x5223b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49796 << 16));
    // 0x5223b8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5223b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5223bc: 0x0  nop
    ctx->pc = 0x5223bcu;
    // NOP
    // 0x5223c0: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x5223c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5223c4: 0x0  nop
    ctx->pc = 0x5223c4u;
    // NOP
    // 0x5223c8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5223C8u;
    {
        const bool branch_taken_0x5223c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5223CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5223C8u;
        // 0x5223cc: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5223c8) {
            ctx->pc = 0x5223E0u;
            goto label_5223e0;
        }
    }
    ctx->pc = 0x5223D0u;
    // 0x5223d0: 0x3c014284  lui         $at, 0x4284
    ctx->pc = 0x5223d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17028 << 16));
    // 0x5223d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5223d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5223d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5223D8u;
    {
        const bool branch_taken_0x5223d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5223DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5223D8u;
        // 0x5223dc: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5223d8) {
            ctx->pc = 0x5223E4u;
            goto label_5223e4;
        }
    }
    ctx->pc = 0x5223E0u;
label_5223e0:
    // 0x5223e0: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x5223e0u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_5223e4:
    // 0x5223e4: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x5223e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_5223e8:
    // 0x5223e8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5223e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5223ec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5223ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5223f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5223f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5223f4: 0x3e00008  jr          $ra
    ctx->pc = 0x5223F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5223F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5223F4u;
        // 0x5223f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5223F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5223FCu;
    // 0x5223fc: 0x0  nop
    ctx->pc = 0x5223fcu;
    // NOP
}
