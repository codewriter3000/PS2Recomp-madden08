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

// Function: FUN_0050f398
// Address: 0x50f398 - 0x50f658
void FUN_0050f398_0x50f398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0050f398_0x50f398");
#endif

    switch (ctx->pc) {
        case 0x50f4f0u: goto label_50f4f0;
        case 0x50f538u: goto label_50f538;
        case 0x50f570u: goto label_50f570;
        case 0x50f5acu: goto label_50f5ac;
        case 0x50f604u: goto label_50f604;
        case 0x50f618u: goto label_50f618;
        default: break;
    }

    ctx->pc = 0x50f398u;

    // 0x50f398: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x50f398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x50f39c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x50f39cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50f3a0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x50f3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x50f3a4: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x50f3a4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x50f3a8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x50f3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x50f3ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x50f3acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f3b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x50f3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x50f3b4: 0x26220b98  addiu       $v0, $s1, 0xB98
    ctx->pc = 0x50f3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 2968));
    // 0x50f3b8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x50f3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x50f3bc: 0x263301b0  addiu       $s3, $s1, 0x1B0
    ctx->pc = 0x50f3bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x50f3c0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x50f3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x50f3c4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x50f3c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f3c8: 0xe7b60080  swc1        $f22, 0x80($sp)
    ctx->pc = 0x50f3c8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x50f3cc: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x50f3ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f3d0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x50f3d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x50f3d4: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x50f3d4u;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x50f3d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x50f3d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x50f3dc: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x50f3dcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x50f3e0: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x50f3e0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x50f3e4: 0xc660002c  lwc1        $f0, 0x2C($s3)
    ctx->pc = 0x50f3e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50f3e8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x50f3e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50f3ec: 0x0  nop
    ctx->pc = 0x50f3ecu;
    // NOP
    // 0x50f3f0: 0x4500008c  bc1f        . + 4 + (0x8C << 2)
    ctx->pc = 0x50F3F0u;
    {
        const bool branch_taken_0x50f3f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50F3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F3F0u;
        // 0x50f3f4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f3f0) {
            ctx->pc = 0x50F624u;
            goto label_50f624;
        }
    }
    ctx->pc = 0x50F3F8u;
    // 0x50f3f8: 0x94430008  lhu         $v1, 0x8($v0)
    ctx->pc = 0x50f3f8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x50f3fc: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x50f3fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x50f400: 0x96240b98  lhu         $a0, 0xB98($s1)
    ctx->pc = 0x50f400u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2968)));
    // 0x50f404: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x50f404u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x50f408: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x50f408u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x50f40c: 0x31cc3  sra         $v1, $v1, 19
    ctx->pc = 0x50f40cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 19));
    // 0x50f410: 0x214c3  sra         $v0, $v0, 19
    ctx->pc = 0x50f410u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 19));
    // 0x50f414: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x50f414u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x50f418: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x50f418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x50f41c: 0x42503  sra         $a0, $a0, 20
    ctx->pc = 0x50f41cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 20));
    // 0x50f420: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x50f420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x50f424: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x50f424u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x50f428: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x50f428u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x50f42c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x50f42cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x50f430: 0x14600037  bnez        $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x50F430u;
    {
        const bool branch_taken_0x50f430 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F430u;
        // 0x50f434: 0x28042  srl         $s0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f430) {
            ctx->pc = 0x50F510u;
            goto label_50f510;
        }
    }
    ctx->pc = 0x50F438u;
    // 0x50f438: 0x11000035  beqz        $t0, . + 4 + (0x35 << 2)
    ctx->pc = 0x50F438u;
    {
        const bool branch_taken_0x50f438 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x50f438) {
            ctx->pc = 0x50F510u;
            goto label_50f510;
        }
    }
    ctx->pc = 0x50F440u;
    // 0x50f440: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x50f440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x50f444: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x50f444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x50f448: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x50F448u;
    {
        const bool branch_taken_0x50f448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F448u;
        // 0x50f44c: 0x24030064  addiu       $v1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f448) {
            ctx->pc = 0x50F510u;
            goto label_50f510;
        }
    }
    ctx->pc = 0x50F450u;
    // 0x50f450: 0x92240b33  lbu         $a0, 0xB33($s1)
    ctx->pc = 0x50f450u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2867)));
    // 0x50f454: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50f454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50f458: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x50F458u;
    {
        const bool branch_taken_0x50f458 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x50F45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F458u;
        // 0x50f45c: 0x708023  subu        $s0, $v1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f458) {
            ctx->pc = 0x50F49Cu;
            goto label_50f49c;
        }
    }
    ctx->pc = 0x50F460u;
    // 0x50f460: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x50f460u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x50f464: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x50F464u;
    {
        const bool branch_taken_0x50f464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F464u;
        // 0x50f468: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f464) {
            ctx->pc = 0x50F47Cu;
            goto label_50f47c;
        }
    }
    ctx->pc = 0x50F46Cu;
    // 0x50f46c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x50F46Cu;
    {
        const bool branch_taken_0x50f46c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x50f46c) {
            ctx->pc = 0x50F48Cu;
            goto label_50f48c;
        }
    }
    ctx->pc = 0x50F474u;
    // 0x50f474: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x50F474u;
    {
        const bool branch_taken_0x50f474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x50f474) {
            ctx->pc = 0x50F4F8u;
            goto label_50f4f8;
        }
    }
    ctx->pc = 0x50F47Cu;
