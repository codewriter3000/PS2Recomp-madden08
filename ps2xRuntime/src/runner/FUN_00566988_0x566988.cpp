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

// Function: FUN_00566988
// Address: 0x566988 - 0x5669c0
void FUN_00566988_0x566988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00566988_0x566988");
#endif

    ctx->pc = 0x566988u;

    // 0x566988: 0x9382918a  lbu         $v0, -0x6E76($gp)
    ctx->pc = 0x566988u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939018)));
    // 0x56698c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x56698Cu;
    {
        const bool branch_taken_0x56698c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x566990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56698Cu;
        // 0x566990: 0x93829188  lbu         $v0, -0x6E78($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939016)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56698c) {
            ctx->pc = 0x5669B8u;
            goto label_5669b8;
        }
    }
    ctx->pc = 0x566994u;
    // 0x566994: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x566994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x566998: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x566998u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x56699c: 0x906368f9  lbu         $v1, 0x68F9($v1)
    ctx->pc = 0x56699cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x9068F9u));
    // 0x5669a0: 0xa3829180  sb          $v0, -0x6E80($gp)
    ctx->pc = 0x5669a0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939008), (uint8_t)GPR_U32(ctx, 2));
    // 0x5669a4: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5669a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5669a8: 0xa02368f1  sb          $v1, 0x68F1($at)
    ctx->pc = 0x5669a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x9068F1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9068F1u, _value); } while (0);
    // 0x5669ac: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5669acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5669b0: 0xa0246901  sb          $a0, 0x6901($at)
    ctx->pc = 0x5669b0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x906901u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x906901u, _value); } while (0);
    // 0x5669b4: 0xa3849190  sb          $a0, -0x6E70($gp)
    ctx->pc = 0x5669b4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939024), (uint8_t)GPR_U32(ctx, 4));
label_5669b8:
    // 0x5669b8: 0x3e00008  jr          $ra
    ctx->pc = 0x5669B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5669B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5669C0u;
}
