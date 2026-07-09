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

// Function: sub_0057F948
// Address: 0x57f948 - 0x57f988
void sub_0057F948_0x57f948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057F948_0x57f948");
#endif

    switch (ctx->pc) {
        case 0x57f960u: goto label_57f960;
        default: break;
    }

    ctx->pc = 0x57f948u;

    // 0x57f948: 0x8f8393b0  lw          $v1, -0x6C50($gp)
    ctx->pc = 0x57f948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939568)));
    // 0x57f94c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x57f94cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x57f950: 0x1044000a  beq         $v0, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x57F950u;
    {
        const bool branch_taken_0x57f950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x57F954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F950u;
        // 0x57f954: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f950) {
            ctx->pc = 0x57F97Cu;
            goto label_57f97c;
        }
    }
    ctx->pc = 0x57F958u;
    // 0x57f958: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x57f958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x57f95c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x57f95cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_57f960:
    // 0x57f960: 0x2ca20004  sltiu       $v0, $a1, 0x4
    ctx->pc = 0x57f960u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x57f964: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x57F964u;
    {
        const bool branch_taken_0x57f964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57F968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F964u;
        // 0x57f968: 0x24630018  addiu       $v1, $v1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f964) {
            ctx->pc = 0x57F97Cu;
            goto label_57f97c;
        }
    }
    ctx->pc = 0x57F96Cu;
    // 0x57f96c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x57f96cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x57f970: 0x0  nop
    ctx->pc = 0x57f970u;
    // NOP
    // 0x57f974: 0x5444fffa  bnel        $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x57F974u;
    {
        const bool branch_taken_0x57f974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x57f974) {
            ctx->pc = 0x57F978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57F974u;
            // 0x57f978: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57F960u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57f960;
        }
    }
    ctx->pc = 0x57F97Cu;
label_57f97c:
    // 0x57f97c: 0x3e00008  jr          $ra
    ctx->pc = 0x57F97Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57F980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F97Cu;
        // 0x57f980: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57F97Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57F984u;
    // 0x57f984: 0x0  nop
    ctx->pc = 0x57f984u;
    // NOP
}
