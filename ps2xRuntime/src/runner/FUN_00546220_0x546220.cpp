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

// Function: FUN_00546220
// Address: 0x546220 - 0x5466f0
void FUN_00546220_0x546220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00546220_0x546220");
#endif

    switch (ctx->pc) {
        case 0x546358u: goto label_546358;
        case 0x546368u: goto label_546368;
        case 0x54638cu: goto label_54638c;
        case 0x5463b0u: goto label_5463b0;
        case 0x5463f8u: goto label_5463f8;
        case 0x546404u: goto label_546404;
        case 0x546424u: goto label_546424;
        case 0x546434u: goto label_546434;
        case 0x546478u: goto label_546478;
        case 0x546488u: goto label_546488;
        case 0x54649cu: goto label_54649c;
        case 0x5464b0u: goto label_5464b0;
        case 0x5464bcu: goto label_5464bc;
        case 0x5464c8u: goto label_5464c8;
        case 0x5464e0u: goto label_5464e0;
        case 0x5464f8u: goto label_5464f8;
        case 0x546530u: goto label_546530;
        case 0x5465a0u: goto label_5465a0;
        case 0x546614u: goto label_546614;
        case 0x54662cu: goto label_54662c;
        case 0x54663cu: goto label_54663c;
        case 0x546654u: goto label_546654;
        case 0x5466a4u: goto label_5466a4;
        case 0x5466c4u: goto label_5466c4;
        default: break;
    }

    ctx->pc = 0x546220u;

    // 0x546220: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x546220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x546224: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x546224u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x546228: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x546228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x54622c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x54622cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x546230: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x546230u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546234: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x546234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x546238: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x546238u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54623c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x54623cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x546240: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x546240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x546244: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x546244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x546248: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x546248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x54624c: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x54624cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x546250: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x546250u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x546254: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x546254u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x546258: 0x14c0002b  bnez        $a2, . + 4 + (0x2B << 2)
    ctx->pc = 0x546258u;
    {
        const bool branch_taken_0x546258 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x54625Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546258u;
        // 0x54625c: 0xe7a20000  swc1        $f2, 0x0($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x546258) {
            ctx->pc = 0x546308u;
            goto label_546308;
        }
    }
    ctx->pc = 0x546260u;
    // 0x546260: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x546260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x546264: 0x46020832  c.eq.s      $f1, $f2
    ctx->pc = 0x546264u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x546268: 0x0  nop
    ctx->pc = 0x546268u;
    // NOP
    // 0x54626c: 0x45000033  bc1f        . + 4 + (0x33 << 2)
    ctx->pc = 0x54626Cu;
    {
        const bool branch_taken_0x54626c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x546270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54626Cu;
        // 0x546270: 0xc6000008  lwc1        $f0, 0x8($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54626c) {
            ctx->pc = 0x54633Cu;
            goto label_54633c;
        }
    }
    ctx->pc = 0x546274u;
    // 0x546274: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x546274u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x546278: 0x0  nop
    ctx->pc = 0x546278u;
    // NOP
    // 0x54627c: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x54627Cu;
    {
        const bool branch_taken_0x54627c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x54627c) {
            ctx->pc = 0x546280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54627Cu;
            // 0x546280: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54628Cu;
            goto label_54628c;
        }
    }
    ctx->pc = 0x546284u;
    // 0x546284: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x546284u;
    {
        const bool branch_taken_0x546284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x546288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546284u;
        // 0x546288: 0xe7a10000  swc1        $f1, 0x0($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x546284) {
            ctx->pc = 0x546340u;
            goto label_546340;
        }
    }
    ctx->pc = 0x54628Cu;
