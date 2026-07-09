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

// Function: sub_006FA498
// Address: 0x6fa498 - 0x6fa808
void sub_006FA498_0x6fa498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FA498_0x6fa498");
#endif

    switch (ctx->pc) {
        case 0x6fa4d0u: goto label_6fa4d0;
        case 0x6fa574u: goto label_6fa574;
        case 0x6fa584u: goto label_6fa584;
        case 0x6fa590u: goto label_6fa590;
        case 0x6fa5a0u: goto label_6fa5a0;
        case 0x6fa5e4u: goto label_6fa5e4;
        case 0x6fa610u: goto label_6fa610;
        case 0x6fa61cu: goto label_6fa61c;
        case 0x6fa638u: goto label_6fa638;
        case 0x6fa738u: goto label_6fa738;
        case 0x6fa78cu: goto label_6fa78c;
        case 0x6fa7dcu: goto label_6fa7dc;
        case 0x6fa7ecu: goto label_6fa7ec;
        default: break;
    }

    ctx->pc = 0x6fa498u;

    // 0x6fa498: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6fa498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6fa49c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fa49cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6fa4a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6fa4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6fa4a4: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6fa4a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6fa4a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6fa4a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6fa4ac: 0x2450dc80  addiu       $s0, $v0, -0x2380
    ctx->pc = 0x6fa4acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958208));
    // 0x6fa4b0: 0x9444dc80  lhu         $a0, -0x2380($v0)
    ctx->pc = 0x6fa4b0u;
    SET_GPR_U32(ctx, 4, (uint16_t)FAST_READ16(0x86DC80u));
    // 0x6fa4b4: 0x3c07008f  lui         $a3, 0x8F
    ctx->pc = 0x6fa4b4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)143 << 16));
    // 0x6fa4b8: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x6fa4b8u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x86DC84u));
    // 0x6fa4bc: 0x24c63658  addiu       $a2, $a2, 0x3658
    ctx->pc = 0x6fa4bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13912));
    // 0x6fa4c0: 0x24e73668  addiu       $a3, $a3, 0x3668
    ctx->pc = 0x6fa4c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13928));
    // 0x6fa4c4: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x6fa4c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6fa4c8: 0xc1bd982  jal         func_6F6608
    ctx->pc = 0x6FA4C8u;
    SET_GPR_U32(ctx, 31, 0x6FA4D0u);
    ctx->pc = 0x6FA4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA4C8u;
    // 0x6fa4cc: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6608u, 0x6FA4C8u, 0x6FA4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA4D0u;
label_6fa4d0:
    // 0x6fa4d0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6fa4d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa4d4: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x6fa4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fa4d8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x6fa4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6fa4dc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fa4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fa4e0: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x6fa4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6fa4e4: 0x24468110  addiu       $a2, $v0, -0x7EF0
    ctx->pc = 0x6fa4e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934800));
    // 0x6fa4e8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x6fa4e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa4ec: 0xacc5000c  sw          $a1, 0xC($a2)
    ctx->pc = 0x6fa4ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x93811Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93811Cu, _value); } while (0);
    // 0x6fa4f0: 0xacc30014  sw          $v1, 0x14($a2)
    ctx->pc = 0x6fa4f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x938124u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938124u, _value); } while (0);
    // 0x6fa4f4: 0xacc40010  sw          $a0, 0x10($a2)
    ctx->pc = 0x6fa4f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x938120u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938120u, _value); } while (0);
    // 0x6fa4f8: 0x18a00009  blez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6FA4F8u;
    {
        const bool branch_taken_0x6fa4f8 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x6FA4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA4F8u;
        // 0x6fa4fc: 0xacc30018  sw          $v1, 0x18($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa4f8) {
            ctx->pc = 0x6FA520u;
            goto label_6fa520;
        }
    }
    ctx->pc = 0x6FA500u;
    // 0x6fa500: 0x240203e8  addiu       $v0, $zero, 0x3E8
    ctx->pc = 0x6fa500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x6fa504: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6FA504u;
    {
        const bool branch_taken_0x6fa504 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fa504) {
            ctx->pc = 0x6FA508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FA504u;
            // 0x6fa508: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FA50Cu;
            goto label_6fa50c;
        }
    }
    ctx->pc = 0x6FA50Cu;
