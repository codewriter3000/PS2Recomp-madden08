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

// Function: sub_001D4C70
// Address: 0x1d4c70 - 0x1d4d08
void sub_001D4C70_0x1d4c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4C70_0x1d4c70");
#endif

    switch (ctx->pc) {
        case 0x1d4cc8u: goto label_1d4cc8;
        default: break;
    }

    ctx->pc = 0x1d4c70u;

    // 0x1d4c70: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d4c70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d4c74: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x1d4c74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1d4c78: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d4c78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d4c7c: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x1d4c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1d4c80: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x1d4c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1d4c84: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x1d4c84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x1d4c88: 0xa4830008  sh          $v1, 0x8($a0)
    ctx->pc = 0x1d4c88u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d4c8c: 0x248d0038  addiu       $t5, $a0, 0x38
    ctx->pc = 0x1d4c8cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
    // 0x1d4c90: 0xa085000a  sb          $a1, 0xA($a0)
    ctx->pc = 0x1d4c90u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 5));
    // 0x1d4c94: 0x248c0010  addiu       $t4, $a0, 0x10
    ctx->pc = 0x1d4c94u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1d4c98: 0xac860028  sw          $a2, 0x28($a0)
    ctx->pc = 0x1d4c98u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 6));
    // 0x1d4c9c: 0x248b001c  addiu       $t3, $a0, 0x1C
    ctx->pc = 0x1d4c9cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    // 0x1d4ca0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1d4ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1d4ca4: 0x248a002c  addiu       $t2, $a0, 0x2C
    ctx->pc = 0x1d4ca4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
    // 0x1d4ca8: 0xac86000c  sw          $a2, 0xC($a0)
    ctx->pc = 0x1d4ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 6));
    // 0x1d4cac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d4cacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4cb0: 0xa0800044  sb          $zero, 0x44($a0)
    ctx->pc = 0x1d4cb0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 68), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d4cb4: 0x24097fff  addiu       $t1, $zero, 0x7FFF
    ctx->pc = 0x1d4cb4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1d4cb8: 0xa0800045  sb          $zero, 0x45($a0)
    ctx->pc = 0x1d4cb8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 69), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d4cbc: 0x240801ff  addiu       $t0, $zero, 0x1FF
    ctx->pc = 0x1d4cbcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1d4cc0: 0xa0800046  sb          $zero, 0x46($a0)
    ctx->pc = 0x1d4cc0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 70), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d4cc4: 0xa0800047  sb          $zero, 0x47($a0)
    ctx->pc = 0x1d4cc4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 71), (uint8_t)GPR_U32(ctx, 0));
label_1d4cc8:
    // 0x1d4cc8: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x1d4cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1d4ccc: 0x24e60001  addiu       $a2, $a3, 0x1
    ctx->pc = 0x1d4cccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1d4cd0: 0x1831021  addu        $v0, $t4, $v1
    ctx->pc = 0x1d4cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
    // 0x1d4cd4: 0x1632021  addu        $a0, $t3, $v1
    ctx->pc = 0x1d4cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
    // 0x1d4cd8: 0xac490000  sw          $t1, 0x0($v0)
    ctx->pc = 0x1d4cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 9));
    // 0x1d4cdc: 0x1432821  addu        $a1, $t2, $v1
    ctx->pc = 0x1d4cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x1d4ce0: 0xac880000  sw          $t0, 0x0($a0)
    ctx->pc = 0x1d4ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 8));
    // 0x1d4ce4: 0x1a31821  addu        $v1, $t5, $v1
    ctx->pc = 0x1d4ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 3)));
    // 0x1d4ce8: 0xaca90000  sw          $t1, 0x0($a1)
    ctx->pc = 0x1d4ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 9));
    // 0x1d4cec: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x1d4cecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1d4cf0: 0x2ce20003  sltiu       $v0, $a3, 0x3
    ctx->pc = 0x1d4cf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d4cf4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1D4CF4u;
    {
        const bool branch_taken_0x1d4cf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4CF4u;
        // 0x1d4cf8: 0xac680000  sw          $t0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4cf4) {
            ctx->pc = 0x1D4CC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d4cc8;
        }
    }
    ctx->pc = 0x1D4CFCu;
    // 0x1d4cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4D04u;
    // 0x1d4d04: 0x0  nop
    ctx->pc = 0x1d4d04u;
    // NOP
}
