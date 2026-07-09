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

// Function: FUN_005253d8
// Address: 0x5253d8 - 0x5255e8
void FUN_005253d8_0x5253d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005253d8_0x5253d8");
#endif

    ctx->pc = 0x5253d8u;

    // 0x5253d8: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x5253d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x5253dc: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x5253dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x5253e0: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x5253e0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5253e4: 0x2449b378  addiu       $t1, $v0, -0x4C88
    ctx->pc = 0x5253e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947704));
    // 0x5253e8: 0x85220082  lh          $v0, 0x82($t1)
    ctx->pc = 0x5253e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 130)));
    // 0x5253ec: 0x45403  sra         $t2, $a0, 16
    ctx->pc = 0x5253ecu;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 4), 16));
    // 0x5253f0: 0x104a007b  beq         $v0, $t2, . + 4 + (0x7B << 2)
    ctx->pc = 0x5253F0u;
    {
        const bool branch_taken_0x5253f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        ctx->pc = 0x5253F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5253F0u;
        // 0x5253f4: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5253f0) {
            ctx->pc = 0x5255E0u;
            goto label_5255e0;
        }
    }
    ctx->pc = 0x5253F8u;
    // 0x5253f8: 0x51430076  beql        $t2, $v1, . + 4 + (0x76 << 2)
    ctx->pc = 0x5253F8u;
    {
        const bool branch_taken_0x5253f8 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 3));
        if (branch_taken_0x5253f8) {
            ctx->pc = 0x5253FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5253F8u;
            // 0x5253fc: 0x2562b378  addiu       $v0, $t3, -0x4C88 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 4294947704));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5255D4u;
            goto label_5255d4;
        }
    }
    ctx->pc = 0x525400u;
    // 0x525400: 0x1043004b  beq         $v0, $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x525400u;
    {
        const bool branch_taken_0x525400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x525404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525400u;
        // 0x525404: 0x3142ffff  andi        $v0, $t2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x525400) {
            ctx->pc = 0x525530u;
            goto label_525530;
        }
    }
    ctx->pc = 0x525408u;
    // 0x525408: 0xc5210070  lwc1        $f1, 0x70($t1)
    ctx->pc = 0x525408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52540c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52540cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x525410: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x525410u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x525414: 0x0  nop
    ctx->pc = 0x525414u;
    // NOP
    // 0x525418: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x525418u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52541c: 0x0  nop
    ctx->pc = 0x52541cu;
    // NOP
    // 0x525420: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x525420u;
    {
        const bool branch_taken_0x525420 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x525424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525420u;
        // 0x525424: 0x25220024  addiu       $v0, $t1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x525420) {
            ctx->pc = 0x525460u;
            goto label_525460;
        }
    }
    ctx->pc = 0x525428u;
    // 0x525428: 0x25230030  addiu       $v1, $t1, 0x30
    ctx->pc = 0x525428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 48));
    // 0x52542c: 0xc4450008  lwc1        $f5, 0x8($v0)
    ctx->pc = 0x52542cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x525430: 0x2524003c  addiu       $a0, $t1, 0x3C
    ctx->pc = 0x525430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 60));
    // 0x525434: 0xc4620008  lwc1        $f2, 0x8($v1)
    ctx->pc = 0x525434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x525438: 0x2527000c  addiu       $a3, $t1, 0xC
    ctx->pc = 0x525438u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), 12));
    // 0x52543c: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x52543cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x525440: 0x25260018  addiu       $a2, $t1, 0x18
    ctx->pc = 0x525440u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), 24));
    // 0x525444: 0xc4640004  lwc1        $f4, 0x4($v1)
    ctx->pc = 0x525444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x525448: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x525448u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x52544c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x52544cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x525450: 0xc5230030  lwc1        $f3, 0x30($t1)
    ctx->pc = 0x525450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x525454: 0x8d22003c  lw          $v0, 0x3C($t1)
    ctx->pc = 0x525454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 60)));
    // 0x525458: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x525458u;
    {
        const bool branch_taken_0x525458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52545Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525458u;
        // 0x52545c: 0xc5200024  lwc1        $f0, 0x24($t1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x525458) {
            ctx->pc = 0x525498u;
            goto label_525498;
        }
    }
    ctx->pc = 0x525460u;
