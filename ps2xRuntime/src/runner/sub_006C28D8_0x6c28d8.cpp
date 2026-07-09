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

// Function: sub_006C28D8
// Address: 0x6c28d8 - 0x6c2930
void sub_006C28D8_0x6c28d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C28D8_0x6c28d8");
#endif

    ctx->pc = 0x6c28d8u;

    // 0x6c28d8: 0x2c820005  sltiu       $v0, $a0, 0x5
    ctx->pc = 0x6c28d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6c28dc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6C28DCu;
    {
        const bool branch_taken_0x6c28dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C28E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C28DCu;
        // 0x6c28e0: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c28dc) {
            ctx->pc = 0x6C2924u;
            goto label_6c2924;
        }
    }
    ctx->pc = 0x6C28E4u;
    // 0x6c28e4: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6c28e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6c28e8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6c28e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6c28ec: 0x24426080  addiu       $v0, $v0, 0x6080
    ctx->pc = 0x6c28ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24704));
    // 0x6c28f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c28f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c28f4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c28f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c28f8: 0x800008  jr          $a0
    ctx->pc = 0x6C28F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C2900u: goto label_6c2900;
            case 0x6C2908u: goto label_6c2908;
            case 0x6C2910u: goto label_6c2910;
            case 0x6C2918u: goto label_6c2918;
            case 0x6C2920u: goto label_6c2920;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C28F8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C2900u;
label_6c2900:
    // 0x6c2900: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6C2900u;
    {
        const bool branch_taken_0x6c2900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2900u;
        // 0x6c2904: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2900) {
            ctx->pc = 0x6C2924u;
            goto label_6c2924;
        }
    }
    ctx->pc = 0x6C2908u;
label_6c2908:
    // 0x6c2908: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6C2908u;
    {
        const bool branch_taken_0x6c2908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C290Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2908u;
        // 0x6c290c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2908) {
            ctx->pc = 0x6C2924u;
            goto label_6c2924;
        }
    }
    ctx->pc = 0x6C2910u;
label_6c2910:
    // 0x6c2910: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6C2910u;
    {
        const bool branch_taken_0x6c2910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2910u;
        // 0x6c2914: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2910) {
            ctx->pc = 0x6C2924u;
            goto label_6c2924;
        }
    }
    ctx->pc = 0x6C2918u;
label_6c2918:
    // 0x6c2918: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6C2918u;
    {
        const bool branch_taken_0x6c2918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C291Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2918u;
        // 0x6c291c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2918) {
            ctx->pc = 0x6C2924u;
            goto label_6c2924;
        }
    }
    ctx->pc = 0x6C2920u;
label_6c2920:
    // 0x6c2920: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x6c2920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_6c2924:
    // 0x6c2924: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2924u;
        // 0x6c2928: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C292Cu;
    // 0x6c292c: 0x0  nop
    ctx->pc = 0x6c292cu;
    // NOP
}
