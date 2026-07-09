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

// Function: FUN_006fc7a8
// Address: 0x6fc7a8 - 0x6fc8b8
void FUN_006fc7a8_0x6fc7a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fc7a8_0x6fc7a8");
#endif

    switch (ctx->pc) {
        case 0x6fc810u: goto label_6fc810;
        default: break;
    }

    ctx->pc = 0x6fc7a8u;

    // 0x6fc7a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6fc7a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6fc7ac: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fc7acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6fc7b0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6fc7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6fc7b4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6fc7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6fc7b8: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x6fc7b8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6fc7bc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6fc7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6fc7c0: 0x2452df08  addiu       $s2, $v0, -0x20F8
    ctx->pc = 0x6fc7c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958856));
    // 0x6fc7c4: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6FC7C4u;
    {
        const bool branch_taken_0x6fc7c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FC7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC7C4u;
        // 0x6fc7c8: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc7c4) {
            ctx->pc = 0x6FC7E0u;
            goto label_6fc7e0;
        }
    }
    ctx->pc = 0x6FC7CCu;
    // 0x6fc7cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fc7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fc7d0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6FC7D0u;
    {
        const bool branch_taken_0x6fc7d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6FC7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC7D0u;
        // 0x6fc7d4: 0x24117fff  addiu       $s1, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc7d0) {
            ctx->pc = 0x6FC7E8u;
            goto label_6fc7e8;
        }
    }
    ctx->pc = 0x6FC7D8u;
    // 0x6fc7d8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6FC7D8u;
    {
        const bool branch_taken_0x6fc7d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FC7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC7D8u;
        // 0x6fc7dc: 0x92450004  lbu         $a1, 0x4($s2) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc7d8) {
            ctx->pc = 0x6FC7F0u;
            goto label_6fc7f0;
        }
    }
    ctx->pc = 0x6FC7E0u;
label_6fc7e0:
    // 0x6fc7e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6FC7E0u;
    {
        const bool branch_taken_0x6fc7e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FC7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC7E0u;
        // 0x6fc7e4: 0x9451df08  lhu         $s1, -0x20F8($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294958856)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc7e0) {
            ctx->pc = 0x6FC7ECu;
            goto label_6fc7ec;
        }
    }
    ctx->pc = 0x6FC7E8u;
label_6fc7e8:
    // 0x6fc7e8: 0x96510002  lhu         $s1, 0x2($s2)
    ctx->pc = 0x6fc7e8u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
label_6fc7ec:
    // 0x6fc7ec: 0x92450004  lbu         $a1, 0x4($s2)
    ctx->pc = 0x6fc7ecu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
label_6fc7f0:
    // 0x6fc7f0: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6fc7f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6fc7f4: 0x3c07008f  lui         $a3, 0x8F
    ctx->pc = 0x6fc7f4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)143 << 16));
    // 0x6fc7f8: 0x24c637c0  addiu       $a2, $a2, 0x37C0
    ctx->pc = 0x6fc7f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 14272));
    // 0x6fc7fc: 0x24e737d0  addiu       $a3, $a3, 0x37D0
    ctx->pc = 0x6fc7fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 14288));
    // 0x6fc800: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6fc800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc804: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x6fc804u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6fc808: 0xc1bd982  jal         func_6F6608
    ctx->pc = 0x6FC808u;
    SET_GPR_U32(ctx, 31, 0x6FC810u);
    ctx->pc = 0x6FC80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FC808u;
    // 0x6fc80c: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6608u, 0x6FC808u, 0x6FC810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC810u;
label_6fc810:
    // 0x6fc810: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x6fc810u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc814: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6fc814u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6fc818: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x6fc818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6fc81c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x6fc81cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fc820: 0x2022018  mult        $a0, $s0, $v0
    ctx->pc = 0x6fc820u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6fc824: 0x24668288  addiu       $a2, $v1, -0x7D78
    ctx->pc = 0x6fc824u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935176));
    // 0x6fc828: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x6fc828u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6fc82c: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x6fc82cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc830: 0xc41021  addu        $v0, $a2, $a0
    ctx->pc = 0x6fc830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x6fc834: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6fc834u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc838: 0xac45000c  sw          $a1, 0xC($v0)
    ctx->pc = 0x6fc838u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 5));
    // 0x6fc83c: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6FC83Cu;
    {
        const bool branch_taken_0x6fc83c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FC840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC83Cu;
        // 0x6fc840: 0xac670010  sw          $a3, 0x10($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc83c) {
            ctx->pc = 0x6FC84Cu;
            goto label_6fc84c;
        }
    }
    ctx->pc = 0x6FC844u;
    // 0x6fc844: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6FC844u;
    {
        const bool branch_taken_0x6fc844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FC848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC844u;
        // 0x6fc848: 0xac400014  sw          $zero, 0x14($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc844) {
            ctx->pc = 0x6FC86Cu;
            goto label_6fc86c;
        }
    }
    ctx->pc = 0x6FC84Cu;
label_6fc84c:
    // 0x6fc84c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x6fc84cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6fc850: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x6fc850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x6fc854: 0xe21018  mult        $v0, $a3, $v0
    ctx->pc = 0x6fc854u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6fc858: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6FC858u;
    {
        const bool branch_taken_0x6fc858 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fc858) {
            ctx->pc = 0x6FC85Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FC858u;
            // 0x6fc85c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FC860u;
            goto label_6fc860;
        }
    }
    ctx->pc = 0x6FC860u;
label_6fc860:
    // 0x6fc860: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x6fc860u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6fc864: 0x1012  mflo        $v0
    ctx->pc = 0x6fc864u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6fc868: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x6fc868u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
label_6fc86c:
    // 0x6fc86c: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x6fc86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x6fc870: 0x25038288  addiu       $v1, $t0, -0x7D78
    ctx->pc = 0x6fc870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294935176));
    // 0x6fc874: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x6fc874u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6fc878: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x6fc878u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6fc87c: 0x92480005  lbu         $t0, 0x5($s2)
    ctx->pc = 0x6fc87cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x6fc880: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6fc880u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fc884: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6fc884u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fc888: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x6fc888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6fc88c: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x6fc88cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6fc890: 0xac870018  sw          $a3, 0x18($a0)
    ctx->pc = 0x6fc890u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 7));
    // 0x6fc894: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6fc894u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc898: 0xaca90000  sw          $t1, 0x0($a1)
    ctx->pc = 0x6fc898u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 9));
    // 0x6fc89c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x6fc89cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc8a0: 0xacc80004  sw          $t0, 0x4($a2)
    ctx->pc = 0x6fc8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 8));
    // 0x6fc8a4: 0xac710008  sw          $s1, 0x8($v1)
    ctx->pc = 0x6fc8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 17));
    // 0x6fc8a8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6fc8a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fc8ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6fc8acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fc8b0: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC8B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC8B0u;
        // 0x6fc8b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC8B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC8B8u;
}
