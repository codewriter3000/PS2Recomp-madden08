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

// Function: FUN_00437288
// Address: 0x437288 - 0x4373d0
void FUN_00437288_0x437288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00437288_0x437288");
#endif

    switch (ctx->pc) {
        case 0x437288u: goto label_437288;
        case 0x43728cu: goto label_43728c;
        case 0x437290u: goto label_437290;
        case 0x437294u: goto label_437294;
        case 0x437298u: goto label_437298;
        case 0x43729cu: goto label_43729c;
        case 0x4372a0u: goto label_4372a0;
        case 0x4372a4u: goto label_4372a4;
        case 0x4372a8u: goto label_4372a8;
        case 0x4372acu: goto label_4372ac;
        case 0x4372b0u: goto label_4372b0;
        case 0x4372b4u: goto label_4372b4;
        case 0x4372b8u: goto label_4372b8;
        case 0x4372bcu: goto label_4372bc;
        case 0x4372c0u: goto label_4372c0;
        case 0x4372c4u: goto label_4372c4;
        case 0x4372c8u: goto label_4372c8;
        case 0x4372ccu: goto label_4372cc;
        case 0x4372d0u: goto label_4372d0;
        case 0x4372d4u: goto label_4372d4;
        case 0x4372d8u: goto label_4372d8;
        case 0x4372dcu: goto label_4372dc;
        case 0x4372e0u: goto label_4372e0;
        case 0x4372e4u: goto label_4372e4;
        case 0x4372e8u: goto label_4372e8;
        case 0x4372ecu: goto label_4372ec;
        case 0x4372f0u: goto label_4372f0;
        case 0x4372f4u: goto label_4372f4;
        case 0x4372f8u: goto label_4372f8;
        case 0x4372fcu: goto label_4372fc;
        case 0x437300u: goto label_437300;
        case 0x437304u: goto label_437304;
        case 0x437308u: goto label_437308;
        case 0x43730cu: goto label_43730c;
        case 0x437310u: goto label_437310;
        case 0x437314u: goto label_437314;
        case 0x437318u: goto label_437318;
        case 0x43731cu: goto label_43731c;
        case 0x437320u: goto label_437320;
        case 0x437324u: goto label_437324;
        case 0x437328u: goto label_437328;
        case 0x43732cu: goto label_43732c;
        case 0x437330u: goto label_437330;
        case 0x437334u: goto label_437334;
        case 0x437338u: goto label_437338;
        case 0x43733cu: goto label_43733c;
        case 0x437340u: goto label_437340;
        case 0x437344u: goto label_437344;
        case 0x437348u: goto label_437348;
        case 0x43734cu: goto label_43734c;
        case 0x437350u: goto label_437350;
        case 0x437354u: goto label_437354;
        case 0x437358u: goto label_437358;
        case 0x43735cu: goto label_43735c;
        case 0x437360u: goto label_437360;
        case 0x437364u: goto label_437364;
        case 0x437368u: goto label_437368;
        case 0x43736cu: goto label_43736c;
        case 0x437370u: goto label_437370;
        case 0x437374u: goto label_437374;
        case 0x437378u: goto label_437378;
        case 0x43737cu: goto label_43737c;
        case 0x437380u: goto label_437380;
        case 0x437384u: goto label_437384;
        case 0x437388u: goto label_437388;
        case 0x43738cu: goto label_43738c;
        case 0x437390u: goto label_437390;
        case 0x437394u: goto label_437394;
        case 0x437398u: goto label_437398;
        case 0x43739cu: goto label_43739c;
        case 0x4373a0u: goto label_4373a0;
        case 0x4373a4u: goto label_4373a4;
        case 0x4373a8u: goto label_4373a8;
        case 0x4373acu: goto label_4373ac;
        case 0x4373b0u: goto label_4373b0;
        case 0x4373b4u: goto label_4373b4;
        case 0x4373b8u: goto label_4373b8;
        case 0x4373bcu: goto label_4373bc;
        case 0x4373c0u: goto label_4373c0;
        case 0x4373c4u: goto label_4373c4;
        case 0x4373c8u: goto label_4373c8;
        case 0x4373ccu: goto label_4373cc;
        default: break;
    }

    ctx->pc = 0x437288u;

