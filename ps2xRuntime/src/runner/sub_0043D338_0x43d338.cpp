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

// Function: sub_0043D338
// Address: 0x43d338 - 0x43d380
void sub_0043D338_0x43d338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043D338_0x43d338");
#endif

    ctx->pc = 0x43d338u;

    // 0x43d338: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43d338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d33c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x43d33cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43d340: 0xa0400001  sb          $zero, 0x1($v0)
    ctx->pc = 0x43d340u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x43d344: 0x8f840d94  lw          $a0, 0xD94($gp)
    ctx->pc = 0x43d344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d348: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x43d348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x43d34c: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x43D34Cu;
    {
        const bool branch_taken_0x43d34c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x43d34c) {
            ctx->pc = 0x43D350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43D34Cu;
            // 0x43d350: 0xac800034  sw          $zero, 0x34($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43D354u;
            goto label_43d354;
        }
    }
    ctx->pc = 0x43D354u;
label_43d354:
    // 0x43d354: 0x8f850d94  lw          $a1, 0xD94($gp)
    ctx->pc = 0x43d354u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d358: 0x8ca40084  lw          $a0, 0x84($a1)
    ctx->pc = 0x43d358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 132)));
    // 0x43d35c: 0x8ca3008c  lw          $v1, 0x8C($a1)
    ctx->pc = 0x43d35cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 140)));
    // 0x43d360: 0x8ca200ac  lw          $v0, 0xAC($a1)
    ctx->pc = 0x43d360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
    // 0x43d364: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x43d364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x43d368: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x43d368u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x43d36c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x43D36Cu;
    {
        const bool branch_taken_0x43d36c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43d36c) {
            ctx->pc = 0x43D370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43D36Cu;
            // 0x43d370: 0xaca400ac  sw          $a0, 0xAC($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 172), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43D374u;
            goto label_43d374;
        }
    }
    ctx->pc = 0x43D374u;
label_43d374:
    // 0x43d374: 0x3e00008  jr          $ra
    ctx->pc = 0x43D374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43D374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43D37Cu;
    // 0x43d37c: 0x0  nop
    ctx->pc = 0x43d37cu;
    // NOP
}
