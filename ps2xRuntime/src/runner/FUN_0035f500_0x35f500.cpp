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

// Function: FUN_0035f500
// Address: 0x35f500 - 0x35f5ac
void FUN_0035f500_0x35f500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035f500_0x35f500");
#endif

    switch (ctx->pc) {
        case 0x35f500u: goto label_35f500;
        case 0x35f504u: goto label_35f504;
        case 0x35f508u: goto label_35f508;
        case 0x35f50cu: goto label_35f50c;
        case 0x35f510u: goto label_35f510;
        case 0x35f514u: goto label_35f514;
        case 0x35f518u: goto label_35f518;
        case 0x35f51cu: goto label_35f51c;
        case 0x35f520u: goto label_35f520;
        case 0x35f524u: goto label_35f524;
        case 0x35f528u: goto label_35f528;
        case 0x35f52cu: goto label_35f52c;
        case 0x35f530u: goto label_35f530;
        case 0x35f534u: goto label_35f534;
        case 0x35f538u: goto label_35f538;
        case 0x35f53cu: goto label_35f53c;
        case 0x35f540u: goto label_35f540;
        case 0x35f544u: goto label_35f544;
        case 0x35f548u: goto label_35f548;
        case 0x35f54cu: goto label_35f54c;
        case 0x35f550u: goto label_35f550;
        case 0x35f554u: goto label_35f554;
        case 0x35f558u: goto label_35f558;
        case 0x35f55cu: goto label_35f55c;
        case 0x35f560u: goto label_35f560;
        case 0x35f564u: goto label_35f564;
        case 0x35f568u: goto label_35f568;
        case 0x35f56cu: goto label_35f56c;
        case 0x35f570u: goto label_35f570;
        case 0x35f574u: goto label_35f574;
        case 0x35f578u: goto label_35f578;
        case 0x35f57cu: goto label_35f57c;
        case 0x35f580u: goto label_35f580;
        case 0x35f584u: goto label_35f584;
        case 0x35f588u: goto label_35f588;
        case 0x35f58cu: goto label_35f58c;
        case 0x35f590u: goto label_35f590;
        case 0x35f594u: goto label_35f594;
        case 0x35f598u: goto label_35f598;
        case 0x35f59cu: goto label_35f59c;
        case 0x35f5a0u: goto label_35f5a0;
        case 0x35f5a4u: goto label_35f5a4;
        case 0x35f5a8u: goto label_35f5a8;
        default: break;
    }

    ctx->pc = 0x35f500u;

label_35f500:
    // 0x35f500: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35f500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_35f504:
    // 0x35f504: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35f504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_35f508:
    // 0x35f508: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35f508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_35f50c:
    // 0x35f50c: 0x2442a0b8  addiu       $v0, $v0, -0x5F48
    ctx->pc = 0x35f50cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942904));
label_35f510:
    // 0x35f510: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35f510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_35f514:
    // 0x35f514: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35f514u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35f518:
    // 0x35f518: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35f518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35f51c:
    // 0x35f51c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x35f51cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_35f520:
    // 0x35f520: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x35f520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_35f524:
    // 0x35f524: 0x8e04005c  lw          $a0, 0x5C($s0)
    ctx->pc = 0x35f524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_35f528:
    // 0x35f528: 0x14830010  bne         $a0, $v1, . + 4 + (0x10 << 2)
label_35f52c:
    if (ctx->pc == 0x35F52Cu) {
        ctx->pc = 0x35F52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F528u;
        // 0x35f52c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F530u;
        goto label_35f530;
    }
    ctx->pc = 0x35F528u;
    {
        const bool branch_taken_0x35f528 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x35F52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F528u;
        // 0x35f52c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f528) {
            ctx->pc = 0x35F56Cu;
            goto label_35f56c;
        }
    }
    ctx->pc = 0x35F530u;
label_35f530:
    // 0x35f530: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x35f530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_35f534:
    // 0x35f534: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35f534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35f538:
    // 0x35f538: 0x5462000d  bnel        $v1, $v0, . + 4 + (0xD << 2)
label_35f53c:
    if (ctx->pc == 0x35F53Cu) {
        ctx->pc = 0x35F53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F538u;
        // 0x35f53c: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F540u;
        goto label_35f540;
    }
    ctx->pc = 0x35F538u;
    {
        const bool branch_taken_0x35f538 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x35f538) {
            ctx->pc = 0x35F53Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35F538u;
            // 0x35f53c: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35F570u;
            goto label_35f570;
        }
    }
    ctx->pc = 0x35F540u;
label_35f540:
    // 0x35f540: 0x8e020058  lw          $v0, 0x58($s0)
    ctx->pc = 0x35f540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_35f544:
    // 0x35f544: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
