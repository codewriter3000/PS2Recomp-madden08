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

// Function: sub_00311438
// Address: 0x311438 - 0x3115a8
void sub_00311438_0x311438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00311438_0x311438");
#endif

    switch (ctx->pc) {
        case 0x311438u: goto label_311438;
        case 0x31143cu: goto label_31143c;
        case 0x311440u: goto label_311440;
        case 0x311444u: goto label_311444;
        case 0x311448u: goto label_311448;
        case 0x31144cu: goto label_31144c;
        case 0x311450u: goto label_311450;
        case 0x311454u: goto label_311454;
        case 0x311458u: goto label_311458;
        case 0x31145cu: goto label_31145c;
        case 0x311460u: goto label_311460;
        case 0x311464u: goto label_311464;
        case 0x311468u: goto label_311468;
        case 0x31146cu: goto label_31146c;
        case 0x311470u: goto label_311470;
        case 0x311474u: goto label_311474;
        case 0x311478u: goto label_311478;
        case 0x31147cu: goto label_31147c;
        case 0x311480u: goto label_311480;
        case 0x311484u: goto label_311484;
        case 0x311488u: goto label_311488;
        case 0x31148cu: goto label_31148c;
        case 0x311490u: goto label_311490;
        case 0x311494u: goto label_311494;
        case 0x311498u: goto label_311498;
        case 0x31149cu: goto label_31149c;
        case 0x3114a0u: goto label_3114a0;
        case 0x3114a4u: goto label_3114a4;
        case 0x3114a8u: goto label_3114a8;
        case 0x3114acu: goto label_3114ac;
        case 0x3114b0u: goto label_3114b0;
        case 0x3114b4u: goto label_3114b4;
        case 0x3114b8u: goto label_3114b8;
        case 0x3114bcu: goto label_3114bc;
        case 0x3114c0u: goto label_3114c0;
        case 0x3114c4u: goto label_3114c4;
        case 0x3114c8u: goto label_3114c8;
        case 0x3114ccu: goto label_3114cc;
        case 0x3114d0u: goto label_3114d0;
        case 0x3114d4u: goto label_3114d4;
        case 0x3114d8u: goto label_3114d8;
        case 0x3114dcu: goto label_3114dc;
        case 0x3114e0u: goto label_3114e0;
        case 0x3114e4u: goto label_3114e4;
        case 0x3114e8u: goto label_3114e8;
        case 0x3114ecu: goto label_3114ec;
        case 0x3114f0u: goto label_3114f0;
        case 0x3114f4u: goto label_3114f4;
        case 0x3114f8u: goto label_3114f8;
        case 0x3114fcu: goto label_3114fc;
        case 0x311500u: goto label_311500;
        case 0x311504u: goto label_311504;
        case 0x311508u: goto label_311508;
        case 0x31150cu: goto label_31150c;
        case 0x311510u: goto label_311510;
        case 0x311514u: goto label_311514;
        case 0x311518u: goto label_311518;
        case 0x31151cu: goto label_31151c;
        case 0x311520u: goto label_311520;
        case 0x311524u: goto label_311524;
        case 0x311528u: goto label_311528;
        case 0x31152cu: goto label_31152c;
        case 0x311530u: goto label_311530;
        case 0x311534u: goto label_311534;
        case 0x311538u: goto label_311538;
        case 0x31153cu: goto label_31153c;
        case 0x311540u: goto label_311540;
        case 0x311544u: goto label_311544;
        case 0x311548u: goto label_311548;
        case 0x31154cu: goto label_31154c;
        case 0x311550u: goto label_311550;
        case 0x311554u: goto label_311554;
        case 0x311558u: goto label_311558;
        case 0x31155cu: goto label_31155c;
        case 0x311560u: goto label_311560;
        case 0x311564u: goto label_311564;
        case 0x311568u: goto label_311568;
        case 0x31156cu: goto label_31156c;
        case 0x311570u: goto label_311570;
        case 0x311574u: goto label_311574;
        case 0x311578u: goto label_311578;
        case 0x31157cu: goto label_31157c;
        case 0x311580u: goto label_311580;
        case 0x311584u: goto label_311584;
        case 0x311588u: goto label_311588;
        case 0x31158cu: goto label_31158c;
        case 0x311590u: goto label_311590;
        case 0x311594u: goto label_311594;
        case 0x311598u: goto label_311598;
        case 0x31159cu: goto label_31159c;
        case 0x3115a0u: goto label_3115a0;
        case 0x3115a4u: goto label_3115a4;
        default: break;
    }

    ctx->pc = 0x311438u;

