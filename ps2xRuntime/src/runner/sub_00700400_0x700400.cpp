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

// Function: sub_00700400
// Address: 0x700400 - 0x7004c0
void sub_00700400_0x700400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00700400_0x700400");
#endif

    switch (ctx->pc) {
        case 0x700444u: goto label_700444;
        case 0x7004acu: goto label_7004ac;
        default: break;
    }

    ctx->pc = 0x700400u;

    // 0x700400: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x700400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x700404: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x700404u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x700408: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x700408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x70040c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x70040cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x700410: 0x9483e398  lhu         $v1, -0x1C68($a0)
    ctx->pc = 0x700410u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x86E398u));
    // 0x700414: 0x2490e398  addiu       $s0, $a0, -0x1C68
    ctx->pc = 0x700414u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960024));
    // 0x700418: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x700418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x70041c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x70041cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x700420: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x700420u;
    {
        const bool branch_taken_0x700420 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x700424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700420u;
        // 0x700424: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700420) {
            ctx->pc = 0x7004A4u;
            goto label_7004a4;
        }
    }
    ctx->pc = 0x700428u;
    // 0x700428: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x700428u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70042c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70042cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700430: 0x24a53558  addiu       $a1, $a1, 0x3558
    ctx->pc = 0x700430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13656));
    // 0x700434: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x700434u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700438: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x700438u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70043c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70043Cu;
    SET_GPR_U32(ctx, 31, 0x700444u);
    ctx->pc = 0x700440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70043Cu;
    // 0x700440: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70043Cu, 0x700444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700444u;
label_700444:
    // 0x700444: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x700444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x700448: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x700448u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70044c: 0x24458438  addiu       $a1, $v0, -0x7BC8
    ctx->pc = 0x70044cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935608));
    // 0x700450: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x700450u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700454: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x700454u;
    {
        const bool branch_taken_0x700454 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x700458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700454u;
        // 0x700458: 0xaca4000c  sw          $a0, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700454) {
            ctx->pc = 0x700480u;
            goto label_700480;
        }
    }
    ctx->pc = 0x70045Cu;
    // 0x70045c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x70045cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x700460: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x700460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x700464: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x700464u;
    {
        const bool branch_taken_0x700464 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x700464) {
            ctx->pc = 0x700468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x700464u;
            // 0x700468: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x70046Cu;
            goto label_70046c;
        }
    }
    ctx->pc = 0x70046Cu;
label_70046c:
    // 0x70046c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x70046cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x700470: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x700470u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x700474: 0x1012  mflo        $v0
    ctx->pc = 0x700474u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x700478: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x700478u;
    {
        const bool branch_taken_0x700478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70047Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700478u;
        // 0x70047c: 0xaca20010  sw          $v0, 0x10($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700478) {
            ctx->pc = 0x700484u;
            goto label_700484;
        }
    }
    ctx->pc = 0x700480u;
label_700480:
    // 0x700480: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x700480u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
label_700484:
    // 0x700484: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x700484u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x700488: 0x24c48438  addiu       $a0, $a2, -0x7BC8
    ctx->pc = 0x700488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294935608));
    // 0x70048c: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x70048cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x700490: 0x92030005  lbu         $v1, 0x5($s0)
    ctx->pc = 0x700490u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x700494: 0xacc28438  sw          $v0, -0x7BC8($a2)
    ctx->pc = 0x700494u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294935608), GPR_U32(ctx, 2));
    // 0x700498: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x700498u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x70049c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x70049Cu;
    {
        const bool branch_taken_0x70049c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7004A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70049Cu;
        // 0x7004a0: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70049c) {
            ctx->pc = 0x7004ACu;
            goto label_7004ac;
        }
    }
    ctx->pc = 0x7004A4u;
label_7004a4:
    // 0x7004a4: 0xc1c0130  jal         func_7004C0
    ctx->pc = 0x7004A4u;
    SET_GPR_U32(ctx, 31, 0x7004ACu);
    ctx->pc = 0x7004C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7004C0u, 0x7004A4u, 0x7004ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7004ACu;
label_7004ac:
    // 0x7004ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7004acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7004b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7004b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7004b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7004B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7004B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7004B4u;
        // 0x7004b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7004B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7004BCu;
    // 0x7004bc: 0x0  nop
    ctx->pc = 0x7004bcu;
    // NOP
}
