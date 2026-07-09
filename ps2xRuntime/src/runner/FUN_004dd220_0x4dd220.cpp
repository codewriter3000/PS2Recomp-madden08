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

// Function: FUN_004dd220
// Address: 0x4dd220 - 0x4dd738
void FUN_004dd220_0x4dd220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004dd220_0x4dd220");
#endif

    switch (ctx->pc) {
        case 0x4dd264u: goto label_4dd264;
        case 0x4dd270u: goto label_4dd270;
        case 0x4dd2b4u: goto label_4dd2b4;
        case 0x4dd2d4u: goto label_4dd2d4;
        case 0x4dd2e4u: goto label_4dd2e4;
        case 0x4dd344u: goto label_4dd344;
        case 0x4dd354u: goto label_4dd354;
        case 0x4dd368u: goto label_4dd368;
        case 0x4dd38cu: goto label_4dd38c;
        case 0x4dd3a0u: goto label_4dd3a0;
        case 0x4dd3acu: goto label_4dd3ac;
        case 0x4dd3e8u: goto label_4dd3e8;
        case 0x4dd404u: goto label_4dd404;
        case 0x4dd4a4u: goto label_4dd4a4;
        case 0x4dd4d0u: goto label_4dd4d0;
        case 0x4dd4e0u: goto label_4dd4e0;
        case 0x4dd58cu: goto label_4dd58c;
        case 0x4dd598u: goto label_4dd598;
        case 0x4dd5a4u: goto label_4dd5a4;
        case 0x4dd5d4u: goto label_4dd5d4;
        case 0x4dd650u: goto label_4dd650;
        case 0x4dd664u: goto label_4dd664;
        case 0x4dd6c4u: goto label_4dd6c4;
        case 0x4dd6e0u: goto label_4dd6e0;
        case 0x4dd6f0u: goto label_4dd6f0;
        default: break;
    }

    ctx->pc = 0x4dd220u;

    // 0x4dd220: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x4dd220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x4dd224: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x4dd224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x4dd228: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x4dd228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x4dd22c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4dd22cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd230: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x4dd230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x4dd234: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4dd234u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd238: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x4dd238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x4dd23c: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x4dd23cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd240: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x4dd240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x4dd244: 0x26550150  addiu       $s5, $s2, 0x150
    ctx->pc = 0x4dd244u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4dd248: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x4dd248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x4dd24c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x4dd24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x4dd250: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x4dd250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x4dd254: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x4dd254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x4dd258: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4dd258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4dd25c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4DD25Cu;
    SET_GPR_U32(ctx, 31, 0x4DD264u);
    ctx->pc = 0x4DD260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD25Cu;
    // 0x4dd260: 0xe7b400d0  swc1        $f20, 0xD0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4DD25Cu, 0x4DD264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD264u;
label_4dd264:
    // 0x4dd264: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4dd264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd268: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4DD268u;
    SET_GPR_U32(ctx, 31, 0x4DD270u);
    ctx->pc = 0x4DD26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD268u;
    // 0x4dd26c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4DD268u, 0x4DD270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD270u;
label_4dd270:
    // 0x4dd270: 0xc62201b0  lwc1        $f2, 0x1B0($s1)
    ctx->pc = 0x4dd270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4dd274: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x4dd274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dd278: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4dd278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dd27c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4dd27cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dd280: 0xe7a20010  swc1        $f2, 0x10($sp)
    ctx->pc = 0x4dd280u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4dd284: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4DD284u;
    {
        const bool branch_taken_0x4dd284 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DD288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD284u;
        // 0x4dd288: 0xe7a10014  swc1        $f1, 0x14($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd284) {
            ctx->pc = 0x4DD29Cu;
            goto label_4dd29c;
        }
    }
    ctx->pc = 0x4DD28Cu;
    // 0x4dd28c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4dd28cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4dd290: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dd290u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dd294: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4DD294u;
    {
        const bool branch_taken_0x4dd294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DD298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD294u;
        // 0x4dd298: 0x46001001  sub.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd294) {
            ctx->pc = 0x4DD2ACu;
            goto label_4dd2ac;
        }
    }
    ctx->pc = 0x4DD29Cu;
