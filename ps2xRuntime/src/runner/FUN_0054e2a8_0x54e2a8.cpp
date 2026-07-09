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

// Function: FUN_0054e2a8
// Address: 0x54e2a8 - 0x54e3c0
void FUN_0054e2a8_0x54e2a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054e2a8_0x54e2a8");
#endif

    switch (ctx->pc) {
        case 0x54e2c0u: goto label_54e2c0;
        case 0x54e2c8u: goto label_54e2c8;
        case 0x54e2dcu: goto label_54e2dc;
        case 0x54e2f8u: goto label_54e2f8;
        case 0x54e310u: goto label_54e310;
        case 0x54e370u: goto label_54e370;
        case 0x54e3acu: goto label_54e3ac;
        default: break;
    }

    ctx->pc = 0x54e2a8u;

    // 0x54e2a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x54e2a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x54e2ac: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x54e2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x54e2b0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x54e2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x54e2b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x54e2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x54e2b8: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x54E2B8u;
    SET_GPR_U32(ctx, 31, 0x54E2C0u);
    ctx->pc = 0x54E2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E2B8u;
    // 0x54e2bc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x54E2B8u, 0x54E2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E2C0u;
label_54e2c0:
    // 0x54e2c0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x54E2C0u;
    SET_GPR_U32(ctx, 31, 0x54E2C8u);
    ctx->pc = 0x54E2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E2C0u;
    // 0x54e2c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x54E2C0u, 0x54E2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E2C8u;
label_54e2c8:
    // 0x54e2c8: 0x1602000d  bne         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x54E2C8u;
    {
        const bool branch_taken_0x54e2c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x54E2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E2C8u;
        // 0x54e2cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e2c8) {
            ctx->pc = 0x54E300u;
            goto label_54e300;
        }
    }
    ctx->pc = 0x54E2D0u;
    // 0x54e2d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54e2d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e2d4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54E2D4u;
    SET_GPR_U32(ctx, 31, 0x54E2DCu);
    ctx->pc = 0x54E2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E2D4u;
    // 0x54e2d8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54E2D4u, 0x54E2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E2DCu;
label_54e2dc:
    // 0x54e2dc: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x54e2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x54e2e0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x54e2e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e2e4: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x54e2e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x54e2e8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x54e2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x54e2ec: 0x26250a78  addiu       $a1, $s1, 0xA78
    ctx->pc = 0x54e2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 2680));
    // 0x54e2f0: 0xc12e304  jal         func_4B8C10
    ctx->pc = 0x54E2F0u;
    SET_GPR_U32(ctx, 31, 0x54E2F8u);
    ctx->pc = 0x54E2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E2F0u;
    // 0x54e2f4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8C10u, 0x54E2F0u, 0x54E2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E2F8u;
label_54e2f8:
    // 0x54e2f8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x54E2F8u;
    {
        const bool branch_taken_0x54e2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54E2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E2F8u;
        // 0x54e2fc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e2f8) {
            ctx->pc = 0x54E3B0u;
            goto label_54e3b0;
        }
    }
    ctx->pc = 0x54E300u;
label_54e300:
    // 0x54e300: 0x1200002a  beqz        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x54E300u;
    {
        const bool branch_taken_0x54e300 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x54E304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E300u;
        // 0x54e304: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54e300) {
            ctx->pc = 0x54E3ACu;
            goto label_54e3ac;
        }
    }
    ctx->pc = 0x54E308u;
    // 0x54e308: 0xc14750a  jal         func_51D428
    ctx->pc = 0x54E308u;
    SET_GPR_U32(ctx, 31, 0x54E310u);
    ctx->pc = 0x54E30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E308u;
    // 0x54e30c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x54E308u, 0x54E310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E310u;
label_54e310:
    // 0x54e310: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x54e310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54e314: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x54e314u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54e318: 0x0  nop
    ctx->pc = 0x54e318u;
    // NOP
    // 0x54e31c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x54e31cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54e320: 0x3c0141fd  lui         $at, 0x41FD
    ctx->pc = 0x54e320u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16893 << 16));
    // 0x54e324: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x54e324u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x54e328: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x54e328u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54e32c: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x54E32Cu;
    {
        const bool branch_taken_0x54e32c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x54e32c) {
            ctx->pc = 0x54E330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54E32Cu;
            // 0x54e330: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x54E348u;
            goto label_54e348;
        }
    }
    ctx->pc = 0x54E334u;
    // 0x54e334: 0x3c01c1fd  lui         $at, 0xC1FD
    ctx->pc = 0x54e334u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49661 << 16));
    // 0x54e338: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x54e338u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x54e33c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x54e33cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54e340: 0x0  nop
    ctx->pc = 0x54e340u;
    // NOP
    // 0x54e344: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x54e344u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_54e348:
    // 0x54e348: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x54e348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54e34c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54e34cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e350: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x54e350u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x54e354: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x54e354u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x54e358: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x54e358u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x54e35c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54e35cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e360: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x54e360u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x54e364: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x54e364u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x54e368: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54E368u;
    SET_GPR_U32(ctx, 31, 0x54E370u);
    ctx->pc = 0x54E36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E368u;
    // 0x54e36c: 0xe7a10028  swc1        $f1, 0x28($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54E368u, 0x54E370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E370u;
label_54e370:
    // 0x54e370: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x54e370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54e374: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x54e374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x54e378: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x54e378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54e37c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x54e37cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e380: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x54e380u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x54e384: 0x44081000  mfc1        $t0, $f2
    ctx->pc = 0x54e384u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x54e388: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x54e388u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x54e38c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x54e38cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x54e390: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x54e390u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x54e394: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x54e394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x54e398: 0x26250a78  addiu       $a1, $s1, 0xA78
    ctx->pc = 0x54e398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 2680));
    // 0x54e39c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x54e39cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e3a0: 0xa3a80001  sb          $t0, 0x1($sp)
    ctx->pc = 0x54e3a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 8));
    // 0x54e3a4: 0xc12e304  jal         func_4B8C10
    ctx->pc = 0x54E3A4u;
    SET_GPR_U32(ctx, 31, 0x54E3ACu);
    ctx->pc = 0x54E3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E3A4u;
    // 0x54e3a8: 0xa3a30002  sb          $v1, 0x2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8C10u, 0x54E3A4u, 0x54E3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E3ACu;
label_54e3ac:
    // 0x54e3ac: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x54e3acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_54e3b0:
    // 0x54e3b0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x54e3b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54e3b4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x54e3b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54e3b8: 0x3e00008  jr          $ra
    ctx->pc = 0x54E3B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54E3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E3B8u;
        // 0x54e3bc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54E3B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54E3C0u;
}
