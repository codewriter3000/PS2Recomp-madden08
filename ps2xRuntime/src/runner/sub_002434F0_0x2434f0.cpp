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

// Function: sub_002434F0
// Address: 0x2434f0 - 0x2435c8
void sub_002434F0_0x2434f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002434F0_0x2434f0");
#endif

    switch (ctx->pc) {
        case 0x243508u: goto label_243508;
        case 0x243528u: goto label_243528;
        case 0x243544u: goto label_243544;
        case 0x243560u: goto label_243560;
        case 0x24357cu: goto label_24357c;
        case 0x243598u: goto label_243598;
        default: break;
    }

    ctx->pc = 0x2434f0u;

    // 0x2434f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2434f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2434f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2434f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2434f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2434f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2434fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2434fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x243500: 0xc091082  jal         func_244208
    ctx->pc = 0x243500u;
    SET_GPR_U32(ctx, 31, 0x243508u);
    ctx->pc = 0x244208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244208u, 0x243500u, 0x243508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243508u;
label_243508:
    // 0x243508: 0x9383e1e8  lbu         $v1, -0x1E18($gp)
    ctx->pc = 0x243508u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959592)));
    // 0x24350c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24350cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243510: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x243510u;
    {
        const bool branch_taken_0x243510 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x243514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243510u;
        // 0x243514: 0x9382e1e9  lbu         $v0, -0x1E17($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959593)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243510) {
            ctx->pc = 0x243530u;
            goto label_243530;
        }
    }
    ctx->pc = 0x243518u;
    // 0x243518: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x243518u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x24351c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24351cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243520: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x243520u;
    SET_GPR_U32(ctx, 31, 0x243528u);
    ctx->pc = 0x243524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243520u;
    // 0x243524: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x243520u, 0x243528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243528u;
label_243528:
    // 0x243528: 0xa380e1e8  sb          $zero, -0x1E18($gp)
    ctx->pc = 0x243528u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294959592), (uint8_t)GPR_U32(ctx, 0));
    // 0x24352c: 0x9382e1e9  lbu         $v0, -0x1E17($gp)
    ctx->pc = 0x24352cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959593)));
label_243530:
    // 0x243530: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x243530u;
    {
        const bool branch_taken_0x243530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x243534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243530u;
        // 0x243534: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243530) {
            ctx->pc = 0x243548u;
            goto label_243548;
        }
    }
    ctx->pc = 0x243538u;
    // 0x243538: 0x3c054d4f  lui         $a1, 0x4D4F
    ctx->pc = 0x243538u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19791 << 16));
    // 0x24353c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x24353Cu;
    SET_GPR_U32(ctx, 31, 0x243544u);
    ctx->pc = 0x243540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24353Cu;
    // 0x243540: 0x34a54354  ori         $a1, $a1, 0x4354 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17236);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x24353Cu, 0x243544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243544u;
label_243544:
    // 0x243544: 0xa380e1e9  sb          $zero, -0x1E17($gp)
    ctx->pc = 0x243544u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294959593), (uint8_t)GPR_U32(ctx, 0));
label_243548:
    // 0x243548: 0x9382e1ea  lbu         $v0, -0x1E16($gp)
    ctx->pc = 0x243548u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959594)));
    // 0x24354c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24354Cu;
    {
        const bool branch_taken_0x24354c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x243550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24354Cu;
        // 0x243550: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24354c) {
            ctx->pc = 0x243564u;
            goto label_243564;
        }
    }
    ctx->pc = 0x243554u;
    // 0x243554: 0x3c054d4f  lui         $a1, 0x4D4F
    ctx->pc = 0x243554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19791 << 16));
    // 0x243558: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x243558u;
    SET_GPR_U32(ctx, 31, 0x243560u);
    ctx->pc = 0x24355Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243558u;
    // 0x24355c: 0x34a54350  ori         $a1, $a1, 0x4350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x243558u, 0x243560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243560u;
label_243560:
    // 0x243560: 0xa380e1ea  sb          $zero, -0x1E16($gp)
    ctx->pc = 0x243560u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294959594), (uint8_t)GPR_U32(ctx, 0));
label_243564:
    // 0x243564: 0x9382e1eb  lbu         $v0, -0x1E15($gp)
    ctx->pc = 0x243564u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959595)));
    // 0x243568: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x243568u;
    {
        const bool branch_taken_0x243568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24356Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243568u;
        // 0x24356c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243568) {
            ctx->pc = 0x243580u;
            goto label_243580;
        }
    }
    ctx->pc = 0x243570u;
    // 0x243570: 0x3c054f43  lui         $a1, 0x4F43
    ctx->pc = 0x243570u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20291 << 16));
    // 0x243574: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x243574u;
    SET_GPR_U32(ctx, 31, 0x24357Cu);
    ctx->pc = 0x243578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243574u;
    // 0x243578: 0x34a55554  ori         $a1, $a1, 0x5554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21844);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x243574u, 0x24357Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24357Cu;
label_24357c:
    // 0x24357c: 0xa380e1eb  sb          $zero, -0x1E15($gp)
    ctx->pc = 0x24357cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294959595), (uint8_t)GPR_U32(ctx, 0));
label_243580:
    // 0x243580: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x243580u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x243584: 0x8e024bf0  lw          $v0, 0x4BF0($s0)
    ctx->pc = 0x243584u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884BF0u));
    // 0x243588: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x243588u;
    {
        const bool branch_taken_0x243588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24358Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243588u;
        // 0x24358c: 0x26114bf0  addiu       $s1, $s0, 0x4BF0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 19440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243588) {
            ctx->pc = 0x2435B0u;
            goto label_2435b0;
        }
    }
    ctx->pc = 0x243590u;
    // 0x243590: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x243590u;
    SET_GPR_U32(ctx, 31, 0x243598u);
    ctx->pc = 0x243594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243590u;
    // 0x243594: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x243590u, 0x243598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243598u;
label_243598:
    // 0x243598: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x243598u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x24359c: 0xae004bf0  sw          $zero, 0x4BF0($s0)
    ctx->pc = 0x24359cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 19440), GPR_U32(ctx, 0));
    // 0x2435a0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2435a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2435a4: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x2435a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x2435a8: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x2435a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x2435ac: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x2435acu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
label_2435b0:
    // 0x2435b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2435b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2435b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2435b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2435b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2435b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2435bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2435BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2435C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2435BCu;
        // 0x2435c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2435BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2435C4u;
    // 0x2435c4: 0x0  nop
    ctx->pc = 0x2435c4u;
    // NOP
}
