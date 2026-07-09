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

// Function: sub_004AF420
// Address: 0x4af420 - 0x4af578
void sub_004AF420_0x4af420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004AF420_0x4af420");
#endif

    switch (ctx->pc) {
        case 0x4af458u: goto label_4af458;
        default: break;
    }

    ctx->pc = 0x4af420u;

    // 0x4af420: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4af420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4af424: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4af424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4af428: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4af428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4af42c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4af42cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af430: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4af430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4af434: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4af434u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af438: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4af438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4af43c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4af43cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af440: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4af440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4af444: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x4af444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x4af448: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4af448u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af44c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4af44cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4af450: 0xc12bc32  jal         func_4AF0C8
    ctx->pc = 0x4AF450u;
    SET_GPR_U32(ctx, 31, 0x4AF458u);
    ctx->pc = 0x4AF454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF450u;
    // 0x4af454: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AF0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AF0C8u, 0x4AF450u, 0x4AF458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF458u;
label_4af458:
    // 0x4af458: 0xc62101cc  lwc1        $f1, 0x1CC($s1)
    ctx->pc = 0x4af458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4af45c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x4af45cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4af460: 0x0  nop
    ctx->pc = 0x4af460u;
    // NOP
    // 0x4af464: 0x46020832  c.eq.s      $f1, $f2
    ctx->pc = 0x4af464u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4af468: 0x0  nop
    ctx->pc = 0x4af468u;
    // NOP
    // 0x4af46c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4AF46Cu;
    {
        const bool branch_taken_0x4af46c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4AF470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF46Cu;
        // 0x4af470: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af46c) {
            ctx->pc = 0x4AF480u;
            goto label_4af480;
        }
    }
    ctx->pc = 0x4AF474u;
    // 0x4af474: 0x8e130010  lw          $s3, 0x10($s0)
    ctx->pc = 0x4af474u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x4af478: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x4AF478u;
    {
        const bool branch_taken_0x4af478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF478u;
        // 0x4af47c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af478) {
            ctx->pc = 0x4AF50Cu;
            goto label_4af50c;
        }
    }
    ctx->pc = 0x4AF480u;
label_4af480:
    // 0x4af480: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x4af480u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4af484: 0x0  nop
    ctx->pc = 0x4af484u;
    // NOP
    // 0x4af488: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x4AF488u;
    {
        const bool branch_taken_0x4af488 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4AF48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF488u;
        // 0x4af48c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af488) {
            ctx->pc = 0x4AF4D4u;
            goto label_4af4d4;
        }
    }
    ctx->pc = 0x4AF490u;
    // 0x4af490: 0x92230224  lbu         $v1, 0x224($s1)
    ctx->pc = 0x4af490u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 548)));
    // 0x4af494: 0x54620010  bnel        $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4AF494u;
    {
        const bool branch_taken_0x4af494 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4af494) {
            ctx->pc = 0x4AF498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AF494u;
            // 0x4af498: 0xc62101f4  lwc1        $f1, 0x1F4($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 500)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AF4D8u;
            goto label_4af4d8;
        }
    }
    ctx->pc = 0x4AF49Cu;
    // 0x4af49c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x4af49cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x4af4a0: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x4af4a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4af4a4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4af4a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4af4a8: 0x0  nop
    ctx->pc = 0x4af4a8u;
    // NOP
    // 0x4af4ac: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x4AF4ACu;
    {
        const bool branch_taken_0x4af4ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4af4ac) {
            ctx->pc = 0x4AF514u;
            goto label_4af514;
        }
    }
    ctx->pc = 0x4AF4B4u;
    // 0x4af4b4: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x4af4b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4af4b8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4af4b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4af4bc: 0x0  nop
    ctx->pc = 0x4af4bcu;
    // NOP
    // 0x4af4c0: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x4AF4C0u;
    {
        const bool branch_taken_0x4af4c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4AF4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF4C0u;
        // 0x4af4c4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af4c0) {
            ctx->pc = 0x4AF514u;
            goto label_4af514;
        }
    }
    ctx->pc = 0x4AF4C8u;
    // 0x4af4c8: 0x9214002b  lbu         $s4, 0x2B($s0)
    ctx->pc = 0x4af4c8u;
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 43)));
    // 0x4af4cc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4AF4CCu;
    {
        const bool branch_taken_0x4af4cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF4CCu;
        // 0x4af4d0: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af4cc) {
            ctx->pc = 0x4AF510u;
            goto label_4af510;
        }
    }
    ctx->pc = 0x4AF4D4u;
