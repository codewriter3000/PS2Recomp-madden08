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

// Function: sub_004FB248
// Address: 0x4fb248 - 0x4fb388
void sub_004FB248_0x4fb248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004FB248_0x4fb248");
#endif

    switch (ctx->pc) {
        case 0x4fb2dcu: goto label_4fb2dc;
        case 0x4fb324u: goto label_4fb324;
        case 0x4fb35cu: goto label_4fb35c;
        default: break;
    }

    ctx->pc = 0x4fb248u;

    // 0x4fb248: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4fb248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4fb24c: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4fb24cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4fb250: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4fb250u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4fb254: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4fb254u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4fb258: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4fb258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4fb25c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4fb25cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4fb260: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4fb260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4fb264: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4fb264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb268: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4fb268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4fb26c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4fb26cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4fb270: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4fb270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4fb274: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4fb274u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb278: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4fb278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4fb27c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4fb27cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb280: 0xc660000c  lwc1        $f0, 0xC($s3)
    ctx->pc = 0x4fb280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fb284: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x4fb284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x4fb288: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x4fb288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4fb28c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4fb28cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fb290: 0x823024  and         $a2, $a0, $v0
    ctx->pc = 0x4fb290u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x4fb294: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x4FB294u;
    {
        const bool branch_taken_0x4fb294 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FB298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB294u;
        // 0x4fb298: 0x621824  and         $v1, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb294) {
            ctx->pc = 0x4FB2C4u;
            goto label_4fb2c4;
        }
    }
    ctx->pc = 0x4FB29Cu;
    // 0x4fb29c: 0x3c040007  lui         $a0, 0x7
    ctx->pc = 0x4fb29cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)7 << 16));
    // 0x4fb2a0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x4fb2a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x4fb2a4: 0x34841c70  ori         $a0, $a0, 0x1C70
    ctx->pc = 0x4fb2a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)7280);
    // 0x4fb2a8: 0x34a538e1  ori         $a1, $a1, 0x38E1
    ctx->pc = 0x4fb2a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)14561);
    // 0x4fb2ac: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x4fb2acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4fb2b0: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x4fb2b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4fb2b4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FB2B4u;
    {
        const bool branch_taken_0x4fb2b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FB2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB2B4u;
        // 0x4fb2b8: 0xc41021  addu        $v0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb2b4) {
            ctx->pc = 0x4FB2C4u;
            goto label_4fb2c4;
        }
    }
    ctx->pc = 0x4FB2BCu;
    // 0x4fb2bc: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x4fb2bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4fb2c0: 0x38520001  xori        $s2, $v0, 0x1
    ctx->pc = 0x4fb2c0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_4fb2c4:
    // 0x4fb2c4: 0x12400027  beqz        $s2, . + 4 + (0x27 << 2)
    ctx->pc = 0x4FB2C4u;
    {
        const bool branch_taken_0x4fb2c4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FB2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB2C4u;
        // 0x4fb2c8: 0x3c110015  lui         $s1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb2c4) {
            ctx->pc = 0x4FB364u;
            goto label_4fb364;
        }
    }
    ctx->pc = 0x4FB2CCu;
    // 0x4fb2cc: 0x8e04020c  lw          $a0, 0x20C($s0)
    ctx->pc = 0x4fb2ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 524)));
    // 0x4fb2d0: 0x8e0501d0  lw          $a1, 0x1D0($s0)
    ctx->pc = 0x4fb2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x4fb2d4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4FB2D4u;
    SET_GPR_U32(ctx, 31, 0x4FB2DCu);
    ctx->pc = 0x4FB2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB2D4u;
    // 0x4fb2d8: 0x36315555  ori         $s1, $s1, 0x5555 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)21845);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4FB2D4u, 0x4FB2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB2DCu;
label_4fb2dc:
    // 0x4fb2dc: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x4fb2dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4fb2e0: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x4fb2e0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x4fb2e4: 0x1240001f  beqz        $s2, . + 4 + (0x1F << 2)
    ctx->pc = 0x4FB2E4u;
    {
        const bool branch_taken_0x4fb2e4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FB2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB2E4u;
        // 0x4fb2e8: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb2e4) {
            ctx->pc = 0x4FB364u;
            goto label_4fb364;
        }
    }
    ctx->pc = 0x4FB2ECu;
    // 0x4fb2ec: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4fb2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4fb2f0: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x4fb2f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4fb2f4: 0x1464001c  bne         $v1, $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x4FB2F4u;
    {
        const bool branch_taken_0x4fb2f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4FB2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB2F4u;
        // 0x4fb2f8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb2f4) {
            ctx->pc = 0x4FB368u;
            goto label_4fb368;
        }
    }
    ctx->pc = 0x4FB2FCu;
    // 0x4fb2fc: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x4fb2fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fb300: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4fb300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fb304: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x4fb304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fb308: 0xc60201b0  lwc1        $f2, 0x1B0($s0)
    ctx->pc = 0x4fb308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4fb30c: 0xc60301b4  lwc1        $f3, 0x1B4($s0)
    ctx->pc = 0x4fb30cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4fb310: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4fb310u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4fb314: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x4fb314u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x4fb318: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4fb318u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4fb31c: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4FB31Cu;
    SET_GPR_U32(ctx, 31, 0x4FB324u);
    ctx->pc = 0x4FB320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB31Cu;
    // 0x4fb320: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4FB31Cu, 0x4FB324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB324u;
label_4fb324:
    // 0x4fb324: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4fb324u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4fb328: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4fb328u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4fb32c: 0x0  nop
    ctx->pc = 0x4fb32cu;
    // NOP
    // 0x4fb330: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4fb330u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fb334: 0x0  nop
    ctx->pc = 0x4fb334u;
    // NOP
    // 0x4fb338: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4FB338u;
    {
        const bool branch_taken_0x4fb338 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FB33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB338u;
        // 0x4fb33c: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fb338) {
            ctx->pc = 0x4FB364u;
            goto label_4fb364;
        }
    }
    ctx->pc = 0x4FB340u;
    // 0x4fb340: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4fb340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4fb344: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4fb344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4fb348: 0x8e0401d0  lw          $a0, 0x1D0($s0)
    ctx->pc = 0x4fb348u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x4fb34c: 0x90650006  lbu         $a1, 0x6($v1)
    ctx->pc = 0x4fb34cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x4fb350: 0x52c40  sll         $a1, $a1, 17
    ctx->pc = 0x4fb350u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 17));
    // 0x4fb354: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4FB354u;
    SET_GPR_U32(ctx, 31, 0x4FB35Cu);
    ctx->pc = 0x4FB358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FB354u;
    // 0x4fb358: 0xa22824  and         $a1, $a1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4FB354u, 0x4FB35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FB35Cu;
label_4fb35c:
    // 0x4fb35c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x4fb35cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4fb360: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x4fb360u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_4fb364:
    // 0x4fb364: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4fb364u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4fb368:
    // 0x4fb368: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4fb368u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4fb36c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4fb36cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4fb370: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4fb370u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4fb374: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4fb374u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fb378: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4fb378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fb37c: 0x3e00008  jr          $ra
    ctx->pc = 0x4FB37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FB380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FB37Cu;
        // 0x4fb380: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FB37Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FB384u;
    // 0x4fb384: 0x0  nop
    ctx->pc = 0x4fb384u;
    // NOP
}
