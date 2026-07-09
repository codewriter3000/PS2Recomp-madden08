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

// Function: sub_003F4428
// Address: 0x3f4428 - 0x3f4478
void sub_003F4428_0x3f4428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F4428_0x3f4428");
#endif

    ctx->pc = 0x3f4428u;

    // 0x3f4428: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x3f4428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x3f442c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3F442Cu;
    {
        const bool branch_taken_0x3f442c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F4430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F442Cu;
        // 0x3f4430: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f442c) {
            ctx->pc = 0x3F4468u;
            goto label_3f4468;
        }
    }
    ctx->pc = 0x3F4434u;
    // 0x3f4434: 0x8c86000c  lw          $a2, 0xC($a0)
    ctx->pc = 0x3f4434u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x3f4438: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x3f4438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3f443c: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x3f443cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x3f4440: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x3f4440u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x3f4444: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3F4444u;
    {
        const bool branch_taken_0x3f4444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F4448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4444u;
        // 0x3f4448: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f4444) {
            ctx->pc = 0x3F446Cu;
            goto label_3f446c;
        }
    }
    ctx->pc = 0x3F444Cu;
    // 0x3f444c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x3f444cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3f4450: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x3f4450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x3f4454: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x3f4454u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x3f4458: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x3f4458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x3f445c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3f445cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3f4460: 0x3e00008  jr          $ra
    ctx->pc = 0x3F4460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F4464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4460u;
        // 0x3f4464: 0xac83000c  sw          $v1, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F4460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F4468u;
label_3f4468:
    // 0x3f4468: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f4468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3f446c:
    // 0x3f446c: 0x3e00008  jr          $ra
    ctx->pc = 0x3F446Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F4470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F446Cu;
        // 0x3f4470: 0xac820010  sw          $v0, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F446Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F4474u;
    // 0x3f4474: 0x0  nop
    ctx->pc = 0x3f4474u;
    // NOP
}
