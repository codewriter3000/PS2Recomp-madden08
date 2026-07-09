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

// Function: sub_00548900
// Address: 0x548900 - 0x548968
void sub_00548900_0x548900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00548900_0x548900");
#endif

    switch (ctx->pc) {
        case 0x548918u: goto label_548918;
        default: break;
    }

    ctx->pc = 0x548900u;

    // 0x548900: 0x8f838ecc  lw          $v1, -0x7134($gp)
    ctx->pc = 0x548900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
    // 0x548904: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x548904u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x548908: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x548908u;
    {
        const bool branch_taken_0x548908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54890Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548908u;
        // 0x54890c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548908) {
            ctx->pc = 0x54894Cu;
            goto label_54894c;
        }
    }
    ctx->pc = 0x548910u;
    // 0x548910: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x548910u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x548914: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x548914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_548918:
    // 0x548918: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x548918u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x54891c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x54891cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x548920: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x548920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x548924: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x548924u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x548928: 0x8f828ecc  lw          $v0, -0x7134($gp)
    ctx->pc = 0x548928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
    // 0x54892c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x54892cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x548930: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x548930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x548934: 0xa0860001  sb          $a2, 0x1($a0)
    ctx->pc = 0x548934u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x548938: 0x8f838ecc  lw          $v1, -0x7134($gp)
    ctx->pc = 0x548938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
    // 0x54893c: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x54893cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x548940: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x548940u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x548944: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x548944u;
    {
        const bool branch_taken_0x548944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x548944) {
            ctx->pc = 0x548948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x548944u;
            // 0x548948: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x548918u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_548918;
        }
    }
    ctx->pc = 0x54894Cu;
label_54894c:
    // 0x54894c: 0x8f828ecc  lw          $v0, -0x7134($gp)
    ctx->pc = 0x54894cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
    // 0x548950: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x548950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x548954: 0xa0440006  sb          $a0, 0x6($v0)
    ctx->pc = 0x548954u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 4));
    // 0x548958: 0x8f838ecc  lw          $v1, -0x7134($gp)
    ctx->pc = 0x548958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
    // 0x54895c: 0x3e00008  jr          $ra
    ctx->pc = 0x54895Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x548960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54895Cu;
        // 0x548960: 0xa0640007  sb          $a0, 0x7($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 7), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54895Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x548964u;
    // 0x548964: 0x0  nop
    ctx->pc = 0x548964u;
    // NOP
}