label_6fa50c:
    // 0x6fa50c: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x6fa50cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6fa510: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x6fa510u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6fa514: 0x1012  mflo        $v0
    ctx->pc = 0x6fa514u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6fa518: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6FA518u;
    {
        const bool branch_taken_0x6fa518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FA51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA518u;
        // 0x6fa51c: 0xacc2001c  sw          $v0, 0x1C($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa518) {
            ctx->pc = 0x6FA524u;
            goto label_6fa524;
        }
    }
    ctx->pc = 0x6FA520u;
label_6fa520:
    // 0x6fa520: 0xacc0001c  sw          $zero, 0x1C($a2)
    ctx->pc = 0x6fa520u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 0));
label_6fa524:
    // 0x6fa524: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x6fa524u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6fa528: 0x25038110  addiu       $v1, $t0, -0x7EF0
    ctx->pc = 0x6fa528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294934800));
    // 0x6fa52c: 0x92040005  lbu         $a0, 0x5($s0)
    ctx->pc = 0x6fa52cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x6fa530: 0xad078110  sw          $a3, -0x7EF0($t0)
    ctx->pc = 0x6fa530u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4294934800), GPR_U32(ctx, 7));
    // 0x6fa534: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6fa534u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fa538: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6fa538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fa53c: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x6fa53cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x6fa540: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x6fa540u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x6fa544: 0x3e00008  jr          $ra
    ctx->pc = 0x6FA544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FA548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA544u;
        // 0x6fa548: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA54Cu;
    // 0x6fa54c: 0x0  nop
    ctx->pc = 0x6fa54cu;
    // NOP
    // 0x6fa550: 0xaf80c814  sw          $zero, -0x37EC($gp)
    ctx->pc = 0x6fa550u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952980), GPR_U32(ctx, 0));
    // 0x6fa554: 0x3e00008  jr          $ra
    ctx->pc = 0x6FA554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FA558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA554u;
        // 0x6fa558: 0xaf80c810  sw          $zero, -0x37F0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294952976), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA55Cu;
    // 0x6fa55c: 0x0  nop
    ctx->pc = 0x6fa55cu;
    // NOP
    // 0x6fa560: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6fa560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6fa564: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6fa564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6fa568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fa568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fa56c: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6FA56Cu;
    SET_GPR_U32(ctx, 31, 0x6FA574u);
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6FA56Cu, 0x6FA574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA574u;
label_6fa574:
    // 0x6fa574: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6FA574u;
    {
        const bool branch_taken_0x6fa574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FA578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA574u;
        // 0x6fa578: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa574) {
            ctx->pc = 0x6FA5B4u;
            goto label_6fa5b4;
        }
    }
    ctx->pc = 0x6FA57Cu;
    // 0x6fa57c: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x6FA57Cu;
    SET_GPR_U32(ctx, 31, 0x6FA584u);
    ctx->pc = 0x6FA580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA57Cu;
    // 0x6fa580: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x6FA57Cu, 0x6FA584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA584u;
label_6fa584:
    // 0x6fa584: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6fa584u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa588: 0xc175782  jal         func_5D5E08
    ctx->pc = 0x6FA588u;
    SET_GPR_U32(ctx, 31, 0x6FA590u);
    ctx->pc = 0x6FA58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA588u;
    // 0x6fa58c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x6FA588u, 0x6FA590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA590u;