label_4dd29c:
    // 0x4dd29c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4dd29cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4dd2a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dd2a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dd2a4: 0x0  nop
    ctx->pc = 0x4dd2a4u;
    // NOP
    // 0x4dd2a8: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x4dd2a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
label_4dd2ac:
    // 0x4dd2ac: 0xc184416  jal         func_611058
    ctx->pc = 0x4DD2ACu;
    SET_GPR_U32(ctx, 31, 0x4DD2B4u);
    ctx->pc = 0x4DD2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD2ACu;
    // 0x4dd2b0: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x611058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x611058u, 0x4DD2ACu, 0x4DD2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD2B4u;
label_4dd2b4:
    // 0x4dd2b4: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4DD2B4u;
    {
        const bool branch_taken_0x4dd2b4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4DD2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD2B4u;
        // 0x4dd2b8: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd2b4) {
            ctx->pc = 0x4DD2CCu;
            goto label_4dd2cc;
        }
    }
    ctx->pc = 0x4DD2BCu;
    // 0x4dd2bc: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4dd2bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4dd2c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dd2c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dd2c4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x4DD2C4u;
    {
        const bool branch_taken_0x4dd2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DD2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD2C4u;
        // 0x4dd2c8: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd2c4) {
            ctx->pc = 0x4DD324u;
            goto label_4dd324;
        }
    }
    ctx->pc = 0x4DD2CCu;
label_4dd2cc:
    // 0x4dd2cc: 0xc1897b6  jal         func_625ED8
    ctx->pc = 0x4DD2CCu;
    SET_GPR_U32(ctx, 31, 0x4DD2D4u);
    ctx->pc = 0x4DD2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD2CCu;
    // 0x4dd2d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x625ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x625ED8u, 0x4DD2CCu, 0x4DD2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD2D4u;
label_4dd2d4:
    // 0x4dd2d4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4DD2D4u;
    {
        const bool branch_taken_0x4dd2d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DD2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD2D4u;
        // 0x4dd2d8: 0x244401b0  addiu       $a0, $v0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd2d4) {
            ctx->pc = 0x4DD310u;
            goto label_4dd310;
        }
    }
    ctx->pc = 0x4DD2DCu;
    // 0x4dd2dc: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4DD2DCu;
    SET_GPR_U32(ctx, 31, 0x4DD2E4u);
    ctx->pc = 0x4DD2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD2DCu;
    // 0x4dd2e0: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4DD2DCu, 0x4DD2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD2E4u;
label_4dd2e4:
    // 0x4dd2e4: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x4dd2e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x4dd2e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dd2e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dd2ec: 0x0  nop
    ctx->pc = 0x4dd2ecu;
    // NOP
    // 0x4dd2f0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4dd2f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dd2f4: 0x0  nop
    ctx->pc = 0x4dd2f4u;
    // NOP
    // 0x4dd2f8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4DD2F8u;
    {
        const bool branch_taken_0x4dd2f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DD2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD2F8u;
        // 0x4dd2fc: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd2f8) {
            ctx->pc = 0x4DD310u;
            goto label_4dd310;
        }
    }
    ctx->pc = 0x4DD300u;
    // 0x4dd300: 0x3c01c080  lui         $at, 0xC080
    ctx->pc = 0x4dd300u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49280 << 16));
    // 0x4dd304: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dd304u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dd308: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4DD308u;
    {
        const bool branch_taken_0x4dd308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DD30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD308u;
        // 0x4dd30c: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd308) {
            ctx->pc = 0x4DD324u;
            goto label_4dd324;
        }
    }
    ctx->pc = 0x4DD310u;
label_4dd310:
    // 0x4dd310: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4dd310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dd314: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x4dd314u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x4dd318: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dd318u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dd31c: 0x0  nop
    ctx->pc = 0x4dd31cu;
    // NOP
    // 0x4dd320: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4dd320u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_4dd324:
    // 0x4dd324: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x4dd324u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x4dd328: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x4dd328u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4dd32c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x4dd32cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4dd330: 0x264601b0  addiu       $a2, $s2, 0x1B0
    ctx->pc = 0x4dd330u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4dd334: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4dd334u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd338: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4dd338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd33c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DD33Cu;
    SET_GPR_U32(ctx, 31, 0x4DD344u);
    ctx->pc = 0x4DD340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD33Cu;
    // 0x4dd340: 0xc0b02d  daddu       $s6, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DD33Cu, 0x4DD344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD344u;
