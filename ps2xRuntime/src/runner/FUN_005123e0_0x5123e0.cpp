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

// Function: FUN_005123e0
// Address: 0x5123e0 - 0x51251c
void FUN_005123e0_0x5123e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005123e0_0x5123e0");
#endif

    switch (ctx->pc) {
        case 0x51242cu: goto label_51242c;
        default: break;
    }

    ctx->pc = 0x5123e0u;

    // 0x5123e0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5123e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5123e4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x5123e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x5123e8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5123e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x5123ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5123ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5123f0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x5123f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x5123f4: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x5123f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x5123f8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x5123f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x5123fc: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x5123fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x512400: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x512400u;
    {
        const bool branch_taken_0x512400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x512404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512400u;
        // 0x512404: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512400) {
            ctx->pc = 0x512500u;
            goto label_512500;
        }
    }
    ctx->pc = 0x512408u;
    // 0x512408: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x512408u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x51240c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x51240cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x512410: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x512410u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x512414: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x512414u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x512418: 0x18400027  blez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x512418u;
    {
        const bool branch_taken_0x512418 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x51241Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512418u;
        // 0x51241c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512418) {
            ctx->pc = 0x5124B8u;
            goto label_5124b8;
        }
    }
    ctx->pc = 0x512420u;
    // 0x512420: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x512420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512424: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x512424u;
    SET_GPR_U32(ctx, 31, 0x51242Cu);
    ctx->pc = 0x512428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512424u;
    // 0x512428: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x512424u, 0x51242Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51242Cu;
label_51242c:
    // 0x51242c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x51242cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x512430: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x512430u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x512434: 0x0  nop
    ctx->pc = 0x512434u;
    // NOP
    // 0x512438: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x512438u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51243c: 0x0  nop
    ctx->pc = 0x51243cu;
    // NOP
    // 0x512440: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x512440u;
    {
        const bool branch_taken_0x512440 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x512444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512440u;
        // 0x512444: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512440) {
            ctx->pc = 0x512460u;
            goto label_512460;
        }
    }
    ctx->pc = 0x512448u;
    // 0x512448: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x512448u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51244c: 0x0  nop
    ctx->pc = 0x51244cu;
    // NOP
    // 0x512450: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x512450u;
    {
        const bool branch_taken_0x512450 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x512454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512450u;
        // 0x512454: 0x8e23031c  lw          $v1, 0x31C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512450) {
            ctx->pc = 0x512484u;
            goto label_512484;
        }
    }
    ctx->pc = 0x512458u;
    // 0x512458: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x512458u;
    {
        const bool branch_taken_0x512458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51245Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512458u;
        // 0x51245c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512458) {
            ctx->pc = 0x512488u;
            goto label_512488;
        }
    }
    ctx->pc = 0x512460u;
label_512460:
    // 0x512460: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x512460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x512464: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x512464u;
    {
        const bool branch_taken_0x512464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x512468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512464u;
        // 0x512468: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512464) {
            ctx->pc = 0x512474u;
            goto label_512474;
        }
    }
    ctx->pc = 0x51246Cu;
    // 0x51246c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x51246Cu;
    {
        const bool branch_taken_0x51246c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x512470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51246Cu;
        // 0x512470: 0x8e23031c  lw          $v1, 0x31C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51246c) {
            ctx->pc = 0x512488u;
            goto label_512488;
        }
    }
    ctx->pc = 0x512474u;
label_512474:
    // 0x512474: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x512474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x512478: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x512478u;
    {
        const bool branch_taken_0x512478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x512478) {
            ctx->pc = 0x51247Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x512478u;
            // 0x51247c: 0x9202000d  lbu         $v0, 0xD($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x512490u;
            goto label_512490;
        }
    }
    ctx->pc = 0x512480u;
    // 0x512480: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x512480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_512484:
    // 0x512484: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x512484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_512488:
    // 0x512488: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x512488u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x51248c: 0x9202000d  lbu         $v0, 0xD($s0)
    ctx->pc = 0x51248cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
label_512490:
    // 0x512490: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x512490u;
    {
        const bool branch_taken_0x512490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x512494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512490u;
        // 0x512494: 0xc7a10048  lwc1        $f1, 0x48($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x512490) {
            ctx->pc = 0x5124D8u;
            goto label_5124d8;
        }
    }
    ctx->pc = 0x512498u;
    // 0x512498: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x512498u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51249c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51249cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5124a0: 0x0  nop
    ctx->pc = 0x5124a0u;
    // NOP
    // 0x5124a4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x5124a4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5124a8: 0x0  nop
    ctx->pc = 0x5124a8u;
    // NOP
    // 0x5124ac: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x5124ACu;
    {
        const bool branch_taken_0x5124ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5124ac) {
            ctx->pc = 0x5124B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5124ACu;
            // 0x5124b0: 0xc6000000  lwc1        $f0, 0x0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5124C0u;
            goto label_5124c0;
        }
    }
    ctx->pc = 0x5124B4u;
    // 0x5124b4: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x5124b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_5124b8:
    // 0x5124b8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5124B8u;
    {
        const bool branch_taken_0x5124b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5124BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5124B8u;
        // 0x5124bc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5124b8) {
            ctx->pc = 0x5124E4u;
            goto label_5124e4;
        }
    }
    ctx->pc = 0x5124C0u;
label_5124c0:
    // 0x5124c0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5124c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5124c4: 0x0  nop
    ctx->pc = 0x5124c4u;
    // NOP
    // 0x5124c8: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x5124C8u;
    {
        const bool branch_taken_0x5124c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5124c8) {
            ctx->pc = 0x5124CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5124C8u;
            // 0x5124cc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5124E4u;
            goto label_5124e4;
        }
    }
    ctx->pc = 0x5124D0u;
    // 0x5124d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5124D0u;
    {
        const bool branch_taken_0x5124d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5124D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5124D0u;
        // 0x5124d4: 0xe6010000  swc1        $f1, 0x0($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5124d0) {
            ctx->pc = 0x5124E4u;
            goto label_5124e4;
        }
    }
    ctx->pc = 0x5124D8u;
label_5124d8:
    // 0x5124d8: 0x93a20059  lbu         $v0, 0x59($sp)
    ctx->pc = 0x5124d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 89)));
    // 0x5124dc: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x5124dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x5124e0: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x5124e0u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_5124e4:
    // 0x5124e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5124e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5124e8: 0x56420006  bnel        $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5124E8u;
    {
        const bool branch_taken_0x5124e8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x5124e8) {
            ctx->pc = 0x5124ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5124E8u;
            // 0x5124ec: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x512504u;
            goto label_512504;
        }
    }
    ctx->pc = 0x5124F0u;
    // 0x5124f0: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x5124f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5124f4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5124f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5124f8: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x5124f8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5124fc: 0xa212000c  sb          $s2, 0xC($s0)
    ctx->pc = 0x5124fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 18));
label_512500:
    // 0x512500: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x512500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_512504:
    // 0x512504: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x512504u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512508: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x512508u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x51250c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x51250cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x512510: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x512510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x512514: 0x3e00008  jr          $ra
    ctx->pc = 0x512514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x512518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512514u;
        // 0x512518: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x512514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51251Cu;
}
