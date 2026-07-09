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

// Function: FUN_0077ec00
// Address: 0x77ec00 - 0x77ec30
void FUN_0077ec00_0x77ec00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077ec00_0x77ec00");
#endif

    ctx->pc = 0x77ec00u;

    // 0x77ec00: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x77ec00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x77ec04: 0x2483edd8  addiu       $v1, $a0, -0x1228
    ctx->pc = 0x77ec04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962648));
    // 0x77ec08: 0x90620016  lbu         $v0, 0x16($v1)
    ctx->pc = 0x77ec08u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x93EDEEu));
    // 0x77ec0c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x77EC0Cu;
    {
        const bool branch_taken_0x77ec0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77EC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77EC0Cu;
        // 0x77ec10: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x77ec0c) {
            ctx->pc = 0x77EC28u;
            goto label_77ec28;
        }
    }
    ctx->pc = 0x77EC14u;
    // 0x77ec14: 0xfc80edd8  sd          $zero, -0x1228($a0)
    ctx->pc = 0x77ec14u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 4294962648), GPR_U64(ctx, 0));
    // 0x77ec18: 0xa4620014  sh          $v0, 0x14($v1)
    ctx->pc = 0x77ec18u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x77ec1c: 0xfc600008  sd          $zero, 0x8($v1)
    ctx->pc = 0x77ec1cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 0));
    // 0x77ec20: 0xa0600016  sb          $zero, 0x16($v1)
    ctx->pc = 0x77ec20u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 22), (uint8_t)GPR_U32(ctx, 0));
    // 0x77ec24: 0xa0600017  sb          $zero, 0x17($v1)
    ctx->pc = 0x77ec24u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 23), (uint8_t)GPR_U32(ctx, 0));
label_77ec28:
    // 0x77ec28: 0x3e00008  jr          $ra
    ctx->pc = 0x77EC28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77EC28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77EC30u;
}
