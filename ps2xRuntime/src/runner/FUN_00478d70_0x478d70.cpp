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

// Function: FUN_00478d70
// Address: 0x478d70 - 0x478e18
void FUN_00478d70_0x478d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00478d70_0x478d70");
#endif

    switch (ctx->pc) {
        case 0x478db8u: goto label_478db8;
        case 0x478e0cu: goto label_478e0c;
        default: break;
    }

    ctx->pc = 0x478d70u;

    // 0x478d70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x478d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x478d74: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x478d74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x478d78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x478d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x478d7c: 0x8cc21c30  lw          $v0, 0x1C30($a2)
    ctx->pc = 0x478d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7216)));
    // 0x478d80: 0x8cc41c2c  lw          $a0, 0x1C2C($a2)
    ctx->pc = 0x478d80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7212)));
    // 0x478d84: 0x8cc31c28  lw          $v1, 0x1C28($a2)
    ctx->pc = 0x478d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7208)));
    // 0x478d88: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x478d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x478d8c: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x478d8cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x478d90: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x478D90u;
    {
        const bool branch_taken_0x478d90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x478D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478D90u;
        // 0x478d94: 0xacc21c30  sw          $v0, 0x1C30($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 7216), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478d90) {
            ctx->pc = 0x478DA4u;
            goto label_478da4;
        }
    }
    ctx->pc = 0x478D98u;
    // 0x478d98: 0x4430011  bgezl       $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x478D98u;
    {
        const bool branch_taken_0x478d98 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x478d98) {
            ctx->pc = 0x478D9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x478D98u;
            // 0x478d9c: 0x8cc21c2c  lw          $v0, 0x1C2C($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7212)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x478DE0u;
            goto label_478de0;
        }
    }
    ctx->pc = 0x478DA0u;
    // 0x478da0: 0xacc01c30  sw          $zero, 0x1C30($a2)
    ctx->pc = 0x478da0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 7216), GPR_U32(ctx, 0));
label_478da4:
    // 0x478da4: 0x8cc21c30  lw          $v0, 0x1C30($a2)
    ctx->pc = 0x478da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7216)));
    // 0x478da8: 0x443000d  bgezl       $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x478DA8u;
    {
        const bool branch_taken_0x478da8 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x478da8) {
            ctx->pc = 0x478DACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x478DA8u;
            // 0x478dac: 0x8cc21c2c  lw          $v0, 0x1C2C($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7212)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x478DE0u;
            goto label_478de0;
        }
    }
    ctx->pc = 0x478DB0u;
    // 0x478db0: 0x8cc51c28  lw          $a1, 0x1C28($a2)
    ctx->pc = 0x478db0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7208)));
    // 0x478db4: 0x8cc41c2c  lw          $a0, 0x1C2C($a2)
    ctx->pc = 0x478db4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7212)));
label_478db8:
    // 0x478db8: 0x2442003c  addiu       $v0, $v0, 0x3C
    ctx->pc = 0x478db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x478dbc: 0xa4182a  slt         $v1, $a1, $a0
    ctx->pc = 0x478dbcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x478dc0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x478DC0u;
    {
        const bool branch_taken_0x478dc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x478DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478DC0u;
        // 0x478dc4: 0xacc21c30  sw          $v0, 0x1C30($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 7216), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478dc0) {
            ctx->pc = 0x478DD0u;
            goto label_478dd0;
        }
    }
    ctx->pc = 0x478DC8u;
    // 0x478dc8: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x478dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x478dcc: 0xacc21c2c  sw          $v0, 0x1C2C($a2)
    ctx->pc = 0x478dccu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 7212), GPR_U32(ctx, 2));
label_478dd0:
    // 0x478dd0: 0x8cc21c30  lw          $v0, 0x1C30($a2)
    ctx->pc = 0x478dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7216)));
    // 0x478dd4: 0x442fff8  bltzl       $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x478DD4u;
    {
        const bool branch_taken_0x478dd4 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x478dd4) {
            ctx->pc = 0x478DD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x478DD4u;
            // 0x478dd8: 0x8cc41c2c  lw          $a0, 0x1C2C($a2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7212)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x478DB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_478db8;
        }
    }
    ctx->pc = 0x478DDCu;
    // 0x478ddc: 0x8cc21c2c  lw          $v0, 0x1C2C($a2)
    ctx->pc = 0x478ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7212)));
label_478de0:
    // 0x478de0: 0x8cc31c28  lw          $v1, 0x1C28($a2)
    ctx->pc = 0x478de0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7208)));
    // 0x478de4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x478de4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x478de8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x478DE8u;
    {
        const bool branch_taken_0x478de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x478de8) {
            ctx->pc = 0x478DECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x478DE8u;
            // 0x478dec: 0xacc01c30  sw          $zero, 0x1C30($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 7216), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x478DF0u;
            goto label_478df0;
        }
    }
    ctx->pc = 0x478DF0u;
label_478df0:
    // 0x478df0: 0x8cc21c2c  lw          $v0, 0x1C2C($a2)
    ctx->pc = 0x478df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7212)));
    // 0x478df4: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x478df4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x478df8: 0x8cc51c28  lw          $a1, 0x1C28($a2)
    ctx->pc = 0x478df8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7208)));
    // 0x478dfc: 0x45182a  slt         $v1, $v0, $a1
    ctx->pc = 0x478dfcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x478e00: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x478e00u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x478e04: 0xc11e350  jal         func_478D40
    ctx->pc = 0x478E04u;
    SET_GPR_U32(ctx, 31, 0x478E0Cu);
    ctx->pc = 0x478E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478E04u;
    // 0x478e08: 0xacc21c2c  sw          $v0, 0x1C2C($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 7212), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x478D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x478D40u, 0x478E04u, 0x478E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478E0Cu;
label_478e0c:
    // 0x478e0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x478e0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x478e10: 0x3e00008  jr          $ra
    ctx->pc = 0x478E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x478E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478E10u;
        // 0x478e14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x478E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x478E18u;
}
