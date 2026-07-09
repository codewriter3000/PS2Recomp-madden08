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

// Function: sub_00633048
// Address: 0x633048 - 0x6331e8
void sub_00633048_0x633048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00633048_0x633048");
#endif

    switch (ctx->pc) {
        case 0x633168u: goto label_633168;
        case 0x633188u: goto label_633188;
        case 0x633194u: goto label_633194;
        case 0x6331acu: goto label_6331ac;
        case 0x6331ccu: goto label_6331cc;
        default: break;
    }

    ctx->pc = 0x633048u;

    // 0x633048: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x633048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x63304c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x63304cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x633050: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x633050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x633054: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x633054u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633058: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x633058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x63305c: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x63305cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x633060: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x633060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x633064: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x633064u;
    {
        const bool branch_taken_0x633064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x633068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633064u;
        // 0x633068: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633064) {
            ctx->pc = 0x6331CCu;
            goto label_6331cc;
        }
    }
    ctx->pc = 0x63306Cu;
    // 0x63306c: 0x8f829e04  lw          $v0, -0x61FC($gp)
    ctx->pc = 0x63306cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    // 0x633070: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x633070u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x633074: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x633074u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x633078: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x633078u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x63307c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x63307cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x633080: 0x3c013f70  lui         $at, 0x3F70
    ctx->pc = 0x633080u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16240 << 16));
    // 0x633084: 0x3421a3d7  ori         $at, $at, 0xA3D7
    ctx->pc = 0x633084u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)41943);
    // 0x633088: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x633088u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x63308c: 0x84620ba0  lh          $v0, 0xBA0($v1)
    ctx->pc = 0x63308cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2976)));
    // 0x633090: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x633090u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x633094: 0x0  nop
    ctx->pc = 0x633094u;
    // NOP
    // 0x633098: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x633098u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x63309c: 0x46020082  mul.s       $f2, $f0, $f2
    ctx->pc = 0x63309cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x6330a0: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x6330a0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6330a4: 0x0  nop
    ctx->pc = 0x6330a4u;
    // NOP
    // 0x6330a8: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x6330A8u;
    {
        const bool branch_taken_0x6330a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6330a8) {
            ctx->pc = 0x6330C4u;
            goto label_6330c4;
        }
    }
    ctx->pc = 0x6330B0u;
    // 0x6330b0: 0x3c013f73  lui         $at, 0x3F73
    ctx->pc = 0x6330b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16243 << 16));
    // 0x6330b4: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x6330b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x6330b8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6330b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6330bc: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x6330BCu;
    {
        const bool branch_taken_0x6330bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6330bc) {
            ctx->pc = 0x633160u;
            goto label_633160;
        }
    }
    ctx->pc = 0x6330C4u;
label_6330c4:
    // 0x6330c4: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x6330c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x6330c8: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6330c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6330cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6330ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6330d0: 0x0  nop
    ctx->pc = 0x6330d0u;
    // NOP
    // 0x6330d4: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x6330d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6330d8: 0x0  nop
    ctx->pc = 0x6330d8u;
    // NOP
    // 0x6330dc: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x6330DCu;
    {
        const bool branch_taken_0x6330dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6330dc) {
            ctx->pc = 0x6330F8u;
            goto label_6330f8;
        }
    }
    ctx->pc = 0x6330E4u;
    // 0x6330e4: 0x3c013f59  lui         $at, 0x3F59
    ctx->pc = 0x6330e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16217 << 16));
    // 0x6330e8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x6330e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x6330ec: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6330ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6330f0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x6330F0u;
    {
        const bool branch_taken_0x6330f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6330f0) {
            ctx->pc = 0x633160u;
            goto label_633160;
        }
    }
    ctx->pc = 0x6330F8u;
