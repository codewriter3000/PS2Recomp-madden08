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

// Function: FUN_006c2860
// Address: 0x6c2860 - 0x6c28c8
void FUN_006c2860_0x6c2860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c2860_0x6c2860");
#endif

    ctx->pc = 0x6c2860u;

    // 0x6c2860: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c2860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c2864: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6C2864u;
    {
        const bool branch_taken_0x6c2864 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C2868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2864u;
        // 0x6c2868: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2864) {
            ctx->pc = 0x6C28A8u;
            goto label_6c28a8;
        }
    }
    ctx->pc = 0x6C286Cu;
    // 0x6c286c: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x6c286cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6c2870: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C2870u;
    {
        const bool branch_taken_0x6c2870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2870u;
        // 0x6c2874: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2870) {
            ctx->pc = 0x6C2888u;
            goto label_6c2888;
        }
    }
    ctx->pc = 0x6C2878u;
    // 0x6c2878: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6C2878u;
    {
        const bool branch_taken_0x6c2878 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2878u;
        // 0x6c287c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2878) {
            ctx->pc = 0x6C28A0u;
            goto label_6c28a0;
        }
    }
    ctx->pc = 0x6C2880u;
    // 0x6c2880: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6C2880u;
    {
        const bool branch_taken_0x6c2880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c2880) {
            ctx->pc = 0x6C28C0u;
            goto label_6c28c0;
        }
    }
    ctx->pc = 0x6C2888u;
label_6c2888:
    // 0x6c2888: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6C2888u;
    {
        const bool branch_taken_0x6c2888 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C288Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2888u;
        // 0x6c288c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2888) {
            ctx->pc = 0x6C28B0u;
            goto label_6c28b0;
        }
    }
    ctx->pc = 0x6C2890u;
    // 0x6c2890: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6C2890u;
    {
        const bool branch_taken_0x6c2890 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C2894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2890u;
        // 0x6c2894: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2890) {
            ctx->pc = 0x6C28B8u;
            goto label_6c28b8;
        }
    }
    ctx->pc = 0x6C2898u;
    // 0x6c2898: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6C2898u;
    {
        const bool branch_taken_0x6c2898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c2898) {
            ctx->pc = 0x6C28C0u;
            goto label_6c28c0;
        }
    }
    ctx->pc = 0x6C28A0u;
label_6c28a0:
    // 0x6c28a0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6C28A0u;
    {
        const bool branch_taken_0x6c28a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C28A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C28A0u;
        // 0x6c28a4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c28a0) {
            ctx->pc = 0x6C28BCu;
            goto label_6c28bc;
        }
    }
    ctx->pc = 0x6C28A8u;
label_6c28a8:
    // 0x6c28a8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6C28A8u;
    {
        const bool branch_taken_0x6c28a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C28ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C28A8u;
        // 0x6c28ac: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c28a8) {
            ctx->pc = 0x6C28BCu;
            goto label_6c28bc;
        }
    }
    ctx->pc = 0x6C28B0u;
label_6c28b0:
    // 0x6c28b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6C28B0u;
    {
        const bool branch_taken_0x6c28b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C28B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C28B0u;
        // 0x6c28b4: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c28b0) {
            ctx->pc = 0x6C28BCu;
            goto label_6c28bc;
        }
    }
    ctx->pc = 0x6C28B8u;
label_6c28b8:
    // 0x6c28b8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x6c28b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_6c28bc:
    // 0x6c28bc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6c28bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6c28c0:
    // 0x6c28c0: 0x3e00008  jr          $ra
    ctx->pc = 0x6C28C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C28C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C28C8u;
}
