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

// Function: sub_00387560
// Address: 0x387560 - 0x3875f8
void sub_00387560_0x387560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00387560_0x387560");
#endif

    switch (ctx->pc) {
        case 0x387560u: goto label_387560;
        case 0x387564u: goto label_387564;
        case 0x387568u: goto label_387568;
        case 0x38756cu: goto label_38756c;
        case 0x387570u: goto label_387570;
        case 0x387574u: goto label_387574;
        case 0x387578u: goto label_387578;
        case 0x38757cu: goto label_38757c;
        case 0x387580u: goto label_387580;
        case 0x387584u: goto label_387584;
        case 0x387588u: goto label_387588;
        case 0x38758cu: goto label_38758c;
        case 0x387590u: goto label_387590;
        case 0x387594u: goto label_387594;
        case 0x387598u: goto label_387598;
        case 0x38759cu: goto label_38759c;
        case 0x3875a0u: goto label_3875a0;
        case 0x3875a4u: goto label_3875a4;
        case 0x3875a8u: goto label_3875a8;
        case 0x3875acu: goto label_3875ac;
        case 0x3875b0u: goto label_3875b0;
        case 0x3875b4u: goto label_3875b4;
        case 0x3875b8u: goto label_3875b8;
        case 0x3875bcu: goto label_3875bc;
        case 0x3875c0u: goto label_3875c0;
        case 0x3875c4u: goto label_3875c4;
        case 0x3875c8u: goto label_3875c8;
        case 0x3875ccu: goto label_3875cc;
        case 0x3875d0u: goto label_3875d0;
        case 0x3875d4u: goto label_3875d4;
        case 0x3875d8u: goto label_3875d8;
        case 0x3875dcu: goto label_3875dc;
        case 0x3875e0u: goto label_3875e0;
        case 0x3875e4u: goto label_3875e4;
        case 0x3875e8u: goto label_3875e8;
        case 0x3875ecu: goto label_3875ec;
        case 0x3875f0u: goto label_3875f0;
        case 0x3875f4u: goto label_3875f4;
        default: break;
    }

    ctx->pc = 0x387560u;

label_387560:
    // 0x387560: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x387560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_387564:
    // 0x387564: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x387564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_387568:
    // 0x387568: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x387568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38756c:
    // 0x38756c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38756cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_387570:
    // 0x387570: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x387570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_387574:
    // 0x387574: 0xc0e1ba6  jal         func_386E98
label_387578:
    if (ctx->pc == 0x387578u) {
        ctx->pc = 0x387578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387574u;
        // 0x387578: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38757Cu;
        goto label_38757c;
    }
    ctx->pc = 0x387574u;
    SET_GPR_U32(ctx, 31, 0x38757Cu);
    ctx->pc = 0x387578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387574u;
    // 0x387578: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386E98u, 0x387574u, 0x38757Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38757Cu;
label_38757c:
    // 0x38757c: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x38757cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_387580:
    // 0x387580: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x387580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_387584:
    // 0x387584: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
label_387588:
    if (ctx->pc == 0x387588u) {
        ctx->pc = 0x387588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387584u;
        // 0x387588: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38758Cu;
        goto label_38758c;
    }
    ctx->pc = 0x387584u;
    {
        const bool branch_taken_0x387584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x387584) {
            ctx->pc = 0x387588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x387584u;
            // 0x387588: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3875E4u;
            goto label_3875e4;
        }
    }
    ctx->pc = 0x38758Cu;
label_38758c:
    // 0x38758c: 0xc116efa  jal         func_45BBE8
label_387590:
    if (ctx->pc == 0x387590u) {
        ctx->pc = 0x387590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38758Cu;
        // 0x387590: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387594u;
        goto label_387594;
    }
    ctx->pc = 0x38758Cu;
    SET_GPR_U32(ctx, 31, 0x387594u);
    ctx->pc = 0x387590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38758Cu;
    // 0x387590: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38758Cu, 0x387594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387594u;
label_387594:
    // 0x387594: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x387594u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_387598:
    // 0x387598: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x387598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_38759c:
    // 0x38759c: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x38759cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3875a0:
    // 0x3875a0: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x3875a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3875a4:
    // 0x3875a4: 0x40f809  jalr        $v0
label_3875a8:
    if (ctx->pc == 0x3875A8u) {
        ctx->pc = 0x3875A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3875A4u;
        // 0x3875a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3875ACu;
        goto label_3875ac;
    }
    ctx->pc = 0x3875A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3875ACu);
        ctx->pc = 0x3875A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3875A4u;
        // 0x3875a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3875A4u, 0x3875ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3875ACu;
label_3875ac:
    // 0x3875ac: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
label_3875b0:
    if (ctx->pc == 0x3875B0u) {
        ctx->pc = 0x3875B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3875ACu;
        // 0x3875b0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3875B4u;
        goto label_3875b4;
    }
    ctx->pc = 0x3875ACu;
    {
        const bool branch_taken_0x3875ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3875ac) {
            ctx->pc = 0x3875B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3875ACu;
            // 0x3875b0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3875E4u;
            goto label_3875e4;
        }
    }
    ctx->pc = 0x3875B4u;
label_3875b4:
    // 0x3875b4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3875b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3875b8:
    // 0x3875b8: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x3875b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_3875bc:
    // 0x3875bc: 0x8c430094  lw          $v1, 0x94($v0)
    ctx->pc = 0x3875bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_3875c0:
    // 0x3875c0: 0x60f809  jalr        $v1
label_3875c4:
    if (ctx->pc == 0x3875C4u) {
        ctx->pc = 0x3875C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3875C0u;
        // 0x3875c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3875C8u;
        goto label_3875c8;
    }
    ctx->pc = 0x3875C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3875C8u);
        ctx->pc = 0x3875C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3875C0u;
        // 0x3875c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3875C0u, 0x3875C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3875C8u;
label_3875c8:
    // 0x3875c8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3875c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3875cc:
    // 0x3875cc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3875ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3875d0:
    // 0x3875d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3875d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3875d4:
    // 0x3875d4: 0x24a50858  addiu       $a1, $a1, 0x858
    ctx->pc = 0x3875d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2136));
label_3875d8:
    // 0x3875d8: 0xc0e3cea  jal         func_38F3A8
label_3875dc:
    if (ctx->pc == 0x3875DCu) {
        ctx->pc = 0x3875DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3875D8u;
        // 0x3875dc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3875E0u;
        goto label_3875e0;
    }
    ctx->pc = 0x3875D8u;
    SET_GPR_U32(ctx, 31, 0x3875E0u);
    ctx->pc = 0x3875DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3875D8u;
    // 0x3875dc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3875D8u, 0x3875E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3875E0u;
label_3875e0:
    // 0x3875e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3875e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3875e4:
    // 0x3875e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3875e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3875e8:
    // 0x3875e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3875e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3875ec:
    // 0x3875ec: 0x3e00008  jr          $ra
label_3875f0:
    if (ctx->pc == 0x3875F0u) {
        ctx->pc = 0x3875F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3875ECu;
        // 0x3875f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3875F4u;
        goto label_3875f4;
    }
    ctx->pc = 0x3875ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3875F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3875ECu;
        // 0x3875f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3875ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3875F4u;
label_3875f4:
    // 0x3875f4: 0x0  nop
    ctx->pc = 0x3875f4u;
    // NOP
}
