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

// Function: FUN_00792dc8
// Address: 0x792dc8 - 0x792e28
void FUN_00792dc8_0x792dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00792dc8_0x792dc8");
#endif

    ctx->pc = 0x792dc8u;

    // 0x792dc8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x792dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x792dcc: 0x54a20004  bnel        $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x792DCCu;
    {
        const bool branch_taken_0x792dcc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x792dcc) {
            ctx->pc = 0x792DD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x792DCCu;
            // 0x792dd0: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x792DE0u;
            goto label_792de0;
        }
    }
    ctx->pc = 0x792DD4u;
    // 0x792dd4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x792dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x792dd8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x792dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x792ddc: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x792ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_792de0:
    // 0x792de0: 0x54a20004  bnel        $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x792DE0u;
    {
        const bool branch_taken_0x792de0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x792de0) {
            ctx->pc = 0x792DE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x792DE0u;
            // 0x792de4: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x792DF4u;
            goto label_792df4;
        }
    }
    ctx->pc = 0x792DE8u;
    // 0x792de8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x792de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x792dec: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x792decu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x792df0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x792df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_792df4:
    // 0x792df4: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x792DF4u;
    {
        const bool branch_taken_0x792df4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x792df4) {
            ctx->pc = 0x792DF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x792DF4u;
            // 0x792df8: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x792E08u;
            goto label_792e08;
        }
    }
    ctx->pc = 0x792DFCu;
    // 0x792dfc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x792dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x792e00: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x792e00u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x792e04: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x792e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_792e08:
    // 0x792e08: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x792E08u;
    {
        const bool branch_taken_0x792e08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x792e08) {
            ctx->pc = 0x792E0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x792E08u;
            // 0x792e0c: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x792E1Cu;
            goto label_792e1c;
        }
    }
    ctx->pc = 0x792E10u;
    // 0x792e10: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x792e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x792e14: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x792e14u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x792e18: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x792e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_792e1c:
    // 0x792e1c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x792e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x792e20: 0x3e00008  jr          $ra
    ctx->pc = 0x792E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x792E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792E20u;
        // 0x792e24: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x792E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x792E28u;
}