label_525460:
    // 0x525460: 0x25220048  addiu       $v0, $t1, 0x48
    ctx->pc = 0x525460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 72));
    // 0x525464: 0x25230054  addiu       $v1, $t1, 0x54
    ctx->pc = 0x525464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 84));
    // 0x525468: 0xc4450008  lwc1        $f5, 0x8($v0)
    ctx->pc = 0x525468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x52546c: 0x25240060  addiu       $a0, $t1, 0x60
    ctx->pc = 0x52546cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 96));
    // 0x525470: 0xc4620008  lwc1        $f2, 0x8($v1)
    ctx->pc = 0x525470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x525474: 0x2527000c  addiu       $a3, $t1, 0xC
    ctx->pc = 0x525474u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), 12));
    // 0x525478: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x525478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52547c: 0x25260018  addiu       $a2, $t1, 0x18
    ctx->pc = 0x52547cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), 24));
    // 0x525480: 0xc4640004  lwc1        $f4, 0x4($v1)
    ctx->pc = 0x525480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x525484: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x525484u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x525488: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x525488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x52548c: 0xc5230054  lwc1        $f3, 0x54($t1)
    ctx->pc = 0x52548cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x525490: 0x8d220060  lw          $v0, 0x60($t1)
    ctx->pc = 0x525490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 96)));
    // 0x525494: 0xc5200048  lwc1        $f0, 0x48($t1)
    ctx->pc = 0x525494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_525498:
    // 0x525498: 0xe4e20008  swc1        $f2, 0x8($a3)
    ctx->pc = 0x525498u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
    // 0x52549c: 0xad220018  sw          $v0, 0x18($t1)
    ctx->pc = 0x52549cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 24), GPR_U32(ctx, 2));
    // 0x5254a0: 0xacc50008  sw          $a1, 0x8($a2)
    ctx->pc = 0x5254a0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 5));
    // 0x5254a4: 0xe560b378  swc1        $f0, -0x4C88($t3)
    ctx->pc = 0x5254a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 4294947704), bits); }
    // 0x5254a8: 0xe5210004  swc1        $f1, 0x4($t1)
    ctx->pc = 0x5254a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 4), bits); }
    // 0x5254ac: 0xe5250008  swc1        $f5, 0x8($t1)
    ctx->pc = 0x5254acu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 8), bits); }
    // 0x5254b0: 0xe523000c  swc1        $f3, 0xC($t1)
    ctx->pc = 0x5254b0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 12), bits); }
    // 0x5254b4: 0xe4e40004  swc1        $f4, 0x4($a3)
    ctx->pc = 0x5254b4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x5254b8: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x5254b8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x5254bc: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x5254bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x5254c0: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x5254c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x5254c4: 0x1422818  mult        $a1, $t2, $v0
    ctx->pc = 0x5254c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5254c8: 0x24662bd8  addiu       $a2, $v1, 0x2BD8
    ctx->pc = 0x5254c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 11224));
    // 0x5254cc: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x5254ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5254d0: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x5254d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x5254d4: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x5254d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5254d8: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x5254d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5254dc: 0x0  nop
    ctx->pc = 0x5254dcu;
    // NOP
    // 0x5254e0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x5254E0u;
    {
        const bool branch_taken_0x5254e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5254E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5254E0u;
        // 0x5254e4: 0xa61021  addu        $v0, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5254e0) {
            ctx->pc = 0x525508u;
            goto label_525508;
        }
    }
    ctx->pc = 0x5254E8u;
    // 0x5254e8: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x5254e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x5254ec: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5254ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5254f0: 0x2464b39c  addiu       $a0, $v1, -0x4C64
    ctx->pc = 0x5254f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947740));
    // 0x5254f4: 0xc4420008  lwc1        $f2, 0x8($v0)
    ctx->pc = 0x5254f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5254f8: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x5254f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5254fc: 0xe460b39c  swc1        $f0, -0x4C64($v1)
    ctx->pc = 0x5254fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x91B39Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91B39Cu, _value); } while (0); }
    // 0x525500: 0xe4820008  swc1        $f2, 0x8($a0)
    ctx->pc = 0x525500u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x91B3A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91B3A4u, _value); } while (0); }
    // 0x525504: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x525504u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x91B3A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91B3A0u, _value); } while (0); }
label_525508:
    // 0x525508: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x525508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x52550c: 0x2563b378  addiu       $v1, $t3, -0x4C88
    ctx->pc = 0x52550cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 4294947704));
    // 0x525510: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x525510u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x525514: 0xe463006c  swc1        $f3, 0x6C($v1)
    ctx->pc = 0x525514u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 108), bits); }
    // 0x525518: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x525518u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x52551c: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x52551cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x525520: 0xac65003c  sw          $a1, 0x3C($v1)
    ctx->pc = 0x525520u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 5));
    // 0x525524: 0xac620040  sw          $v0, 0x40($v1)
    ctx->pc = 0x525524u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 2));
    // 0x525528: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x525528u;
    {
        const bool branch_taken_0x525528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52552Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525528u;
        // 0x52552c: 0xe4630070  swc1        $f3, 0x70($v1) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 112), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x525528) {
            ctx->pc = 0x5255D0u;
            goto label_5255d0;
        }
    }
    ctx->pc = 0x525530u;