label_311438:
    // 0x311438: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x311438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_31143c:
    // 0x31143c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x31143cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_311440:
    // 0x311440: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x311440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_311444:
    // 0x311444: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x311444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_311448:
    // 0x311448: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x311448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_31144c:
    // 0x31144c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x31144cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_311450:
    // 0x311450: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x311450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_311454:
    // 0x311454: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x311454u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_311458:
    // 0x311458: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
label_31145c:
    if (ctx->pc == 0x31145Cu) {
        ctx->pc = 0x31145Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311458u;
        // 0x31145c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311460u;
        goto label_311460;
    }
    ctx->pc = 0x311458u;
    {
        const bool branch_taken_0x311458 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x31145Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311458u;
        // 0x31145c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311458) {
            ctx->pc = 0x311470u;
            goto label_311470;
        }
    }
    ctx->pc = 0x311460u;
label_311460:
    // 0x311460: 0xc0c456a  jal         func_3115A8
label_311464:
    if (ctx->pc == 0x311464u) {
        ctx->pc = 0x311468u;
        goto label_311468;
    }
    ctx->pc = 0x311460u;
    SET_GPR_U32(ctx, 31, 0x311468u);
    ctx->pc = 0x3115A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3115A8u, 0x311460u, 0x311468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311468u;
label_311468:
    // 0x311468: 0x10000048  b           . + 4 + (0x48 << 2)
label_31146c:
    if (ctx->pc == 0x31146Cu) {
        ctx->pc = 0x31146Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311468u;
        // 0x31146c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311470u;
        goto label_311470;
    }
    ctx->pc = 0x311468u;
    {
        const bool branch_taken_0x311468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31146Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311468u;
        // 0x31146c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311468) {
            ctx->pc = 0x31158Cu;
            goto label_31158c;
        }
    }
    ctx->pc = 0x311470u;
label_311470:
    // 0x311470: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x311470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_311474:
    // 0x311474: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x311474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_311478:
    // 0x311478: 0x24422cc8  addiu       $v0, $v0, 0x2CC8
    ctx->pc = 0x311478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
label_31147c:
    // 0x31147c: 0x50620043  beql        $v1, $v0, . + 4 + (0x43 << 2)
label_311480:
    if (ctx->pc == 0x311480u) {
        ctx->pc = 0x311480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31147Cu;
        // 0x311480: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311484u;
        goto label_311484;
    }
    ctx->pc = 0x31147Cu;
    {
        const bool branch_taken_0x31147c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31147c) {
            ctx->pc = 0x311480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31147Cu;
            // 0x311480: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31158Cu;
            goto label_31158c;
        }
    }
    ctx->pc = 0x311484u;
label_311484:
    // 0x311484: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x311484u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
label_311488:
    // 0x311488: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_31148c:
    if (ctx->pc == 0x31148Cu) {
        ctx->pc = 0x31148Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311488u;
        // 0x31148c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311490u;
        goto label_311490;
    }
    ctx->pc = 0x311488u;
    {
        const bool branch_taken_0x311488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x311488) {
            ctx->pc = 0x31148Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311488u;
            // 0x31148c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31149Cu;
            goto label_31149c;
        }
    }
    ctx->pc = 0x311490u;
label_311490:
    // 0x311490: 0xc0c8230  jal         func_3208C0
label_311494:
    if (ctx->pc == 0x311494u) {
        ctx->pc = 0x311494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311490u;
        // 0x311494: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311498u;
        goto label_311498;
    }
    ctx->pc = 0x311490u;
    SET_GPR_U32(ctx, 31, 0x311498u);
    ctx->pc = 0x311494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311490u;
    // 0x311494: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3208C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3208C0u, 0x311490u, 0x311498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311498u;
