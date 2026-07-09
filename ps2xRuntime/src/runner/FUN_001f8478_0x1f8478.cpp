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

// Function: FUN_001f8478
// Address: 0x1f8478 - 0x1f8660
void FUN_001f8478_0x1f8478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f8478_0x1f8478");
#endif

    switch (ctx->pc) {
        case 0x1f84dcu: goto label_1f84dc;
        case 0x1f8514u: goto label_1f8514;
        case 0x1f853cu: goto label_1f853c;
        case 0x1f8578u: goto label_1f8578;
        case 0x1f85d4u: goto label_1f85d4;
        case 0x1f8618u: goto label_1f8618;
        default: break;
    }

    ctx->pc = 0x1f8478u;

    // 0x1f8478: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1f8478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1f847c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1f847cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f8480: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x1f8480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x1f8484: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1f8484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f8488: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1f8488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1f848c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1f848cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8490: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x1f8490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f8494: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1f8494u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8498: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1f8498u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1f849c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f849cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f84a0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x1f84a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x1f84a4: 0x24a5d1d8  addiu       $a1, $a1, -0x2E28
    ctx->pc = 0x1f84a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955480));
    // 0x1f84a8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x1f84a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x1f84ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f84acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f84b0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x1f84b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x1f84b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f84b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f84b8: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x1f84b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1f84bc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1f84bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x1f84c0: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x1f84c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x1f84c4: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1f84c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1f84c8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1f84c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1f84cc: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1f84ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1f84d0: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1f84d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1f84d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F84D4u;
    SET_GPR_U32(ctx, 31, 0x1F84DCu);
    ctx->pc = 0x1F84D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F84D4u;
    // 0x1f84d8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F84D4u, 0x1F84DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F84DCu;
label_1f84dc:
    // 0x1f84dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f84dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f84e0: 0x54800057  bnel        $a0, $zero, . + 4 + (0x57 << 2)
    ctx->pc = 0x1F84E0u;
    {
        const bool branch_taken_0x1f84e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f84e0) {
            ctx->pc = 0x1F84E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F84E0u;
            // 0x1f84e4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F8640u;
            goto label_1f8640;
        }
    }
    ctx->pc = 0x1F84E8u;
    // 0x1f84e8: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1f84e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1f84ec: 0x27b20004  addiu       $s2, $sp, 0x4
    ctx->pc = 0x1f84ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1f84f0: 0x24541c60  addiu       $s4, $v0, 0x1C60
    ctx->pc = 0x1f84f0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 7264));
    // 0x1f84f4: 0x27b10008  addiu       $s1, $sp, 0x8
    ctx->pc = 0x1f84f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x1f84f8: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x1f84f8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f84fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f84fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8500: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1f8500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8504: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1f8504u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8508: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1f8508u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f850c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F850Cu;
    SET_GPR_U32(ctx, 31, 0x1F8514u);
    ctx->pc = 0x1F8510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F850Cu;
    // 0x1f8510: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F850Cu, 0x1F8514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8514u;
label_1f8514:
    // 0x1f8514: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f8514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8518: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x1F8518u;
    {
        const bool branch_taken_0x1f8518 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F851Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8518u;
        // 0x1f851c: 0x8fa90000  lw          $t1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8518) {
            ctx->pc = 0x1F8558u;
            goto label_1f8558;
        }
    }
    ctx->pc = 0x1F8520u;
    // 0x1f8520: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f8520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8524: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1f8524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8528: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1f8528u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f852c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1f852cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8530: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x1f8530u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x1f8534: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F8534u;
    SET_GPR_U32(ctx, 31, 0x1F853Cu);
    ctx->pc = 0x1F8538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8534u;
    // 0x1f8538: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F8534u, 0x1F853Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F853Cu;
label_1f853c:
    // 0x1f853c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f853cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8540: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F8540u;
    {
        const bool branch_taken_0x1f8540 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8540u;
        // 0x1f8544: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8540) {
            ctx->pc = 0x1F8558u;
            goto label_1f8558;
        }
    }
    ctx->pc = 0x1F8548u;
    // 0x1f8548: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f8548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f854c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1f854cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1f8550: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1F8550u;
    {
        const bool branch_taken_0x1f8550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8550u;
        // 0x1f8554: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8550) {
            ctx->pc = 0x1F8560u;
            goto label_1f8560;
        }
    }
    ctx->pc = 0x1F8558u;
label_1f8558:
    // 0x1f8558: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1f8558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1f855c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1f855cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1f8560:
    // 0x1f8560: 0x54800037  bnel        $a0, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x1F8560u;
    {
        const bool branch_taken_0x1f8560 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f8560) {
            ctx->pc = 0x1F8564u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F8560u;
            // 0x1f8564: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F8640u;
            goto label_1f8640;
        }
    }
    ctx->pc = 0x1F8568u;
    // 0x1f8568: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x1f8568u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1f856c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1f856cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8570: 0xc07d7b8  jal         func_1F5EE0
    ctx->pc = 0x1F8570u;
    SET_GPR_U32(ctx, 31, 0x1F8578u);
    ctx->pc = 0x1F8574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8570u;
    // 0x1f8574: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F5EE0u, 0x1F8570u, 0x1F8578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8578u;
