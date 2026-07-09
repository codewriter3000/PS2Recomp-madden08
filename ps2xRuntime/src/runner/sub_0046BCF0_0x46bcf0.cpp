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

// Function: sub_0046BCF0
// Address: 0x46bcf0 - 0x46bd80
void sub_0046BCF0_0x46bcf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046BCF0_0x46bcf0");
#endif

    switch (ctx->pc) {
        case 0x46bd08u: goto label_46bd08;
        case 0x46bd0cu: goto label_46bd0c;
        case 0x46bd50u: goto label_46bd50;
        default: break;
    }

    ctx->pc = 0x46bcf0u;

    // 0x46bcf0: 0x240b0020  addiu       $t3, $zero, 0x20
    ctx->pc = 0x46bcf0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x46bcf4: 0x240a000a  addiu       $t2, $zero, 0xA
    ctx->pc = 0x46bcf4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x46bcf8: 0x24090009  addiu       $t1, $zero, 0x9
    ctx->pc = 0x46bcf8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x46bcfc: 0x2408000d  addiu       $t0, $zero, 0xD
    ctx->pc = 0x46bcfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x46bd00: 0x2407003b  addiu       $a3, $zero, 0x3B
    ctx->pc = 0x46bd00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x46bd04: 0x0  nop
    ctx->pc = 0x46bd04u;
    // NOP
label_46bd08:
    // 0x46bd08: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x46bd08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_46bd0c:
    // 0x46bd0c: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x46bd0cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x46bd10: 0x504b0008  beql        $v0, $t3, . + 4 + (0x8 << 2)
    ctx->pc = 0x46BD10u;
    {
        const bool branch_taken_0x46bd10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 11));
        if (branch_taken_0x46bd10) {
            ctx->pc = 0x46BD14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46BD10u;
            // 0x46bd14: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46BD34u;
            goto label_46bd34;
        }
    }
    ctx->pc = 0x46BD18u;
    // 0x46bd18: 0x504a0006  beql        $v0, $t2, . + 4 + (0x6 << 2)
    ctx->pc = 0x46BD18u;
    {
        const bool branch_taken_0x46bd18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        if (branch_taken_0x46bd18) {
            ctx->pc = 0x46BD1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46BD18u;
            // 0x46bd1c: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46BD34u;
            goto label_46bd34;
        }
    }
    ctx->pc = 0x46BD20u;
    // 0x46bd20: 0x50490004  beql        $v0, $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x46BD20u;
    {
        const bool branch_taken_0x46bd20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
        if (branch_taken_0x46bd20) {
            ctx->pc = 0x46BD24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46BD20u;
            // 0x46bd24: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46BD34u;
            goto label_46bd34;
        }
    }
    ctx->pc = 0x46BD28u;
    // 0x46bd28: 0x14480005  bne         $v0, $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x46BD28u;
    {
        const bool branch_taken_0x46bd28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        if (branch_taken_0x46bd28) {
            ctx->pc = 0x46BD40u;
            goto label_46bd40;
        }
    }
    ctx->pc = 0x46BD30u;
    // 0x46bd30: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x46bd30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_46bd34:
    // 0x46bd34: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x46bd34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x46bd38: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x46BD38u;
    {
        const bool branch_taken_0x46bd38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46BD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BD38u;
        // 0x46bd3c: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bd38) {
            ctx->pc = 0x46BD08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46bd08;
        }
    }
    ctx->pc = 0x46BD40u;
label_46bd40:
    // 0x46bd40: 0x1447000c  bne         $v0, $a3, . + 4 + (0xC << 2)
    ctx->pc = 0x46BD40u;
    {
        const bool branch_taken_0x46bd40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x46BD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BD40u;
        // 0x46bd44: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bd40) {
            ctx->pc = 0x46BD74u;
            goto label_46bd74;
        }
    }
    ctx->pc = 0x46BD48u;
    // 0x46bd48: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x46bd48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x46bd4c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x46bd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_46bd50:
    // 0x46bd50: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x46bd50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x46bd54: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x46bd54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x46bd58: 0x80620001  lb          $v0, 0x1($v1)
    ctx->pc = 0x46bd58u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x46bd5c: 0x5046ffeb  beql        $v0, $a2, . + 4 + (-0x15 << 2)
    ctx->pc = 0x46BD5Cu;
    {
        const bool branch_taken_0x46bd5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x46bd5c) {
            ctx->pc = 0x46BD60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46BD5Cu;
            // 0x46bd60: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46BD0Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46bd0c;
        }
    }
    ctx->pc = 0x46BD64u;
    // 0x46bd64: 0x5445fffa  bnel        $v0, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x46BD64u;
    {
        const bool branch_taken_0x46bd64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x46bd64) {
            ctx->pc = 0x46BD68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46BD64u;
            // 0x46bd68: 0x8c830000  lw          $v1, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46BD50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46bd50;
        }
    }
    ctx->pc = 0x46BD6Cu;
    // 0x46bd6c: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x46BD6Cu;
    {
        const bool branch_taken_0x46bd6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46BD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BD6Cu;
        // 0x46bd70: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46bd6c) {
            ctx->pc = 0x46BD0Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46bd0c;
        }
    }
    ctx->pc = 0x46BD74u;
label_46bd74:
    // 0x46bd74: 0x3e00008  jr          $ra
    ctx->pc = 0x46BD74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46BD74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46BD7Cu;
    // 0x46bd7c: 0x0  nop
    ctx->pc = 0x46bd7cu;
    // NOP
}