label_437288:
    // 0x437288: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x437288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_43728c:
    // 0x43728c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x43728cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_437290:
    // 0x437290: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x437290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_437294:
    // 0x437294: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x437294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_437298:
    // 0x437298: 0x2404002b  addiu       $a0, $zero, 0x2B
    ctx->pc = 0x437298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_43729c:
    // 0x43729c: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x43729cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
label_4372a0:
    // 0x4372a0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4372a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_4372a4:
    // 0x4372a4: 0x10640012  beq         $v1, $a0, . + 4 + (0x12 << 2)
label_4372a8:
    if (ctx->pc == 0x4372A8u) {
        ctx->pc = 0x4372A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4372A4u;
        // 0x4372a8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4372ACu;
        goto label_4372ac;
    }
    ctx->pc = 0x4372A4u;
    {
        const bool branch_taken_0x4372a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4372A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4372A4u;
        // 0x4372a8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4372a4) {
            ctx->pc = 0x4372F0u;
            goto label_4372f0;
        }
    }
    ctx->pc = 0x4372ACu;
label_4372ac:
    // 0x4372ac: 0xc6050038  lwc1        $f5, 0x38($s0)
    ctx->pc = 0x4372acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
label_4372b0:
    // 0x4372b0: 0xc6040024  lwc1        $f4, 0x24($s0)
    ctx->pc = 0x4372b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_4372b4:
    // 0x4372b4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4372b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4372b8:
    // 0x4372b8: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x4372b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4372bc:
    // 0x4372bc: 0xc601002c  lwc1        $f1, 0x2C($s0)
    ctx->pc = 0x4372bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4372c0:
    // 0x4372c0: 0xc6020030  lwc1        $f2, 0x30($s0)
    ctx->pc = 0x4372c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_4372c4:
    // 0x4372c4: 0xc6030034  lwc1        $f3, 0x34($s0)
    ctx->pc = 0x4372c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_4372c8:
    // 0x4372c8: 0xe7a40000  swc1        $f4, 0x0($sp)
    ctx->pc = 0x4372c8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_4372cc:
    // 0x4372cc: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4372ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_4372d0:
    // 0x4372d0: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x4372d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_4372d4:
    // 0x4372d4: 0xe7a2000c  swc1        $f2, 0xC($sp)
    ctx->pc = 0x4372d4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
label_4372d8:
    // 0x4372d8: 0xe7a30010  swc1        $f3, 0x10($sp)
    ctx->pc = 0x4372d8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_4372dc:
    // 0x4372dc: 0xe7a50014  swc1        $f5, 0x14($sp)
    ctx->pc = 0x4372dcu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_4372e0:
    // 0x4372e0: 0xc1544b8  jal         func_5512E0
label_4372e4:
    if (ctx->pc == 0x4372E4u) {
        ctx->pc = 0x4372E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4372E0u;
        // 0x4372e4: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4372E8u;
        goto label_4372e8;
    }
    ctx->pc = 0x4372E0u;
    SET_GPR_U32(ctx, 31, 0x4372E8u);
    ctx->pc = 0x4372E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4372E0u;
    // 0x4372e4: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5512E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5512E0u, 0x4372E0u, 0x4372E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4372E8u;
label_4372e8:
    // 0x4372e8: 0x10000036  b           . + 4 + (0x36 << 2)
label_4372ec:
    if (ctx->pc == 0x4372ECu) {
        ctx->pc = 0x4372ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4372E8u;
        // 0x4372ec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4372F0u;
        goto label_4372f0;
    }
    ctx->pc = 0x4372E8u;
    {
        const bool branch_taken_0x4372e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4372ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4372E8u;
        // 0x4372ec: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4372e8) {
            ctx->pc = 0x4373C4u;
            goto label_4373c4;
        }
    }
    ctx->pc = 0x4372F0u;
label_4372f0:
    // 0x4372f0: 0x8e02017c  lw          $v0, 0x17C($s0)
    ctx->pc = 0x4372f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 380)));