label_6fa590:
    // 0x6fa590: 0x56020008  bnel        $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6FA590u;
    {
        const bool branch_taken_0x6fa590 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x6fa590) {
            ctx->pc = 0x6FA594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FA590u;
            // 0x6fa594: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FA5B4u;
            goto label_6fa5b4;
        }
    }
    ctx->pc = 0x6FA598u;
    // 0x6fa598: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x6FA598u;
    SET_GPR_U32(ctx, 31, 0x6FA5A0u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x6FA598u, 0x6FA5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA5A0u;
label_6fa5a0:
    // 0x6fa5a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6fa5a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa5a4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x6fa5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6fa5a8: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x6FA5A8u;
    {
        const bool branch_taken_0x6fa5a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x6FA5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA5A8u;
        // 0x6fa5ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa5a8) {
            ctx->pc = 0x6FA5B4u;
            goto label_6fa5b4;
        }
    }
    ctx->pc = 0x6FA5B0u;
    // 0x6fa5b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6fa5b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6fa5b4:
    // 0x6fa5b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6fa5b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fa5b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fa5b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fa5bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6FA5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FA5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA5BCu;
        // 0x6fa5c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA5BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA5C4u;
    // 0x6fa5c4: 0x0  nop
    ctx->pc = 0x6fa5c4u;
    // NOP
    // 0x6fa5c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fa5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fa5cc: 0x8f82c814  lw          $v0, -0x37EC($gp)
    ctx->pc = 0x6fa5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952980)));
    // 0x6fa5d0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6FA5D0u;
    {
        const bool branch_taken_0x6fa5d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FA5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA5D0u;
        // 0x6fa5d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa5d0) {
            ctx->pc = 0x6FA5F0u;
            goto label_6fa5f0;
        }
    }
    ctx->pc = 0x6FA5D8u;
    // 0x6fa5d8: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6fa5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6fa5dc: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6FA5DCu;
    SET_GPR_U32(ctx, 31, 0x6FA5E4u);
    ctx->pc = 0x6FA5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA5DCu;
    // 0x6fa5e0: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6FA5DCu, 0x6FA5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA5E4u;
label_6fa5e4:
    // 0x6fa5e4: 0x8f82c814  lw          $v0, -0x37EC($gp)
    ctx->pc = 0x6fa5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952980)));
    // 0x6fa5e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6fa5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6fa5ec: 0xaf82c814  sw          $v0, -0x37EC($gp)
    ctx->pc = 0x6fa5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952980), GPR_U32(ctx, 2));
label_6fa5f0:
    // 0x6fa5f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fa5f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fa5f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fa5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fa5f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FA5F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FA5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA5F8u;
        // 0x6fa5fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA5F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA600u;
    // 0x6fa600: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fa600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fa604: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fa604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fa608: 0xc1bea18  jal         func_6FA860
    ctx->pc = 0x6FA608u;
    SET_GPR_U32(ctx, 31, 0x6FA610u);
    ctx->pc = 0x6FA860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FA860u, 0x6FA608u, 0x6FA610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA610u;
label_6fa610:
    // 0x6fa610: 0x24040065  addiu       $a0, $zero, 0x65
    ctx->pc = 0x6fa610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x6fa614: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x6FA614u;
    SET_GPR_U32(ctx, 31, 0x6FA61Cu);
    ctx->pc = 0x6FA618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA614u;
    // 0x6fa618: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x6FA614u, 0x6FA61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA61Cu;
label_6fa61c:
    // 0x6fa61c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fa61cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fa620: 0x3e00008  jr          $ra
    ctx->pc = 0x6FA620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FA624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA620u;
        // 0x6fa624: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA628u;
    // 0x6fa628: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fa628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fa62c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fa62cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fa630: 0xc1bea02  jal         func_6FA808
    ctx->pc = 0x6FA630u;
    SET_GPR_U32(ctx, 31, 0x6FA638u);
    ctx->pc = 0x6FA808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FA808u, 0x6FA630u, 0x6FA638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA638u;
label_6fa638:
    // 0x6fa638: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fa638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fa63c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FA63Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FA640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA63Cu;
        // 0x6fa640: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA63Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA644u;
    // 0x6fa644: 0x0  nop
    ctx->pc = 0x6fa644u;
    // NOP
    // 0x6fa648: 0x3e00008  jr          $ra
    ctx->pc = 0x6FA648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FA64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA648u;
        // 0x6fa64c: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA650u;
    // 0x6fa650: 0x3e00008  jr          $ra
    ctx->pc = 0x6FA650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FA654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA650u;
        // 0x6fa654: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA658u;
    // 0x6fa658: 0x3e00008  jr          $ra
    ctx->pc = 0x6FA658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA660u;
    // 0x6fa660: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fa660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6fa664: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6fa664u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fa668: 0x2445dcc8  addiu       $a1, $v0, -0x2338
    ctx->pc = 0x6fa668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958280));
    // 0x6fa66c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fa66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fa670: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6FA670u;
    {
        const bool branch_taken_0x6fa670 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6FA674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA670u;
        // 0x6fa674: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa670) {
            ctx->pc = 0x6FA6ACu;
            goto label_6fa6ac;
        }
    }
    ctx->pc = 0x6FA678u;
    // 0x6fa678: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x6fa678u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6fa67c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6FA67Cu;
    {
        const bool branch_taken_0x6fa67c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FA680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA67Cu;
        // 0x6fa680: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa67c) {
            ctx->pc = 0x6FA694u;
            goto label_6fa694;
        }
    }
    ctx->pc = 0x6FA684u;
    // 0x6fa684: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6FA684u;
    {
        const bool branch_taken_0x6fa684 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FA688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA684u;
        // 0x6fa688: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa684) {
            ctx->pc = 0x6FA6A4u;
            goto label_6fa6a4;
        }
    }
    ctx->pc = 0x6FA68Cu;
    // 0x6fa68c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6FA68Cu;
    {
        const bool branch_taken_0x6fa68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fa68c) {
            ctx->pc = 0x6FA6BCu;
            goto label_6fa6bc;
        }
    }
    ctx->pc = 0x6FA694u;