label_54628c:
    // 0x54628c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x54628cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x546290: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x546290u;
    {
        const bool branch_taken_0x546290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x546290) {
            ctx->pc = 0x546294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x546290u;
            // 0x546294: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5462ACu;
            goto label_5462ac;
        }
    }
    ctx->pc = 0x546298u;
    // 0x546298: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x546298u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x54629c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x54629cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5462a0: 0x0  nop
    ctx->pc = 0x5462a0u;
    // NOP
    // 0x5462a4: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x5462a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5462a8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5462a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5462ac:
    // 0x5462ac: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x5462acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x5462b0: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5462B0u;
    {
        const bool branch_taken_0x5462b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5462b0) {
            ctx->pc = 0x5462B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5462B0u;
            // 0x5462b4: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5462CCu;
            goto label_5462cc;
        }
    }
    ctx->pc = 0x5462B8u;
    // 0x5462b8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x5462b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x5462bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5462bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5462c0: 0x0  nop
    ctx->pc = 0x5462c0u;
    // NOP
    // 0x5462c4: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x5462c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5462c8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5462c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5462cc:
    // 0x5462cc: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x5462ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x5462d0: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5462D0u;
    {
        const bool branch_taken_0x5462d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5462d0) {
            ctx->pc = 0x5462D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5462D0u;
            // 0x5462d4: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5462ECu;
            goto label_5462ec;
        }
    }
    ctx->pc = 0x5462D8u;
    // 0x5462d8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x5462d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x5462dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5462dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5462e0: 0x0  nop
    ctx->pc = 0x5462e0u;
    // NOP
    // 0x5462e4: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x5462e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5462e8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5462e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5462ec:
    // 0x5462ec: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x5462ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x5462f0: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x5462F0u;
    {
        const bool branch_taken_0x5462f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5462f0) {
            ctx->pc = 0x5462F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5462F0u;
            // 0x5462f4: 0x92220b30  lbu         $v0, 0xB30($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x546348u;
            goto label_546348;
        }
    }
    ctx->pc = 0x5462F8u;
    // 0x5462f8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5462f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5462fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5462fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x546300: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x546300u;
    {
        const bool branch_taken_0x546300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x546304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546300u;
        // 0x546304: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x546300) {
            ctx->pc = 0x546344u;
            goto label_546344;
        }
    }
    ctx->pc = 0x546308u;
label_546308:
    // 0x546308: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x546308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54630c: 0x54c2000e  bnel        $a2, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x54630Cu;
    {
        const bool branch_taken_0x54630c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x54630c) {
            ctx->pc = 0x546310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54630Cu;
            // 0x546310: 0x92220b30  lbu         $v0, 0xB30($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x546348u;
            goto label_546348;
        }
    }
    ctx->pc = 0x546314u;
    // 0x546314: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x546314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x546318: 0x46020832  c.eq.s      $f1, $f2
    ctx->pc = 0x546318u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54631c: 0x0  nop
    ctx->pc = 0x54631cu;
    // NOP
    // 0x546320: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x546320u;
    {
        const bool branch_taken_0x546320 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x546324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546320u;
        // 0x546324: 0xc6000010  lwc1        $f0, 0x10($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x546320) {
            ctx->pc = 0x54633Cu;
            goto label_54633c;
        }
    }
    ctx->pc = 0x546328u;
    // 0x546328: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x546328u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54632c: 0x0  nop
    ctx->pc = 0x54632cu;
    // NOP
    // 0x546330: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x546330u;
    {
        const bool branch_taken_0x546330 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x546330) {
            ctx->pc = 0x546334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x546330u;
            // 0x546334: 0x92220b30  lbu         $v0, 0xB30($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x546348u;
            goto label_546348;
        }
    }
    ctx->pc = 0x546338u;
    // 0x546338: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x546338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_54633c:
    // 0x54633c: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x54633cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_546340:
    // 0x546340: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x546340u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_546344:
    // 0x546344: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x546344u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
