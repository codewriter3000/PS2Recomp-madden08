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

// Function: sub_002AE540
// Address: 0x2ae540 - 0x2ae598
void sub_002AE540_0x2ae540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AE540_0x2ae540");
#endif

    switch (ctx->pc) {
        case 0x2ae574u: goto label_2ae574;
        case 0x2ae584u: goto label_2ae584;
        default: break;
    }

    ctx->pc = 0x2ae540u;

    // 0x2ae540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ae540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ae544: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2ae544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2ae548: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2ae548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x2ae54c: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2AE54Cu;
    {
        const bool branch_taken_0x2ae54c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AE550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE54Cu;
        // 0x2ae550: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae54c) {
            ctx->pc = 0x2AE56Cu;
            goto label_2ae56c;
        }
    }
    ctx->pc = 0x2AE554u;
    // 0x2ae554: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2ae554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2ae558: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x2ae558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x2ae55c: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2AE55Cu;
    {
        const bool branch_taken_0x2ae55c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AE560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE55Cu;
        // 0x2ae560: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae55c) {
            ctx->pc = 0x2AE57Cu;
            goto label_2ae57c;
        }
    }
    ctx->pc = 0x2AE564u;
    // 0x2ae564: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2AE564u;
    {
        const bool branch_taken_0x2ae564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE564u;
        // 0x2ae568: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae564) {
            ctx->pc = 0x2AE58Cu;
            goto label_2ae58c;
        }
    }
    ctx->pc = 0x2AE56Cu;
label_2ae56c:
    // 0x2ae56c: 0xc0ab92e  jal         func_2AE4B8
    ctx->pc = 0x2AE56Cu;
    SET_GPR_U32(ctx, 31, 0x2AE574u);
    ctx->pc = 0x2AE4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AE4B8u, 0x2AE56Cu, 0x2AE574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE574u;
label_2ae574:
    // 0x2ae574: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AE574u;
    {
        const bool branch_taken_0x2ae574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AE578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE574u;
        // 0x2ae578: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ae574) {
            ctx->pc = 0x2AE588u;
            goto label_2ae588;
        }
    }
    ctx->pc = 0x2AE57Cu;
label_2ae57c:
    // 0x2ae57c: 0xc0ab940  jal         func_2AE500
    ctx->pc = 0x2AE57Cu;
    SET_GPR_U32(ctx, 31, 0x2AE584u);
    ctx->pc = 0x2AE500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AE500u, 0x2AE57Cu, 0x2AE584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE584u;
label_2ae584:
    // 0x2ae584: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ae584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ae588:
    // 0x2ae588: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ae588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ae58c:
    // 0x2ae58c: 0x3e00008  jr          $ra
    ctx->pc = 0x2AE58Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AE590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE58Cu;
        // 0x2ae590: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE58Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AE594u;
    // 0x2ae594: 0x0  nop
    ctx->pc = 0x2ae594u;
    // NOP
}