label_4dd344:
    // 0x4dd344: 0x200f02d  daddu       $fp, $s0, $zero
    ctx->pc = 0x4dd344u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd348: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4dd348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4dd34c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4DD34Cu;
    SET_GPR_U32(ctx, 31, 0x4DD354u);
    ctx->pc = 0x4DD350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD34Cu;
    // 0x4dd350: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4DD34Cu, 0x4DD354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD354u;
label_4dd354:
    // 0x4dd354: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4dd354u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4dd358: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4dd358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd35c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4dd35cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4dd360: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4DD360u;
    SET_GPR_U32(ctx, 31, 0x4DD368u);
    ctx->pc = 0x4DD364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD360u;
    // 0x4dd364: 0x439824  and         $s3, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4DD360u, 0x4DD368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD368u;
label_4dd368:
    // 0x4dd368: 0x3c014010  lui         $at, 0x4010
    ctx->pc = 0x4dd368u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16400 << 16));
    // 0x4dd36c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dd36cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dd370: 0x0  nop
    ctx->pc = 0x4dd370u;
    // NOP
    // 0x4dd374: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4dd374u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dd378: 0x0  nop
    ctx->pc = 0x4dd378u;
    // NOP
    // 0x4dd37c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4DD37Cu;
    {
        const bool branch_taken_0x4dd37c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DD380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD37Cu;
        // 0x4dd380: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd37c) {
            ctx->pc = 0x4DD394u;
            goto label_4dd394;
        }
    }
    ctx->pc = 0x4DD384u;
    // 0x4dd384: 0xc18428a  jal         func_610A28
    ctx->pc = 0x4DD384u;
    SET_GPR_U32(ctx, 31, 0x4DD38Cu);
    ctx->pc = 0x4DD388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD384u;
    // 0x4dd388: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610A28u, 0x4DD384u, 0x4DD38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD38Cu;
label_4dd38c:
    // 0x4dd38c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4DD38Cu;
    {
        const bool branch_taken_0x4dd38c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DD390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD38Cu;
        // 0x4dd390: 0xe6a0000c  swc1        $f0, 0xC($s5) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd38c) {
            ctx->pc = 0x4DD3DCu;
            goto label_4dd3dc;
        }
    }
    ctx->pc = 0x4DD394u;
label_4dd394:
    // 0x4dd394: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4dd394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4dd398: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4DD398u;
    SET_GPR_U32(ctx, 31, 0x4DD3A0u);
    ctx->pc = 0x4DD39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD398u;
    // 0x4dd39c: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4DD398u, 0x4DD3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD3A0u;
label_4dd3a0:
    // 0x4dd3a0: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x4dd3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4dd3a4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DD3A4u;
    SET_GPR_U32(ctx, 31, 0x4DD3ACu);
    ctx->pc = 0x4DD3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD3A4u;
    // 0x4dd3a8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DD3A4u, 0x4DD3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD3ACu;
label_4dd3ac:
    // 0x4dd3ac: 0x3c030067  lui         $v1, 0x67
    ctx->pc = 0x4dd3acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)103 << 16));
    // 0x4dd3b0: 0x34631c72  ori         $v1, $v1, 0x1C72
    ctx->pc = 0x4dd3b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7282);
    // 0x4dd3b4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4dd3b4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4dd3b8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4dd3b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4dd3bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dd3bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dd3c0: 0x50600006  beql        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4DD3C0u;
    {
        const bool branch_taken_0x4dd3c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dd3c0) {
            ctx->pc = 0x4DD3C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DD3C0u;
            // 0x4dd3c4: 0xe6a0000c  swc1        $f0, 0xC($s5) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 12), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DD3DCu;
            goto label_4dd3dc;
        }
    }
    ctx->pc = 0x4DD3C8u;
    // 0x4dd3c8: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x4dd3c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x4dd3cc: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4dd3ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4dd3d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dd3d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dd3d4: 0x0  nop
    ctx->pc = 0x4dd3d4u;
    // NOP
    // 0x4dd3d8: 0xe6a0000c  swc1        $f0, 0xC($s5)
    ctx->pc = 0x4dd3d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 12), bits); }