label_546348:
    // 0x546348: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x546348u;
    {
        const bool branch_taken_0x546348 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x546348) {
            ctx->pc = 0x546384u;
            goto label_546384;
        }
    }
    ctx->pc = 0x546350u;
    // 0x546350: 0xc179cb4  jal         func_5E72D0
    ctx->pc = 0x546350u;
    SET_GPR_U32(ctx, 31, 0x546358u);
    ctx->pc = 0x5E72D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72D0u, 0x546350u, 0x546358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546358u;
label_546358:
    // 0x546358: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x546358u;
    {
        const bool branch_taken_0x546358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x546358) {
            ctx->pc = 0x546384u;
            goto label_546384;
        }
    }
    ctx->pc = 0x546360u;
    // 0x546360: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x546360u;
    SET_GPR_U32(ctx, 31, 0x546368u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x546360u, 0x546368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546368u;
label_546368:
    // 0x546368: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x546368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x54636c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x54636Cu;
    {
        const bool branch_taken_0x54636c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x54636c) {
            ctx->pc = 0x546384u;
            goto label_546384;
        }
    }
    ctx->pc = 0x546374u;
    // 0x546374: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x546374u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x546378: 0x0  nop
    ctx->pc = 0x546378u;
    // NOP
    // 0x54637c: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x54637cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x546380: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x546380u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_546384:
    // 0x546384: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x546384u;
    SET_GPR_U32(ctx, 31, 0x54638Cu);
    ctx->pc = 0x546388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546384u;
    // 0x546388: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x546384u, 0x54638Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54638Cu;
label_54638c:
    // 0x54638c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x54638cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x546390: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x546390u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x546394: 0x0  nop
    ctx->pc = 0x546394u;
    // NOP
    // 0x546398: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x546398u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54639c: 0x0  nop
    ctx->pc = 0x54639cu;
    // NOP
    // 0x5463a0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5463A0u;
    {
        const bool branch_taken_0x5463a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5463A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5463A0u;
        // 0x5463a4: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5463a0) {
            ctx->pc = 0x5463B4u;
            goto label_5463b4;
        }
    }
    ctx->pc = 0x5463A8u;
    // 0x5463a8: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x5463A8u;
    SET_GPR_U32(ctx, 31, 0x5463B0u);
    ctx->pc = 0x5463ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5463A8u;
    // 0x5463ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x5463A8u, 0x5463B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5463B0u;
label_5463b0:
    // 0x5463b0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5463b0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_5463b4:
    // 0x5463b4: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x5463b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5463b8: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x5463b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5463bc: 0x0  nop
    ctx->pc = 0x5463bcu;
    // NOP
    // 0x5463c0: 0x46156032  c.eq.s      $f12, $f21
    ctx->pc = 0x5463c0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5463c4: 0x0  nop
    ctx->pc = 0x5463c4u;
    // NOP
    // 0x5463c8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5463C8u;
    {
        const bool branch_taken_0x5463c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5463CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5463C8u;
        // 0x5463cc: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5463c8) {
            ctx->pc = 0x5463E0u;
            goto label_5463e0;
        }
    }
    ctx->pc = 0x5463D0u;
    // 0x5463d0: 0x46150032  c.eq.s      $f0, $f21
    ctx->pc = 0x5463d0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5463d4: 0x0  nop
    ctx->pc = 0x5463d4u;
    // NOP
    // 0x5463d8: 0x45010096  bc1t        . + 4 + (0x96 << 2)
    ctx->pc = 0x5463D8u;
    {
        const bool branch_taken_0x5463d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5463d8) {
            ctx->pc = 0x546634u;
            goto label_546634;
        }
    }
    ctx->pc = 0x5463E0u;
label_5463e0:
    // 0x5463e0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5463e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5463e4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5463e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5463e8: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x5463e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5463ec: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x5463ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x5463f0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5463F0u;
    SET_GPR_U32(ctx, 31, 0x5463F8u);
    ctx->pc = 0x5463F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5463F0u;
    // 0x5463f4: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5463F0u, 0x5463F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5463F8u;
