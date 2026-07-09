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

// Function: sub_00566940
// Address: 0x566940 - 0x566988
void sub_00566940_0x566940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00566940_0x566940");
#endif

    ctx->pc = 0x566940u;

    // 0x566940: 0x9382918a  lbu         $v0, -0x6E76($gp)
    ctx->pc = 0x566940u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939018)));
    // 0x566944: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x566944u;
    {
        const bool branch_taken_0x566944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x566948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566944u;
        // 0x566948: 0x93829180  lbu         $v0, -0x6E80($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939008)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566944) {
            ctx->pc = 0x56697Cu;
            goto label_56697c;
        }
    }
    ctx->pc = 0x56694Cu;
    // 0x56694c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x56694cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x566950: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x566950u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x566954: 0x906368f1  lbu         $v1, 0x68F1($v1)
    ctx->pc = 0x566954u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x9068F1u));
    // 0x566958: 0xa3829188  sb          $v0, -0x6E78($gp)
    ctx->pc = 0x566958u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939016), (uint8_t)GPR_U32(ctx, 2));
    // 0x56695c: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x56695cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x566960: 0xa02368f9  sb          $v1, 0x68F9($at)
    ctx->pc = 0x566960u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x9068F9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9068F9u, _value); } while (0);
    // 0x566964: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x566964u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x566968: 0xa0246901  sb          $a0, 0x6901($at)
    ctx->pc = 0x566968u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x906901u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x906901u, _value); } while (0);
    // 0x56696c: 0xa3809180  sb          $zero, -0x6E80($gp)
    ctx->pc = 0x56696cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939008), (uint8_t)GPR_U32(ctx, 0));
    // 0x566970: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x566970u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x566974: 0xa02068f1  sb          $zero, 0x68F1($at)
    ctx->pc = 0x566974u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9068F1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9068F1u, _value); } while (0);
    // 0x566978: 0xa3849190  sb          $a0, -0x6E70($gp)
    ctx->pc = 0x566978u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939024), (uint8_t)GPR_U32(ctx, 4));
label_56697c:
    // 0x56697c: 0x3e00008  jr          $ra
    ctx->pc = 0x56697Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56697Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x566984u;
    // 0x566984: 0x0  nop
    ctx->pc = 0x566984u;
    // NOP
}