label_6fa694:
    // 0x6fa694: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6FA694u;
    {
        const bool branch_taken_0x6fa694 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6FA698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA694u;
        // 0x6fa698: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa694) {
            ctx->pc = 0x6FA6B4u;
            goto label_6fa6b4;
        }
    }
    ctx->pc = 0x6FA69Cu;
    // 0x6fa69c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6FA69Cu;
    {
        const bool branch_taken_0x6fa69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fa69c) {
            ctx->pc = 0x6FA6BCu;
            goto label_6fa6bc;
        }
    }
    ctx->pc = 0x6FA6A4u;
label_6fa6a4:
    // 0x6fa6a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6FA6A4u;
    {
        const bool branch_taken_0x6fa6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FA6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA6A4u;
        // 0x6fa6a8: 0x90a30004  lbu         $v1, 0x4($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa6a4) {
            ctx->pc = 0x6FA6B8u;
            goto label_6fa6b8;
        }
    }
    ctx->pc = 0x6FA6ACu;
label_6fa6ac:
    // 0x6fa6ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6FA6ACu;
    {
        const bool branch_taken_0x6fa6ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FA6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA6ACu;
        // 0x6fa6b0: 0x90a30005  lbu         $v1, 0x5($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa6ac) {
            ctx->pc = 0x6FA6B8u;
            goto label_6fa6b8;
        }
    }
    ctx->pc = 0x6FA6B4u;
label_6fa6b4:
    // 0x6fa6b4: 0x8f83c810  lw          $v1, -0x37F0($gp)
    ctx->pc = 0x6fa6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952976)));
label_6fa6b8:
    // 0x6fa6b8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6fa6b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6fa6bc:
    // 0x6fa6bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6FA6BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA6BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA6C4u;
    // 0x6fa6c4: 0x0  nop
    ctx->pc = 0x6fa6c4u;
    // NOP
    // 0x6fa6c8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6fa6c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6fa6cc: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fa6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fa6d0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6fa6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6fa6d4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6fa6d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6fa6d8: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6fa6d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fa6dc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6fa6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6fa6e0: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x6fa6e0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6fa6e4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6fa6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6fa6e8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6fa6e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa6ec: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6fa6ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6fa6f0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6fa6f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa6f4: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6fa6f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6fa6f8: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6fa6f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6fa6fc: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6fa6fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6fa700: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6fa700u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6fa704: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6fa704u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6fa708: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6fa708u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6fa70c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6fa70cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fa710: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6fa710u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fa714: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6fa714u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fa718: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6fa718u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fa71c: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6fa71cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6fa720: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6fa720u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6fa724: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6fa724u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6fa728: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6fa728u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6fa72c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6fa72cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa730: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FA730u;
    SET_GPR_U32(ctx, 31, 0x6FA738u);
    ctx->pc = 0x6FA734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA730u;
    // 0x6fa734: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FA730u, 0x6FA738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA738u;