label_5463f8:
    // 0x5463f8: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x5463f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5463fc: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x5463FCu;
    SET_GPR_U32(ctx, 31, 0x546404u);
    ctx->pc = 0x546400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5463FCu;
    // 0x546400: 0x439823  subu        $s3, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x5463FCu, 0x546404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546404u;
label_546404:
    // 0x546404: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x546404u;
    {
        const bool branch_taken_0x546404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x546408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546404u;
        // 0x546408: 0x3c02ff80  lui         $v0, 0xFF80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65408 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546404) {
            ctx->pc = 0x546410u;
            goto label_546410;
        }
    }
    ctx->pc = 0x54640Cu;
    // 0x54640c: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x54640cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_546410:
    // 0x546410: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x546410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x546414: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x546414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546418: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x546418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x54641c: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x54641Cu;
    SET_GPR_U32(ctx, 31, 0x546424u);
    ctx->pc = 0x546420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54641Cu;
    // 0x546420: 0x2629824  and         $s3, $s3, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x54641Cu, 0x546424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546424u;
label_546424:
    // 0x546424: 0x1440007d  bnez        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x546424u;
    {
        const bool branch_taken_0x546424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x546428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546424u;
        // 0x546428: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546424) {
            ctx->pc = 0x54661Cu;
            goto label_54661c;
        }
    }
    ctx->pc = 0x54642Cu;
    // 0x54642c: 0xc12cdae  jal         func_4B36B8
    ctx->pc = 0x54642Cu;
    SET_GPR_U32(ctx, 31, 0x546434u);
    ctx->pc = 0x546430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54642Cu;
    // 0x546430: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B36B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B36B8u, 0x54642Cu, 0x546434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546434u;
label_546434:
    // 0x546434: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x546434u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546438: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x546438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54643c: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x54643Cu;
    {
        const bool branch_taken_0x54643c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x54643c) {
            ctx->pc = 0x546470u;
            goto label_546470;
        }
    }
    ctx->pc = 0x546444u;
    // 0x546444: 0x92220215  lbu         $v0, 0x215($s1)
    ctx->pc = 0x546444u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 533)));
    // 0x546448: 0x3c013f75  lui         $at, 0x3F75
    ctx->pc = 0x546448u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16245 << 16));
    // 0x54644c: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x54644cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x546450: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x546450u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x546454: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x546454u;
    {
        const bool branch_taken_0x546454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x546454) {
            ctx->pc = 0x546458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x546454u;
            // 0x546458: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x546470u;
            goto label_546470;
        }
    }
    ctx->pc = 0x54645Cu;
    // 0x54645c: 0x3c013f47  lui         $at, 0x3F47
    ctx->pc = 0x54645cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16199 << 16));
    // 0x546460: 0x3421ae14  ori         $at, $at, 0xAE14
    ctx->pc = 0x546460u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)44564);
    // 0x546464: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x546464u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x546468: 0x0  nop
    ctx->pc = 0x546468u;
    // NOP
    // 0x54646c: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x54646cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_546470:
    // 0x546470: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x546470u;
    SET_GPR_U32(ctx, 31, 0x546478u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x546470u, 0x546478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546478u;
label_546478:
    // 0x546478: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x546478u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54647c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54647cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546480: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x546480u;
    SET_GPR_U32(ctx, 31, 0x546488u);
    ctx->pc = 0x546484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546480u;
    // 0x546484: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x546480u, 0x546488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546488u;
label_546488:
    // 0x546488: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x546488u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x54648c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x54648cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546490: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x546490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546494: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x546494u;
    SET_GPR_U32(ctx, 31, 0x54649Cu);
    ctx->pc = 0x546498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546494u;
    // 0x546498: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x546494u, 0x54649Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54649Cu;
label_54649c:
    // 0x54649c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x54649Cu;
    {
        const bool branch_taken_0x54649c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5464A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54649Cu;
        // 0x5464a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54649c) {
            ctx->pc = 0x5464D0u;
            goto label_5464d0;
        }
    }
    ctx->pc = 0x5464A4u;
    // 0x5464a4: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x5464a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5464a8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5464A8u;
    SET_GPR_U32(ctx, 31, 0x5464B0u);
    ctx->pc = 0x5464ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5464A8u;
    // 0x5464ac: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5464A8u, 0x5464B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5464B0u;
