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

// Function: FUN_00367518
// Address: 0x367518 - 0x36757c
void FUN_00367518_0x367518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00367518_0x367518");
#endif

    switch (ctx->pc) {
        case 0x367518u: goto label_367518;
        case 0x36751cu: goto label_36751c;
        case 0x367520u: goto label_367520;
        case 0x367524u: goto label_367524;
        case 0x367528u: goto label_367528;
        case 0x36752cu: goto label_36752c;
        case 0x367530u: goto label_367530;
        case 0x367534u: goto label_367534;
        case 0x367538u: goto label_367538;
        case 0x36753cu: goto label_36753c;
        case 0x367540u: goto label_367540;
        case 0x367544u: goto label_367544;
        case 0x367548u: goto label_367548;
        case 0x36754cu: goto label_36754c;
        case 0x367550u: goto label_367550;
        case 0x367554u: goto label_367554;
        case 0x367558u: goto label_367558;
        case 0x36755cu: goto label_36755c;
        case 0x367560u: goto label_367560;
        case 0x367564u: goto label_367564;
        case 0x367568u: goto label_367568;
        case 0x36756cu: goto label_36756c;
        case 0x367570u: goto label_367570;
        case 0x367574u: goto label_367574;
        case 0x367578u: goto label_367578;
        default: break;
    }

    ctx->pc = 0x367518u;

label_367518:
    // 0x367518: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x367518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36751c:
    // 0x36751c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36751cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_367520:
    // 0x367520: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x367520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_367524:
    // 0x367524: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x367524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_367528:
    // 0x367528: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x367528u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36752c:
    // 0x36752c: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x36752cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_367530:
    // 0x367530: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x367530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_367534:
    // 0x367534: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x367534u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_367538:
    // 0x367538: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x367538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36753c:
    // 0x36753c: 0x40f809  jalr        $v0
label_367540:
    if (ctx->pc == 0x367540u) {
        ctx->pc = 0x367540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36753Cu;
        // 0x367540: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367544u;
        goto label_367544;
    }
    ctx->pc = 0x36753Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x367544u);
        ctx->pc = 0x367540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36753Cu;
        // 0x367540: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36753Cu, 0x367544u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367544u;
label_367544:
    // 0x367544: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x367544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_367548:
    // 0x367548: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x367548u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36754c:
    // 0x36754c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36754cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_367550:
    // 0x367550: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x367550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_367554:
    // 0x367554: 0x40f809  jalr        $v0
label_367558:
    if (ctx->pc == 0x367558u) {
        ctx->pc = 0x367558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367554u;
        // 0x367558: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36755Cu;
        goto label_36755c;
    }
    ctx->pc = 0x367554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36755Cu);
        ctx->pc = 0x367558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367554u;
        // 0x367558: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367554u, 0x36755Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36755Cu;
label_36755c:
    // 0x36755c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36755cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_367560:
    // 0x367560: 0xc115c8c  jal         func_457230
label_367564:
    if (ctx->pc == 0x367564u) {
        ctx->pc = 0x367564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367560u;
        // 0x367564: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367568u;
        goto label_367568;
    }
    ctx->pc = 0x367560u;
    SET_GPR_U32(ctx, 31, 0x367568u);
    ctx->pc = 0x367564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367560u;
    // 0x367564: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457230u, 0x367560u, 0x367568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367568u;
label_367568:
    // 0x367568: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x367568u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36756c:
    // 0x36756c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36756cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_367570:
    // 0x367570: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x367570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_367574:
    // 0x367574: 0x3e00008  jr          $ra
label_367578:
    if (ctx->pc == 0x367578u) {
        ctx->pc = 0x367578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367574u;
        // 0x367578: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36757Cu;
        goto label_fallthrough_0x367574;
    }
    ctx->pc = 0x367574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367574u;
        // 0x367578: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x367574:
    ctx->pc = 0x36757Cu;
}
