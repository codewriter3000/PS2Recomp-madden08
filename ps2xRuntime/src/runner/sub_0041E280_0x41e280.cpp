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

// Function: sub_0041E280
// Address: 0x41e280 - 0x41e428
void sub_0041E280_0x41e280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0041E280_0x41e280");
#endif

    switch (ctx->pc) {
        case 0x41e2a0u: goto label_41e2a0;
        case 0x41e338u: goto label_41e338;
        case 0x41e38cu: goto label_41e38c;
        case 0x41e3c0u: goto label_41e3c0;
        case 0x41e400u: goto label_41e400;
        default: break;
    }

    ctx->pc = 0x41e280u;

    // 0x41e280: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x41e280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x41e284: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x41e284u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x41e288: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x41e288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x41e28c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x41e28cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x41e290: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x41e290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x41e294: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41e294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41e298: 0xc10788c  jal         func_41E230
    ctx->pc = 0x41E298u;
    SET_GPR_U32(ctx, 31, 0x41E2A0u);
    ctx->pc = 0x41E29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E298u;
    // 0x41e29c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41E230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41E230u, 0x41E298u, 0x41E2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E2A0u;
label_41e2a0:
    // 0x41e2a0: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x41e2a0u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x41e2a4: 0x3c0140f0  lui         $at, 0x40F0
    ctx->pc = 0x41e2a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16624 << 16));
    // 0x41e2a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41e2a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41e2ac: 0x0  nop
    ctx->pc = 0x41e2acu;
    // NOP
    // 0x41e2b0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x41e2b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41e2b4: 0x0  nop
    ctx->pc = 0x41e2b4u;
    // NOP
    // 0x41e2b8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x41E2B8u;
    {
        const bool branch_taken_0x41e2b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x41e2b8) {
            ctx->pc = 0x41E2C8u;
            goto label_41e2c8;
        }
    }
    ctx->pc = 0x41E2C0u;
    // 0x41e2c0: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x41E2C0u;
    {
        const bool branch_taken_0x41e2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41E2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E2C0u;
        // 0x41e2c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e2c0) {
            ctx->pc = 0x41E3D0u;
            goto label_41e3d0;
        }
    }
    ctx->pc = 0x41E2C8u;
label_41e2c8:
    // 0x41e2c8: 0x3c0140a6  lui         $at, 0x40A6
    ctx->pc = 0x41e2c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16550 << 16));
    // 0x41e2cc: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x41e2ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x41e2d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41e2d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41e2d4: 0x0  nop
    ctx->pc = 0x41e2d4u;
    // NOP
    // 0x41e2d8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x41e2d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41e2dc: 0x0  nop
    ctx->pc = 0x41e2dcu;
    // NOP
    // 0x41e2e0: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x41E2E0u;
    {
        const bool branch_taken_0x41e2e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41E2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E2E0u;
        // 0x41e2e4: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e2e0) {
            ctx->pc = 0x41E348u;
            goto label_41e348;
        }
    }
    ctx->pc = 0x41E2E8u;
    // 0x41e2e8: 0x24503900  addiu       $s0, $v0, 0x3900
    ctx->pc = 0x41e2e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 14592));
    // 0x41e2ec: 0xc600002c  lwc1        $f0, 0x2C($s0)
    ctx->pc = 0x41e2ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41e2f0: 0x92020033  lbu         $v0, 0x33($s0)
    ctx->pc = 0x41e2f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 51)));
    // 0x41e2f4: 0x46140300  add.s       $f12, $f0, $f20
    ctx->pc = 0x41e2f4u;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x41e2f8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x41E2F8u;
    {
        const bool branch_taken_0x41e2f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41E2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E2F8u;
        // 0x41e2fc: 0xe60c002c  swc1        $f12, 0x2C($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e2f8) {
            ctx->pc = 0x41E310u;
            goto label_41e310;
        }
    }
    ctx->pc = 0x41E300u;
    // 0x41e300: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x41e300u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x41e304: 0x2404ffe7  addiu       $a0, $zero, -0x19
    ctx->pc = 0x41e304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967271));
    // 0x41e308: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x41E308u;
    {
        const bool branch_taken_0x41e308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41E30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E308u;
        // 0x41e30c: 0x24a57c60  addiu       $a1, $a1, 0x7C60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e308) {
            ctx->pc = 0x41E384u;
            goto label_41e384;
        }
    }
    ctx->pc = 0x41E310u;
