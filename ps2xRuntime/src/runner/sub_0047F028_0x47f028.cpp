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

// Function: sub_0047F028
// Address: 0x47f028 - 0x47f080
void sub_0047F028_0x47f028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047F028_0x47f028");
#endif

    ctx->pc = 0x47f028u;

    // 0x47f028: 0x8f848378  lw          $a0, -0x7C88($gp)
    ctx->pc = 0x47f028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47f02c: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x47f02cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47f030: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x47f030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x47f034: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x47f034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x47f038: 0x90827d7e  lbu         $v0, 0x7D7E($a0)
    ctx->pc = 0x47f038u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32126)));
    // 0x47f03c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x47f03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x47f040: 0xa0827d7e  sb          $v0, 0x7D7E($a0)
    ctx->pc = 0x47f040u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 32126), (uint8_t)GPR_U32(ctx, 2));
    // 0x47f044: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x47f044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47f048: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x47f048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x47f04c: 0x90627d7e  lbu         $v0, 0x7D7E($v1)
    ctx->pc = 0x47f04cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32126)));
    // 0x47f050: 0x50450001  beql        $v0, $a1, . + 4 + (0x1 << 2)
    ctx->pc = 0x47F050u;
    {
        const bool branch_taken_0x47f050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x47f050) {
            ctx->pc = 0x47F054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47F050u;
            // 0x47f054: 0xa0607d7e  sb          $zero, 0x7D7E($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 32126), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47F058u;
            goto label_47f058;
        }
    }
    ctx->pc = 0x47F058u;
label_47f058:
    // 0x47f058: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x47f058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47f05c: 0x462021  addu        $a0, $v0, $a2
    ctx->pc = 0x47f05cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x47f060: 0x90837d7e  lbu         $v1, 0x7D7E($a0)
    ctx->pc = 0x47f060u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32126)));
    // 0x47f064: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x47F064u;
    {
        const bool branch_taken_0x47f064 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x47F068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F064u;
        // 0x47f068: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f064) {
            ctx->pc = 0x47F074u;
            goto label_47f074;
        }
    }
    ctx->pc = 0x47F06Cu;
    // 0x47f06c: 0x3e00008  jr          $ra
    ctx->pc = 0x47F06Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47F070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F06Cu;
        // 0x47f070: 0xa4827d78  sh          $v0, 0x7D78($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 32120), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47F06Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47F074u;
label_47f074:
    // 0x47f074: 0x3e00008  jr          $ra
    ctx->pc = 0x47F074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47F078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F074u;
        // 0x47f078: 0xa4807d78  sh          $zero, 0x7D78($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 32120), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47F074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47F07Cu;
    // 0x47f07c: 0x0  nop
    ctx->pc = 0x47f07cu;
    // NOP
}