label_5464b0:
    // 0x5464b0: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x5464b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5464b4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5464B4u;
    SET_GPR_U32(ctx, 31, 0x5464BCu);
    ctx->pc = 0x5464B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5464B4u;
    // 0x5464b8: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5464B4u, 0x5464BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5464BCu;
label_5464bc:
    // 0x5464bc: 0x8e2501d0  lw          $a1, 0x1D0($s1)
    ctx->pc = 0x5464bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x5464c0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5464C0u;
    SET_GPR_U32(ctx, 31, 0x5464C8u);
    ctx->pc = 0x5464C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5464C0u;
    // 0x5464c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5464C0u, 0x5464C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5464C8u;
label_5464c8:
    // 0x5464c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5464C8u;
    {
        const bool branch_taken_0x5464c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5464CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5464C8u;
        // 0x5464cc: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5464c8) {
            ctx->pc = 0x5464D4u;
            goto label_5464d4;
        }
    }
    ctx->pc = 0x5464D0u;
label_5464d0:
    // 0x5464d0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5464d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5464d4:
    // 0x5464d4: 0x8e2501d0  lw          $a1, 0x1D0($s1)
    ctx->pc = 0x5464d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x5464d8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5464D8u;
    SET_GPR_U32(ctx, 31, 0x5464E0u);
    ctx->pc = 0x5464DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5464D8u;
    // 0x5464dc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5464D8u, 0x5464E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5464E0u;
label_5464e0:
    // 0x5464e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5464e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5464e4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5464e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5464e8: 0x1682002b  bne         $s4, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x5464E8u;
    {
        const bool branch_taken_0x5464e8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x5464e8) {
            ctx->pc = 0x546598u;
            goto label_546598;
        }
    }
    ctx->pc = 0x5464F0u;
    // 0x5464f0: 0xc147480  jal         func_51D200
    ctx->pc = 0x5464F0u;
    SET_GPR_U32(ctx, 31, 0x5464F8u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5464F0u, 0x5464F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5464F8u;
label_5464f8:
    // 0x5464f8: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x5464F8u;
    {
        const bool branch_taken_0x5464f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5464FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5464F8u;
        // 0x5464fc: 0x3c020067  lui         $v0, 0x67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)103 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5464f8) {
            ctx->pc = 0x546598u;
            goto label_546598;
        }
    }
    ctx->pc = 0x546500u;
    // 0x546500: 0x34421c72  ori         $v0, $v0, 0x1C72
    ctx->pc = 0x546500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7282);
    // 0x546504: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x546504u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x546508: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x546508u;
    {
        const bool branch_taken_0x546508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54650Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546508u;
        // 0x54650c: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546508) {
            ctx->pc = 0x546598u;
            goto label_546598;
        }
    }
    ctx->pc = 0x546510u;
    // 0x546510: 0x3442e38d  ori         $v0, $v0, 0xE38D
    ctx->pc = 0x546510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)58253);
    // 0x546514: 0x55102a  slt         $v0, $v0, $s5
    ctx->pc = 0x546514u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x546518: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x546518u;
    {
        const bool branch_taken_0x546518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54651Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546518u;
        // 0x54651c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546518) {
            ctx->pc = 0x546598u;
            goto label_546598;
        }
    }
    ctx->pc = 0x546520u;
    // 0x546520: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x546520u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x546524: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x546524u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x546528: 0xc16e3d0  jal         func_5B8F40
    ctx->pc = 0x546528u;
    SET_GPR_U32(ctx, 31, 0x546530u);
    ctx->pc = 0x54652Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546528u;
    // 0x54652c: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8F40u, 0x546528u, 0x546530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546530u;