label_41e310:
    // 0x41e310: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x41e310u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x41e314: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41e314u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41e318: 0x0  nop
    ctx->pc = 0x41e318u;
    // NOP
    // 0x41e31c: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x41e31cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41e320: 0x0  nop
    ctx->pc = 0x41e320u;
    // NOP
    // 0x41e324: 0x4500002a  bc1f        . + 4 + (0x2A << 2)
    ctx->pc = 0x41E324u;
    {
        const bool branch_taken_0x41e324 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41E328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E324u;
        // 0x41e328: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e324) {
            ctx->pc = 0x41E3D0u;
            goto label_41e3d0;
        }
    }
    ctx->pc = 0x41E32Cu;
    // 0x41e32c: 0x2404ffe7  addiu       $a0, $zero, -0x19
    ctx->pc = 0x41e32cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967271));
    // 0x41e330: 0xc10f640  jal         func_43D900
    ctx->pc = 0x41E330u;
    SET_GPR_U32(ctx, 31, 0x41E338u);
    ctx->pc = 0x41E334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E330u;
    // 0x41e334: 0x24a5e1f8  addiu       $a1, $a1, -0x1E08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x41E330u, 0x41E338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E338u;
label_41e338:
    // 0x41e338: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x41e338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x41e33c: 0xc440e2c8  lwc1        $f0, -0x1D38($v0)
    ctx->pc = 0x41e33cu;
    { uint32_t bits = FAST_READ32(0x90E2C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41e340: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x41E340u;
    {
        const bool branch_taken_0x41e340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41E344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E340u;
        // 0x41e344: 0xe600002c  swc1        $f0, 0x2C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e340) {
            ctx->pc = 0x41E3D0u;
            goto label_41e3d0;
        }
    }
    ctx->pc = 0x41E348u;
label_41e348:
    // 0x41e348: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x41e348u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x41e34c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41e34cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41e350: 0x0  nop
    ctx->pc = 0x41e350u;
    // NOP
    // 0x41e354: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x41e354u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41e358: 0x0  nop
    ctx->pc = 0x41e358u;
    // NOP
    // 0x41e35c: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x41E35Cu;
    {
        const bool branch_taken_0x41e35c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41E360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E35Cu;
        // 0x41e360: 0x24503900  addiu       $s0, $v0, 0x3900 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 14592));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e35c) {
            ctx->pc = 0x41E3C8u;
            goto label_41e3c8;
        }
    }
    ctx->pc = 0x41E364u;
    // 0x41e364: 0xc600002c  lwc1        $f0, 0x2C($s0)
    ctx->pc = 0x41e364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41e368: 0x92020033  lbu         $v0, 0x33($s0)
    ctx->pc = 0x41e368u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 51)));
    // 0x41e36c: 0x46140300  add.s       $f12, $f0, $f20
    ctx->pc = 0x41e36cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x41e370: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x41E370u;
    {
        const bool branch_taken_0x41e370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41E374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E370u;
        // 0x41e374: 0xe60c002c  swc1        $f12, 0x2C($s0) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e370) {
            ctx->pc = 0x41E398u;
            goto label_41e398;
        }
    }
    ctx->pc = 0x41E378u;
    // 0x41e378: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x41e378u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x41e37c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41e37cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e380: 0x24a57c78  addiu       $a1, $a1, 0x7C78
    ctx->pc = 0x41e380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31864));