label_311498:
    // 0x311498: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x311498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_31149c:
    // 0x31149c: 0x24020699  addiu       $v0, $zero, 0x699
    ctx->pc = 0x31149cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1689));
label_3114a0:
    // 0x3114a0: 0x94930006  lhu         $s3, 0x6($a0)
    ctx->pc = 0x3114a0u;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
label_3114a4:
    // 0x3114a4: 0x16620016  bne         $s3, $v0, . + 4 + (0x16 << 2)
label_3114a8:
    if (ctx->pc == 0x3114A8u) {
        ctx->pc = 0x3114A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3114A4u;
        // 0x3114a8: 0x24026bbd  addiu       $v0, $zero, 0x6BBD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27581));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3114ACu;
        goto label_3114ac;
    }
    ctx->pc = 0x3114A4u;
    {
        const bool branch_taken_0x3114a4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x3114A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3114A4u;
        // 0x3114a8: 0x24026bbd  addiu       $v0, $zero, 0x6BBD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27581));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3114a4) {
            ctx->pc = 0x311500u;
            goto label_311500;
        }
    }
    ctx->pc = 0x3114ACu;
label_3114ac:
    // 0x3114ac: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3114acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3114b0:
    // 0x3114b0: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x3114b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_3114b4:
    // 0x3114b4: 0xc1eba04  jal         func_7AE810
label_3114b8:
    if (ctx->pc == 0x3114B8u) {
        ctx->pc = 0x3114B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3114B4u;
        // 0x3114b8: 0x24a5a1f8  addiu       $a1, $a1, -0x5E08 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3114BCu;
        goto label_3114bc;
    }
    ctx->pc = 0x3114B4u;
    SET_GPR_U32(ctx, 31, 0x3114BCu);
    ctx->pc = 0x3114B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3114B4u;
    // 0x3114b8: 0x24a5a1f8  addiu       $a1, $a1, -0x5E08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x3114B4u, 0x3114BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3114BCu;
label_3114bc:
    // 0x3114bc: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_3114c0:
    if (ctx->pc == 0x3114C0u) {
        ctx->pc = 0x3114C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3114BCu;
        // 0x3114c0: 0x24026bbd  addiu       $v0, $zero, 0x6BBD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27581));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3114C4u;
        goto label_3114c4;
    }
    ctx->pc = 0x3114BCu;
    {
        const bool branch_taken_0x3114bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3114C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3114BCu;
        // 0x3114c0: 0x24026bbd  addiu       $v0, $zero, 0x6BBD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27581));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3114bc) {
            ctx->pc = 0x311500u;
            goto label_311500;
        }
    }
    ctx->pc = 0x3114C4u;
label_3114c4:
    // 0x3114c4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3114c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3114c8:
    // 0x3114c8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3114c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3114cc:
    // 0x3114cc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3114ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3114d0:
    // 0x3114d0: 0x60f809  jalr        $v1
label_3114d4:
    if (ctx->pc == 0x3114D4u) {
        ctx->pc = 0x3114D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3114D0u;
        // 0x3114d4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3114D8u;
        goto label_3114d8;
    }
    ctx->pc = 0x3114D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3114D8u);
        ctx->pc = 0x3114D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3114D0u;
        // 0x3114d4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3114D0u, 0x3114D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3114D8u;
label_3114d8:
    // 0x3114d8: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x3114d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3114dc:
    // 0x3114dc: 0x50a0002a  beql        $a1, $zero, . + 4 + (0x2A << 2)
label_3114e0:
    if (ctx->pc == 0x3114E0u) {
        ctx->pc = 0x3114E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3114DCu;
        // 0x3114e0: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3114E4u;
        goto label_3114e4;
    }
    ctx->pc = 0x3114DCu;
    {
        const bool branch_taken_0x3114dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3114dc) {
            ctx->pc = 0x3114E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3114DCu;
            // 0x3114e0: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311588u;
            goto label_311588;
        }
    }
    ctx->pc = 0x3114E4u;