label_546530:
    // 0x546530: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x546530u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x546534: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x546534u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x546538: 0x0  nop
    ctx->pc = 0x546538u;
    // NOP
    // 0x54653c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x54653cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x546540: 0x0  nop
    ctx->pc = 0x546540u;
    // NOP
    // 0x546544: 0x45030004  bc1tl       . + 4 + (0x4 << 2)
    ctx->pc = 0x546544u;
    {
        const bool branch_taken_0x546544 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x546544) {
            ctx->pc = 0x546548u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x546544u;
            // 0x546548: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x546558u;
            goto label_546558;
        }
    }
    ctx->pc = 0x54654Cu;
    // 0x54654c: 0xc62001cc  lwc1        $f0, 0x1CC($s1)
    ctx->pc = 0x54654cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x546550: 0x0  nop
    ctx->pc = 0x546550u;
    // NOP
    // 0x546554: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x546554u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
label_546558:
    // 0x546558: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x546558u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x54655c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x54655cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x546560: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x546560u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x546564: 0x0  nop
    ctx->pc = 0x546564u;
    // NOP
    // 0x546568: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x546568u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54656c: 0x0  nop
    ctx->pc = 0x54656cu;
    // NOP
    // 0x546570: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x546570u;
    {
        const bool branch_taken_0x546570 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x546570) {
            ctx->pc = 0x5465F8u;
            goto label_5465f8;
        }
    }
    ctx->pc = 0x546578u;
    // 0x546578: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x546578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x54657c: 0x16620002  bne         $s3, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x54657Cu;
    {
        const bool branch_taken_0x54657c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x546580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54657Cu;
        // 0x546580: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54657c) {
            ctx->pc = 0x546588u;
            goto label_546588;
        }
    }
    ctx->pc = 0x546584u;
    // 0x546584: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x546584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_546588:
    // 0x546588: 0xa2230214  sb          $v1, 0x214($s1)
    ctx->pc = 0x546588u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x54658c: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x54658cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
    // 0x546590: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x546590u;
    {
        const bool branch_taken_0x546590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x546594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546590u;
        // 0x546594: 0xe6340208  swc1        $f20, 0x208($s1) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x546590) {
            ctx->pc = 0x5465F4u;
            goto label_5465f4;
        }
    }
    ctx->pc = 0x546598u;
label_546598:
    // 0x546598: 0xc147480  jal         func_51D200
    ctx->pc = 0x546598u;
    SET_GPR_U32(ctx, 31, 0x5465A0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x546598u, 0x5465A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5465A0u;
label_5465a0:
    // 0x5465a0: 0x12220011  beq         $s1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5465A0u;
    {
        const bool branch_taken_0x5465a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5465A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5465A0u;
        // 0x5465a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5465a0) {
            ctx->pc = 0x5465E8u;
            goto label_5465e8;
        }
    }
    ctx->pc = 0x5465A8u;
    // 0x5465a8: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x5465a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x5465ac: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5465acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5465b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5465b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5465b4: 0x0  nop
    ctx->pc = 0x5465b4u;
    // NOP
    // 0x5465b8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5465b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5465bc: 0x0  nop
    ctx->pc = 0x5465bcu;
    // NOP
    // 0x5465c0: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x5465C0u;
    {
        const bool branch_taken_0x5465c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5465c0) {
            ctx->pc = 0x5465C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5465C0u;
            // 0x5465c4: 0xe6340208  swc1        $f20, 0x208($s1) (Delay Slot)
            { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5465ECu;
            goto label_5465ec;
        }
    }
    ctx->pc = 0x5465C8u;
    // 0x5465c8: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x5465c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x5465cc: 0x16620002  bne         $s3, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5465CCu;
    {
        const bool branch_taken_0x5465cc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x5465D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5465CCu;
        // 0x5465d0: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5465cc) {
            ctx->pc = 0x5465D8u;
            goto label_5465d8;
        }
    }
    ctx->pc = 0x5465D4u;
    // 0x5465d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5465d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5465d8:
    // 0x5465d8: 0xa2230214  sb          $v1, 0x214($s1)
    ctx->pc = 0x5465d8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x5465dc: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x5465dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
    // 0x5465e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5465E0u;
    {
        const bool branch_taken_0x5465e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5465E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5465E0u;
        // 0x5465e4: 0xe6340208  swc1        $f20, 0x208($s1) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5465e0) {
            ctx->pc = 0x5465F4u;
            goto label_5465f4;
        }
    }
    ctx->pc = 0x5465E8u;