label_4dd3dc:
    // 0x4dd3dc: 0x8e2501d0  lw          $a1, 0x1D0($s1)
    ctx->pc = 0x4dd3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4dd3e0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DD3E0u;
    SET_GPR_U32(ctx, 31, 0x4DD3E8u);
    ctx->pc = 0x4DD3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD3E0u;
    // 0x4dd3e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DD3E0u, 0x4DD3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD3E8u;
label_4dd3e8:
    // 0x4dd3e8: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x4dd3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x4dd3ec: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4dd3ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4dd3f0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4dd3f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4dd3f4: 0x50600075  beql        $v1, $zero, . + 4 + (0x75 << 2)
    ctx->pc = 0x4DD3F4u;
    {
        const bool branch_taken_0x4dd3f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dd3f4) {
            ctx->pc = 0x4DD3F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DD3F4u;
            // 0x4dd3f8: 0x8e2501d0  lw          $a1, 0x1D0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DD5CCu;
            goto label_4dd5cc;
        }
    }
    ctx->pc = 0x4DD3FCu;
    // 0x4dd3fc: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4DD3FCu;
    SET_GPR_U32(ctx, 31, 0x4DD404u);
    ctx->pc = 0x4DD400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD3FCu;
    // 0x4dd400: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4DD3FCu, 0x4DD404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD404u;
label_4dd404:
    // 0x4dd404: 0x3c014280  lui         $at, 0x4280
    ctx->pc = 0x4dd404u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17024 << 16));
    // 0x4dd408: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dd408u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dd40c: 0x0  nop
    ctx->pc = 0x4dd40cu;
    // NOP
    // 0x4dd410: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4dd410u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dd414: 0x0  nop
    ctx->pc = 0x4dd414u;
    // NOP
    // 0x4dd418: 0x4502006c  bc1fl       . + 4 + (0x6C << 2)
    ctx->pc = 0x4DD418u;
    {
        const bool branch_taken_0x4dd418 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dd418) {
            ctx->pc = 0x4DD41Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DD418u;
            // 0x4dd41c: 0x8e2501d0  lw          $a1, 0x1D0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DD5CCu;
            goto label_4dd5cc;
        }
    }
    ctx->pc = 0x4DD420u;
    // 0x4dd420: 0xc64401b0  lwc1        $f4, 0x1B0($s2)
    ctx->pc = 0x4dd420u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x4dd424: 0x3c0141ad  lui         $at, 0x41AD
    ctx->pc = 0x4dd424u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16813 << 16));
    // 0x4dd428: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4dd428u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4dd42c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dd42cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dd430: 0x46002005  abs.s       $f0, $f4
    ctx->pc = 0x4dd430u;
    ctx->f[0] = FPU_ABS_S(ctx->f[4]);
    // 0x4dd434: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4dd434u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dd438: 0x0  nop
    ctx->pc = 0x4dd438u;
    // NOP
    // 0x4dd43c: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x4DD43Cu;
    {
        const bool branch_taken_0x4dd43c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DD440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD43Cu;
        // 0x4dd440: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd43c) {
            ctx->pc = 0x4DD4B4u;
            goto label_4dd4b4;
        }
    }
    ctx->pc = 0x4DD444u;
    // 0x4dd444: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4dd444u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4dd448: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4dd448u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dd44c: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4dd44cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4dd450: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4dd450u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4dd454: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4dd454u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4dd458: 0xc64001cc  lwc1        $f0, 0x1CC($s2)
    ctx->pc = 0x4dd458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dd45c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4dd45cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4dd460: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4dd460u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4dd464: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4dd464u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4dd468: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4dd468u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4dd46c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4dd46cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4dd470: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x4dd470u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dd474: 0x0  nop
    ctx->pc = 0x4dd474u;
    // NOP
    // 0x4dd478: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x4DD478u;
    {
        const bool branch_taken_0x4dd478 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dd478) {
            ctx->pc = 0x4DD4B4u;
            goto label_4dd4b4;
        }
    }
    ctx->pc = 0x4DD480u;
    // 0x4dd480: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4dd480u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dd484: 0x8e4401d0  lw          $a0, 0x1D0($s2)
    ctx->pc = 0x4dd484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4dd488: 0x46040036  c.le.s      $f0, $f4
    ctx->pc = 0x4dd488u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dd48c: 0x0  nop
    ctx->pc = 0x4dd48cu;
    // NOP
    // 0x4dd490: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4DD490u;
    {
        const bool branch_taken_0x4dd490 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DD494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD490u;
        // 0x4dd494: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd490) {
            ctx->pc = 0x4DD49Cu;
            goto label_4dd49c;
        }
    }
    ctx->pc = 0x4DD498u;
    // 0x4dd498: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4dd498u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4dd49c:
    // 0x4dd49c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DD49Cu;
    SET_GPR_U32(ctx, 31, 0x4DD4A4u);
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DD49Cu, 0x4DD4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD4A4u;
label_4dd4a4:
    // 0x4dd4a4: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4dd4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4dd4a8: 0x3463c71c  ori         $v1, $v1, 0xC71C
    ctx->pc = 0x4dd4a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50972);
    // 0x4dd4ac: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4dd4acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4dd4b0: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x4dd4b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_4dd4b4:
    // 0x4dd4b4: 0x1460008e  bnez        $v1, . + 4 + (0x8E << 2)
    ctx->pc = 0x4DD4B4u;
    {
        const bool branch_taken_0x4dd4b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4dd4b4) {
            ctx->pc = 0x4DD6F0u;
            goto label_4dd6f0;
        }
    }
    ctx->pc = 0x4DD4BCu;
    // 0x4dd4bc: 0x8e2501d0  lw          $a1, 0x1D0($s1)
    ctx->pc = 0x4dd4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4dd4c0: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4dd4c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4dd4c4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4dd4c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4dd4c8: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4DD4C8u;
    SET_GPR_U32(ctx, 31, 0x4DD4D0u);
    ctx->pc = 0x4DD4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD4C8u;
    // 0x4dd4cc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4DD4C8u, 0x4DD4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD4D0u;
