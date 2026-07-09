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

// Function: sub_0079F818
// Address: 0x79f818 - 0x79fa88
void sub_0079F818_0x79f818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079F818_0x79f818");
#endif

    switch (ctx->pc) {
        case 0x79f878u: goto label_79f878;
        case 0x79f8b8u: goto label_79f8b8;
        case 0x79f8f8u: goto label_79f8f8;
        case 0x79f940u: goto label_79f940;
        case 0x79f970u: goto label_79f970;
        case 0x79f980u: goto label_79f980;
        case 0x79f990u: goto label_79f990;
        case 0x79f9f8u: goto label_79f9f8;
        case 0x79fa28u: goto label_79fa28;
        case 0x79fa3cu: goto label_79fa3c;
        default: break;
    }

    ctx->pc = 0x79f818u;

    // 0x79f818: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x79f818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x79f81c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x79f81cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x79f820: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x79f820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x79f824: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x79f824u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79f828: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x79f828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x79f82c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x79f82cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79f830: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x79f830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x79f834: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x79f834u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79f838: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x79f838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x79f83c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x79f83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x79f840: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x79f840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x79f844: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x79f844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x79f848: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x79f848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x79f84c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79f84cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x79f850: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x79f850u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x79f854: 0x10a0005e  beqz        $a1, . + 4 + (0x5E << 2)
    ctx->pc = 0x79F854u;
    {
        const bool branch_taken_0x79f854 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x79F858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F854u;
        // 0x79f858: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f854) {
            ctx->pc = 0x79F9D0u;
            goto label_79f9d0;
        }
    }
    ctx->pc = 0x79F85Cu;
    // 0x79f85c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x79f85cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x79f860: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x79f860u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79f864: 0x245ec3e8  addiu       $fp, $v0, -0x3C18
    ctx->pc = 0x79f864u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951912));
    // 0x79f868: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x79f868u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79f86c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x79f86cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79f870: 0x92820004  lbu         $v0, 0x4($s4)
    ctx->pc = 0x79f870u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x79f874: 0x0  nop
    ctx->pc = 0x79f874u;
    // NOP
label_79f878:
    // 0x79f878: 0x171a00  sll         $v1, $s7, 8
    ctx->pc = 0x79f878u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 8));
    // 0x79f87c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x79f87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79f880: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x79f880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x79f884: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x79f884u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x79f888: 0x2463c1e8  addiu       $v1, $v1, -0x3E18
    ctx->pc = 0x79f888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951400));
    // 0x79f88c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x79f88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x79f890: 0x90510000  lbu         $s1, 0x0($v0)
    ctx->pc = 0x79f890u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x79f894: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x79f894u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x79f898: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x79f898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x79f89c: 0x2463c3ec  addiu       $v1, $v1, -0x3C14
    ctx->pc = 0x79f89cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951916));
    // 0x79f8a0: 0x2228018  mult        $s0, $s1, $v0
    ctx->pc = 0x79f8a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x79f8a4: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x79f8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x79f8a8: 0x21e1821  addu        $v1, $s0, $fp
    ctx->pc = 0x79f8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 30)));
    // 0x79f8ac: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x79f8acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x79f8b0: 0xc1e7df2  jal         func_79F7C8
    ctx->pc = 0x79F8B0u;
    SET_GPR_U32(ctx, 31, 0x79F8B8u);
    ctx->pc = 0x79F8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79F8B0u;
    // 0x79f8b4: 0x8c770000  lw          $s7, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F7C8u, 0x79F8B0u, 0x79F8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79F8B8u;
label_79f8b8:
    // 0x79f8b8: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x79f8b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x79f8bc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x79F8BCu;
    {
        const bool branch_taken_0x79f8bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79F8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F8BCu;
        // 0x79f8c0: 0x2a220002  slti        $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f8bc) {
            ctx->pc = 0x79F8E4u;
            goto label_79f8e4;
        }
    }
    ctx->pc = 0x79F8C4u;
    // 0x79f8c4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x79f8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x79f8c8: 0x2463c3f0  addiu       $v1, $v1, -0x3C10
    ctx->pc = 0x79f8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951920));
    // 0x79f8cc: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x79f8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x79f8d0: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x79f8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x79f8d4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x79f8d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79f8d8: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x79f8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x79f8dc: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x79F8DCu;
    {
        const bool branch_taken_0x79f8dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79F8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F8DCu;
        // 0x79f8e0: 0x2539021  addu        $s2, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f8dc) {
            ctx->pc = 0x79F9B8u;
            goto label_79f9b8;
        }
    }
    ctx->pc = 0x79F8E4u;
