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

// Function: FUN_002c3f00
// Address: 0x2c3f00 - 0x2c3f38
void FUN_002c3f00_0x2c3f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c3f00_0x2c3f00");
#endif

    switch (ctx->pc) {
        case 0x2c3f10u: goto label_2c3f10;
        default: break;
    }

    ctx->pc = 0x2c3f00u;

    // 0x2c3f00: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x2c3f00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2c3f04: 0x24850208  addiu       $a1, $a0, 0x208
    ctx->pc = 0x2c3f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 520));
    // 0x2c3f08: 0xa4830006  sh          $v1, 0x6($a0)
    ctx->pc = 0x2c3f08u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x2c3f0c: 0x0  nop
    ctx->pc = 0x2c3f0cu;
    // NOP
label_2c3f10:
    // 0x2c3f10: 0xa4830008  sh          $v1, 0x8($a0)
    ctx->pc = 0x2c3f10u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x2c3f14: 0xa483000a  sh          $v1, 0xA($a0)
    ctx->pc = 0x2c3f14u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x2c3f18: 0xa483000e  sh          $v1, 0xE($a0)
    ctx->pc = 0x2c3f18u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x2c3f1c: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x2c3f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x2c3f20: 0x24840014  addiu       $a0, $a0, 0x14
    ctx->pc = 0x2c3f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x2c3f24: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x2c3f24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x2c3f28: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2C3F28u;
    {
        const bool branch_taken_0x2c3f28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c3f28) {
            ctx->pc = 0x2C3F2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C3F28u;
            // 0x2c3f2c: 0xa4830006  sh          $v1, 0x6($a0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C3F10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c3f10;
        }
    }
    ctx->pc = 0x2C3F30u;
    // 0x2c3f30: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3F38u;
}