label_1f8578:
    // 0x1f8578: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f8578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f857c: 0x54800030  bnel        $a0, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x1F857Cu;
    {
        const bool branch_taken_0x1f857c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f857c) {
            ctx->pc = 0x1F8580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F857Cu;
            // 0x1f8580: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F8640u;
            goto label_1f8640;
        }
    }
    ctx->pc = 0x1F8584u;
    // 0x1f8584: 0xc7a1000c  lwc1        $f1, 0xC($sp)
    ctx->pc = 0x1f8584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f8588: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x1f8588u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x1f858c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f858cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f8590: 0x0  nop
    ctx->pc = 0x1f8590u;
    // NOP
    // 0x1f8594: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1f8594u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f8598: 0x0  nop
    ctx->pc = 0x1f8598u;
    // NOP
    // 0x1f859c: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x1F859Cu;
    {
        const bool branch_taken_0x1f859c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1F85A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F859Cu;
        // 0x1f85a0: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f859c) {
            ctx->pc = 0x1F85F4u;
            goto label_1f85f4;
        }
    }
    ctx->pc = 0x1F85A4u;
    // 0x1f85a4: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x1f85a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1f85a8: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x1F85A8u;
    {
        const bool branch_taken_0x1f85a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f85a8) {
            ctx->pc = 0x1F85ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F85A8u;
            // 0x1f85ac: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F85F4u;
            goto label_1f85f4;
        }
    }
    ctx->pc = 0x1F85B0u;
    // 0x1f85b0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1f85b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f85b4: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1F85B4u;
    {
        const bool branch_taken_0x1f85b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F85B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F85B4u;
        // 0x1f85b8: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f85b4) {
            ctx->pc = 0x1F85F4u;
            goto label_1f85f4;
        }
    }
    ctx->pc = 0x1F85BCu;
    // 0x1f85bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f85bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f85c0: 0x24a51cb8  addiu       $a1, $a1, 0x1CB8
    ctx->pc = 0x1f85c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7352));
    // 0x1f85c4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1f85c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f85c8: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x1f85c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1f85cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F85CCu;
    SET_GPR_U32(ctx, 31, 0x1F85D4u);
    ctx->pc = 0x1F85D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F85CCu;
    // 0x1f85d0: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F85CCu, 0x1F85D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F85D4u;
label_1f85d4:
    // 0x1f85d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f85d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f85d8: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1f85d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1f85dc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1f85dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f85e0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1f85e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1f85e4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F85E4u;
    {
        const bool branch_taken_0x1f85e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F85E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F85E4u;
        // 0x1f85e8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f85e4) {
            ctx->pc = 0x1F85F0u;
            goto label_1f85f0;
        }
    }
    ctx->pc = 0x1F85ECu;
    // 0x1f85ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f85ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f85f0:
    // 0x1f85f0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1f85f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1f85f4:
    // 0x1f85f4: 0x54800012  bnel        $a0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x1F85F4u;
    {
        const bool branch_taken_0x1f85f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f85f4) {
            ctx->pc = 0x1F85F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F85F4u;
            // 0x1f85f8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F8640u;
            goto label_1f8640;
        }
    }
    ctx->pc = 0x1F85FCu;
    // 0x1f85fc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f85fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f8600: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f8600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8604: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1f8604u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8608: 0x24a51d00  addiu       $a1, $a1, 0x1D00
    ctx->pc = 0x1f8608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7424));
    // 0x1f860c: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x1f860cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1f8610: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F8610u;
    SET_GPR_U32(ctx, 31, 0x1F8618u);
    ctx->pc = 0x1F8614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8610u;
    // 0x1f8614: 0x27a7001c  addiu       $a3, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F8610u, 0x1F8618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8618u;
label_1f8618:
    // 0x1f8618: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f8618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f861c: 0x54800008  bnel        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F861Cu;
    {
        const bool branch_taken_0x1f861c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f861c) {
            ctx->pc = 0x1F8620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F861Cu;
            // 0x1f8620: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F8640u;
            goto label_1f8640;
        }
    }
    ctx->pc = 0x1F8624u;
    // 0x1f8624: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x1f8624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1f8628: 0x240203f1  addiu       $v0, $zero, 0x3F1
    ctx->pc = 0x1f8628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x1f862c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F862Cu;
    {
        const bool branch_taken_0x1f862c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F8630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F862Cu;
        // 0x1f8630: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f862c) {
            ctx->pc = 0x1F863Cu;
            goto label_1f863c;
        }
    }
    ctx->pc = 0x1F8634u;
    // 0x1f8634: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F8634u;
    {
        const bool branch_taken_0x1f8634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f8634) {
            ctx->pc = 0x1F8638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F8634u;
            // 0x1f8638: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F863Cu;
            goto label_1f863c;
        }
    }
    ctx->pc = 0x1F863Cu;
label_1f863c:
    // 0x1f863c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x1f863cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1f8640:
    // 0x1f8640: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1f8640u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8644: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x1f8644u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f8648: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x1f8648u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f864c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1f864cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f8650: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x1f8650u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f8654: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f8654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f8658: 0x3e00008  jr          $ra
    ctx->pc = 0x1F8658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F865Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8658u;
        // 0x1f865c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F8658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F8660u;
}
