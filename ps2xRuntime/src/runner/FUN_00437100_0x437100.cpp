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

// Function: FUN_00437100
// Address: 0x437100 - 0x437288
void FUN_00437100_0x437100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00437100_0x437100");
#endif

    switch (ctx->pc) {
        case 0x4371d8u: goto label_4371d8;
        case 0x437248u: goto label_437248;
        case 0x437278u: goto label_437278;
        default: break;
    }

    ctx->pc = 0x437100u;

    // 0x437100: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x437100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x437104: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x437104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x437108: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x437108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x43710c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x43710cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x437110: 0x8e02017c  lw          $v0, 0x17C($s0)
    ctx->pc = 0x437110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 380)));
    // 0x437114: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x437114u;
    {
        const bool branch_taken_0x437114 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x437118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437114u;
        // 0x437118: 0x96050016  lhu         $a1, 0x16($s0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437114) {
            ctx->pc = 0x437130u;
            goto label_437130;
        }
    }
    ctx->pc = 0x43711Cu;
    // 0x43711c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x43711cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x437120: 0x0  nop
    ctx->pc = 0x437120u;
    // NOP
    // 0x437124: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x437124u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x437128: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x437128u;
    {
        const bool branch_taken_0x437128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43712Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437128u;
        // 0x43712c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437128) {
            ctx->pc = 0x437150u;
            goto label_437150;
        }
    }
    ctx->pc = 0x437130u;
label_437130:
    // 0x437130: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x437130u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x437134: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x437134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x437138: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x437138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x43713c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x43713cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x437140: 0x0  nop
    ctx->pc = 0x437140u;
    // NOP
    // 0x437144: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x437144u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x437148: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x437148u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x43714c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x43714cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_437150:
    // 0x437150: 0x24449d88  addiu       $a0, $v0, -0x6278
    ctx->pc = 0x437150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942088));
    // 0x437154: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x437154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x437158: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x437158u;
    {
        const bool branch_taken_0x437158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43715Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437158u;
        // 0x43715c: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437158) {
            ctx->pc = 0x437190u;
            goto label_437190;
        }
    }
    ctx->pc = 0x437160u;
    // 0x437160: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x437160u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x437164: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x437164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x437168: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x437168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x43716c: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x43716cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x437170: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x437170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x437174: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x437174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x437178: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x437178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x43717c: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x43717cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x437180: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x437180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x437184: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x437184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x437188: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x437188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x43718c: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x43718cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
label_437190:
    // 0x437190: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x437190u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x437194: 0x0  nop
    ctx->pc = 0x437194u;
    // NOP
    // 0x437198: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x437198u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x43719c: 0x0  nop
    ctx->pc = 0x43719cu;
    // NOP
    // 0x4371a0: 0x45000024  bc1f        . + 4 + (0x24 << 2)
    ctx->pc = 0x4371A0u;
    {
        const bool branch_taken_0x4371a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4371A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4371A0u;
        // 0x4371a4: 0x2604003c  addiu       $a0, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4371a0) {
            ctx->pc = 0x437234u;
            goto label_437234;
        }
    }
    ctx->pc = 0x4371A8u;
    // 0x4371a8: 0x3c013d88  lui         $at, 0x3D88
    ctx->pc = 0x4371a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15752 << 16));
    // 0x4371ac: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x4371acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x4371b0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4371b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4371b4: 0x8e020068  lw          $v0, 0x68($s0)
    ctx->pc = 0x4371b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x4371b8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4371b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4371bc: 0x8e030064  lw          $v1, 0x64($s0)
    ctx->pc = 0x4371bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x4371c0: 0x460c0b02  mul.s       $f12, $f1, $f12
    ctx->pc = 0x4371c0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x4371c4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x4371c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x4371c8: 0x26060048  addiu       $a2, $s0, 0x48
    ctx->pc = 0x4371c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
    // 0x4371cc: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x4371ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x4371d0: 0xc1f0b4a  jal         func_7C2D28
    ctx->pc = 0x4371D0u;
    SET_GPR_U32(ctx, 31, 0x4371D8u);
    ctx->pc = 0x4371D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4371D0u;
    // 0x4371d4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2D28u, 0x4371D0u, 0x4371D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4371D8u;
label_4371d8:
    // 0x4371d8: 0x8e02017c  lw          $v0, 0x17C($s0)
    ctx->pc = 0x4371d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 380)));
    // 0x4371dc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4371dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4371e0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4371E0u;
    {
        const bool branch_taken_0x4371e0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4371E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4371E0u;
        // 0x4371e4: 0xae02017c  sw          $v0, 0x17C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 380), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4371e0) {
            ctx->pc = 0x4371FCu;
            goto label_4371fc;
        }
    }
    ctx->pc = 0x4371E8u;
    // 0x4371e8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4371e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4371ec: 0x0  nop
    ctx->pc = 0x4371ecu;
    // NOP
    // 0x4371f0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4371f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4371f4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4371F4u;
    {
        const bool branch_taken_0x4371f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4371f4) {
            ctx->pc = 0x437218u;
            goto label_437218;
        }
    }
    ctx->pc = 0x4371FCu;
label_4371fc:
    // 0x4371fc: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x4371fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x437200: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x437200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x437204: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x437204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x437208: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x437208u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x43720c: 0x0  nop
    ctx->pc = 0x43720cu;
    // NOP
    // 0x437210: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x437210u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x437214: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x437214u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_437218:
    // 0x437218: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x437218u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x43721c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x43721cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x437220: 0x0  nop
    ctx->pc = 0x437220u;
    // NOP
    // 0x437224: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x437224u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x437228: 0x0  nop
    ctx->pc = 0x437228u;
    // NOP
    // 0x43722c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x43722Cu;
    {
        const bool branch_taken_0x43722c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x43722c) {
            ctx->pc = 0x437230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43722Cu;
            // 0x437230: 0xae00017c  sw          $zero, 0x17C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 380), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x437234u;
            goto label_437234;
        }
    }
    ctx->pc = 0x437234u;
label_437234:
    // 0x437234: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x437234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x437238: 0x5080000b  beql        $a0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x437238u;
    {
        const bool branch_taken_0x437238 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x437238) {
            ctx->pc = 0x43723Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x437238u;
            // 0x43723c: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x437268u;
            goto label_437268;
        }
    }
    ctx->pc = 0x437240u;
    // 0x437240: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x437240u;
    SET_GPR_U32(ctx, 31, 0x437248u);
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x437240u, 0x437248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437248u;
label_437248:
    // 0x437248: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x437248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x43724c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x43724cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x437250: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x437250u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x437254: 0x0  nop
    ctx->pc = 0x437254u;
    // NOP
    // 0x437258: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x437258u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x43725c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x43725cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x437260: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x437260u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x437264: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x437264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_437268:
    // 0x437268: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x437268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43726c: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x43726cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x437270: 0xc10de58  jal         func_437960
    ctx->pc = 0x437270u;
    SET_GPR_U32(ctx, 31, 0x437278u);
    ctx->pc = 0x437274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x437270u;
    // 0x437274: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x437960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x437960u, 0x437270u, 0x437278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437278u;
label_437278:
    // 0x437278: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x437278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43727c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x43727cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x437280: 0x3e00008  jr          $ra
    ctx->pc = 0x437280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x437284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437280u;
        // 0x437284: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x437280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x437288u;
}
