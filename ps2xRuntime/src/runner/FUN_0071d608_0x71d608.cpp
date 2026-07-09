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

// Function: FUN_0071d608
// Address: 0x71d608 - 0x71d798
void FUN_0071d608_0x71d608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0071d608_0x71d608");
#endif

    switch (ctx->pc) {
        case 0x71d630u: goto label_71d630;
        case 0x71d63cu: goto label_71d63c;
        case 0x71d648u: goto label_71d648;
        case 0x71d694u: goto label_71d694;
        case 0x71d6ecu: goto label_71d6ec;
        case 0x71d710u: goto label_71d710;
        case 0x71d738u: goto label_71d738;
        case 0x71d75cu: goto label_71d75c;
        default: break;
    }

    ctx->pc = 0x71d608u;

    // 0x71d608: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x71d608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x71d60c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x71d60cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71d610: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x71d610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x71d614: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x71d614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x71d618: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x71d618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x71d61c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x71d61cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71d620: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x71d620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x71d624: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x71d624u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x71d628: 0xc175782  jal         func_5D5E08
    ctx->pc = 0x71D628u;
    SET_GPR_U32(ctx, 31, 0x71D630u);
    ctx->pc = 0x71D62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71D628u;
    // 0x71d62c: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x71D628u, 0x71D630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D630u;
label_71d630:
    // 0x71d630: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x71d630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71d634: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x71D634u;
    SET_GPR_U32(ctx, 31, 0x71D63Cu);
    ctx->pc = 0x71D638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71D634u;
    // 0x71d638: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x71D634u, 0x71D63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D63Cu;
label_71d63c:
    // 0x71d63c: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x71d63cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x71d640: 0xc175782  jal         func_5D5E08
    ctx->pc = 0x71D640u;
    SET_GPR_U32(ctx, 31, 0x71D648u);
    ctx->pc = 0x71D644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71D640u;
    // 0x71d644: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x71D640u, 0x71D648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D648u;
label_71d648:
    // 0x71d648: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x71d648u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x71d64c: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x71d64cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x71d650: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x71d650u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x71d654: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x71D654u;
    {
        const bool branch_taken_0x71d654 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x71d654) {
            ctx->pc = 0x71D658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71D654u;
            // 0x71d658: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x71D65Cu;
            goto label_71d65c;
        }
    }
    ctx->pc = 0x71D65Cu;
label_71d65c:
    // 0x71d65c: 0x203001a  div         $zero, $s0, $v1
    ctx->pc = 0x71d65cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x71d660: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x71d660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x71d664: 0x8c4a8bf8  lw          $t2, -0x7408($v0)
    ctx->pc = 0x71d664u;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x938BF8u));
    // 0x71d668: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x71d668u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71d66c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x71d66cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x71d670: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71d670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71d674: 0x24a56e90  addiu       $a1, $a1, 0x6E90
    ctx->pc = 0x71d674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28304));
    // 0x71d678: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x71d678u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71d67c: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x71d67cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x71d680: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x71d680u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x71d684: 0x37a9000c  ori         $t1, $sp, 0xC
    ctx->pc = 0x71d684u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x71d688: 0x1812  mflo        $v1
    ctx->pc = 0x71d688u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x71d68c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x71D68Cu;
    SET_GPR_U32(ctx, 31, 0x71D694u);
    ctx->pc = 0x71D690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71D68Cu;
    // 0x71d690: 0x63800b  movn        $s0, $v1, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x71D68Cu, 0x71D694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D694u;
label_71d694:
    // 0x71d694: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x71d694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71d698: 0x2882000d  slti        $v0, $a0, 0xD
    ctx->pc = 0x71d698u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x71d69c: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x71D69Cu;
    {
        const bool branch_taken_0x71d69c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71D6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D69Cu;
        // 0x71d6a0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d69c) {
            ctx->pc = 0x71D77Cu;
            goto label_71d77c;
        }
    }
    ctx->pc = 0x71D6A4u;
    // 0x71d6a4: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x71d6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x71d6a8: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x71D6A8u;
    {
        const bool branch_taken_0x71d6a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x71d6a8) {
            ctx->pc = 0x71D6ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71D6A8u;
            // 0x71d6ac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x71D6B0u;
            goto label_71d6b0;
        }
    }
    ctx->pc = 0x71D6B0u;
label_71d6b0:
    // 0x71d6b0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x71d6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x71d6b4: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x71d6b4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x71d6b8: 0x0  nop
    ctx->pc = 0x71d6b8u;
    // NOP
    // 0x71d6bc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x71d6bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x71d6c0: 0x50001a  div         $zero, $v0, $s0
    ctx->pc = 0x71d6c0u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x71d6c4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x71d6c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x71d6c8: 0x0  nop
    ctx->pc = 0x71d6c8u;
    // NOP
    // 0x71d6cc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x71d6ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x71d6d0: 0x46010503  div.s       $f20, $f0, $f1
    ctx->pc = 0x71d6d0u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[20] = ctx->f[0] / ctx->f[1];
    // 0x71d6d4: 0x1012  mflo        $v0
    ctx->pc = 0x71d6d4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x71d6d8: 0x2843000f  slti        $v1, $v0, 0xF
    ctx->pc = 0x71d6d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x71d6dc: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x71D6DCu;
    {
        const bool branch_taken_0x71d6dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x71D6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D6DCu;
        // 0x71d6e0: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d6dc) {
            ctx->pc = 0x71D720u;
            goto label_71d720;
        }
    }
    ctx->pc = 0x71D6E4u;
    // 0x71d6e4: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x71D6E4u;
    SET_GPR_U32(ctx, 31, 0x71D6ECu);
    ctx->pc = 0x71D6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71D6E4u;
    // 0x71d6e8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x71D6E4u, 0x71D6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D6ECu;