label_4af4d4:
    // 0x4af4d4: 0xc62101f4  lwc1        $f1, 0x1F4($s1)
    ctx->pc = 0x4af4d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 500)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4af4d8:
    // 0x4af4d8: 0xc62001f0  lwc1        $f0, 0x1F0($s1)
    ctx->pc = 0x4af4d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4af4dc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4af4dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4af4e0: 0x0  nop
    ctx->pc = 0x4af4e0u;
    // NOP
    // 0x4af4e4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4AF4E4u;
    {
        const bool branch_taken_0x4af4e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4AF4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF4E4u;
        // 0x4af4e8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af4e4) {
            ctx->pc = 0x4AF4F4u;
            goto label_4af4f4;
        }
    }
    ctx->pc = 0x4AF4ECu;
    // 0x4af4ec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4AF4ECu;
    {
        const bool branch_taken_0x4af4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF4ECu;
        // 0x4af4f0: 0x8e130010  lw          $s3, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af4ec) {
            ctx->pc = 0x4AF50Cu;
            goto label_4af50c;
        }
    }
    ctx->pc = 0x4AF4F4u;
label_4af4f4:
    // 0x4af4f4: 0xc62001cc  lwc1        $f0, 0x1CC($s1)
    ctx->pc = 0x4af4f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4af4f8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4af4f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4af4fc: 0x0  nop
    ctx->pc = 0x4af4fcu;
    // NOP
    // 0x4af500: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4AF500u;
    {
        const bool branch_taken_0x4af500 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4AF504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF500u;
        // 0x4af504: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af500) {
            ctx->pc = 0x4AF514u;
            goto label_4af514;
        }
    }
    ctx->pc = 0x4AF508u;
    // 0x4af508: 0x8e130010  lw          $s3, 0x10($s0)
    ctx->pc = 0x4af508u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_4af50c:
    // 0x4af50c: 0x92140029  lbu         $s4, 0x29($s0)
    ctx->pc = 0x4af50cu;
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 41)));
label_4af510:
    // 0x4af510: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x4af510u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
label_4af514:
    // 0x4af514: 0x1260000e  beqz        $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x4AF514u;
    {
        const bool branch_taken_0x4af514 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AF518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF514u;
        // 0x4af518: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4af514) {
            ctx->pc = 0x4AF550u;
            goto label_4af550;
        }
    }
    ctx->pc = 0x4AF51Cu;
    // 0x4af51c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4af51cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4af520: 0x5263000c  beql        $s3, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x4AF520u;
    {
        const bool branch_taken_0x4af520 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 3));
        if (branch_taken_0x4af520) {
            ctx->pc = 0x4AF524u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AF520u;
            // 0x4af524: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AF554u;
            goto label_4af554;
        }
    }
    ctx->pc = 0x4AF528u;
    // 0x4af528: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x4af528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x4af52c: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AF52Cu;
    {
        const bool branch_taken_0x4af52c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4af52c) {
            ctx->pc = 0x4AF530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AF52Cu;
            // 0x4af530: 0xa2140028  sb          $s4, 0x28($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 40), (uint8_t)GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AF544u;
            goto label_4af544;
        }
    }
    ctx->pc = 0x4AF534u;
    // 0x4af534: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x4af534u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4af538: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x4af538u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x4af53c: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x4af53cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4af540: 0xa2140028  sb          $s4, 0x28($s0)
    ctx->pc = 0x4af540u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 40), (uint8_t)GPR_U32(ctx, 20));
label_4af544:
    // 0x4af544: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4af544u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4af548: 0xae13000c  sw          $s3, 0xC($s0)
    ctx->pc = 0x4af548u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 19));
    // 0x4af54c: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x4af54cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_4af550:
    // 0x4af550: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4af550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4af554:
    // 0x4af554: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4af554u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4af558: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4af558u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4af55c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4af55cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4af560: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4af560u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4af564: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x4af564u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4af568: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4af568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4af56c: 0x3e00008  jr          $ra
    ctx->pc = 0x4AF56Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AF570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF56Cu;
        // 0x4af570: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AF56Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AF574u;
    // 0x4af574: 0x0  nop
    ctx->pc = 0x4af574u;
    // NOP
}