label_50f47c:
    // 0x50f47c: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x50F47Cu;
    {
        const bool branch_taken_0x50f47c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x50f47c) {
            ctx->pc = 0x50F4A4u;
            goto label_50f4a4;
        }
    }
    ctx->pc = 0x50F484u;
    // 0x50f484: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x50F484u;
    {
        const bool branch_taken_0x50f484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x50f484) {
            ctx->pc = 0x50F4F8u;
            goto label_50f4f8;
        }
    }
    ctx->pc = 0x50F48Cu;
label_50f48c:
    // 0x50f48c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x50f48cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x50f490: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x50f490u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x50f494: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x50F494u;
    {
        const bool branch_taken_0x50f494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F494u;
        // 0x50f498: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f494) {
            ctx->pc = 0x50F500u;
            goto label_50f500;
        }
    }
    ctx->pc = 0x50F49Cu;
label_50f49c:
    // 0x50f49c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x50F49Cu;
    {
        const bool branch_taken_0x50f49c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F49Cu;
        // 0x50f4a0: 0x46000d46  mov.s       $f21, $f1 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f49c) {
            ctx->pc = 0x50F500u;
            goto label_50f500;
        }
    }
    ctx->pc = 0x50F4A4u;
label_50f4a4:
    // 0x50f4a4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50f4a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x50f4a8: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x50f4a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x50f4ac: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x50F4ACu;
    {
        const bool branch_taken_0x50f4ac = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x50F4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F4ACu;
        // 0x50f4b0: 0x101842  srl         $v1, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f4ac) {
            ctx->pc = 0x50F4C8u;
            goto label_50f4c8;
        }
    }
    ctx->pc = 0x50F4B4u;
    // 0x50f4b4: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x50f4b4u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50f4b8: 0x0  nop
    ctx->pc = 0x50f4b8u;
    // NOP
    // 0x50f4bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x50f4bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x50f4c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x50F4C0u;
    {
        const bool branch_taken_0x50f4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x50f4c0) {
            ctx->pc = 0x50F4E0u;
            goto label_50f4e0;
        }
    }
    ctx->pc = 0x50F4C8u;
label_50f4c8:
    // 0x50f4c8: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x50f4c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x50f4cc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x50f4ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x50f4d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x50f4d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50f4d4: 0x0  nop
    ctx->pc = 0x50f4d4u;
    // NOP
    // 0x50f4d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x50f4d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x50f4dc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x50f4dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_50f4e0:
    // 0x50f4e0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x50f4e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x50f4e4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x50f4e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x50f4e8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x50F4E8u;
    SET_GPR_U32(ctx, 31, 0x50F4F0u);
    ctx->pc = 0x50F4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F4E8u;
    // 0x50f4ec: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x50F4E8u, 0x50F4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F4F0u;
label_50f4f0:
    // 0x50f4f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x50F4F0u;
    {
        const bool branch_taken_0x50f4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F4F0u;
        // 0x50f4f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f4f0) {
            ctx->pc = 0x50F500u;
            goto label_50f500;
        }
    }
    ctx->pc = 0x50F4F8u;
