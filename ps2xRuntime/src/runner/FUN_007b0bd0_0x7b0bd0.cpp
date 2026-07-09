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

// Function: FUN_007b0bd0
// Address: 0x7b0bd0 - 0x7b0c28
void FUN_007b0bd0_0x7b0bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b0bd0_0x7b0bd0");
#endif

    switch (ctx->pc) {
        case 0x7b0be8u: goto label_7b0be8;
        default: break;
    }

    ctx->pc = 0x7b0bd0u;

    // 0x7b0bd0: 0x94820006  lhu         $v0, 0x6($a0)
    ctx->pc = 0x7b0bd0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x7b0bd4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7B0BD4u;
    {
        const bool branch_taken_0x7b0bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0BD4u;
        // 0x7b0bd8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0bd4) {
            ctx->pc = 0x7B0C20u;
            goto label_7b0c20;
        }
    }
    ctx->pc = 0x7B0BDCu;
    // 0x7b0bdc: 0x24a50414  addiu       $a1, $a1, 0x414
    ctx->pc = 0x7b0bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1044));
    // 0x7b0be0: 0x24860414  addiu       $a2, $a0, 0x414
    ctx->pc = 0x7b0be0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 1044));
    // 0x7b0be4: 0x0  nop
    ctx->pc = 0x7b0be4u;
    // NOP
label_7b0be8:
    // 0x7b0be8: 0x94a3fffc  lhu         $v1, -0x4($a1)
    ctx->pc = 0x7b0be8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4294967292)));
    // 0x7b0bec: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x7b0becu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x7b0bf0: 0xa4c3fffc  sh          $v1, -0x4($a2)
    ctx->pc = 0x7b0bf0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4294967292), (uint16_t)GPR_U32(ctx, 3));
    // 0x7b0bf4: 0x94a2fffe  lhu         $v0, -0x2($a1)
    ctx->pc = 0x7b0bf4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4294967294)));
    // 0x7b0bf8: 0x21023  negu        $v0, $v0
    ctx->pc = 0x7b0bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x7b0bfc: 0xa4c2fffe  sh          $v0, -0x2($a2)
    ctx->pc = 0x7b0bfcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4294967294), (uint16_t)GPR_U32(ctx, 2));
    // 0x7b0c00: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x7b0c00u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7b0c04: 0x24a50006  addiu       $a1, $a1, 0x6
    ctx->pc = 0x7b0c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
    // 0x7b0c08: 0x31823  negu        $v1, $v1
    ctx->pc = 0x7b0c08u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x7b0c0c: 0xa4c30000  sh          $v1, 0x0($a2)
    ctx->pc = 0x7b0c0cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x7b0c10: 0x94820006  lhu         $v0, 0x6($a0)
    ctx->pc = 0x7b0c10u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x7b0c14: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x7b0c14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7b0c18: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x7B0C18u;
    {
        const bool branch_taken_0x7b0c18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B0C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0C18u;
        // 0x7b0c1c: 0x24c60006  addiu       $a2, $a2, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0c18) {
            ctx->pc = 0x7B0BE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b0be8;
        }
    }
    ctx->pc = 0x7B0C20u;
label_7b0c20:
    // 0x7b0c20: 0x3e00008  jr          $ra
    ctx->pc = 0x7B0C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B0C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B0C28u;
}
