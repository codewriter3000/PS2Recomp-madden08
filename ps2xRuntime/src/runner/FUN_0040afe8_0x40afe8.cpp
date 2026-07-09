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

// Function: FUN_0040afe8
// Address: 0x40afe8 - 0x40b030
void FUN_0040afe8_0x40afe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040afe8_0x40afe8");
#endif

    switch (ctx->pc) {
        case 0x40b000u: goto label_40b000;
        default: break;
    }

    ctx->pc = 0x40afe8u;

    // 0x40afe8: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x40afe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x40afec: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x40afecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40aff0: 0x24493700  addiu       $t1, $v0, 0x3700
    ctx->pc = 0x40aff0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 14080));
    // 0x40aff4: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x40aff4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40aff8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x40aff8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40affc: 0x0  nop
    ctx->pc = 0x40affcu;
    // NOP
label_40b000:
    // 0x40b000: 0xe61021  addu        $v0, $a3, $a2
    ctx->pc = 0x40b000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x40b004: 0xc92021  addu        $a0, $a2, $t1
    ctx->pc = 0x40b004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x40b008: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x40b008u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x40b00c: 0x1062821  addu        $a1, $t0, $a2
    ctx->pc = 0x40b00cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x40b010: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x40b010u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x40b014: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x40b014u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x40b018: 0x28c4000c  slti        $a0, $a2, 0xC
    ctx->pc = 0x40b018u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x40b01c: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x40b01cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x40b020: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x40B020u;
    {
        const bool branch_taken_0x40b020 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x40B024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B020u;
        // 0x40b024: 0xa0a30000  sb          $v1, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b020) {
            ctx->pc = 0x40B000u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40b000;
        }
    }
    ctx->pc = 0x40B028u;
    // 0x40b028: 0x3e00008  jr          $ra
    ctx->pc = 0x40B028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40B02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B028u;
        // 0x40b02c: 0x24e2000c  addiu       $v0, $a3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40B028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40B030u;
}
