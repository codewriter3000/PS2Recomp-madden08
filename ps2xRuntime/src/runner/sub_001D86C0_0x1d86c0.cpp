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

// Function: sub_001D86C0
// Address: 0x1d86c0 - 0x1d8758
void sub_001D86C0_0x1d86c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D86C0_0x1d86c0");
#endif

    switch (ctx->pc) {
        case 0x1d8710u: goto label_1d8710;
        default: break;
    }

    ctx->pc = 0x1d86c0u;

    // 0x1d86c0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d86c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d86c4: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x1d86c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1d86c8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d86c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d86cc: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x1d86ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x1d86d0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1d86d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1d86d4: 0x248d0038  addiu       $t5, $a0, 0x38
    ctx->pc = 0x1d86d4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
    // 0x1d86d8: 0xa0800044  sb          $zero, 0x44($a0)
    ctx->pc = 0x1d86d8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 68), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d86dc: 0x248b0008  addiu       $t3, $a0, 0x8
    ctx->pc = 0x1d86dcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x1d86e0: 0xa0800045  sb          $zero, 0x45($a0)
    ctx->pc = 0x1d86e0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 69), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d86e4: 0x248a0014  addiu       $t2, $a0, 0x14
    ctx->pc = 0x1d86e4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x1d86e8: 0xa0800046  sb          $zero, 0x46($a0)
    ctx->pc = 0x1d86e8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 70), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d86ec: 0x24890020  addiu       $t1, $a0, 0x20
    ctx->pc = 0x1d86ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x1d86f0: 0xa0800047  sb          $zero, 0x47($a0)
    ctx->pc = 0x1d86f0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 71), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d86f4: 0x2488002c  addiu       $t0, $a0, 0x2C
    ctx->pc = 0x1d86f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
    // 0x1d86f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d86f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d86fc: 0x240f7fff  addiu       $t7, $zero, 0x7FFF
    ctx->pc = 0x1d86fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1d8700: 0x240701ff  addiu       $a3, $zero, 0x1FF
    ctx->pc = 0x1d8700u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1d8704: 0x240e001f  addiu       $t6, $zero, 0x1F
    ctx->pc = 0x1d8704u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1d8708: 0x240c007f  addiu       $t4, $zero, 0x7F
    ctx->pc = 0x1d8708u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1d870c: 0x0  nop
    ctx->pc = 0x1d870cu;
    // NOP
label_1d8710:
    // 0x1d8710: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x1d8710u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1d8714: 0x1631021  addu        $v0, $t3, $v1
    ctx->pc = 0x1d8714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
    // 0x1d8718: 0x1432021  addu        $a0, $t2, $v1
    ctx->pc = 0x1d8718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x1d871c: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x1d871cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x1d8720: 0x1232821  addu        $a1, $t1, $v1
    ctx->pc = 0x1d8720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x1d8724: 0xac870000  sw          $a3, 0x0($a0)
    ctx->pc = 0x1d8724u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
    // 0x1d8728: 0x1031021  addu        $v0, $t0, $v1
    ctx->pc = 0x1d8728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x1d872c: 0xacae0000  sw          $t6, 0x0($a1)
    ctx->pc = 0x1d872cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 14));
    // 0x1d8730: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1d8730u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1d8734: 0xac4c0000  sw          $t4, 0x0($v0)
    ctx->pc = 0x1d8734u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 12));
    // 0x1d8738: 0x1a31821  addu        $v1, $t5, $v1
    ctx->pc = 0x1d8738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 3)));
    // 0x1d873c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x1d873cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1d8740: 0x2cc20003  sltiu       $v0, $a2, 0x3
    ctx->pc = 0x1d8740u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d8744: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1D8744u;
    {
        const bool branch_taken_0x1d8744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8744u;
        // 0x1d8748: 0xac670000  sw          $a3, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8744) {
            ctx->pc = 0x1D8710u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d8710;
        }
    }
    ctx->pc = 0x1D874Cu;
    // 0x1d874c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D874Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D874Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8754u;
    // 0x1d8754: 0x0  nop
    ctx->pc = 0x1d8754u;
    // NOP
}
