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

// Function: sub_002B9228
// Address: 0x2b9228 - 0x2b9288
void sub_002B9228_0x2b9228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B9228_0x2b9228");
#endif

    switch (ctx->pc) {
        case 0x2b9278u: goto label_2b9278;
        default: break;
    }

    ctx->pc = 0x2b9228u;

    // 0x2b9228: 0x978303aa  lhu         $v1, 0x3AA($gp)
    ctx->pc = 0x2b9228u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 938)));
    // 0x2b922c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b922cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b9230: 0x31042  srl         $v0, $v1, 1
    ctx->pc = 0x2b9230u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x2b9234: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x2b9234u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2b9238: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B9238u;
    {
        const bool branch_taken_0x2b9238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B923Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9238u;
        // 0x2b923c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9238) {
            ctx->pc = 0x2B9248u;
            goto label_2b9248;
        }
    }
    ctx->pc = 0x2B9240u;
    // 0x2b9240: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x2b9240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2b9244: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x2b9244u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2b9248:
    // 0x2b9248: 0x978203a0  lhu         $v0, 0x3A0($gp)
    ctx->pc = 0x2b9248u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 928)));
    // 0x2b924c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x2b924cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2b9250: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B9250u;
    {
        const bool branch_taken_0x2b9250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9250u;
        // 0x2b9254: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9250) {
            ctx->pc = 0x2B926Cu;
            goto label_2b926c;
        }
    }
    ctx->pc = 0x2B9258u;
    // 0x2b9258: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2b9258u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b925c: 0x244229f0  addiu       $v0, $v0, 0x29F0
    ctx->pc = 0x2b925cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10736));
    // 0x2b9260: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b9260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b9264: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B9264u;
    {
        const bool branch_taken_0x2b9264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9264u;
        // 0x2b9268: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9264) {
            ctx->pc = 0x2B9278u;
            goto label_2b9278;
        }
    }
    ctx->pc = 0x2B926Cu;
label_2b926c:
    // 0x2b926c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x2b926cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x2b9270: 0xc1b877c  jal         func_6E1DF0
    ctx->pc = 0x2B9270u;
    SET_GPR_U32(ctx, 31, 0x2B9278u);
    ctx->pc = 0x2B9274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9270u;
    // 0x2b9274: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1DF0u, 0x2B9270u, 0x2B9278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9278u;
label_2b9278:
    // 0x2b9278: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b9278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b927c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B927Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B9280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B927Cu;
        // 0x2b9280: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B927Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9284u;
    // 0x2b9284: 0x0  nop
    ctx->pc = 0x2b9284u;
    // NOP
}
