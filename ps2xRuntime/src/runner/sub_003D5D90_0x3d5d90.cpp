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

// Function: sub_003D5D90
// Address: 0x3d5d90 - 0x3d5e18
void sub_003D5D90_0x3d5d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D5D90_0x3d5d90");
#endif

    switch (ctx->pc) {
        case 0x3d5dc0u: goto label_3d5dc0;
        case 0x3d5e08u: goto label_3d5e08;
        default: break;
    }

    ctx->pc = 0x3d5d90u;

    // 0x3d5d90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d5d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d5d94: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x3d5d94u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5d98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d5d98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d5d9c: 0x8d231f00  lw          $v1, 0x1F00($t1)
    ctx->pc = 0x3d5d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 7936)));
    // 0x3d5da0: 0x1860000d  blez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x3D5DA0u;
    {
        const bool branch_taken_0x3d5da0 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x3D5DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5DA0u;
        // 0x3d5da4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5da0) {
            ctx->pc = 0x3D5DD8u;
            goto label_3d5dd8;
        }
    }
    ctx->pc = 0x3D5DA8u;
    // 0x3d5da8: 0x8d221c00  lw          $v0, 0x1C00($t1)
    ctx->pc = 0x3d5da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 7168)));
    // 0x3d5dac: 0x1047000a  beq         $v0, $a3, . + 4 + (0xA << 2)
    ctx->pc = 0x3D5DACu;
    {
        const bool branch_taken_0x3d5dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        ctx->pc = 0x3D5DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5DACu;
        // 0x3d5db0: 0x60402d  daddu       $t0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5dac) {
            ctx->pc = 0x3D5DD8u;
            goto label_3d5dd8;
        }
    }
    ctx->pc = 0x3D5DB4u;
    // 0x3d5db4: 0x25231c00  addiu       $v1, $t1, 0x1C00
    ctx->pc = 0x3d5db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 7168));
    // 0x3d5db8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3d5db8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x3d5dbc: 0x0  nop
    ctx->pc = 0x3d5dbcu;
    // NOP
label_3d5dc0:
    // 0x3d5dc0: 0x88102a  slt         $v0, $a0, $t0
    ctx->pc = 0x3d5dc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x3d5dc4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D5DC4u;
    {
        const bool branch_taken_0x3d5dc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D5DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5DC4u;
        // 0x3d5dc8: 0x24630018  addiu       $v1, $v1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5dc4) {
            ctx->pc = 0x3D5DD8u;
            goto label_3d5dd8;
        }
    }
    ctx->pc = 0x3D5DCCu;
    // 0x3d5dcc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3d5dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3d5dd0: 0x5447fffb  bnel        $v0, $a3, . + 4 + (-0x5 << 2)
    ctx->pc = 0x3D5DD0u;
    {
        const bool branch_taken_0x3d5dd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x3d5dd0) {
            ctx->pc = 0x3D5DD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D5DD0u;
            // 0x3d5dd4: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D5DC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d5dc0;
        }
    }
    ctx->pc = 0x3D5DD8u;
label_3d5dd8:
    // 0x3d5dd8: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x3d5dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x3d5ddc: 0x8d231f14  lw          $v1, 0x1F14($t1)
    ctx->pc = 0x3d5ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 7956)));
    // 0x3d5de0: 0x823818  mult        $a3, $a0, $v0
    ctx->pc = 0x3d5de0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x3d5de4: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x3d5de4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3d5de8: 0xe91021  addu        $v0, $a3, $t1
    ctx->pc = 0x3d5de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x3d5dec: 0xac431c0c  sw          $v1, 0x1C0C($v0)
    ctx->pc = 0x3d5decu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 7180), GPR_U32(ctx, 3));
    // 0x3d5df0: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x3d5df0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5df4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3d5df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3d5df8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3d5df8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5dfc: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x3d5dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x3d5e00: 0xc0f7d12  jal         func_3DF448
    ctx->pc = 0x3D5E00u;
    SET_GPR_U32(ctx, 31, 0x3D5E08u);
    ctx->pc = 0x3D5E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5E00u;
    // 0x3d5e04: 0xad231f14  sw          $v1, 0x1F14($t1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 9), 7956), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF448u, 0x3D5E00u, 0x3D5E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5E08u;
label_3d5e08:
    // 0x3d5e08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d5e08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d5e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x3D5E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D5E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5E0Cu;
        // 0x3d5e10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D5E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D5E14u;
    // 0x3d5e14: 0x0  nop
    ctx->pc = 0x3d5e14u;
    // NOP
}