label_35f548:
    if (ctx->pc == 0x35F548u) {
        ctx->pc = 0x35F548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F544u;
        // 0x35f548: 0x8f8520f0  lw          $a1, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F54Cu;
        goto label_35f54c;
    }
    ctx->pc = 0x35F544u;
    {
        const bool branch_taken_0x35f544 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x35F548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F544u;
        // 0x35f548: 0x8f8520f0  lw          $a1, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f544) {
            ctx->pc = 0x35F56Cu;
            goto label_35f56c;
        }
    }
    ctx->pc = 0x35F54Cu;
label_35f54c:
    // 0x35f54c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x35f54cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_35f550:
    // 0x35f550: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x35f550u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_35f554:
    // 0x35f554: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x35f554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_35f558:
    // 0x35f558: 0x40f809  jalr        $v0
label_35f55c:
    if (ctx->pc == 0x35F55Cu) {
        ctx->pc = 0x35F55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F558u;
        // 0x35f55c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F560u;
        goto label_35f560;
    }
    ctx->pc = 0x35F558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35F560u);
        ctx->pc = 0x35F55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F558u;
        // 0x35f55c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F558u, 0x35F560u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35F560u;
label_35f560:
    // 0x35f560: 0x8c440060  lw          $a0, 0x60($v0)
    ctx->pc = 0x35f560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
label_35f564:
    // 0x35f564: 0xc0ffdc2  jal         func_3FF708
label_35f568:
    if (ctx->pc == 0x35F568u) {
        ctx->pc = 0x35F568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F564u;
        // 0x35f568: 0x8e050058  lw          $a1, 0x58($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F56Cu;
        goto label_35f56c;
    }
    ctx->pc = 0x35F564u;
    SET_GPR_U32(ctx, 31, 0x35F56Cu);
    ctx->pc = 0x35F568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F564u;
    // 0x35f568: 0x8e050058  lw          $a1, 0x58($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF708u, 0x35F564u, 0x35F56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F56Cu;
label_35f56c:
    // 0x35f56c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x35f56cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_35f570:
    // 0x35f570: 0xc117b14  jal         func_45EC50
label_35f574:
    if (ctx->pc == 0x35F574u) {
        ctx->pc = 0x35F574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F570u;
        // 0x35f574: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F578u;
        goto label_35f578;
    }
    ctx->pc = 0x35F570u;
    SET_GPR_U32(ctx, 31, 0x35F578u);
    ctx->pc = 0x35F574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F570u;
    // 0x35f574: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x35F570u, 0x35F578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F578u;
label_35f578:
    // 0x35f578: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35f578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35f57c:
    // 0x35f57c: 0xc0d7666  jal         func_35D998
label_35f580:
    if (ctx->pc == 0x35F580u) {
        ctx->pc = 0x35F580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F57Cu;
        // 0x35f580: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F584u;
        goto label_35f584;
    }
    ctx->pc = 0x35F57Cu;
    SET_GPR_U32(ctx, 31, 0x35F584u);
    ctx->pc = 0x35F580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F57Cu;
    // 0x35f580: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D998u, 0x35F57Cu, 0x35F584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F584u;
label_35f584:
    // 0x35f584: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x35f584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_35f588:
    // 0x35f588: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_35f58c:
    if (ctx->pc == 0x35F58Cu) {
        ctx->pc = 0x35F58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F588u;
        // 0x35f58c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F590u;
        goto label_35f590;
    }
    ctx->pc = 0x35F588u;
    {
        const bool branch_taken_0x35f588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35f588) {
            ctx->pc = 0x35F58Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35F588u;
            // 0x35f58c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35F59Cu;
            goto label_35f59c;
        }
    }
    ctx->pc = 0x35F590u;
label_35f590:
    // 0x35f590: 0xc115cfa  jal         func_4573E8
label_35f594:
    if (ctx->pc == 0x35F594u) {
        ctx->pc = 0x35F594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F590u;
        // 0x35f594: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F598u;
        goto label_35f598;
    }
    ctx->pc = 0x35F590u;
    SET_GPR_U32(ctx, 31, 0x35F598u);
    ctx->pc = 0x35F594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F590u;
    // 0x35f594: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x35F590u, 0x35F598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F598u;
label_35f598:
    // 0x35f598: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35f598u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35f59c:
    // 0x35f59c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35f59cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35f5a0:
    // 0x35f5a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35f5a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35f5a4:
    // 0x35f5a4: 0x3e00008  jr          $ra
label_35f5a8:
    if (ctx->pc == 0x35F5A8u) {
        ctx->pc = 0x35F5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F5A4u;
        // 0x35f5a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F5ACu;
        goto label_fallthrough_0x35f5a4;
    }
    ctx->pc = 0x35F5A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35F5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F5A4u;
        // 0x35f5a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F5A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35f5a4:
    ctx->pc = 0x35F5ACu;
}
