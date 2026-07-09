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

// Function: sub_0060F518
// Address: 0x60f518 - 0x60f550
void sub_0060F518_0x60f518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0060F518_0x60f518");
#endif

    ctx->pc = 0x60f518u;

    // 0x60f518: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x60f518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f51c: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x60f51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x60f520: 0x8ca3031c  lw          $v1, 0x31C($a1)
    ctx->pc = 0x60f520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x60f524: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x60f524u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x60f528: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x60F528u;
    {
        const bool branch_taken_0x60f528 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x60F52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F528u;
        // 0x60f52c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f528) {
            ctx->pc = 0x60F53Cu;
            goto label_60f53c;
        }
    }
    ctx->pc = 0x60F530u;
    // 0x60f530: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x60f530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x60f534: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x60F534u;
    {
        const bool branch_taken_0x60f534 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x60f534) {
            ctx->pc = 0x60F544u;
            goto label_60f544;
        }
    }
    ctx->pc = 0x60F53Cu;
label_60f53c:
    // 0x60f53c: 0x3e00008  jr          $ra
    ctx->pc = 0x60F53Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60F540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F53Cu;
        // 0x60f540: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60F53Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60F544u;
label_60f544:
    // 0x60f544: 0x3e00008  jr          $ra
    ctx->pc = 0x60F544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60F548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F544u;
        // 0x60f548: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60F544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60F54Cu;
    // 0x60f54c: 0x0  nop
    ctx->pc = 0x60f54cu;
    // NOP
}