label_6fa738:
    // 0x6fa738: 0x2e020009  sltiu       $v0, $s0, 0x9
    ctx->pc = 0x6fa738u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x6fa73c: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x6FA73Cu;
    {
        const bool branch_taken_0x6fa73c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FA740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA73Cu;
        // 0x6fa740: 0x101880  sll         $v1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa73c) {
            ctx->pc = 0x6FA7DCu;
            goto label_6fa7dc;
        }
    }
    ctx->pc = 0x6FA744u;
    // 0x6fa744: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fa744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fa748: 0x24422ef0  addiu       $v0, $v0, 0x2EF0
    ctx->pc = 0x6fa748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12016));
    // 0x6fa74c: 0x600013  mtlo        $v1
    ctx->pc = 0x6fa74cu;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x6fa750: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fa750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6fa754: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fa754u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6fa758: 0x800008  jr          $a0
    ctx->pc = 0x6FA758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6FA760u: goto label_6fa760;
            case 0x6FA794u: goto label_6fa794;
            case 0x6FA7DCu: goto label_6fa7dc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA758u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6FA760u;
label_6fa760:
    // 0x6fa760: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x6fa760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x6fa764: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6fa764u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6fa768: 0x72221000  madd        $v0, $s1, $v0
    ctx->pc = 0x6fa768u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6fa76c: 0x24638130  addiu       $v1, $v1, -0x7ED0
    ctx->pc = 0x6fa76cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934832));
    // 0x6fa770: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6fa770u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6fa774: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6fa774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa778: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6fa778u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6fa77c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x6fa77cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6fa780: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6fa780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6fa784: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FA784u;
    SET_GPR_U32(ctx, 31, 0x6FA78Cu);
    ctx->pc = 0x6FA788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA784u;
    // 0x6fa788: 0x8c470000  lw          $a3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FA784u, 0x6FA78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA78Cu;
label_6fa78c:
    // 0x6fa78c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6FA78Cu;
    {
        const bool branch_taken_0x6fa78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FA790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA78Cu;
        // 0x6fa790: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa78c) {
            ctx->pc = 0x6FA7E0u;
            goto label_6fa7e0;
        }
    }
    ctx->pc = 0x6FA794u;
label_6fa794:
    // 0x6fa794: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x6fa794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x6fa798: 0x2409003c  addiu       $t1, $zero, 0x3C
    ctx->pc = 0x6fa798u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x6fa79c: 0x72231800  madd        $v1, $s1, $v1
    ctx->pc = 0x6fa79cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6fa7a0: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x6fa7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x6fa7a4: 0x24848130  addiu       $a0, $a0, -0x7ED0
    ctx->pc = 0x6fa7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934832));
    // 0x6fa7a8: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6FA7A8u;
    {
        const bool branch_taken_0x6fa7a8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fa7a8) {
            ctx->pc = 0x6FA7ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FA7A8u;
            // 0x6fa7ac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FA7B0u;
            goto label_6fa7b0;
        }
    }
    ctx->pc = 0x6FA7B0u;
label_6fa7b0:
    // 0x6fa7b0: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x6fa7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x6fa7b4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6fa7b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6fa7b8: 0x24c69f88  addiu       $a2, $a2, -0x6078
    ctx->pc = 0x6fa7b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942600));
    // 0x6fa7bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6fa7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6fa7c0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x6fa7c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6fa7c4: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x6fa7c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6fa7c8: 0xe9001b  divu        $zero, $a3, $t1
    ctx->pc = 0x6fa7c8u;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x6fa7cc: 0x3812  mflo        $a3
    ctx->pc = 0x6fa7ccu;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x6fa7d0: 0x4010  mfhi        $t0
    ctx->pc = 0x6fa7d0u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x6fa7d4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FA7D4u;
    SET_GPR_U32(ctx, 31, 0x6FA7DCu);
    ctx->pc = 0x6FA7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA7D4u;
    // 0x6fa7d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FA7D4u, 0x6FA7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA7DCu;
label_6fa7dc:
    // 0x6fa7dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6fa7dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6fa7e0:
    // 0x6fa7e0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6fa7e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa7e4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FA7E4u;
    SET_GPR_U32(ctx, 31, 0x6FA7ECu);
    ctx->pc = 0x6FA7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA7E4u;
    // 0x6fa7e8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FA7E4u, 0x6FA7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA7ECu;
label_6fa7ec:
    // 0x6fa7ec: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6fa7ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6fa7f0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6fa7f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6fa7f4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6fa7f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fa7f8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6fa7f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fa7fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fa7fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fa800: 0x3e00008  jr          $ra
    ctx->pc = 0x6FA800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FA804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA800u;
        // 0x6fa804: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA808u;
}