label_50f4f8:
    // 0x50f4f8: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x50f4f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x50f4fc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x50f4fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50f500:
    // 0x50f500: 0x4615a501  sub.s       $f20, $f20, $f21
    ctx->pc = 0x50f500u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x50f504: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x50f504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x50f508: 0x508023  subu        $s0, $v0, $s0
    ctx->pc = 0x50f508u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x50f50c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x50f50cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_50f510:
    // 0x50f510: 0x4614b036  c.le.s      $f22, $f20
    ctx->pc = 0x50f510u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50f514: 0x0  nop
    ctx->pc = 0x50f514u;
    // NOP
    // 0x50f518: 0x45000042  bc1f        . + 4 + (0x42 << 2)
    ctx->pc = 0x50F518u;
    {
        const bool branch_taken_0x50f518 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50F51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F518u;
        // 0x50f51c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f518) {
            ctx->pc = 0x50F624u;
            goto label_50f624;
        }
    }
    ctx->pc = 0x50F520u;
    // 0x50f520: 0x3442aaa9  ori         $v0, $v0, 0xAAA9
    ctx->pc = 0x50f520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43689);
    // 0x50f524: 0x55102a  slt         $v0, $v0, $s5
    ctx->pc = 0x50f524u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x50f528: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x50F528u;
    {
        const bool branch_taken_0x50f528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F528u;
        // 0x50f52c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f528) {
            ctx->pc = 0x50F628u;
            goto label_50f628;
        }
    }
    ctx->pc = 0x50F530u;
    // 0x50f530: 0xc181888  jal         func_606220
    ctx->pc = 0x50F530u;
    SET_GPR_U32(ctx, 31, 0x50F538u);
    ctx->pc = 0x50F534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F530u;
    // 0x50f534: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x50F530u, 0x50F538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F538u;
label_50f538:
    // 0x50f538: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x50F538u;
    {
        const bool branch_taken_0x50f538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F538u;
        // 0x50f53c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f538) {
            ctx->pc = 0x50F628u;
            goto label_50f628;
        }
    }
    ctx->pc = 0x50F540u;
    // 0x50f540: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x50f540u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x50f544: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x50f544u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x50f548: 0x10430037  beq         $v0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x50F548u;
    {
        const bool branch_taken_0x50f548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x50F54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F548u;
        // 0x50f54c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f548) {
            ctx->pc = 0x50F628u;
            goto label_50f628;
        }
    }
    ctx->pc = 0x50F550u;
    // 0x50f550: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x50f550u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x50f554: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50f554u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50f558: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x50f558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50f55c: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x50f55cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x50f560: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x50f560u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x50f564: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x50f564u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x50f568: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x50F568u;
    SET_GPR_U32(ctx, 31, 0x50F570u);
    ctx->pc = 0x50F56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F568u;
    // 0x50f56c: 0x46000d41  sub.s       $f21, $f1, $f0 (Delay Slot)
    ctx->f[21] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x50F568u, 0x50F570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F570u;
label_50f570:
    // 0x50f570: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x50f570u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50f574: 0x0  nop
    ctx->pc = 0x50f574u;
    // NOP
    // 0x50f578: 0x46150834  c.lt.s      $f1, $f21
    ctx->pc = 0x50f578u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50f57c: 0x0  nop
    ctx->pc = 0x50f57cu;
    // NOP
    // 0x50f580: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x50F580u;
    {
        const bool branch_taken_0x50f580 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50F584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F580u;
        // 0x50f584: 0x46140502  mul.s       $f20, $f0, $f20 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f580) {
            ctx->pc = 0x50F598u;
            goto label_50f598;
        }
    }
    ctx->pc = 0x50F588u;
    // 0x50f588: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x50f588u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50f58c: 0x0  nop
    ctx->pc = 0x50f58cu;
    // NOP
    // 0x50f590: 0x45030004  bc1tl       . + 4 + (0x4 << 2)
    ctx->pc = 0x50F590u;
    {
        const bool branch_taken_0x50f590 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x50f590) {
            ctx->pc = 0x50F594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50F590u;
            // 0x50f594: 0x8e2401c8  lw          $a0, 0x1C8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50F5A4u;
            goto label_50f5a4;
        }
    }
    ctx->pc = 0x50F598u;