label_79f8e4:
    // 0x79f8e4: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x79F8E4u;
    {
        const bool branch_taken_0x79f8e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79F8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F8E4u;
        // 0x79f8e8: 0x24100007  addiu       $s0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f8e4) {
            ctx->pc = 0x79F964u;
            goto label_79f964;
        }
    }
    ctx->pc = 0x79F8ECu;
    // 0x79f8ec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x79f8ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79f8f0: 0xc1e7dd8  jal         func_79F760
    ctx->pc = 0x79F8F0u;
    SET_GPR_U32(ctx, 31, 0x79F8F8u);
    ctx->pc = 0x79F8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79F8F0u;
    // 0x79f8f4: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F760u, 0x79F8F0u, 0x79F8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79F8F8u;
label_79f8f8:
    // 0x79f8f8: 0x24440007  addiu       $a0, $v0, 0x7
    ctx->pc = 0x79f8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
    // 0x79f8fc: 0x2641818  mult        $v1, $s3, $a0
    ctx->pc = 0x79f8fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x79f900: 0x721021  addu        $v0, $v1, $s2
    ctx->pc = 0x79f900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x79f904: 0x2842006d  slti        $v0, $v0, 0x6D
    ctx->pc = 0x79f904u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)109) ? 1 : 0);
    // 0x79f908: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x79F908u;
    {
        const bool branch_taken_0x79f908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79F90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F908u;
        // 0x79f90c: 0x2402006c  addiu       $v0, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f908) {
            ctx->pc = 0x79F928u;
            goto label_79f928;
        }
    }
    ctx->pc = 0x79F910u;
    // 0x79f910: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x79F910u;
    {
        const bool branch_taken_0x79f910 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x79f910) {
            ctx->pc = 0x79F914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79F910u;
            // 0x79f914: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x79F918u;
            goto label_79f918;
        }
    }
    ctx->pc = 0x79F918u;
label_79f918:
    // 0x79f918: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x79f918u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x79f91c: 0x53001a  div         $zero, $v0, $s3
    ctx->pc = 0x79f91cu;
    { int32_t divisor = GPR_S32(ctx, 19);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x79f920: 0x1012  mflo        $v0
    ctx->pc = 0x79f920u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x79f924: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x79f924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_79f928:
    // 0x79f928: 0x18800024  blez        $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x79F928u;
    {
        const bool branch_taken_0x79f928 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x79F92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F928u;
        // 0x79f92c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f928) {
            ctx->pc = 0x79F9BCu;
            goto label_79f9bc;
        }
    }
    ctx->pc = 0x79F930u;
    // 0x79f930: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x79f930u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x79f934: 0x132880  sll         $a1, $s3, 2
    ctx->pc = 0x79f934u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x79f938: 0x551821  addu        $v1, $v0, $s5
    ctx->pc = 0x79f938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x79f93c: 0x0  nop
    ctx->pc = 0x79f93cu;
    // NOP
label_79f940:
    // 0x79f940: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x79f940u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x79f944: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x79f944u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x79f948: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x79f948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x79f94c: 0x204102a  slt         $v0, $s0, $a0
    ctx->pc = 0x79f94cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x79f950: 0x0  nop
    ctx->pc = 0x79f950u;
    // NOP
    // 0x79f954: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x79F954u;
    {
        const bool branch_taken_0x79f954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79F958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F954u;
        // 0x79f958: 0x2539021  addu        $s2, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f954) {
            ctx->pc = 0x79F940u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79f940;
        }
    }
    ctx->pc = 0x79F95Cu;
    // 0x79f95c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x79F95Cu;
    {
        const bool branch_taken_0x79f95c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79F960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F95Cu;
        // 0x79f960: 0x2a42006c  slti        $v0, $s2, 0x6C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)108) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f95c) {
            ctx->pc = 0x79F9C0u;
            goto label_79f9c0;
        }
    }
    ctx->pc = 0x79F964u;
