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

// Function: FUN_00500fc0
// Address: 0x500fc0 - 0x5011e8
void FUN_00500fc0_0x500fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00500fc0_0x500fc0");
#endif

    switch (ctx->pc) {
        case 0x501034u: goto label_501034;
        case 0x501074u: goto label_501074;
        case 0x5010e8u: goto label_5010e8;
        default: break;
    }

    ctx->pc = 0x500fc0u;

    // 0x500fc0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x500fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x500fc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x500fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x500fc8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x500fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x500fcc: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x500fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x500fd0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x500fd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500fd4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x500fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x500fd8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x500fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x500fdc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x500fdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x500fe0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x500fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x500fe4: 0x263201b0  addiu       $s2, $s1, 0x1B0
    ctx->pc = 0x500fe4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x500fe8: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x500fe8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x500fec: 0xa2020020  sb          $v0, 0x20($s0)
    ctx->pc = 0x500fecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 32), (uint8_t)GPR_U32(ctx, 2));
    // 0x500ff0: 0x3c013c55  lui         $at, 0x3C55
    ctx->pc = 0x500ff0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15445 << 16));
    // 0x500ff4: 0x3421200c  ori         $at, $at, 0x200C
    ctx->pc = 0x500ff4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8204);
    // 0x500ff8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x500ff8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x500ffc: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x500ffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x501000: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x501000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x501004: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x501004u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x501008: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x501008u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50100c: 0xe602000c  swc1        $f2, 0xC($s0)
    ctx->pc = 0x50100cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x501010: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x501010u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x501014: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x501014u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x501018: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x501018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50101c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x50101cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x501020: 0x0  nop
    ctx->pc = 0x501020u;
    // NOP
    // 0x501024: 0x45020067  bc1fl       . + 4 + (0x67 << 2)
    ctx->pc = 0x501024u;
    {
        const bool branch_taken_0x501024 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x501024) {
            ctx->pc = 0x501028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x501024u;
            // 0x501028: 0x96020022  lhu         $v0, 0x22($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5011C4u;
            goto label_5011c4;
        }
    }
    ctx->pc = 0x50102Cu;
    // 0x50102c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x50102Cu;
    SET_GPR_U32(ctx, 31, 0x501034u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x50102Cu, 0x501034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501034u;
label_501034:
    // 0x501034: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x501034u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x501038: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x501038u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x50103c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x50103cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x501040: 0xc6430004  lwc1        $f3, 0x4($s2)
    ctx->pc = 0x501040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x501044: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x501044u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x501048: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x501048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x50104c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x50104cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x501050: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x501050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x501054: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x501054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x501058: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x501058u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x50105c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x50105cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x501060: 0x0  nop
    ctx->pc = 0x501060u;
    // NOP
    // 0x501064: 0x4502003c  bc1fl       . + 4 + (0x3C << 2)
    ctx->pc = 0x501064u;
    {
        const bool branch_taken_0x501064 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x501064) {
            ctx->pc = 0x501068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x501064u;
            // 0x501068: 0x96020022  lhu         $v0, 0x22($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x501158u;
            goto label_501158;
        }
    }
    ctx->pc = 0x50106Cu;
    // 0x50106c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x50106Cu;
    SET_GPR_U32(ctx, 31, 0x501074u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x50106Cu, 0x501074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501074u;
label_501074:
    // 0x501074: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x501074u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x501078: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x501078u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x50107c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x50107cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x501080: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x501080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x501084: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x501084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x501088: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x501088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x50108c: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x50108cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x501090: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x501090u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x501094: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x501094u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x501098: 0x0  nop
    ctx->pc = 0x501098u;
    // NOP
    // 0x50109c: 0x4502004c  bc1fl       . + 4 + (0x4C << 2)
    ctx->pc = 0x50109Cu;
    {
        const bool branch_taken_0x50109c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50109c) {
            ctx->pc = 0x5010A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50109Cu;
            // 0x5010a0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5011D0u;
            goto label_5011d0;
        }
    }
    ctx->pc = 0x5010A4u;
    // 0x5010a4: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x5010a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5010a8: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x5010a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x5010ac: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5010acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5010b0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5010b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5010b4: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x5010b4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x5010b8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5010b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5010bc: 0x0  nop
    ctx->pc = 0x5010bcu;
    // NOP
    // 0x5010c0: 0x45000042  bc1f        . + 4 + (0x42 << 2)
    ctx->pc = 0x5010C0u;
    {
        const bool branch_taken_0x5010c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5010C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5010C0u;
        // 0x5010c4: 0x3c080007  lui         $t0, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)7 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5010c0) {
            ctx->pc = 0x5011CCu;
            goto label_5011cc;
        }
    }
    ctx->pc = 0x5010C8u;
    // 0x5010c8: 0x92250001  lbu         $a1, 0x1($s1)
    ctx->pc = 0x5010c8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5010cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5010ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5010d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5010d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5010d4: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x5010d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5010d8: 0x35081c71  ori         $t0, $t0, 0x1C71
    ctx->pc = 0x5010d8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)7281);
    // 0x5010dc: 0x27a90030  addiu       $t1, $sp, 0x30
    ctx->pc = 0x5010dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5010e0: 0xc18bb68  jal         func_62EDA0
    ctx->pc = 0x5010E0u;
    SET_GPR_U32(ctx, 31, 0x5010E8u);
    ctx->pc = 0x5010E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5010E0u;
    // 0x5010e4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDA0u, 0x5010E0u, 0x5010E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5010E8u;
