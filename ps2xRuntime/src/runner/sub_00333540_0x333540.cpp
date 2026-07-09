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

// Function: sub_00333540
// Address: 0x333540 - 0x3335a8
void sub_00333540_0x333540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00333540_0x333540");
#endif

    switch (ctx->pc) {
        case 0x33357cu: goto label_33357c;
        case 0x333590u: goto label_333590;
        default: break;
    }

    ctx->pc = 0x333540u;

    // 0x333540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x333540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x333544: 0x1120000f  beqz        $t1, . + 4 + (0xF << 2)
    ctx->pc = 0x333544u;
    {
        const bool branch_taken_0x333544 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x333548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333544u;
        // 0x333548: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333544) {
            ctx->pc = 0x333584u;
            goto label_333584;
        }
    }
    ctx->pc = 0x33354Cu;
    // 0x33354c: 0x8d230014  lw          $v1, 0x14($t1)
    ctx->pc = 0x33354cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
    // 0x333550: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x333550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x333554: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x333554u;
    {
        const bool branch_taken_0x333554 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x333558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333554u;
        // 0x333558: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333554) {
            ctx->pc = 0x333574u;
            goto label_333574;
        }
    }
    ctx->pc = 0x33355Cu;
    // 0x33355c: 0x8d220018  lw          $v0, 0x18($t1)
    ctx->pc = 0x33355cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x333560: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x333560u;
    {
        const bool branch_taken_0x333560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x333560) {
            ctx->pc = 0x333574u;
            goto label_333574;
        }
    }
    ctx->pc = 0x333568u;
    // 0x333568: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x333568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x33356c: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x33356Cu;
    {
        const bool branch_taken_0x33356c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x33356c) {
            ctx->pc = 0x333570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33356Cu;
            // 0x333570: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x333588u;
            goto label_333588;
        }
    }
    ctx->pc = 0x333574u;
label_333574:
    // 0x333574: 0xc0cd022  jal         func_334088
    ctx->pc = 0x333574u;
    SET_GPR_U32(ctx, 31, 0x33357Cu);
    ctx->pc = 0x333578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333574u;
    // 0x333578: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334088u, 0x333574u, 0x33357Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33357Cu;
label_33357c:
    // 0x33357c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x33357Cu;
    {
        const bool branch_taken_0x33357c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33357Cu;
        // 0x333580: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33357c) {
            ctx->pc = 0x333594u;
            goto label_333594;
        }
    }
    ctx->pc = 0x333584u;
label_333584:
    // 0x333584: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x333584u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_333588:
    // 0x333588: 0xc0cd022  jal         func_334088
    ctx->pc = 0x333588u;
    SET_GPR_U32(ctx, 31, 0x333590u);
    ctx->pc = 0x33358Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333588u;
    // 0x33358c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334088u, 0x333588u, 0x333590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333590u;
label_333590:
    // 0x333590: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x333590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_333594:
    // 0x333594: 0x3e00008  jr          $ra
    ctx->pc = 0x333594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x333598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333594u;
        // 0x333598: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33359Cu;
    // 0x33359c: 0x0  nop
    ctx->pc = 0x33359cu;
    // NOP
    // 0x3335a0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3335a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3335a4: 0x0  nop
    ctx->pc = 0x3335a4u;
    // NOP
}