label_79f964:
    // 0x79f964: 0x128880  sll         $s1, $s2, 2
    ctx->pc = 0x79f964u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x79f968: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x79F968u;
    {
        const bool branch_taken_0x79f968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79F96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F968u;
        // 0x79f96c: 0x2539021  addu        $s2, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f968) {
            ctx->pc = 0x79F974u;
            goto label_79f974;
        }
    }
    ctx->pc = 0x79F970u;
label_79f970:
    // 0x79f970: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x79f970u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_79f974:
    // 0x79f974: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x79f974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79f978: 0xc1e7dd8  jal         func_79F760
    ctx->pc = 0x79F978u;
    SET_GPR_U32(ctx, 31, 0x79F980u);
    ctx->pc = 0x79F97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79F978u;
    // 0x79f97c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F760u, 0x79F978u, 0x79F980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79F980u;
label_79f980:
    // 0x79f980: 0x1056fffb  beq         $v0, $s6, . + 4 + (-0x5 << 2)
    ctx->pc = 0x79F980u;
    {
        const bool branch_taken_0x79f980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x79F984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F980u;
        // 0x79f984: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f980) {
            ctx->pc = 0x79F970u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79f970;
        }
    }
    ctx->pc = 0x79F988u;
    // 0x79f988: 0xc1e7dd8  jal         func_79F760
    ctx->pc = 0x79F988u;
    SET_GPR_U32(ctx, 31, 0x79F990u);
    ctx->pc = 0x79F98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79F988u;
    // 0x79f98c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F760u, 0x79F988u, 0x79F990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79F990u;
label_79f990:
    // 0x79f990: 0x14560006  bne         $v0, $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x79F990u;
    {
        const bool branch_taken_0x79f990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x79F994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F990u;
        // 0x79f994: 0x101023  negu        $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f990) {
            ctx->pc = 0x79F9ACu;
            goto label_79f9ac;
        }
    }
    ctx->pc = 0x79F998u;
    // 0x79f998: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x79f998u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x79f99c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x79f99cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x79f9a0: 0x2351021  addu        $v0, $s1, $s5
    ctx->pc = 0x79f9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
    // 0x79f9a4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x79F9A4u;
    {
        const bool branch_taken_0x79f9a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79F9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F9A4u;
        // 0x79f9a8: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f9a4) {
            ctx->pc = 0x79F9BCu;
            goto label_79f9bc;
        }
    }
    ctx->pc = 0x79F9ACu;
label_79f9ac:
    // 0x79f9ac: 0x2351821  addu        $v1, $s1, $s5
    ctx->pc = 0x79f9acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
    // 0x79f9b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x79f9b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x79f9b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x79f9b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_79f9b8:
    // 0x79f9b8: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x79f9b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_79f9bc:
    // 0x79f9bc: 0x2a42006c  slti        $v0, $s2, 0x6C
    ctx->pc = 0x79f9bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)108) ? 1 : 0);
label_79f9c0:
    // 0x79f9c0: 0x5440ffad  bnel        $v0, $zero, . + 4 + (-0x53 << 2)
    ctx->pc = 0x79F9C0u;
    {
        const bool branch_taken_0x79f9c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79f9c0) {
            ctx->pc = 0x79F9C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79F9C0u;
            // 0x79f9c4: 0x92820004  lbu         $v0, 0x4($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79F878u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79f878;
        }
    }
    ctx->pc = 0x79F9C8u;
    // 0x79f9c8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x79F9C8u;
    {
        const bool branch_taken_0x79f9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79F9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F9C8u;
        // 0x79f9cc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f9c8) {
            ctx->pc = 0x79FA50u;
            goto label_79fa50;
        }
    }
    ctx->pc = 0x79F9D0u;
label_79f9d0:
    // 0x79f9d0: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x79f9d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79f9d4: 0x3c01c000  lui         $at, 0xC000
    ctx->pc = 0x79f9d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49152 << 16));
    // 0x79f9d8: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x79f9d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x79f9dc: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x79f9dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x79f9e0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x79f9e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x79f9e4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x79f9e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79f9e8: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x79f9e8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79f9ec: 0x24160003  addiu       $s6, $zero, 0x3
    ctx->pc = 0x79f9ecu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x79f9f0: 0x13a880  sll         $s5, $s3, 2
    ctx->pc = 0x79f9f0u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x79f9f4: 0x0  nop
    ctx->pc = 0x79f9f4u;
    // NOP