label_4dd4d0:
    // 0x4dd4d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4dd4d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd4d4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4dd4d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd4d8: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4DD4D8u;
    SET_GPR_U32(ctx, 31, 0x4DD4E0u);
    ctx->pc = 0x4DD4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD4D8u;
    // 0x4dd4dc: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4DD4D8u, 0x4DD4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD4E0u;
label_4dd4e0:
    // 0x4dd4e0: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4dd4e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dd4e4: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x4dd4e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dd4e8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4dd4e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dd4ec: 0x0  nop
    ctx->pc = 0x4dd4ecu;
    // NOP
    // 0x4dd4f0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4DD4F0u;
    {
        const bool branch_taken_0x4dd4f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DD4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD4F0u;
        // 0x4dd4f4: 0xc7a20010  lwc1        $f2, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd4f0) {
            ctx->pc = 0x4DD504u;
            goto label_4dd504;
        }
    }
    ctx->pc = 0x4DD4F8u;
    // 0x4dd4f8: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x4dd4f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dd4fc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4DD4FCu;
    {
        const bool branch_taken_0x4dd4fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DD500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD4FCu;
        // 0x4dd500: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd4fc) {
            ctx->pc = 0x4DD50Cu;
            goto label_4dd50c;
        }
    }
    ctx->pc = 0x4DD504u;
label_4dd504:
    // 0x4dd504: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x4dd504u;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
    // 0x4dd508: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x4dd508u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4dd50c:
    // 0x4dd50c: 0x0  nop
    ctx->pc = 0x4dd50cu;
    // NOP
    // 0x4dd510: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4DD510u;
    {
        const bool branch_taken_0x4dd510 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dd510) {
            ctx->pc = 0x4DD514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DD510u;
            // 0x4dd514: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DD518u;
            goto label_4dd518;
        }
    }
    ctx->pc = 0x4DD518u;
