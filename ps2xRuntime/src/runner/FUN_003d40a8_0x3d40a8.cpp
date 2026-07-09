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

// Function: FUN_003d40a8
// Address: 0x3d40a8 - 0x3d40f8
void FUN_003d40a8_0x3d40a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d40a8_0x3d40a8");
#endif

    switch (ctx->pc) {
        case 0x3d40c0u: goto label_3d40c0;
        case 0x3d40ecu: goto label_3d40ec;
        default: break;
    }

    ctx->pc = 0x3d40a8u;

    // 0x3d40a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d40a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d40ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d40acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d40b0: 0x8c82401c  lw          $v0, 0x401C($a0)
    ctx->pc = 0x3d40b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16412)));
    // 0x3d40b4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3D40B4u;
    {
        const bool branch_taken_0x3d40b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D40B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D40B4u;
        // 0x3d40b8: 0x3c056e67  lui         $a1, 0x6E67 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28263 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d40b4) {
            ctx->pc = 0x3D40E0u;
            goto label_3d40e0;
        }
    }
    ctx->pc = 0x3D40BCu;
    // 0x3d40bc: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x3d40bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_3d40c0:
    // 0x3d40c0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3d40c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3d40c4: 0x0  nop
    ctx->pc = 0x3d40c4u;
    // NOP
    // 0x3d40c8: 0x0  nop
    ctx->pc = 0x3d40c8u;
    // NOP
    // 0x3d40cc: 0x0  nop
    ctx->pc = 0x3d40ccu;
    // NOP
    // 0x3d40d0: 0x0  nop
    ctx->pc = 0x3d40d0u;
    // NOP
    // 0x3d40d4: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3D40D4u;
    {
        const bool branch_taken_0x3d40d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d40d4) {
            ctx->pc = 0x3D40D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D40D4u;
            // 0x3d40d8: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D40C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d40c0;
        }
    }
    ctx->pc = 0x3D40DCu;
    // 0x3d40dc: 0x3c056e67  lui         $a1, 0x6E67
    ctx->pc = 0x3d40dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28263 << 16));
label_3d40e0:
    // 0x3d40e0: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x3d40e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3d40e4: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D40E4u;
    SET_GPR_U32(ctx, 31, 0x3D40ECu);
    ctx->pc = 0x3D40E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D40E4u;
    // 0x3d40e8: 0x34a56474  ori         $a1, $a1, 0x6474 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25716);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D40E4u, 0x3D40ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D40ECu;
label_3d40ec:
    // 0x3d40ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d40ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d40f0: 0x3e00008  jr          $ra
    ctx->pc = 0x3D40F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D40F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D40F0u;
        // 0x3d40f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D40F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D40F8u;
}