label_5465e8:
    // 0x5465e8: 0xe6340208  swc1        $f20, 0x208($s1)
    ctx->pc = 0x5465e8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
label_5465ec:
    // 0x5465ec: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x5465ecu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x5465f0: 0xae330210  sw          $s3, 0x210($s1)
    ctx->pc = 0x5465f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 19));
label_5465f4:
    // 0x5465f4: 0xae33020c  sw          $s3, 0x20C($s1)
    ctx->pc = 0x5465f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 19));
label_5465f8:
    // 0x5465f8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5465f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5465fc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5465fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x546600: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x546600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546604: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x546604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546608: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x546608u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54660c: 0xc126968  jal         func_49A5A0
    ctx->pc = 0x54660Cu;
    SET_GPR_U32(ctx, 31, 0x546614u);
    ctx->pc = 0x546610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54660Cu;
    // 0x546610: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A5A0u, 0x54660Cu, 0x546614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546614u;
label_546614:
    // 0x546614: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x546614u;
    {
        const bool branch_taken_0x546614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x546618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546614u;
        // 0x546618: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546614) {
            ctx->pc = 0x5466C8u;
            goto label_5466c8;
        }
    }
    ctx->pc = 0x54661Cu;
label_54661c:
    // 0x54661c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x54661cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546620: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x546620u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x546624: 0xc12cc70  jal         func_4B31C0
    ctx->pc = 0x546624u;
    SET_GPR_U32(ctx, 31, 0x54662Cu);
    ctx->pc = 0x546628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546624u;
    // 0x546628: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B31C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B31C0u, 0x546624u, 0x54662Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54662Cu;
label_54662c:
    // 0x54662c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x54662Cu;
    {
        const bool branch_taken_0x54662c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x546630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54662Cu;
        // 0x546630: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54662c) {
            ctx->pc = 0x5466C8u;
            goto label_5466c8;
        }
    }
    ctx->pc = 0x546634u;
label_546634:
    // 0x546634: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x546634u;
    SET_GPR_U32(ctx, 31, 0x54663Cu);
    ctx->pc = 0x546638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546634u;
    // 0x546638: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x546634u, 0x54663Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54663Cu;
label_54663c:
    // 0x54663c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x54663cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546640: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x546640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x546644: 0x56020020  bnel        $s0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x546644u;
    {
        const bool branch_taken_0x546644 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x546644) {
            ctx->pc = 0x546648u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x546644u;
            // 0x546648: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5466C8u;
            goto label_5466c8;
        }
    }
    ctx->pc = 0x54664Cu;
    // 0x54664c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x54664Cu;
    SET_GPR_U32(ctx, 31, 0x546654u);
    ctx->pc = 0x546650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54664Cu;
    // 0x546650: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x54664Cu, 0x546654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546654u;