label_41e384:
    // 0x41e384: 0xc10f640  jal         func_43D900
    ctx->pc = 0x41E384u;
    SET_GPR_U32(ctx, 31, 0x41E38Cu);
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x41E384u, 0x41E38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E38Cu;
label_41e38c:
    // 0x41e38c: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x41e38cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x41e390: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x41E390u;
    {
        const bool branch_taken_0x41e390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41E394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E390u;
        // 0x41e394: 0xa2110033  sb          $s1, 0x33($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 51), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e390) {
            ctx->pc = 0x41E3D0u;
            goto label_41e3d0;
        }
    }
    ctx->pc = 0x41E398u;
label_41e398:
    // 0x41e398: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x41e398u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x41e39c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41e39cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41e3a0: 0x0  nop
    ctx->pc = 0x41e3a0u;
    // NOP
    // 0x41e3a4: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x41e3a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41e3a8: 0x0  nop
    ctx->pc = 0x41e3a8u;
    // NOP
    // 0x41e3ac: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x41E3ACu;
    {
        const bool branch_taken_0x41e3ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41E3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E3ACu;
        // 0x41e3b0: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e3ac) {
            ctx->pc = 0x41E3D0u;
            goto label_41e3d0;
        }
    }
    ctx->pc = 0x41E3B4u;
    // 0x41e3b4: 0x2404ffe7  addiu       $a0, $zero, -0x19
    ctx->pc = 0x41e3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967271));
    // 0x41e3b8: 0xc10f640  jal         func_43D900
    ctx->pc = 0x41E3B8u;
    SET_GPR_U32(ctx, 31, 0x41E3C0u);
    ctx->pc = 0x41E3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41E3B8u;
    // 0x41e3bc: 0x24a5e1f8  addiu       $a1, $a1, -0x1E08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x41E3B8u, 0x41E3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E3C0u;
label_41e3c0:
    // 0x41e3c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x41E3C0u;
    {
        const bool branch_taken_0x41e3c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41E3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E3C0u;
        // 0x41e3c4: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e3c0) {
            ctx->pc = 0x41E3D0u;
            goto label_41e3d0;
        }
    }
    ctx->pc = 0x41E3C8u;
label_41e3c8:
    // 0x41e3c8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41e3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41e3cc: 0xa0403933  sb          $zero, 0x3933($v0)
    ctx->pc = 0x41e3ccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943933u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943933u, _value); } while (0);
label_41e3d0:
    // 0x41e3d0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x41e3d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41e3d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x41e3d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41e3d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x41e3d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41e3dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41e3dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41e3e0: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x41e3e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41e3e4: 0x3e00008  jr          $ra
    ctx->pc = 0x41E3E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41E3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E3E4u;
        // 0x41e3e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41E3E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41E3ECu;
    // 0x41e3ec: 0x0  nop
    ctx->pc = 0x41e3ecu;
    // NOP
    // 0x41e3f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41e3f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41e3f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41e3f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41e3f8: 0xc147480  jal         func_51D200
    ctx->pc = 0x41E3F8u;
    SET_GPR_U32(ctx, 31, 0x41E400u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x41E3F8u, 0x41E400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41E400u;
label_41e400:
    // 0x41e400: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x41E400u;
    {
        const bool branch_taken_0x41e400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41E404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E400u;
        // 0x41e404: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41e400) {
            ctx->pc = 0x41E418u;
            goto label_41e418;
        }
    }
    ctx->pc = 0x41E408u;
    // 0x41e408: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x41e408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41e40c: 0x24423900  addiu       $v0, $v0, 0x3900
    ctx->pc = 0x41e40cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14592));
    // 0x41e410: 0xa0430034  sb          $v1, 0x34($v0)
    ctx->pc = 0x41e410u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 52), (uint8_t)GPR_U32(ctx, 3));
    // 0x41e414: 0xa0430032  sb          $v1, 0x32($v0)
    ctx->pc = 0x41e414u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 50), (uint8_t)GPR_U32(ctx, 3));
label_41e418:
    // 0x41e418: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41e418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41e41c: 0x3e00008  jr          $ra
    ctx->pc = 0x41E41Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41E420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41E41Cu;
        // 0x41e420: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41E41Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41E424u;
    // 0x41e424: 0x0  nop
    ctx->pc = 0x41e424u;
    // NOP
}