label_525530:
    // 0x525530: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x525530u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x525534: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x525534u;
    {
        const bool branch_taken_0x525534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x525538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525534u;
        // 0x525538: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x525534) {
            ctx->pc = 0x5255D0u;
            goto label_5255d0;
        }
    }
    ctx->pc = 0x52553Cu;
    // 0x52553c: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x52553cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x525540: 0x1421018  mult        $v0, $t2, $v0
    ctx->pc = 0x525540u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x525544: 0x24632bd8  addiu       $v1, $v1, 0x2BD8
    ctx->pc = 0x525544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11224));
    // 0x525548: 0x2464000c  addiu       $a0, $v1, 0xC
    ctx->pc = 0x525548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x52554c: 0x25270024  addiu       $a3, $t1, 0x24
    ctx->pc = 0x52554cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), 36));
    // 0x525550: 0x2528003c  addiu       $t0, $t1, 0x3C
    ctx->pc = 0x525550u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 60));
    // 0x525554: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x525554u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x525558: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x525558u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x52555c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x52555cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x525560: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x525560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x525564: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x525564u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x525568: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x525568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52556c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x52556cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x525570: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x525570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x525574: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x525574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x525578: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x525578u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x52557c: 0x256fb378  addiu       $t7, $t3, -0x4C88
    ctx->pc = 0x52557cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 4294947704));
    // 0x525580: 0x684c0007  ldl         $t4, 0x7($v0)
    ctx->pc = 0x525580u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x525584: 0x6c4c0000  ldr         $t4, 0x0($v0)
    ctx->pc = 0x525584u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x525588: 0x8c4d0008  lw          $t5, 0x8($v0)
    ctx->pc = 0x525588u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x52558c: 0xb1ec0007  sdl         $t4, 0x7($t7)
    ctx->pc = 0x52558cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x525590: 0xb5ec0000  sdr         $t4, 0x0($t7)
    ctx->pc = 0x525590u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x525594: 0xaded0008  sw          $t5, 0x8($t7)
    ctx->pc = 0x525594u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 13));
    // 0x525598: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x525598u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x52559c: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x52559cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5255a0: 0x8c8c0008  lw          $t4, 0x8($a0)
    ctx->pc = 0x5255a0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x5255a4: 0xb122001f  sdl         $v0, 0x1F($t1)
    ctx->pc = 0x5255a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5255a8: 0xb5220018  sdr         $v0, 0x18($t1)
    ctx->pc = 0x5255a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5255ac: 0xad2c0020  sw          $t4, 0x20($t1)
    ctx->pc = 0x5255acu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 12));
    // 0x5255b0: 0xe4e00008  swc1        $f0, 0x8($a3)
    ctx->pc = 0x5255b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
    // 0x5255b4: 0xad030008  sw          $v1, 0x8($t0)
    ctx->pc = 0x5255b4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 3));
    // 0x5255b8: 0xe5210024  swc1        $f1, 0x24($t1)
    ctx->pc = 0x5255b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 36), bits); }
    // 0x5255bc: 0xe4e20004  swc1        $f2, 0x4($a3)
    ctx->pc = 0x5255bcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x5255c0: 0xad25003c  sw          $a1, 0x3C($t1)
    ctx->pc = 0x5255c0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 60), GPR_U32(ctx, 5));
    // 0x5255c4: 0xad060004  sw          $a2, 0x4($t0)
    ctx->pc = 0x5255c4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 6));
    // 0x5255c8: 0xe5230070  swc1        $f3, 0x70($t1)
    ctx->pc = 0x5255c8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 112), bits); }
    // 0x5255cc: 0xad20006c  sw          $zero, 0x6C($t1)
    ctx->pc = 0x5255ccu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 108), GPR_U32(ctx, 0));
label_5255d0:
    // 0x5255d0: 0x2562b378  addiu       $v0, $t3, -0x4C88
    ctx->pc = 0x5255d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 4294947704));
label_5255d4:
    // 0x5255d4: 0x94430082  lhu         $v1, 0x82($v0)
    ctx->pc = 0x5255d4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 130)));
    // 0x5255d8: 0xa44a0082  sh          $t2, 0x82($v0)
    ctx->pc = 0x5255d8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 130), (uint16_t)GPR_U32(ctx, 10));
    // 0x5255dc: 0xa4430080  sh          $v1, 0x80($v0)
    ctx->pc = 0x5255dcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 128), (uint16_t)GPR_U32(ctx, 3));
label_5255e0:
    // 0x5255e0: 0x3e00008  jr          $ra
    ctx->pc = 0x5255E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5255E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5255E8u;
}
