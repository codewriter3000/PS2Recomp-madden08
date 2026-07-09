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

// Function: sub_00841AC0
// Address: 0x841ac0 - 0x841b30
void sub_00841AC0_0x841ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00841AC0_0x841ac0");
#endif

    switch (ctx->pc) {
        case 0x841ae0u: goto label_841ae0;
        default: break;
    }

    ctx->pc = 0x841ac0u;

    // 0x841ac0: 0x8f835af0  lw          $v1, 0x5AF0($gp)
    ctx->pc = 0x841ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23280)));
    // 0x841ac4: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x841AC4u;
    {
        const bool branch_taken_0x841ac4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x841AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841AC4u;
        // 0x841ac8: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841ac4) {
            ctx->pc = 0x841B24u;
            goto label_841b24;
        }
    }
    ctx->pc = 0x841ACCu;
    // 0x841acc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x841accu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x841ad0: 0x18400014  blez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x841AD0u;
    {
        const bool branch_taken_0x841ad0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x841AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841AD0u;
        // 0x841ad4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841ad0) {
            ctx->pc = 0x841B24u;
            goto label_841b24;
        }
    }
    ctx->pc = 0x841AD8u;
    // 0x841ad8: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x841ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x841adc: 0xdf825ae8  ld          $v0, 0x5AE8($gp)
    ctx->pc = 0x841adcu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
label_841ae0:
    // 0x841ae0: 0x8f835af0  lw          $v1, 0x5AF0($gp)
    ctx->pc = 0x841ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23280)));
    // 0x841ae4: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x841ae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x841ae8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x841ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x841aec: 0xff825ae8  sd          $v0, 0x5AE8($gp)
    ctx->pc = 0x841aecu;
    WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 2));
    // 0x841af0: 0x14660009  bne         $v1, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x841AF0u;
    {
        const bool branch_taken_0x841af0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x841AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841AF0u;
        // 0x841af4: 0xaf835af0  sw          $v1, 0x5AF0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841af0) {
            ctx->pc = 0x841B18u;
            goto label_841b18;
        }
    }
    ctx->pc = 0x841AF8u;
    // 0x841af8: 0x8f825af4  lw          $v0, 0x5AF4($gp)
    ctx->pc = 0x841af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23284)));
    // 0x841afc: 0x8f835ae4  lw          $v1, 0x5AE4($gp)
    ctx->pc = 0x841afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23268)));
    // 0x841b00: 0x93845ae8  lbu         $a0, 0x5AE8($gp)
    ctx->pc = 0x841b00u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x841b04: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x841b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x841b08: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x841b08u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x841b0c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x841b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x841b10: 0xaf825af4  sw          $v0, 0x5AF4($gp)
    ctx->pc = 0x841b10u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23284), GPR_U32(ctx, 2));
    // 0x841b14: 0xaf805af0  sw          $zero, 0x5AF0($gp)
    ctx->pc = 0x841b14u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 0));
label_841b18:
    // 0x841b18: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x841b18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x841b1c: 0x14a0fff0  bnez        $a1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x841B1Cu;
    {
        const bool branch_taken_0x841b1c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x841B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841B1Cu;
        // 0x841b20: 0xdf825ae8  ld          $v0, 0x5AE8($gp) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841b1c) {
            ctx->pc = 0x841AE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_841ae0;
        }
    }
    ctx->pc = 0x841B24u;
label_841b24:
    // 0x841b24: 0x3e00008  jr          $ra
    ctx->pc = 0x841B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x841B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x841B2Cu;
    // 0x841b2c: 0x0  nop
    ctx->pc = 0x841b2cu;
    // NOP
}