label_6330f8:
    // 0x6330f8: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x6330f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x6330fc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x6330fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x633100: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x633100u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x633104: 0x0  nop
    ctx->pc = 0x633104u;
    // NOP
    // 0x633108: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x633108u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x63310c: 0x0  nop
    ctx->pc = 0x63310cu;
    // NOP
    // 0x633110: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x633110u;
    {
        const bool branch_taken_0x633110 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x633110) {
            ctx->pc = 0x63312Cu;
            goto label_63312c;
        }
    }
    ctx->pc = 0x633118u;
    // 0x633118: 0x3c013f26  lui         $at, 0x3F26
    ctx->pc = 0x633118u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16166 << 16));
    // 0x63311c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x63311cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x633120: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x633120u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x633124: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x633124u;
    {
        const bool branch_taken_0x633124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x633124) {
            ctx->pc = 0x633160u;
            goto label_633160;
        }
    }
    ctx->pc = 0x63312Cu;
label_63312c:
    // 0x63312c: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x63312cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x633130: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x633130u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x633134: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x633134u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x633138: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x633138u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x63313c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x63313cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x633140: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x633140u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x633144: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x633144u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x633148: 0x0  nop
    ctx->pc = 0x633148u;
    // NOP
    // 0x63314c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x63314Cu;
    {
        const bool branch_taken_0x63314c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x63314c) {
            ctx->pc = 0x633160u;
            goto label_633160;
        }
    }
    ctx->pc = 0x633154u;
    // 0x633154: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x633154u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x633158: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x633158u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x63315c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x63315cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_633160:
    // 0x633160: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x633160u;
    SET_GPR_U32(ctx, 31, 0x633168u);
    ctx->pc = 0x633164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633160u;
    // 0x633164: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x633160u, 0x633168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633168u;
label_633168:
    // 0x633168: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x633168u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x63316c: 0x0  nop
    ctx->pc = 0x63316cu;
    // NOP
    // 0x633170: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x633170u;
    {
        const bool branch_taken_0x633170 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x633174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633170u;
        // 0x633174: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633170) {
            ctx->pc = 0x6331CCu;
            goto label_6331cc;
        }
    }
    ctx->pc = 0x633178u;
    // 0x633178: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x633178u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x63317c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x63317cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633180: 0xc18cc7a  jal         func_6331E8
    ctx->pc = 0x633180u;
    SET_GPR_U32(ctx, 31, 0x633188u);
    ctx->pc = 0x633184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633180u;
    // 0x633184: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6331E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6331E8u, 0x633180u, 0x633188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633188u;
label_633188:
    // 0x633188: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x633188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x63318c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x63318Cu;
    SET_GPR_U32(ctx, 31, 0x633194u);
    ctx->pc = 0x633190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63318Cu;
    // 0x633190: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x63318Cu, 0x633194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633194u;
label_633194:
    // 0x633194: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x633194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x633198: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x633198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63319c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x63319cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6331a0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x6331a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x6331a4: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x6331A4u;
    SET_GPR_U32(ctx, 31, 0x6331ACu);
    ctx->pc = 0x6331A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6331A4u;
    // 0x6331a8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x6331A4u, 0x6331ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6331ACu;
label_6331ac:
    // 0x6331ac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6331acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6331b0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6331b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6331b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6331b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6331b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6331b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6331bc: 0xa2020010  sb          $v0, 0x10($s0)
    ctx->pc = 0x6331bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x6331c0: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x6331c0u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x6331c4: 0xc18ca24  jal         func_632890
    ctx->pc = 0x6331C4u;
    SET_GPR_U32(ctx, 31, 0x6331CCu);
    ctx->pc = 0x6331C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6331C4u;
    // 0x6331c8: 0xe600000c  swc1        $f0, 0xC($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x632890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632890u, 0x6331C4u, 0x6331CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6331CCu;
label_6331cc:
    // 0x6331cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6331ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6331d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6331d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6331d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6331d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6331d8: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x6331d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6331dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6331DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6331E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6331DCu;
        // 0x6331e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6331DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6331E4u;
    // 0x6331e4: 0x0  nop
    ctx->pc = 0x6331e4u;
    // NOP
}
