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

// Function: sub_0046E2D8
// Address: 0x46e2d8 - 0x46e358
void sub_0046E2D8_0x46e2d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046E2D8_0x46e2d8");
#endif

    ctx->pc = 0x46e2d8u;

    // 0x46e2d8: 0x3c023154  lui         $v0, 0x3154
    ctx->pc = 0x46e2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12628 << 16));
    // 0x46e2dc: 0x34424250  ori         $v0, $v0, 0x4250
    ctx->pc = 0x46e2dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
    // 0x46e2e0: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x46E2E0u;
    {
        const bool branch_taken_0x46e2e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x46E2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E2E0u;
        // 0x46e2e4: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e2e0) {
            ctx->pc = 0x46E32Cu;
            goto label_46e32c;
        }
    }
    ctx->pc = 0x46E2E8u;
    // 0x46e2e8: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x46e2e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x46e2ec: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x46E2ECu;
    {
        const bool branch_taken_0x46e2ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46E2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E2ECu;
        // 0x46e2f0: 0x3c023244  lui         $v0, 0x3244 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12868 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e2ec) {
            ctx->pc = 0x46E30Cu;
            goto label_46e30c;
        }
    }
    ctx->pc = 0x46E2F4u;
    // 0x46e2f4: 0x3c023144  lui         $v0, 0x3144
    ctx->pc = 0x46e2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12612 << 16));
    // 0x46e2f8: 0x34424250  ori         $v0, $v0, 0x4250
    ctx->pc = 0x46e2f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
    // 0x46e2fc: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x46E2FCu;
    {
        const bool branch_taken_0x46e2fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x46E300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E2FCu;
        // 0x46e300: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e2fc) {
            ctx->pc = 0x46E33Cu;
            goto label_46e33c;
        }
    }
    ctx->pc = 0x46E304u;
    // 0x46e304: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x46E304u;
    {
        const bool branch_taken_0x46e304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x46e304) {
            ctx->pc = 0x46E34Cu;
            goto label_46e34c;
        }
    }
    ctx->pc = 0x46E30Cu;
label_46e30c:
    // 0x46e30c: 0x34424250  ori         $v0, $v0, 0x4250
    ctx->pc = 0x46e30cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
    // 0x46e310: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x46E310u;
    {
        const bool branch_taken_0x46e310 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x46E314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E310u;
        // 0x46e314: 0x3c023254  lui         $v0, 0x3254 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12884 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e310) {
            ctx->pc = 0x46E344u;
            goto label_46e344;
        }
    }
    ctx->pc = 0x46E318u;
    // 0x46e318: 0x34424250  ori         $v0, $v0, 0x4250
    ctx->pc = 0x46e318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
    // 0x46e31c: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x46E31Cu;
    {
        const bool branch_taken_0x46e31c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x46E320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E31Cu;
        // 0x46e320: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e31c) {
            ctx->pc = 0x46E334u;
            goto label_46e334;
        }
    }
    ctx->pc = 0x46E324u;
    // 0x46e324: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x46E324u;
    {
        const bool branch_taken_0x46e324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x46e324) {
            ctx->pc = 0x46E34Cu;
            goto label_46e34c;
        }
    }
    ctx->pc = 0x46E32Cu;
label_46e32c:
    // 0x46e32c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x46E32Cu;
    {
        const bool branch_taken_0x46e32c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46E330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E32Cu;
        // 0x46e330: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e32c) {
            ctx->pc = 0x46E348u;
            goto label_46e348;
        }
    }
    ctx->pc = 0x46E334u;
label_46e334:
    // 0x46e334: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x46E334u;
    {
        const bool branch_taken_0x46e334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46E338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E334u;
        // 0x46e338: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e334) {
            ctx->pc = 0x46E348u;
            goto label_46e348;
        }
    }
    ctx->pc = 0x46E33Cu;
label_46e33c:
    // 0x46e33c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x46E33Cu;
    {
        const bool branch_taken_0x46e33c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46E340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E33Cu;
        // 0x46e340: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e33c) {
            ctx->pc = 0x46E348u;
            goto label_46e348;
        }
    }
    ctx->pc = 0x46E344u;
label_46e344:
    // 0x46e344: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x46e344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_46e348:
    // 0x46e348: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x46e348u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_46e34c:
    // 0x46e34c: 0x3e00008  jr          $ra
    ctx->pc = 0x46E34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46E34Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46E354u;
    // 0x46e354: 0x0  nop
    ctx->pc = 0x46e354u;
    // NOP
}