label_3114e4:
    // 0x3114e4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3114e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3114e8:
    // 0x3114e8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3114e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3114ec:
    // 0x3114ec: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3114ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3114f0:
    // 0x3114f0: 0x60f809  jalr        $v1
label_3114f4:
    if (ctx->pc == 0x3114F4u) {
        ctx->pc = 0x3114F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3114F0u;
        // 0x3114f4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3114F8u;
        goto label_3114f8;
    }
    ctx->pc = 0x3114F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3114F8u);
        ctx->pc = 0x3114F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3114F0u;
        // 0x3114f4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3114F0u, 0x3114F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3114F8u;
label_3114f8:
    // 0x3114f8: 0x10000023  b           . + 4 + (0x23 << 2)
label_3114fc:
    if (ctx->pc == 0x3114FCu) {
        ctx->pc = 0x3114FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3114F8u;
        // 0x3114fc: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311500u;
        goto label_311500;
    }
    ctx->pc = 0x3114F8u;
    {
        const bool branch_taken_0x3114f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3114FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3114F8u;
        // 0x3114fc: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3114f8) {
            ctx->pc = 0x311588u;
            goto label_311588;
        }
    }
    ctx->pc = 0x311500u;
label_311500:
    // 0x311500: 0x56620019  bnel        $s3, $v0, . + 4 + (0x19 << 2)
label_311504:
    if (ctx->pc == 0x311504u) {
        ctx->pc = 0x311504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311500u;
        // 0x311504: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311508u;
        goto label_311508;
    }
    ctx->pc = 0x311500u;
    {
        const bool branch_taken_0x311500 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x311500) {
            ctx->pc = 0x311504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311500u;
            // 0x311504: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311568u;
            goto label_311568;
        }
    }
    ctx->pc = 0x311508u;
label_311508:
    // 0x311508: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x311508u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_31150c:
    // 0x31150c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x31150cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_311510:
    // 0x311510: 0x24a5a208  addiu       $a1, $a1, -0x5DF8
    ctx->pc = 0x311510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943240));
label_311514:
    // 0x311514: 0xc1eba04  jal         func_7AE810
label_311518:
    if (ctx->pc == 0x311518u) {
        ctx->pc = 0x311518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311514u;
        // 0x311518: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31151Cu;
        goto label_31151c;
    }
    ctx->pc = 0x311514u;
    SET_GPR_U32(ctx, 31, 0x31151Cu);
    ctx->pc = 0x311518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311514u;
    // 0x311518: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x311514u, 0x31151Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31151Cu;
label_31151c:
    // 0x31151c: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
label_311520:
    if (ctx->pc == 0x311520u) {
        ctx->pc = 0x311520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31151Cu;
        // 0x311520: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311524u;
        goto label_311524;
    }
    ctx->pc = 0x31151Cu;
    {
        const bool branch_taken_0x31151c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31151c) {
            ctx->pc = 0x311520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31151Cu;
            // 0x311520: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311568u;
            goto label_311568;
        }
    }
    ctx->pc = 0x311524u;
label_311524:
    // 0x311524: 0x52000007  beql        $s0, $zero, . + 4 + (0x7 << 2)
label_311528:
    if (ctx->pc == 0x311528u) {
        ctx->pc = 0x311528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311524u;
        // 0x311528: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31152Cu;
        goto label_31152c;
    }
    ctx->pc = 0x311524u;
    {
        const bool branch_taken_0x311524 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x311524) {
            ctx->pc = 0x311528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311524u;
            // 0x311528: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311544u;
            goto label_311544;
        }
    }
    ctx->pc = 0x31152Cu;
label_31152c:
    // 0x31152c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x31152cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_311530:
    // 0x311530: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x311530u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_311534:
    // 0x311534: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x311534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_311538:
    // 0x311538: 0x60f809  jalr        $v1
label_31153c:
    if (ctx->pc == 0x31153Cu) {
        ctx->pc = 0x31153Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311538u;
        // 0x31153c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311540u;
        goto label_311540;
    }
    ctx->pc = 0x311538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x311540u);
        ctx->pc = 0x31153Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311538u;
        // 0x31153c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311538u, 0x311540u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x311540u;
