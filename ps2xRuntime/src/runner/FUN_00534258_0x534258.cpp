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

// Function: FUN_00534258
// Address: 0x534258 - 0x5342a0
void FUN_00534258_0x534258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00534258_0x534258");
#endif

    ctx->pc = 0x534258u;

    // 0x534258: 0x93838dd8  lbu         $v1, -0x7228($gp)
    ctx->pc = 0x534258u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938072)));
    // 0x53425c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x53425cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x534260: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x534260u;
    {
        const bool branch_taken_0x534260 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x534264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534260u;
        // 0x534264: 0x93838dd6  lbu         $v1, -0x722A($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938070)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534260) {
            ctx->pc = 0x534298u;
            goto label_534298;
        }
    }
    ctx->pc = 0x534268u;
    // 0x534268: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x534268u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x53426c: 0x2484ce20  addiu       $a0, $a0, -0x31E0
    ctx->pc = 0x53426cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954528));
    // 0x534270: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x534270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x534274: 0xa3838dd6  sb          $v1, -0x722A($gp)
    ctx->pc = 0x534274u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938070), (uint8_t)GPR_U32(ctx, 3));
    // 0x534278: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x534278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x53427c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x53427cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x534280: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x534280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x534284: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x534284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x534288: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x534288u;
    {
        const bool branch_taken_0x534288 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x534288) {
            ctx->pc = 0x53428Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x534288u;
            // 0x53428c: 0xa3808dd6  sb          $zero, -0x722A($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294938070), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x534290u;
            goto label_534290;
        }
    }
    ctx->pc = 0x534290u;
label_534290:
    // 0x534290: 0xa3808dd7  sb          $zero, -0x7229($gp)
    ctx->pc = 0x534290u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938071), (uint8_t)GPR_U32(ctx, 0));
    // 0x534294: 0xa3808dd8  sb          $zero, -0x7228($gp)
    ctx->pc = 0x534294u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938072), (uint8_t)GPR_U32(ctx, 0));
label_534298:
    // 0x534298: 0x3e00008  jr          $ra
    ctx->pc = 0x534298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x534298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5342A0u;
}
