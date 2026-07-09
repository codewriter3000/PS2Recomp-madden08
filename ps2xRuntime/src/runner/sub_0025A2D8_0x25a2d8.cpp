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

// Function: sub_0025A2D8
// Address: 0x25a2d8 - 0x25a330
void sub_0025A2D8_0x25a2d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025A2D8_0x25a2d8");
#endif

    ctx->pc = 0x25a2d8u;

    // 0x25a2d8: 0x8f83e7bc  lw          $v1, -0x1844($gp)
    ctx->pc = 0x25a2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961084)));
    // 0x25a2dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25a2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25a2e0: 0x8c630028  lw          $v1, 0x28($v1)
    ctx->pc = 0x25a2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x25a2e4: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x25A2E4u;
    {
        const bool branch_taken_0x25a2e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x25A2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A2E4u;
        // 0x25a2e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a2e4) {
            ctx->pc = 0x25A320u;
            goto label_25a320;
        }
    }
    ctx->pc = 0x25A2ECu;
    // 0x25a2ec: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x25A2ECu;
    {
        const bool branch_taken_0x25a2ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A2ECu;
        // 0x25a2f0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a2ec) {
            ctx->pc = 0x25A30Cu;
            goto label_25a30c;
        }
    }
    ctx->pc = 0x25A2F4u;
    // 0x25a2f4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x25A2F4u;
    {
        const bool branch_taken_0x25a2f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x25A2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A2F4u;
        // 0x25a2f8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a2f4) {
            ctx->pc = 0x25A314u;
            goto label_25a314;
        }
    }
    ctx->pc = 0x25A2FCu;
    // 0x25a2fc: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x25A2FCu;
    {
        const bool branch_taken_0x25a2fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x25A300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A2FCu;
        // 0x25a300: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a2fc) {
            ctx->pc = 0x25A31Cu;
            goto label_25a31c;
        }
    }
    ctx->pc = 0x25A304u;
    // 0x25a304: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x25A304u;
    {
        const bool branch_taken_0x25a304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a304) {
            ctx->pc = 0x25A324u;
            goto label_25a324;
        }
    }
    ctx->pc = 0x25A30Cu;
label_25a30c:
    // 0x25a30c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x25A30Cu;
    {
        const bool branch_taken_0x25a30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A30Cu;
        // 0x25a310: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a30c) {
            ctx->pc = 0x25A320u;
            goto label_25a320;
        }
    }
    ctx->pc = 0x25A314u;
label_25a314:
    // 0x25a314: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25A314u;
    {
        const bool branch_taken_0x25a314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A314u;
        // 0x25a318: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a314) {
            ctx->pc = 0x25A320u;
            goto label_25a320;
        }
    }
    ctx->pc = 0x25A31Cu;
label_25a31c:
    // 0x25a31c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x25a31cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25a320:
    // 0x25a320: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x25a320u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25a324:
    // 0x25a324: 0x3e00008  jr          $ra
    ctx->pc = 0x25A324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A32Cu;
    // 0x25a32c: 0x0  nop
    ctx->pc = 0x25a32cu;
    // NOP
}
