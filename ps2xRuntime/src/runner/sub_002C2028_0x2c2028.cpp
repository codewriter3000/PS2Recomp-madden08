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

// Function: sub_002C2028
// Address: 0x2c2028 - 0x2c2078
void sub_002C2028_0x2c2028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C2028_0x2c2028");
#endif

    switch (ctx->pc) {
        case 0x2c2038u: goto label_2c2038;
        default: break;
    }

    ctx->pc = 0x2c2028u;

    // 0x2c2028: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x2c2028u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2c202c: 0x24860208  addiu       $a2, $a0, 0x208
    ctx->pc = 0x2c202cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 520));
    // 0x2c2030: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x2c2030u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c2034: 0xa4650006  sh          $a1, 0x6($v1)
    ctx->pc = 0x2c2034u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 5));
label_2c2038:
    // 0x2c2038: 0xa4650008  sh          $a1, 0x8($v1)
    ctx->pc = 0x2c2038u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x2c203c: 0xa465000a  sh          $a1, 0xA($v1)
    ctx->pc = 0x2c203cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x2c2040: 0xa465000e  sh          $a1, 0xE($v1)
    ctx->pc = 0x2c2040u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 14), (uint16_t)GPR_U32(ctx, 5));
    // 0x2c2044: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x2c2044u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x2c2048: 0x24630014  addiu       $v1, $v1, 0x14
    ctx->pc = 0x2c2048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
    // 0x2c204c: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x2c204cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x2c2050: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2C2050u;
    {
        const bool branch_taken_0x2c2050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c2050) {
            ctx->pc = 0x2C2054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C2050u;
            // 0x2c2054: 0xa4650006  sh          $a1, 0x6($v1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C2038u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c2038;
        }
    }
    ctx->pc = 0x2C2058u;
    // 0x2c2058: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c2058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c205c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2c205cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2c2060: 0xac82536c  sw          $v0, 0x536C($a0)
    ctx->pc = 0x2c2060u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 21356), GPR_U32(ctx, 2));
    // 0x2c2064: 0xa0835371  sb          $v1, 0x5371($a0)
    ctx->pc = 0x2c2064u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 21361), (uint8_t)GPR_U32(ctx, 3));
    // 0x2c2068: 0xac805368  sw          $zero, 0x5368($a0)
    ctx->pc = 0x2c2068u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 21352), GPR_U32(ctx, 0));
    // 0x2c206c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C206Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C2070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C206Cu;
        // 0x2c2070: 0xa0835370  sb          $v1, 0x5370($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 21360), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C206Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C2074u;
    // 0x2c2074: 0x0  nop
    ctx->pc = 0x2c2074u;
    // NOP
}
