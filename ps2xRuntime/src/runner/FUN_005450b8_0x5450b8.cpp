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

// Function: FUN_005450b8
// Address: 0x5450b8 - 0x545150
void FUN_005450b8_0x5450b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005450b8_0x5450b8");
#endif

    switch (ctx->pc) {
        case 0x5450d8u: goto label_5450d8;
        case 0x545108u: goto label_545108;
        default: break;
    }

    ctx->pc = 0x5450b8u;

    // 0x5450b8: 0x8f848ecc  lw          $a0, -0x7134($gp)
    ctx->pc = 0x5450b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
    // 0x5450bc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5450bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5450c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5450c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5450c4: 0xa0830006  sb          $v1, 0x6($a0)
    ctx->pc = 0x5450c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x5450c8: 0x8f828ecc  lw          $v0, -0x7134($gp)
    ctx->pc = 0x5450c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
    // 0x5450cc: 0xa0430007  sb          $v1, 0x7($v0)
    ctx->pc = 0x5450ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x5450d0: 0x8f838ecc  lw          $v1, -0x7134($gp)
    ctx->pc = 0x5450d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
    // 0x5450d4: 0x0  nop
    ctx->pc = 0x5450d4u;
    // NOP
label_5450d8:
    // 0x5450d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5450d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5450dc: 0x24c70001  addiu       $a3, $a2, 0x1
    ctx->pc = 0x5450dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x5450e0: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x5450e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x5450e4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5450E4u;
    {
        const bool branch_taken_0x5450e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5450E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5450E4u;
        // 0x5450e8: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5450e4) {
            ctx->pc = 0x545138u;
            goto label_545138;
        }
    }
    ctx->pc = 0x5450ECu;
    // 0x5450ec: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x5450ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5450f0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5450f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5450f4: 0x14660004  bne         $v1, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x5450F4u;
    {
        const bool branch_taken_0x5450f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x5450F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5450F4u;
        // 0x5450f8: 0x24830001  addiu       $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5450f4) {
            ctx->pc = 0x545108u;
            goto label_545108;
        }
    }
    ctx->pc = 0x5450FCu;
    // 0x5450fc: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x5450fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x545100: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x545100u;
    {
        const bool branch_taken_0x545100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x545104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545100u;
        // 0x545104: 0xa0400006  sb          $zero, 0x6($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545100) {
            ctx->pc = 0x545138u;
            goto label_545138;
        }
    }
    ctx->pc = 0x545108u;
label_545108:
    // 0x545108: 0x90a20004  lbu         $v0, 0x4($a1)
    ctx->pc = 0x545108u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x54510c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x54510cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x545110: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x545110u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x545114: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x545114u;
    {
        const bool branch_taken_0x545114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x545118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545114u;
        // 0x545118: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545114) {
            ctx->pc = 0x545138u;
            goto label_545138;
        }
    }
    ctx->pc = 0x54511Cu;
    // 0x54511c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x54511cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x545120: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x545120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x545124: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x545124u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x545128: 0x1466fff7  bne         $v1, $a2, . + 4 + (-0x9 << 2)
    ctx->pc = 0x545128u;
    {
        const bool branch_taken_0x545128 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x54512Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545128u;
        // 0x54512c: 0x24830001  addiu       $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545128) {
            ctx->pc = 0x545108u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_545108;
        }
    }
    ctx->pc = 0x545130u;
    // 0x545130: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x545130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x545134: 0xa0440006  sb          $a0, 0x6($v0)
    ctx->pc = 0x545134u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 4));
label_545138:
    // 0x545138: 0x30e600ff  andi        $a2, $a3, 0xFF
    ctx->pc = 0x545138u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x54513c: 0x2cc20002  sltiu       $v0, $a2, 0x2
    ctx->pc = 0x54513cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x545140: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x545140u;
    {
        const bool branch_taken_0x545140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x545144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545140u;
        // 0x545144: 0x8f838ecc  lw          $v1, -0x7134($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545140) {
            ctx->pc = 0x5450D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5450d8;
        }
    }
    ctx->pc = 0x545148u;
    // 0x545148: 0x3e00008  jr          $ra
    ctx->pc = 0x545148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x545148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x545150u;
}