label_4dd518:
    // 0x4dd518: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x4dd518u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4dd51c: 0xc6c00004  lwc1        $f0, 0x4($s6)
    ctx->pc = 0x4dd51cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dd520: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x4dd520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dd524: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4dd524u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dd528: 0x0  nop
    ctx->pc = 0x4dd528u;
    // NOP
    // 0x4dd52c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4DD52Cu;
    {
        const bool branch_taken_0x4dd52c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DD530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD52Cu;
        // 0x4dd530: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd52c) {
            ctx->pc = 0x4DD538u;
            goto label_4dd538;
        }
    }
    ctx->pc = 0x4DD534u;
    // 0x4dd534: 0x46000886  mov.s       $f2, $f1
    ctx->pc = 0x4dd534u;
    ctx->f[2] = FPU_MOV_S(ctx->f[1]);
label_4dd538:
    // 0x4dd538: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4dd538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dd53c: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x4dd53cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dd540: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4dd540u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dd544: 0x0  nop
    ctx->pc = 0x4dd544u;
    // NOP
    // 0x4dd548: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4DD548u;
    {
        const bool branch_taken_0x4dd548 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DD54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD548u;
        // 0x4dd54c: 0xe7a20014  swc1        $f2, 0x14($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd548) {
            ctx->pc = 0x4DD564u;
            goto label_4dd564;
        }
    }
    ctx->pc = 0x4DD550u;
    // 0x4dd550: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x4dd550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dd554: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4dd554u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4dd558: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dd558u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dd55c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4DD55Cu;
    {
        const bool branch_taken_0x4dd55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DD560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD55Cu;
        // 0x4dd560: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd55c) {
            ctx->pc = 0x4DD578u;
            goto label_4dd578;
        }
    }
    ctx->pc = 0x4DD564u;
label_4dd564:
    // 0x4dd564: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x4dd564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dd568: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4dd568u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4dd56c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dd56cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dd570: 0x0  nop
    ctx->pc = 0x4dd570u;
    // NOP
    // 0x4dd574: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4dd574u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_4dd578:
    // 0x4dd578: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x4dd578u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4dd57c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x4dd57cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd580: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4dd580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd584: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DD584u;
    SET_GPR_U32(ctx, 31, 0x4DD58Cu);
    ctx->pc = 0x4DD588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD584u;
    // 0x4dd588: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DD584u, 0x4DD58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD58Cu;
label_4dd58c:
    // 0x4dd58c: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4dd58cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4dd590: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4DD590u;
    SET_GPR_U32(ctx, 31, 0x4DD598u);
    ctx->pc = 0x4DD594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD590u;
    // 0x4dd594: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4DD590u, 0x4DD598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD598u;
label_4dd598:
    // 0x4dd598: 0x8e2501d0  lw          $a1, 0x1D0($s1)
    ctx->pc = 0x4dd598u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4dd59c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DD59Cu;
    SET_GPR_U32(ctx, 31, 0x4DD5A4u);
    ctx->pc = 0x4DD5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD59Cu;
    // 0x4dd5a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DD59Cu, 0x4DD5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD5A4u;
label_4dd5a4:
    // 0x4dd5a4: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x4dd5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x4dd5a8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4dd5a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4dd5ac: 0x10600050  beqz        $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x4DD5ACu;
    {
        const bool branch_taken_0x4dd5ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dd5ac) {
            ctx->pc = 0x4DD6F0u;
            goto label_4dd6f0;
        }
    }
    ctx->pc = 0x4DD5B4u;
    // 0x4dd5b4: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x4dd5b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dd5b8: 0xc6c10004  lwc1        $f1, 0x4($s6)
    ctx->pc = 0x4dd5b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dd5bc: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x4dd5bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4dd5c0: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x4dd5c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x4dd5c4: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x4DD5C4u;
    {
        const bool branch_taken_0x4dd5c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DD5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD5C4u;
        // 0x4dd5c8: 0xaea0000c  sw          $zero, 0xC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd5c4) {
            ctx->pc = 0x4DD6F0u;
            goto label_4dd6f0;
        }
    }
    ctx->pc = 0x4DD5CCu;
label_4dd5cc:
    // 0x4dd5cc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DD5CCu;
    SET_GPR_U32(ctx, 31, 0x4DD5D4u);
    ctx->pc = 0x4DD5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD5CCu;
    // 0x4dd5d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DD5CCu, 0x4DD5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD5D4u;
