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

// Function: sub_0067F038
// Address: 0x67f038 - 0x67f098
void sub_0067F038_0x67f038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067F038_0x67f038");
#endif

    ctx->pc = 0x67f038u;

    // 0x67f038: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x67f038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x67f03c: 0x2446aae0  addiu       $a2, $v0, -0x5520
    ctx->pc = 0x67f03cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945504));
    // 0x67f040: 0x2c820005  sltiu       $v0, $a0, 0x5
    ctx->pc = 0x67f040u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x67f044: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x67F044u;
    {
        const bool branch_taken_0x67f044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67F048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F044u;
        // 0x67f048: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f044) {
            ctx->pc = 0x67F08Cu;
            goto label_67f08c;
        }
    }
    ctx->pc = 0x67F04Cu;
    // 0x67f04c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x67f04cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x67f050: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x67f050u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x67f054: 0x244295f0  addiu       $v0, $v0, -0x6A10
    ctx->pc = 0x67f054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940144));
    // 0x67f058: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x67f058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x67f05c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x67f05cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x67f060: 0x800008  jr          $a0
    ctx->pc = 0x67F060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x67F068u: goto label_67f068;
            case 0x67F070u: goto label_67f070;
            case 0x67F078u: goto label_67f078;
            case 0x67F080u: goto label_67f080;
            case 0x67F088u: goto label_67f088;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67F060u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x67F068u;
label_67f068:
    // 0x67f068: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x67F068u;
    {
        const bool branch_taken_0x67f068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67F06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F068u;
        // 0x67f06c: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f068) {
            ctx->pc = 0x67F08Cu;
            goto label_67f08c;
        }
    }
    ctx->pc = 0x67F070u;
label_67f070:
    // 0x67f070: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x67F070u;
    {
        const bool branch_taken_0x67f070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67F074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F070u;
        // 0x67f074: 0x24c50008  addiu       $a1, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f070) {
            ctx->pc = 0x67F08Cu;
            goto label_67f08c;
        }
    }
    ctx->pc = 0x67F078u;
label_67f078:
    // 0x67f078: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x67F078u;
    {
        const bool branch_taken_0x67f078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67F07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F078u;
        // 0x67f07c: 0x24c50010  addiu       $a1, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f078) {
            ctx->pc = 0x67F08Cu;
            goto label_67f08c;
        }
    }
    ctx->pc = 0x67F080u;
label_67f080:
    // 0x67f080: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x67F080u;
    {
        const bool branch_taken_0x67f080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67F084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F080u;
        // 0x67f084: 0x24c50018  addiu       $a1, $a2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f080) {
            ctx->pc = 0x67F08Cu;
            goto label_67f08c;
        }
    }
    ctx->pc = 0x67F088u;
label_67f088:
    // 0x67f088: 0x24c50020  addiu       $a1, $a2, 0x20
    ctx->pc = 0x67f088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
label_67f08c:
    // 0x67f08c: 0x3e00008  jr          $ra
    ctx->pc = 0x67F08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67F090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F08Cu;
        // 0x67f090: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67F08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67F094u;
    // 0x67f094: 0x0  nop
    ctx->pc = 0x67f094u;
    // NOP
}