label_71d6ec:
    // 0x71d6ec: 0x3405ff86  ori         $a1, $zero, 0xFF86
    ctx->pc = 0x71d6ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65414);
    // 0x71d6f0: 0x52c78  dsll        $a1, $a1, 17
    ctx->pc = 0x71d6f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 17);
    // 0x71d6f4: 0x34a5cccc  ori         $a1, $a1, 0xCCCC
    ctx->pc = 0x71d6f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52428);
    // 0x71d6f8: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x71d6f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x71d6fc: 0x34a5cccc  ori         $a1, $a1, 0xCCCC
    ctx->pc = 0x71d6fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52428);
    // 0x71d700: 0x52b78  dsll        $a1, $a1, 13
    ctx->pc = 0x71d700u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 13);
    // 0x71d704: 0x34a5199a  ori         $a1, $a1, 0x199A
    ctx->pc = 0x71d704u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)6554);
    // 0x71d708: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x71D708u;
    SET_GPR_U32(ctx, 31, 0x71D710u);
    ctx->pc = 0x71D70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71D708u;
    // 0x71d70c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x71D708u, 0x71D710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D710u;
label_71d710:
    // 0x71d710: 0x4400003  bltz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x71D710u;
    {
        const bool branch_taken_0x71d710 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x71D714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D710u;
        // 0x71d714: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d710) {
            ctx->pc = 0x71D720u;
            goto label_71d720;
        }
    }
    ctx->pc = 0x71D718u;
    // 0x71d718: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x71d718u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x71d71c: 0x222900a  movz        $s2, $s1, $v0
    ctx->pc = 0x71d71cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 17));
label_71d720:
    // 0x71d720: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x71d720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x71d724: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x71d724u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x71d728: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x71D728u;
    {
        const bool branch_taken_0x71d728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x71d728) {
            ctx->pc = 0x71D72Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71D728u;
            // 0x71d72c: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71D778u;
            goto label_71d778;
        }
    }
    ctx->pc = 0x71D730u;
    // 0x71d730: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x71D730u;
    SET_GPR_U32(ctx, 31, 0x71D738u);
    ctx->pc = 0x71D734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71D730u;
    // 0x71d734: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x71D730u, 0x71D738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D738u;
label_71d738:
    // 0x71d738: 0x3405ff4c  ori         $a1, $zero, 0xFF4C
    ctx->pc = 0x71d738u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65356);
    // 0x71d73c: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x71d73cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x71d740: 0x34a5cccc  ori         $a1, $a1, 0xCCCC
    ctx->pc = 0x71d740u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52428);
    // 0x71d744: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x71d744u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x71d748: 0x34a5cccc  ori         $a1, $a1, 0xCCCC
    ctx->pc = 0x71d748u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52428);
    // 0x71d74c: 0x52bb8  dsll        $a1, $a1, 14
    ctx->pc = 0x71d74cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 14);
    // 0x71d750: 0x34a53333  ori         $a1, $a1, 0x3333
    ctx->pc = 0x71d750u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)13107);
    // 0x71d754: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x71D754u;
    SET_GPR_U32(ctx, 31, 0x71D75Cu);
    ctx->pc = 0x71D758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71D754u;
    // 0x71d758: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x71D754u, 0x71D75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D75Cu;
label_71d75c:
    // 0x71d75c: 0x1c400007  bgtz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x71D75Cu;
    {
        const bool branch_taken_0x71d75c = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x71D760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D75Cu;
        // 0x71d760: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d75c) {
            ctx->pc = 0x71D77Cu;
            goto label_71d77c;
        }
    }
    ctx->pc = 0x71D764u;
    // 0x71d764: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x71d764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x71d768: 0x28420008  slti        $v0, $v0, 0x8
    ctx->pc = 0x71d768u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x71d76c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x71D76Cu;
    {
        const bool branch_taken_0x71d76c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71D770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D76Cu;
        // 0x71d770: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d76c) {
            ctx->pc = 0x71D77Cu;
            goto label_71d77c;
        }
    }
    ctx->pc = 0x71D774u;
    // 0x71d774: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x71d774u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_71d778:
    // 0x71d778: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x71d778u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_71d77c:
    // 0x71d77c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x71d77cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x71d780: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x71d780u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x71d784: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x71d784u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x71d788: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x71d788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x71d78c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x71d78cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x71d790: 0x3e00008  jr          $ra
    ctx->pc = 0x71D790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71D794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D790u;
        // 0x71d794: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71D790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71D798u;
}
