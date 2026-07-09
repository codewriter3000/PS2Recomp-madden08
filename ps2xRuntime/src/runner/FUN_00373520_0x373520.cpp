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

// Function: FUN_00373520
// Address: 0x373520 - 0x373588
void FUN_00373520_0x373520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00373520_0x373520");
#endif

    switch (ctx->pc) {
        case 0x373554u: goto label_373554;
        case 0x373560u: goto label_373560;
        case 0x373574u: goto label_373574;
        default: break;
    }

    ctx->pc = 0x373520u;

    // 0x373520: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x373520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x373524: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x373524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x373528: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x373528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37352c: 0x2442c330  addiu       $v0, $v0, -0x3CD0
    ctx->pc = 0x37352cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951728));
    // 0x373530: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x373530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x373534: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x373534u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373538: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x373538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37353c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x37353cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x373540: 0x8e040160  lw          $a0, 0x160($s0)
    ctx->pc = 0x373540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
    // 0x373544: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x373544u;
    {
        const bool branch_taken_0x373544 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x373548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373544u;
        // 0x373548: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x373544) {
            ctx->pc = 0x373554u;
            goto label_373554;
        }
    }
    ctx->pc = 0x37354Cu;
    // 0x37354c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x37354Cu;
    SET_GPR_U32(ctx, 31, 0x373554u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x37354Cu, 0x373554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373554u;
label_373554:
    // 0x373554: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x373554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373558: 0xc0ddd48  jal         func_377520
    ctx->pc = 0x373558u;
    SET_GPR_U32(ctx, 31, 0x373560u);
    ctx->pc = 0x37355Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373558u;
    // 0x37355c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x377520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377520u, 0x373558u, 0x373560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373560u;
label_373560:
    // 0x373560: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x373560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x373564: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x373564u;
    {
        const bool branch_taken_0x373564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x373564) {
            ctx->pc = 0x373568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x373564u;
            // 0x373568: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x373578u;
            goto label_373578;
        }
    }
    ctx->pc = 0x37356Cu;
    // 0x37356c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37356Cu;
    SET_GPR_U32(ctx, 31, 0x373574u);
    ctx->pc = 0x373570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37356Cu;
    // 0x373570: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37356Cu, 0x373574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373574u;
label_373574:
    // 0x373574: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x373574u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_373578:
    // 0x373578: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x373578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37357c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37357cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x373580: 0x3e00008  jr          $ra
    ctx->pc = 0x373580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x373584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373580u;
        // 0x373584: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x373588u;
}