label_546654:
    // 0x546654: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x546654u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x546658: 0x2402004a  addiu       $v0, $zero, 0x4A
    ctx->pc = 0x546658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x54665c: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x54665Cu;
    {
        const bool branch_taken_0x54665c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x546660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54665Cu;
        // 0x546660: 0x24020054  addiu       $v0, $zero, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54665c) {
            ctx->pc = 0x546694u;
            goto label_546694;
        }
    }
    ctx->pc = 0x546664u;
    // 0x546664: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x546664u;
    {
        const bool branch_taken_0x546664 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x546668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546664u;
        // 0x546668: 0x240200a7  addiu       $v0, $zero, 0xA7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546664) {
            ctx->pc = 0x546694u;
            goto label_546694;
        }
    }
    ctx->pc = 0x54666Cu;
    // 0x54666c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x54666Cu;
    {
        const bool branch_taken_0x54666c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x546670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54666Cu;
        // 0x546670: 0x2402010f  addiu       $v0, $zero, 0x10F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54666c) {
            ctx->pc = 0x546694u;
            goto label_546694;
        }
    }
    ctx->pc = 0x546674u;
    // 0x546674: 0x50620009  beql        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x546674u;
    {
        const bool branch_taken_0x546674 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x546674) {
            ctx->pc = 0x546678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x546674u;
            // 0x546678: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54669Cu;
            goto label_54669c;
        }
    }
    ctx->pc = 0x54667Cu;
    // 0x54667c: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x54667cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x546680: 0xe6350208  swc1        $f21, 0x208($s1)
    ctx->pc = 0x546680u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x546684: 0xa2300214  sb          $s0, 0x214($s1)
    ctx->pc = 0x546684u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 16));
    // 0x546688: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x546688u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x54668c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x54668Cu;
    {
        const bool branch_taken_0x54668c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x546690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54668Cu;
        // 0x546690: 0xae220210  sw          $v0, 0x210($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54668c) {
            ctx->pc = 0x5466C4u;
            goto label_5466c4;
        }
    }
    ctx->pc = 0x546694u;
label_546694:
    // 0x546694: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x546694u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x546698: 0x8c847574  lw          $a0, 0x7574($a0)
    ctx->pc = 0x546698u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907574u));
label_54669c:
    // 0x54669c: 0xc18c654  jal         func_631950
    ctx->pc = 0x54669Cu;
    SET_GPR_U32(ctx, 31, 0x5466A4u);
    ctx->pc = 0x5466A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54669Cu;
    // 0x5466a0: 0x92250001  lbu         $a1, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x631950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x631950u, 0x54669Cu, 0x5466A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5466A4u;
label_5466a4:
    // 0x5466a4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5466A4u;
    {
        const bool branch_taken_0x5466a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5466A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5466A4u;
        // 0x5466a8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5466a4) {
            ctx->pc = 0x5466C8u;
            goto label_5466c8;
        }
    }
    ctx->pc = 0x5466ACu;
    // 0x5466ac: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5466acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5466b0: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x5466b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x5466b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5466B4u;
    {
        const bool branch_taken_0x5466b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5466B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5466B4u;
        // 0x5466b8: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5466b4) {
            ctx->pc = 0x5466CCu;
            goto label_5466cc;
        }
    }
    ctx->pc = 0x5466BCu;
    // 0x5466bc: 0xc18c8f8  jal         func_6323E0
    ctx->pc = 0x5466BCu;
    SET_GPR_U32(ctx, 31, 0x5466C4u);
    ctx->pc = 0x5466C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5466BCu;
    // 0x5466c0: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6323E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6323E0u, 0x5466BCu, 0x5466C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5466C4u;
label_5466c4:
    // 0x5466c4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5466c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_5466c8:
    // 0x5466c8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5466c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_5466cc:
    // 0x5466cc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5466ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5466d0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5466d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5466d4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5466d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5466d8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5466d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5466dc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5466dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5466e0: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x5466e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5466e4: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x5466e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5466e8: 0x3e00008  jr          $ra
    ctx->pc = 0x5466E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5466ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5466E8u;
        // 0x5466ec: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5466E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5466F0u;
}
