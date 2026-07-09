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

// Function: sub_006B4868
// Address: 0x6b4868 - 0x6b48c8
void sub_006B4868_0x6b4868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B4868_0x6b4868");
#endif

    switch (ctx->pc) {
        case 0x6b4890u: goto label_6b4890;
        default: break;
    }

    ctx->pc = 0x6b4868u;

    // 0x6b4868: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b4868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b486c: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x6b486cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6b4870: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x6b4870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x6b4874: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6b4874u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4878: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6b4878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6b487c: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x6b487cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6b4880: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x6B4880u;
    {
        const bool branch_taken_0x6b4880 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B4884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4880u;
        // 0x6b4884: 0x94470028  lhu         $a3, 0x28($v0) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4880) {
            ctx->pc = 0x6B48BCu;
            goto label_6b48bc;
        }
    }
    ctx->pc = 0x6B4888u;
    // 0x6b4888: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6B4888u;
    {
        const bool branch_taken_0x6b4888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B488Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4888u;
        // 0x6b488c: 0xc51021  addu        $v0, $a2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4888) {
            ctx->pc = 0x6B48A4u;
            goto label_6b48a4;
        }
    }
    ctx->pc = 0x6B4890u;
label_6b4890:
    // 0x6b4890: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x6b4890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x6b4894: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x6b4894u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6b4898: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6B4898u;
    {
        const bool branch_taken_0x6b4898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B489Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4898u;
        // 0x6b489c: 0x42880  sll         $a1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4898) {
            ctx->pc = 0x6B48BCu;
            goto label_6b48bc;
        }
    }
    ctx->pc = 0x6B48A0u;
    // 0x6b48a0: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x6b48a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_6b48a4:
    // 0x6b48a4: 0x94430528  lhu         $v1, 0x528($v0)
    ctx->pc = 0x6b48a4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 1320)));
    // 0x6b48a8: 0x5467fff9  bnel        $v1, $a3, . + 4 + (-0x7 << 2)
    ctx->pc = 0x6B48A8u;
    {
        const bool branch_taken_0x6b48a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x6b48a8) {
            ctx->pc = 0x6B48ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B48A8u;
            // 0x6b48ac: 0x8cc20014  lw          $v0, 0x14($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B4890u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b4890;
        }
    }
    ctx->pc = 0x6B48B0u;
    // 0x6b48b0: 0x9043052b  lbu         $v1, 0x52B($v0)
    ctx->pc = 0x6b48b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1323)));
    // 0x6b48b4: 0x5460fff6  bnel        $v1, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x6B48B4u;
    {
        const bool branch_taken_0x6b48b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6b48b4) {
            ctx->pc = 0x6B48B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B48B4u;
            // 0x6b48b8: 0x8cc20014  lw          $v0, 0x14($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B4890u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b4890;
        }
    }
    ctx->pc = 0x6B48BCu;
label_6b48bc:
    // 0x6b48bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6B48BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B48C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B48BCu;
        // 0x6b48c0: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B48BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B48C4u;
    // 0x6b48c4: 0x0  nop
    ctx->pc = 0x6b48c4u;
    // NOP
}