label_79f9f8:
    // 0x79f9f8: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x79f9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x79f9fc: 0x30520003  andi        $s2, $v0, 0x3
    ctx->pc = 0x79f9fcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x79fa00: 0x16570003  bne         $s2, $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x79FA00u;
    {
        const bool branch_taken_0x79fa00 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 23));
        if (branch_taken_0x79fa00) {
            ctx->pc = 0x79FA10u;
            goto label_79fa10;
        }
    }
    ctx->pc = 0x79FA08u;
    // 0x79fa08: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x79FA08u;
    {
        const bool branch_taken_0x79fa08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79FA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FA08u;
        // 0x79fa0c: 0xe6350000  swc1        $f21, 0x0($s1) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79fa08) {
            ctx->pc = 0x79FA1Cu;
            goto label_79fa1c;
        }
    }
    ctx->pc = 0x79FA10u;
label_79fa10:
    // 0x79fa10: 0x56560007  bnel        $s2, $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x79FA10u;
    {
        const bool branch_taken_0x79fa10 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 22));
        if (branch_taken_0x79fa10) {
            ctx->pc = 0x79FA14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79FA10u;
            // 0x79fa14: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79FA30u;
            goto label_79fa30;
        }
    }
    ctx->pc = 0x79FA18u;
    // 0x79fa18: 0xe6340000  swc1        $f20, 0x0($s1)
    ctx->pc = 0x79fa18u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_79fa1c:
    // 0x79fa1c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x79fa1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79fa20: 0xc1e7df2  jal         func_79F7C8
    ctx->pc = 0x79FA20u;
    SET_GPR_U32(ctx, 31, 0x79FA28u);
    ctx->pc = 0x79FA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79FA20u;
    // 0x79fa24: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F7C8u, 0x79FA20u, 0x79FA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79FA28u;
label_79fa28:
    // 0x79fa28: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x79FA28u;
    {
        const bool branch_taken_0x79fa28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79FA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FA28u;
        // 0x79fa2c: 0x2138021  addu        $s0, $s0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79fa28) {
            ctx->pc = 0x79FA40u;
            goto label_79fa40;
        }
    }
    ctx->pc = 0x79FA30u;
label_79fa30:
    // 0x79fa30: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x79fa30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79fa34: 0xc1e7df2  jal         func_79F7C8
    ctx->pc = 0x79FA34u;
    SET_GPR_U32(ctx, 31, 0x79FA3Cu);
    ctx->pc = 0x79FA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79FA34u;
    // 0x79fa38: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79F7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79F7C8u, 0x79FA34u, 0x79FA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79FA3Cu;
label_79fa3c:
    // 0x79fa3c: 0x2138021  addu        $s0, $s0, $s3
    ctx->pc = 0x79fa3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
label_79fa40:
    // 0x79fa40: 0x2a02006c  slti        $v0, $s0, 0x6C
    ctx->pc = 0x79fa40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)108) ? 1 : 0);
    // 0x79fa44: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x79FA44u;
    {
        const bool branch_taken_0x79fa44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79FA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FA44u;
        // 0x79fa48: 0x2358821  addu        $s1, $s1, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79fa44) {
            ctx->pc = 0x79F9F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79f9f8;
        }
    }
    ctx->pc = 0x79FA4Cu;
    // 0x79fa4c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x79fa4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_79fa50:
    // 0x79fa50: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x79fa50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x79fa54: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x79fa54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x79fa58: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x79fa58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x79fa5c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x79fa5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x79fa60: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x79fa60u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x79fa64: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x79fa64u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x79fa68: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x79fa68u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x79fa6c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x79fa6cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79fa70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79fa70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79fa74: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x79fa74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x79fa78: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x79fa78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x79fa7c: 0x3e00008  jr          $ra
    ctx->pc = 0x79FA7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79FA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FA7Cu;
        // 0x79fa80: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79FA7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79FA84u;
    // 0x79fa84: 0x0  nop
    ctx->pc = 0x79fa84u;
    // NOP
}
