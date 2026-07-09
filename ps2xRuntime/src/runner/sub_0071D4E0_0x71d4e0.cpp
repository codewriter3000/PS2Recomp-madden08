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

// Function: sub_0071D4E0
// Address: 0x71d4e0 - 0x71d608
void sub_0071D4E0_0x71d4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0071D4E0_0x71d4e0");
#endif

    switch (ctx->pc) {
        case 0x71d4fcu: goto label_71d4fc;
        case 0x71d508u: goto label_71d508;
        case 0x71d514u: goto label_71d514;
        case 0x71d564u: goto label_71d564;
        default: break;
    }

    ctx->pc = 0x71d4e0u;

    // 0x71d4e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x71d4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x71d4e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x71d4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71d4e8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x71d4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x71d4ec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x71d4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x71d4f0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x71d4f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x71d4f4: 0xc175782  jal         func_5D5E08
    ctx->pc = 0x71D4F4u;
    SET_GPR_U32(ctx, 31, 0x71D4FCu);
    ctx->pc = 0x71D4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71D4F4u;
    // 0x71d4f8: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x71D4F4u, 0x71D4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D4FCu;
label_71d4fc:
    // 0x71d4fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x71d4fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71d500: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x71D500u;
    SET_GPR_U32(ctx, 31, 0x71D508u);
    ctx->pc = 0x71D504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71D500u;
    // 0x71d504: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x71D500u, 0x71D508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D508u;
label_71d508:
    // 0x71d508: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x71d508u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x71d50c: 0xc175782  jal         func_5D5E08
    ctx->pc = 0x71D50Cu;
    SET_GPR_U32(ctx, 31, 0x71D514u);
    ctx->pc = 0x71D510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71D50Cu;
    // 0x71d510: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x71D50Cu, 0x71D514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D514u;
label_71d514:
    // 0x71d514: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x71d514u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x71d518: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x71d518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x71d51c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x71d51cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x71d520: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x71D520u;
    {
        const bool branch_taken_0x71d520 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x71d520) {
            ctx->pc = 0x71D524u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71D520u;
            // 0x71d524: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x71D528u;
            goto label_71d528;
        }
    }
    ctx->pc = 0x71D528u;
label_71d528:
    // 0x71d528: 0x203001a  div         $zero, $s0, $v1
    ctx->pc = 0x71d528u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x71d52c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x71d52cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x71d530: 0x8c4b8bf8  lw          $t3, -0x7408($v0)
    ctx->pc = 0x71d530u;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x938BF8u));
    // 0x71d534: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x71d534u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71d538: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x71d538u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x71d53c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71d53cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71d540: 0x24a56e10  addiu       $a1, $a1, 0x6E10
    ctx->pc = 0x71d540u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28176));
    // 0x71d544: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x71d544u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71d548: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x71d548u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x71d54c: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x71d54cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x71d550: 0x37a9000c  ori         $t1, $sp, 0xC
    ctx->pc = 0x71d550u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x71d554: 0x27aa0010  addiu       $t2, $sp, 0x10
    ctx->pc = 0x71d554u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x71d558: 0x1812  mflo        $v1
    ctx->pc = 0x71d558u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x71d55c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x71D55Cu;
    SET_GPR_U32(ctx, 31, 0x71D564u);
    ctx->pc = 0x71D560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71D55Cu;
    // 0x71d560: 0x63800b  movn        $s0, $v1, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x71D55Cu, 0x71D564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D564u;
label_71d564:
    // 0x71d564: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x71d564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x71d568: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x71d568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71d56c: 0x50001a  div         $zero, $v0, $s0
    ctx->pc = 0x71d56cu;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x71d570: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71d570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x71d574: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x71d574u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x71d578: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x71D578u;
    {
        const bool branch_taken_0x71d578 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x71d578) {
            ctx->pc = 0x71D57Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71D578u;
            // 0x71d57c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x71D580u;
            goto label_71d580;
        }
    }
    ctx->pc = 0x71D580u;
label_71d580:
    // 0x71d580: 0x2812  mflo        $a1
    ctx->pc = 0x71d580u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x71d584: 0x70001a  div         $zero, $v1, $s0
    ctx->pc = 0x71d584u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x71d588: 0x2012  mflo        $a0
    ctx->pc = 0x71d588u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x71d58c: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x71d58cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x71d590: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x71d590u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71d594: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x71d594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x71d598: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x71d598u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x71d59c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x71D59Cu;
    {
        const bool branch_taken_0x71d59c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D59Cu;
        // 0x71d5a0: 0xafa50004  sw          $a1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d59c) {
            ctx->pc = 0x71D5ACu;
            goto label_71d5ac;
        }
    }
    ctx->pc = 0x71D5A4u;
    // 0x71d5a4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x71D5A4u;
    {
        const bool branch_taken_0x71d5a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D5A4u;
        // 0x71d5a8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d5a4) {
            ctx->pc = 0x71D5F0u;
            goto label_71d5f0;
        }
    }
    ctx->pc = 0x71D5ACu;
label_71d5ac:
    // 0x71d5ac: 0x28a20006  slti        $v0, $a1, 0x6
    ctx->pc = 0x71d5acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x71d5b0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x71D5B0u;
    {
        const bool branch_taken_0x71d5b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D5B0u;
        // 0x71d5b4: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d5b0) {
            ctx->pc = 0x71D5CCu;
            goto label_71d5cc;
        }
    }
    ctx->pc = 0x71D5B8u;
    // 0x71d5b8: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x71d5b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x71d5bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x71D5BCu;
    {
        const bool branch_taken_0x71d5bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D5BCu;
        // 0x71d5c0: 0x28c20008  slti        $v0, $a2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d5bc) {
            ctx->pc = 0x71D5CCu;
            goto label_71d5cc;
        }
    }
    ctx->pc = 0x71D5C4u;
    // 0x71d5c4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x71D5C4u;
    {
        const bool branch_taken_0x71d5c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71D5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D5C4u;
        // 0x71d5c8: 0x28c20004  slti        $v0, $a2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d5c4) {
            ctx->pc = 0x71D5DCu;
            goto label_71d5dc;
        }
    }
    ctx->pc = 0x71D5CCu;
label_71d5cc:
    // 0x71d5cc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x71d5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x71d5d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71d5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71d5d4: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x71d5d4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x71d5d8: 0x28c20004  slti        $v0, $a2, 0x4
    ctx->pc = 0x71d5d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
label_71d5dc:
    // 0x71d5dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x71D5DCu;
    {
        const bool branch_taken_0x71d5dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D5DCu;
        // 0x71d5e0: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d5dc) {
            ctx->pc = 0x71D5ECu;
            goto label_71d5ec;
        }
    }
    ctx->pc = 0x71D5E4u;
    // 0x71d5e4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x71d5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x71d5e8: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x71d5e8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_71d5ec:
    // 0x71d5ec: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x71d5ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_71d5f0:
    // 0x71d5f0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x71d5f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x71d5f4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x71d5f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x71d5f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x71d5f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x71d5fc: 0x3e00008  jr          $ra
    ctx->pc = 0x71D5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71D600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D5FCu;
        // 0x71d600: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71D5FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71D604u;
    // 0x71d604: 0x0  nop
    ctx->pc = 0x71d604u;
    // NOP
}