label_5010e8:
    // 0x5010e8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5010E8u;
    {
        const bool branch_taken_0x5010e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5010ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5010E8u;
        // 0x5010ec: 0xc7a10030  lwc1        $f1, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5010e8) {
            ctx->pc = 0x501140u;
            goto label_501140;
        }
    }
    ctx->pc = 0x5010F0u;
    // 0x5010f0: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x5010f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x5010f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5010f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5010f8: 0x0  nop
    ctx->pc = 0x5010f8u;
    // NOP
    // 0x5010fc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5010fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x501100: 0x0  nop
    ctx->pc = 0x501100u;
    // NOP
    // 0x501104: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x501104u;
    {
        const bool branch_taken_0x501104 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x501108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501104u;
        // 0x501108: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x501104) {
            ctx->pc = 0x501140u;
            goto label_501140;
        }
    }
    ctx->pc = 0x50110Cu;
    // 0x50110c: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x50110cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x501110: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x501110u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x501114: 0x0  nop
    ctx->pc = 0x501114u;
    // NOP
    // 0x501118: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x501118u;
    {
        const bool branch_taken_0x501118 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x501118) {
            ctx->pc = 0x501130u;
            goto label_501130;
        }
    }
    ctx->pc = 0x501120u;
    // 0x501120: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x501120u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x501124: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x501124u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x501128: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x501128u;
    {
        const bool branch_taken_0x501128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50112Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501128u;
        // 0x50112c: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x501128) {
            ctx->pc = 0x501144u;
            goto label_501144;
        }
    }
    ctx->pc = 0x501130u;
label_501130:
    // 0x501130: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x501130u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x501134: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x501134u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x501138: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x501138u;
    {
        const bool branch_taken_0x501138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50113Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501138u;
        // 0x50113c: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x501138) {
            ctx->pc = 0x501144u;
            goto label_501144;
        }
    }
    ctx->pc = 0x501140u;
label_501140:
    // 0x501140: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x501140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_501144:
    // 0x501144: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x501144u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x501148: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x501148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50114c: 0xa2000020  sb          $zero, 0x20($s0)
    ctx->pc = 0x50114cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x501150: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x501150u;
    {
        const bool branch_taken_0x501150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x501154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501150u;
        // 0x501154: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x501150) {
            ctx->pc = 0x5011CCu;
            goto label_5011cc;
        }
    }
    ctx->pc = 0x501158u;
label_501158:
    // 0x501158: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x501158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50115c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x50115cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x501160: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x501160u;
    {
        const bool branch_taken_0x501160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x501164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501160u;
        // 0x501164: 0x3c030004  lui         $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501160) {
            ctx->pc = 0x5011BCu;
            goto label_5011bc;
        }
    }
    ctx->pc = 0x501168u;
    // 0x501168: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x501168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x50116c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x50116cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x501170: 0x54430015  bnel        $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x501170u;
    {
        const bool branch_taken_0x501170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x501170) {
            ctx->pc = 0x501174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x501170u;
            // 0x501174: 0x3082fffd  andi        $v0, $a0, 0xFFFD (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65533);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5011C8u;
            goto label_5011c8;
        }
    }
    ctx->pc = 0x501178u;
    // 0x501178: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x501178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x50117c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x50117cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x501180: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x501180u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x501184: 0x46021801  sub.s       $f0, $f3, $f2
    ctx->pc = 0x501184u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x501188: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x501188u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x50118c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x50118cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x501190: 0x0  nop
    ctx->pc = 0x501190u;
    // NOP
    // 0x501194: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x501194u;
    {
        const bool branch_taken_0x501194 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x501198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501194u;
        // 0x501198: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x501194) {
            ctx->pc = 0x5011CCu;
            goto label_5011cc;
        }
    }
    ctx->pc = 0x50119Cu;
    // 0x50119c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50119cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5011a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5011a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5011a4: 0x0  nop
    ctx->pc = 0x5011a4u;
    // NOP
    // 0x5011a8: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x5011a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x5011ac: 0xa2000020  sb          $zero, 0x20($s0)
    ctx->pc = 0x5011acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x5011b0: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x5011b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x5011b4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5011B4u;
    {
        const bool branch_taken_0x5011b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5011B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5011B4u;
        // 0x5011b8: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5011b4) {
            ctx->pc = 0x5011CCu;
            goto label_5011cc;
        }
    }
    ctx->pc = 0x5011BCu;
label_5011bc:
    // 0x5011bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5011BCu;
    {
        const bool branch_taken_0x5011bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5011C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5011BCu;
        // 0x5011c0: 0x3082fffd  andi        $v0, $a0, 0xFFFD (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65533);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5011bc) {
            ctx->pc = 0x5011C8u;
            goto label_5011c8;
        }
    }
    ctx->pc = 0x5011C4u;
label_5011c4:
    // 0x5011c4: 0x3042fffd  andi        $v0, $v0, 0xFFFD
    ctx->pc = 0x5011c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65533);
label_5011c8:
    // 0x5011c8: 0xa6020022  sh          $v0, 0x22($s0)
    ctx->pc = 0x5011c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 2));
label_5011cc:
    // 0x5011cc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5011ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_5011d0:
    // 0x5011d0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5011d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5011d4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5011d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5011d8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5011d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5011dc: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x5011dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5011e0: 0x3e00008  jr          $ra
    ctx->pc = 0x5011E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5011E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5011E0u;
        // 0x5011e4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5011E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5011E8u;
}