label_4372f4:
    // 0x4372f4: 0x54400033  bnel        $v0, $zero, . + 4 + (0x33 << 2)
label_4372f8:
    if (ctx->pc == 0x4372F8u) {
        ctx->pc = 0x4372F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4372F4u;
        // 0x4372f8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4372FCu;
        goto label_4372fc;
    }
    ctx->pc = 0x4372F4u;
    {
        const bool branch_taken_0x4372f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4372f4) {
            ctx->pc = 0x4372F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4372F4u;
            // 0x4372f8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4373C4u;
            goto label_4373c4;
        }
    }
    ctx->pc = 0x4372FCu;
label_4372fc:
    // 0x4372fc: 0xc6010040  lwc1        $f1, 0x40($s0)
    ctx->pc = 0x4372fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_437300:
    // 0x437300: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x437300u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_437304:
    // 0x437304: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x437304u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_437308:
    // 0x437308: 0x0  nop
    ctx->pc = 0x437308u;
    // NOP
label_43730c:
    // 0x43730c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x43730cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_437310:
    // 0x437310: 0x0  nop
    ctx->pc = 0x437310u;
    // NOP
label_437314:
    // 0x437314: 0x4500002a  bc1f        . + 4 + (0x2A << 2)
label_437318:
    if (ctx->pc == 0x437318u) {
        ctx->pc = 0x437318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437314u;
        // 0x437318: 0x24a601b0  addiu       $a2, $a1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x43731Cu;
        goto label_43731c;
    }
    ctx->pc = 0x437314u;
    {
        const bool branch_taken_0x437314 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x437318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437314u;
        // 0x437318: 0x24a601b0  addiu       $a2, $a1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x437314) {
            ctx->pc = 0x4373C0u;
            goto label_4373c0;
        }
    }
    ctx->pc = 0x43731Cu;
label_43731c:
    // 0x43731c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x43731cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_437320:
    // 0x437320: 0xc1fcf10  jal         func_7F3C40
label_437324:
    if (ctx->pc == 0x437324u) {
        ctx->pc = 0x437324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437320u;
        // 0x437324: 0x26050024  addiu       $a1, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437328u;
        goto label_437328;
    }
    ctx->pc = 0x437320u;
    SET_GPR_U32(ctx, 31, 0x437328u);
    ctx->pc = 0x437324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x437320u;
    // 0x437324: 0x26050024  addiu       $a1, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x437320u, 0x437328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437328u;
label_437328:
    // 0x437328: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x437328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_43732c:
    // 0x43732c: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x43732cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
label_437330:
    // 0x437330: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x437330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_437334:
    // 0x437334: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x437334u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
label_437338:
    // 0x437338: 0xc1f0ee4  jal         func_7C3B90
label_43733c:
    if (ctx->pc == 0x43733Cu) {
        ctx->pc = 0x43733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437338u;
        // 0x43733c: 0xae020064  sw          $v0, 0x64($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437340u;
        goto label_437340;
    }
    ctx->pc = 0x437338u;
    SET_GPR_U32(ctx, 31, 0x437340u);
    ctx->pc = 0x43733Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x437338u;
    // 0x43733c: 0xae020064  sw          $v0, 0x64($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x437338u, 0x437340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437340u;
label_437340:
    // 0x437340: 0xae020068  sw          $v0, 0x68($s0)
    ctx->pc = 0x437340u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 2));
label_437344:
    // 0x437344: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x437344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_437348:
    // 0x437348: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x437348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_43734c:
    // 0x43734c: 0x6a020067  ldl         $v0, 0x67($s0)
    ctx->pc = 0x43734cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_437350:
    // 0x437350: 0x6e020060  ldr         $v0, 0x60($s0)
    ctx->pc = 0x437350u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_437354:
    // 0x437354: 0x8e030068  lw          $v1, 0x68($s0)
    ctx->pc = 0x437354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_437358:
    // 0x437358: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x437358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_43735c:
    // 0x43735c: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x43735cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_437360:
    // 0x437360: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x437360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
