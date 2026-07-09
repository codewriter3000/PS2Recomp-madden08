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

// Function: FUN_006b9888
// Address: 0x6b9888 - 0x6b98d0
void FUN_006b9888_0x6b9888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b9888_0x6b9888");
#endif

    switch (ctx->pc) {
        case 0x6b98a0u: goto label_6b98a0;
        default: break;
    }

    ctx->pc = 0x6b9888u;

    // 0x6b9888: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x6b9888u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6b988c: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x6b988cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x6b9890: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6B9890u;
    {
        const bool branch_taken_0x6b9890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B9894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9890u;
        // 0x6b9894: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9890) {
            ctx->pc = 0x6B98C4u;
            goto label_6b98c4;
        }
    }
    ctx->pc = 0x6B9898u;
    // 0x6b9898: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x6b9898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6b989c: 0x0  nop
    ctx->pc = 0x6b989cu;
    // NOP
label_6b98a0:
    // 0x6b98a0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x6b98a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6b98a4: 0x2ca30005  sltiu       $v1, $a1, 0x5
    ctx->pc = 0x6b98a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6b98a8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6B98A8u;
    {
        const bool branch_taken_0x6b98a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B98ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B98A8u;
        // 0x6b98ac: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b98a8) {
            ctx->pc = 0x6B98C8u;
            goto label_6b98c8;
        }
    }
    ctx->pc = 0x6B98B0u;
    // 0x6b98b0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6b98b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6b98b4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x6b98b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6b98b8: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x6b98b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x6b98bc: 0x5060fff8  beql        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x6B98BCu;
    {
        const bool branch_taken_0x6b98bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b98bc) {
            ctx->pc = 0x6B98C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B98BCu;
            // 0x6b98c0: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B98A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b98a0;
        }
    }
    ctx->pc = 0x6B98C4u;
label_6b98c4:
    // 0x6b98c4: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x6b98c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_6b98c8:
    // 0x6b98c8: 0x3e00008  jr          $ra
    ctx->pc = 0x6B98C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B98CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B98C8u;
        // 0x6b98cc: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B98C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B98D0u;
}
