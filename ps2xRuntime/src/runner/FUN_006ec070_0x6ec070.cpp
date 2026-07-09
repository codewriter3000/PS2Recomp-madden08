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

// Function: FUN_006ec070
// Address: 0x6ec070 - 0x6ec0d0
void FUN_006ec070_0x6ec070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ec070_0x6ec070");
#endif

    switch (ctx->pc) {
        case 0x6ec0a0u: goto label_6ec0a0;
        default: break;
    }

    ctx->pc = 0x6ec070u;

    // 0x6ec070: 0x8f82c6a8  lw          $v0, -0x3958($gp)
    ctx->pc = 0x6ec070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952616)));
    // 0x6ec074: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6ec074u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec078: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ec078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec07c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6ec07cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec080: 0x18400010  blez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6EC080u;
    {
        const bool branch_taken_0x6ec080 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x6EC084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EC080u;
        // 0x6ec084: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ec080) {
            ctx->pc = 0x6EC0C4u;
            goto label_6ec0c4;
        }
    }
    ctx->pc = 0x6EC088u;
    // 0x6ec088: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6ec088u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6ec08c: 0x8c6257c0  lw          $v0, 0x57C0($v1)
    ctx->pc = 0x6ec08cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9357C0u));
    // 0x6ec090: 0x1047000b  beq         $v0, $a3, . + 4 + (0xB << 2)
    ctx->pc = 0x6EC090u;
    {
        const bool branch_taken_0x6ec090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        ctx->pc = 0x6EC094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EC090u;
        // 0x6ec094: 0x60482d  daddu       $t1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ec090) {
            ctx->pc = 0x6EC0C0u;
            goto label_6ec0c0;
        }
    }
    ctx->pc = 0x6EC098u;
    // 0x6ec098: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6ec098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6ec09c: 0x0  nop
    ctx->pc = 0x6ec09cu;
    // NOP
label_6ec0a0:
    // 0x6ec0a0: 0xa8102a  slt         $v0, $a1, $t0
    ctx->pc = 0x6ec0a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x6ec0a4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6EC0A4u;
    {
        const bool branch_taken_0x6ec0a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EC0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EC0A4u;
        // 0x6ec0a8: 0x51900  sll         $v1, $a1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ec0a4) {
            ctx->pc = 0x6EC0C4u;
            goto label_6ec0c4;
        }
    }
    ctx->pc = 0x6EC0ACu;
    // 0x6ec0ac: 0x252257c0  addiu       $v0, $t1, 0x57C0
    ctx->pc = 0x6ec0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 22464));
    // 0x6ec0b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6ec0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6ec0b4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6ec0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6ec0b8: 0x5487fff9  bnel        $a0, $a3, . + 4 + (-0x7 << 2)
    ctx->pc = 0x6EC0B8u;
    {
        const bool branch_taken_0x6ec0b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 7));
        if (branch_taken_0x6ec0b8) {
            ctx->pc = 0x6EC0BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EC0B8u;
            // 0x6ec0bc: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EC0A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ec0a0;
        }
    }
    ctx->pc = 0x6EC0C0u;
label_6ec0c0:
    // 0x6ec0c0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6ec0c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6ec0c4:
    // 0x6ec0c4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6ec0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6ec0c8: 0x3e00008  jr          $ra
    ctx->pc = 0x6EC0C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EC0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EC0C8u;
        // 0x6ec0cc: 0xa6100b  movn        $v0, $a1, $a2 (Delay Slot)
        if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EC0C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EC0D0u;
}