label_311540:
    // 0x311540: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x311540u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_311544:
    // 0x311544: 0x50a00010  beql        $a1, $zero, . + 4 + (0x10 << 2)
label_311548:
    if (ctx->pc == 0x311548u) {
        ctx->pc = 0x311548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311544u;
        // 0x311548: 0xae300008  sw          $s0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31154Cu;
        goto label_31154c;
    }
    ctx->pc = 0x311544u;
    {
        const bool branch_taken_0x311544 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x311544) {
            ctx->pc = 0x311548u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x311544u;
            // 0x311548: 0xae300008  sw          $s0, 0x8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x311588u;
            goto label_311588;
        }
    }
    ctx->pc = 0x31154Cu;
label_31154c:
    // 0x31154c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31154cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_311550:
    // 0x311550: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x311550u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_311554:
    // 0x311554: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x311554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_311558:
    // 0x311558: 0x60f809  jalr        $v1
label_31155c:
    if (ctx->pc == 0x31155Cu) {
        ctx->pc = 0x31155Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311558u;
        // 0x31155c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311560u;
        goto label_311560;
    }
    ctx->pc = 0x311558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x311560u);
        ctx->pc = 0x31155Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311558u;
        // 0x31155c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x311558u, 0x311560u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x311560u;
label_311560:
    // 0x311560: 0x10000009  b           . + 4 + (0x9 << 2)
label_311564:
    if (ctx->pc == 0x311564u) {
        ctx->pc = 0x311564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311560u;
        // 0x311564: 0xae300008  sw          $s0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311568u;
        goto label_311568;
    }
    ctx->pc = 0x311560u;
    {
        const bool branch_taken_0x311560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x311564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311560u;
        // 0x311564: 0xae300008  sw          $s0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311560) {
            ctx->pc = 0x311588u;
            goto label_311588;
        }
    }
    ctx->pc = 0x311568u;
label_311568:
    // 0x311568: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_31156c:
    if (ctx->pc == 0x31156Cu) {
        ctx->pc = 0x31156Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311568u;
        // 0x31156c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311570u;
        goto label_311570;
    }
    ctx->pc = 0x311568u;
    {
        const bool branch_taken_0x311568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31156Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311568u;
        // 0x31156c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x311568) {
            ctx->pc = 0x31157Cu;
            goto label_31157c;
        }
    }
    ctx->pc = 0x311570u;
label_311570:
    // 0x311570: 0xc0ca19c  jal         func_328670
label_311574:
    if (ctx->pc == 0x311574u) {
        ctx->pc = 0x311574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311570u;
        // 0x311574: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311578u;
        goto label_311578;
    }
    ctx->pc = 0x311570u;
    SET_GPR_U32(ctx, 31, 0x311578u);
    ctx->pc = 0x311574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311570u;
    // 0x311574: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328670u, 0x311570u, 0x311578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311578u;
label_311578:
    // 0x311578: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x311578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31157c:
    // 0x31157c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x31157cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_311580:
    // 0x311580: 0xc0c46c8  jal         func_311B20
label_311584:
    if (ctx->pc == 0x311584u) {
        ctx->pc = 0x311584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x311580u;
        // 0x311584: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x311588u;
        goto label_311588;
    }
    ctx->pc = 0x311580u;
    SET_GPR_U32(ctx, 31, 0x311588u);
    ctx->pc = 0x311584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311580u;
    // 0x311584: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311B20u, 0x311580u, 0x311588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311588u;
label_311588:
    // 0x311588: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x311588u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31158c:
    // 0x31158c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x31158cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_311590:
    // 0x311590: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x311590u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_311594:
    // 0x311594: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x311594u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_311598:
    // 0x311598: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x311598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31159c:
    // 0x31159c: 0x3e00008  jr          $ra
label_3115a0:
    if (ctx->pc == 0x3115A0u) {
        ctx->pc = 0x3115A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31159Cu;
        // 0x3115a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3115A4u;
        goto label_3115a4;
    }
    ctx->pc = 0x31159Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3115A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31159Cu;
        // 0x3115a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31159Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3115A4u;
label_3115a4:
    // 0x3115a4: 0x0  nop
    ctx->pc = 0x3115a4u;
    // NOP
}