label_4dd5d4:
    // 0x4dd5d4: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x4dd5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x4dd5d8: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x4dd5d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x4dd5dc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4dd5dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4dd5e0: 0x10600043  beqz        $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x4DD5E0u;
    {
        const bool branch_taken_0x4dd5e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DD5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD5E0u;
        // 0x4dd5e4: 0x24030013  addiu       $v1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd5e0) {
            ctx->pc = 0x4DD6F0u;
            goto label_4dd6f0;
        }
    }
    ctx->pc = 0x4DD5E8u;
    // 0x4dd5e8: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4dd5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4dd5ec: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4dd5ecu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4dd5f0: 0x10830014  beq         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x4DD5F0u;
    {
        const bool branch_taken_0x4dd5f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4DD5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD5F0u;
        // 0x4dd5f4: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd5f0) {
            ctx->pc = 0x4DD644u;
            goto label_4dd644;
        }
    }
    ctx->pc = 0x4DD5F8u;
    // 0x4dd5f8: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4DD5F8u;
    {
        const bool branch_taken_0x4dd5f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4DD5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD5F8u;
        // 0x4dd5fc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd5f8) {
            ctx->pc = 0x4DD644u;
            goto label_4dd644;
        }
    }
    ctx->pc = 0x4DD600u;
    // 0x4dd600: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4DD600u;
    {
        const bool branch_taken_0x4dd600 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4DD604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD600u;
        // 0x4dd604: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd600) {
            ctx->pc = 0x4DD644u;
            goto label_4dd644;
        }
    }
    ctx->pc = 0x4DD608u;
    // 0x4dd608: 0x14820039  bne         $a0, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x4DD608u;
    {
        const bool branch_taken_0x4dd608 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4DD60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD608u;
        // 0x4dd60c: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd608) {
            ctx->pc = 0x4DD6F0u;
            goto label_4dd6f0;
        }
    }
    ctx->pc = 0x4DD610u;
    // 0x4dd610: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4dd610u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4dd614: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4dd614u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4dd618: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4dd618u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4dd61c: 0xc62001cc  lwc1        $f0, 0x1CC($s1)
    ctx->pc = 0x4dd61cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dd620: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4dd620u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4dd624: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4dd624u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4dd628: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4dd628u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4dd62c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4dd62cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4dd630: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4dd630u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4dd634: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x4dd634u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dd638: 0x0  nop
    ctx->pc = 0x4dd638u;
    // NOP
    // 0x4dd63c: 0x4500002c  bc1f        . + 4 + (0x2C << 2)
    ctx->pc = 0x4DD63Cu;
    {
        const bool branch_taken_0x4dd63c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dd63c) {
            ctx->pc = 0x4DD6F0u;
            goto label_4dd6f0;
        }
    }
    ctx->pc = 0x4DD644u;
label_4dd644:
    // 0x4dd644: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4dd644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd648: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4DD648u;
    SET_GPR_U32(ctx, 31, 0x4DD650u);
    ctx->pc = 0x4DD64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD648u;
    // 0x4dd64c: 0x3c100015  lui         $s0, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4DD648u, 0x4DD650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD650u;
label_4dd650:
    // 0x4dd650: 0x36105555  ori         $s0, $s0, 0x5555
    ctx->pc = 0x4dd650u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21845);
    // 0x4dd654: 0x8e4501d0  lw          $a1, 0x1D0($s2)
    ctx->pc = 0x4dd654u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4dd658: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4dd658u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4dd65c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DD65Cu;
    SET_GPR_U32(ctx, 31, 0x4DD664u);
    ctx->pc = 0x4DD660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD65Cu;
    // 0x4dd660: 0x8e2401d0  lw          $a0, 0x1D0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DD65Cu, 0x4DD664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD664u;
