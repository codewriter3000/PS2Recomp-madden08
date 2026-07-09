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

// Function: sub_0058DD78
// Address: 0x58dd78 - 0x58de30
void sub_0058DD78_0x58dd78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058DD78_0x58dd78");
#endif

    switch (ctx->pc) {
        case 0x58dd90u: goto label_58dd90;
        default: break;
    }

    ctx->pc = 0x58dd78u;

    // 0x58dd78: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x58dd78u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x58dd7c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x58dd7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x58dd80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58dd80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58dd84: 0x27889690  addiu       $t0, $gp, -0x6970
    ctx->pc = 0x58dd84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940304));
    // 0x58dd88: 0x34e7fffd  ori         $a3, $a3, 0xFFFD
    ctx->pc = 0x58dd88u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65533);
    // 0x58dd8c: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x58dd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_58dd90:
    // 0x58dd90: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x58dd90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x58dd94: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x58dd94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x58dd98: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x58dd98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x58dd9c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x58dd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x58dda0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x58DDA0u;
    {
        const bool branch_taken_0x58dda0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x58DDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58DDA0u;
        // 0x58dda4: 0x2ca60002  sltiu       $a2, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x58dda0) {
            ctx->pc = 0x58DDC0u;
            goto label_58ddc0;
        }
    }
    ctx->pc = 0x58DDA8u;
    // 0x58dda8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x58DDA8u;
    {
        const bool branch_taken_0x58dda8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x58DDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58DDA8u;
        // 0x58ddac: 0x8c620018  lw          $v0, 0x18($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58dda8) {
            ctx->pc = 0x58DDB8u;
            goto label_58ddb8;
        }
    }
    ctx->pc = 0x58DDB0u;
    // 0x58ddb0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x58DDB0u;
    {
        const bool branch_taken_0x58ddb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58DDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58DDB0u;
        // 0x58ddb4: 0x34420002  ori         $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x58ddb0) {
            ctx->pc = 0x58DDBCu;
            goto label_58ddbc;
        }
    }
    ctx->pc = 0x58DDB8u;
label_58ddb8:
    // 0x58ddb8: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x58ddb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
label_58ddbc:
    // 0x58ddbc: 0xac620018  sw          $v0, 0x18($v1)
    ctx->pc = 0x58ddbcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 2));
label_58ddc0:
    // 0x58ddc0: 0x14c0fff3  bnez        $a2, . + 4 + (-0xD << 2)
    ctx->pc = 0x58DDC0u;
    {
        const bool branch_taken_0x58ddc0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x58DDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58DDC0u;
        // 0x58ddc4: 0x24a30001  addiu       $v1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58ddc0) {
            ctx->pc = 0x58DD90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_58dd90;
        }
    }
    ctx->pc = 0x58DDC8u;
    // 0x58ddc8: 0x3e00008  jr          $ra
    ctx->pc = 0x58DDC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58DDC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58DDD0u;
    // 0x58ddd0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x58ddd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x58ddd4: 0x0  nop
    ctx->pc = 0x58ddd4u;
    // NOP
    // 0x58ddd8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x58ddd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x58dddc: 0x0  nop
    ctx->pc = 0x58dddcu;
    // NOP
    // 0x58dde0: 0x0  nop
    ctx->pc = 0x58dde0u;
    // NOP
    // 0x58dde4: 0x0  nop
    ctx->pc = 0x58dde4u;
    // NOP
    // 0x58dde8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x58dde8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x58ddec: 0x0  nop
    ctx->pc = 0x58ddecu;
    // NOP
    // 0x58ddf0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x58ddf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x58ddf4: 0x0  nop
    ctx->pc = 0x58ddf4u;
    // NOP
    // 0x58ddf8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x58ddf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x58ddfc: 0x0  nop
    ctx->pc = 0x58ddfcu;
    // NOP
    // 0x58de00: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x58de00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x58de04: 0x0  nop
    ctx->pc = 0x58de04u;
    // NOP
    // 0x58de08: 0xa080000b  sb          $zero, 0xB($a0)
    ctx->pc = 0x58de08u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x58de0c: 0x0  nop
    ctx->pc = 0x58de0cu;
    // NOP
    // 0x58de10: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x58de10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x58de14: 0x0  nop
    ctx->pc = 0x58de14u;
    // NOP
    // 0x58de18: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x58de18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x58de1c: 0x0  nop
    ctx->pc = 0x58de1cu;
    // NOP
    // 0x58de20: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x58de20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x58de24: 0x0  nop
    ctx->pc = 0x58de24u;
    // NOP
    // 0x58de28: 0xa082000a  sb          $v0, 0xA($a0)
    ctx->pc = 0x58de28u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 2));
    // 0x58de2c: 0x0  nop
    ctx->pc = 0x58de2cu;
    // NOP
}