label_437364:
    // 0x437364: 0x6a020043  ldl         $v0, 0x43($s0)
    ctx->pc = 0x437364u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 67); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_437368:
    // 0x437368: 0x6e02003c  ldr         $v0, 0x3C($s0)
    ctx->pc = 0x437368u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 60); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_43736c:
    // 0x43736c: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x43736cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_437370:
    // 0x437370: 0xb3a20037  sdl         $v0, 0x37($sp)
    ctx->pc = 0x437370u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_437374:
    // 0x437374: 0xb7a20030  sdr         $v0, 0x30($sp)
    ctx->pc = 0x437374u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_437378:
    // 0x437378: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x437378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
label_43737c:
    // 0x43737c: 0xc1f0b92  jal         func_7C2E48
label_437380:
    if (ctx->pc == 0x437380u) {
        ctx->pc = 0x437380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43737Cu;
        // 0x437380: 0x26060060  addiu       $a2, $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x437384u;
        goto label_437384;
    }
    ctx->pc = 0x43737Cu;
    SET_GPR_U32(ctx, 31, 0x437384u);
    ctx->pc = 0x437380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43737Cu;
    // 0x437380: 0x26060060  addiu       $a2, $s0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2E48u, 0x43737Cu, 0x437384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437384u;
label_437384:
    // 0x437384: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x437384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_437388:
    // 0x437388: 0xc1f0ee4  jal         func_7C3B90
label_43738c:
    if (ctx->pc == 0x43738Cu) {
        ctx->pc = 0x43738Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x437388u;
        // 0x43738c: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x437390u;
        goto label_437390;
    }
    ctx->pc = 0x437388u;
    SET_GPR_U32(ctx, 31, 0x437390u);
    ctx->pc = 0x43738Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x437388u;
    // 0x43738c: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x437388u, 0x437390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x437390u;
label_437390:
    // 0x437390: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x437390u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_437394:
    // 0x437394: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x437394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_437398:
    // 0x437398: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x437398u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_43739c:
    // 0x43739c: 0x8f860d08  lw          $a2, 0xD08($gp)
    ctx->pc = 0x43739cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3336)));
label_4373a0:
    // 0x4373a0: 0xae03017c  sw          $v1, 0x17C($s0)
    ctx->pc = 0x4373a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 380), GPR_U32(ctx, 3));
label_4373a4:
    // 0x4373a4: 0xae050048  sw          $a1, 0x48($s0)
    ctx->pc = 0x4373a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 5));
label_4373a8:
    // 0x4373a8: 0xae04004c  sw          $a0, 0x4C($s0)
    ctx->pc = 0x4373a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 4));
label_4373ac:
    // 0x4373ac: 0xae020050  sw          $v0, 0x50($s0)
    ctx->pc = 0x4373acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
label_4373b0:
    // 0x4373b0: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
label_4373b4:
    if (ctx->pc == 0x4373B4u) {
        ctx->pc = 0x4373B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4373B0u;
        // 0x4373b4: 0xae020044  sw          $v0, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4373B8u;
        goto label_4373b8;
    }
    ctx->pc = 0x4373B0u;
    {
        const bool branch_taken_0x4373b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x4373B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4373B0u;
        // 0x4373b4: 0xae020044  sw          $v0, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4373b0) {
            ctx->pc = 0x4373C0u;
            goto label_4373c0;
        }
    }
    ctx->pc = 0x4373B8u;
label_4373b8:
    // 0x4373b8: 0xc0f809  jalr        $a2
label_4373bc:
    if (ctx->pc == 0x4373BCu) {
        ctx->pc = 0x4373C0u;
        goto label_4373c0;
    }
    ctx->pc = 0x4373B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x4373C0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4373B8u, 0x4373C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4373C0u;
label_4373c0:
    // 0x4373c0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4373c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4373c4:
    // 0x4373c4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4373c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_4373c8:
    // 0x4373c8: 0x3e00008  jr          $ra
label_4373cc:
    if (ctx->pc == 0x4373CCu) {
        ctx->pc = 0x4373CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4373C8u;
        // 0x4373cc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4373D0u;
        goto label_fallthrough_0x4373c8;
    }
    ctx->pc = 0x4373C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4373CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4373C8u;
        // 0x4373cc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4373C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4373c8:
    ctx->pc = 0x4373D0u;
}