label_50f598:
    // 0x50f598: 0x12800023  beqz        $s4, . + 4 + (0x23 << 2)
    ctx->pc = 0x50F598u;
    {
        const bool branch_taken_0x50f598 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F598u;
        // 0x50f59c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f598) {
            ctx->pc = 0x50F628u;
            goto label_50f628;
        }
    }
    ctx->pc = 0x50F5A0u;
    // 0x50f5a0: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x50f5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
label_50f5a4:
    // 0x50f5a4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50F5A4u;
    SET_GPR_U32(ctx, 31, 0x50F5ACu);
    ctx->pc = 0x50F5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F5A4u;
    // 0x50f5a8: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50F5A4u, 0x50F5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F5ACu;
label_50f5ac:
    // 0x50f5ac: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x50f5acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x50f5b0: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x50f5b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x50f5b4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50f5b4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50f5b8: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x50F5B8u;
    {
        const bool branch_taken_0x50f5b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F5B8u;
        // 0x50f5bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f5b8) {
            ctx->pc = 0x50F5FCu;
            goto label_50f5fc;
        }
    }
    ctx->pc = 0x50F5C0u;
    // 0x50f5c0: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x50f5c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50f5c4: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x50f5c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x50f5c8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x50f5c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x50f5cc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50f5ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50f5d0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x50f5d0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x50f5d4: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x50f5d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x50f5d8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50f5d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50f5dc: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x50f5dcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x50f5e0: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x50f5e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50f5e4: 0x0  nop
    ctx->pc = 0x50f5e4u;
    // NOP
    // 0x50f5e8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x50F5E8u;
    {
        const bool branch_taken_0x50f5e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50F5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F5E8u;
        // 0x50f5ec: 0x101040  sll         $v0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f5e8) {
            ctx->pc = 0x50F5FCu;
            goto label_50f5fc;
        }
    }
    ctx->pc = 0x50F5F0u;
    // 0x50f5f0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x50f5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x50f5f4: 0x28042  srl         $s0, $v0, 1
    ctx->pc = 0x50f5f4u;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x50f5f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50f5f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50f5fc:
    // 0x50f5fc: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x50F5FCu;
    SET_GPR_U32(ctx, 31, 0x50F604u);
    ctx->pc = 0x50F600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F5FCu;
    // 0x50f600: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x50F5FCu, 0x50F604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F604u;
label_50f604:
    // 0x50f604: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x50f604u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x50f608: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x50F608u;
    {
        const bool branch_taken_0x50f608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50F60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F608u;
        // 0x50f60c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f608) {
            ctx->pc = 0x50F624u;
            goto label_50f624;
        }
    }
    ctx->pc = 0x50F610u;
    // 0x50f610: 0xc138ede  jal         func_4E3B78
    ctx->pc = 0x50F610u;
    SET_GPR_U32(ctx, 31, 0x50F618u);
    ctx->pc = 0x50F614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50F610u;
    // 0x50f614: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E3B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E3B78u, 0x50F610u, 0x50F618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50F618u;
label_50f618:
    // 0x50f618: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x50f618u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50f61c: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x50F61Cu;
    {
        const bool branch_taken_0x50f61c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50F620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F61Cu;
        // 0x50f620: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50f61c) {
            ctx->pc = 0x50F628u;
            goto label_50f628;
        }
    }
    ctx->pc = 0x50F624u;
label_50f624:
    // 0x50f624: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x50f624u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50f628:
    // 0x50f628: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x50f628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x50f62c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x50f62cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x50f630: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x50f630u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x50f634: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x50f634u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50f638: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x50f638u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x50f63c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x50f63cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50f640: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x50f640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50f644: 0xc7b60080  lwc1        $f22, 0x80($sp)
    ctx->pc = 0x50f644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x50f648: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x50f648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x50f64c: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x50f64cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x50f650: 0x3e00008  jr          $ra
    ctx->pc = 0x50F650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50F654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50F650u;
        // 0x50f654: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50F650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50F658u;
}