label_4dd664:
    // 0x4dd664: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4dd664u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd668: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x4dd668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x4dd66c: 0x34425554  ori         $v0, $v0, 0x5554
    ctx->pc = 0x4dd66cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21844);
    // 0x4dd670: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4dd670u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4dd674: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4DD674u;
    {
        const bool branch_taken_0x4dd674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DD678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD674u;
        // 0x4dd678: 0x8e2501d0  lw          $a1, 0x1D0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd674) {
            ctx->pc = 0x4DD690u;
            goto label_4dd690;
        }
    }
    ctx->pc = 0x4DD67Cu;
    // 0x4dd67c: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x4dd67cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
    // 0x4dd680: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x4dd680u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd684: 0x34421c71  ori         $v0, $v0, 0x1C71
    ctx->pc = 0x4dd684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7281);
    // 0x4dd688: 0x202182a  slt         $v1, $s0, $v0
    ctx->pc = 0x4dd688u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4dd68c: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x4dd68cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_4dd690:
    // 0x4dd690: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4dd690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4dd694: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4dd694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4dd698: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4dd698u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4dd69c: 0x2651823  subu        $v1, $s3, $a1
    ctx->pc = 0x4dd69cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x4dd6a0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4dd6a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4dd6a4: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x4dd6a4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4dd6a8: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4DD6A8u;
    {
        const bool branch_taken_0x4dd6a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DD6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD6A8u;
        // 0x4dd6ac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd6a8) {
            ctx->pc = 0x4DD6CCu;
            goto label_4dd6cc;
        }
    }
    ctx->pc = 0x4DD6B0u;
    // 0x4dd6b0: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4dd6b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4dd6b4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4dd6b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4dd6b8: 0xb02823  subu        $a1, $a1, $s0
    ctx->pc = 0x4dd6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x4dd6bc: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4DD6BCu;
    SET_GPR_U32(ctx, 31, 0x4DD6C4u);
    ctx->pc = 0x4DD6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD6BCu;
    // 0x4dd6c0: 0x460ca329  min.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = std::min(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4DD6BCu, 0x4DD6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD6C4u;
label_4dd6c4:
    // 0x4dd6c4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4DD6C4u;
    {
        const bool branch_taken_0x4dd6c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DD6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD6C4u;
        // 0x4dd6c8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd6c4) {
            ctx->pc = 0x4DD6E4u;
            goto label_4dd6e4;
        }
    }
    ctx->pc = 0x4DD6CCu;
label_4dd6cc:
    // 0x4dd6cc: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4dd6ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4dd6d0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4dd6d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4dd6d4: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x4dd6d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x4dd6d8: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4DD6D8u;
    SET_GPR_U32(ctx, 31, 0x4DD6E0u);
    ctx->pc = 0x4DD6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD6D8u;
    // 0x4dd6dc: 0x460ca329  min.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = std::min(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4DD6D8u, 0x4DD6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD6E0u;
label_4dd6e0:
    // 0x4dd6e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4dd6e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4dd6e4:
    // 0x4dd6e4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x4dd6e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dd6e8: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4DD6E8u;
    SET_GPR_U32(ctx, 31, 0x4DD6F0u);
    ctx->pc = 0x4DD6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DD6E8u;
    // 0x4dd6ec: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4DD6E8u, 0x4DD6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DD6F0u;
label_4dd6f0:
    // 0x4dd6f0: 0x12e00004  beqz        $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x4DD6F0u;
    {
        const bool branch_taken_0x4dd6f0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DD6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD6F0u;
        // 0x4dd6f4: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dd6f0) {
            ctx->pc = 0x4DD704u;
            goto label_4dd704;
        }
    }
    ctx->pc = 0x4DD6F8u;
    // 0x4dd6f8: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x4dd6f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dd6fc: 0xe6e00000  swc1        $f0, 0x0($s7)
    ctx->pc = 0x4dd6fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x4dd700: 0xe6e10004  swc1        $f1, 0x4($s7)
    ctx->pc = 0x4dd700u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 4), bits); }
label_4dd704:
    // 0x4dd704: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x4dd704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4dd708: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x4dd708u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4dd70c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x4dd70cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4dd710: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x4dd710u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4dd714: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x4dd714u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4dd718: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x4dd718u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4dd71c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x4dd71cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4dd720: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x4dd720u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4dd724: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x4dd724u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4dd728: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4dd728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4dd72c: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x4dd72cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4dd730: 0x3e00008  jr          $ra
    ctx->pc = 0x4DD730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DD734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DD730u;
        // 0x4dd734: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DD730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DD738u;
}
