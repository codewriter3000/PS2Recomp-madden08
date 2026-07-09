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

// Function: FUN_0079bcd0
// Address: 0x79bcd0 - 0x79bd38
void FUN_0079bcd0_0x79bcd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079bcd0_0x79bcd0");
#endif

    switch (ctx->pc) {
        case 0x79bcf8u: goto label_79bcf8;
        default: break;
    }

    ctx->pc = 0x79bcd0u;

    // 0x79bcd0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x79bcd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x79bcd4: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x79BCD4u;
    {
        const bool branch_taken_0x79bcd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x79BCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BCD4u;
        // 0x79bcd8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bcd4) {
            ctx->pc = 0x79BD14u;
            goto label_79bd14;
        }
    }
    ctx->pc = 0x79BCDCu;
    // 0x79bcdc: 0x94620018  lhu         $v0, 0x18($v1)
    ctx->pc = 0x79bcdcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x79bce0: 0x94a60018  lhu         $a2, 0x18($a1)
    ctx->pc = 0x79bce0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x79bce4: 0x46102b  sltu        $v0, $v0, $a2
    ctx->pc = 0x79bce4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x79bce8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x79BCE8u;
    {
        const bool branch_taken_0x79bce8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x79bce8) {
            ctx->pc = 0x79BD14u;
            goto label_79bd14;
        }
    }
    ctx->pc = 0x79BCF0u;
    // 0x79bcf0: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x79bcf0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79bcf4: 0x0  nop
    ctx->pc = 0x79bcf4u;
    // NOP
label_79bcf8:
    // 0x79bcf8: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x79bcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x79bcfc: 0x50600008  beql        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x79BCFCu;
    {
        const bool branch_taken_0x79bcfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x79bcfc) {
            ctx->pc = 0x79BD00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79BCFCu;
            // 0x79bd00: 0xaca30008  sw          $v1, 0x8($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79BD20u;
            goto label_79bd20;
        }
    }
    ctx->pc = 0x79BD04u;
    // 0x79bd04: 0x94620018  lhu         $v0, 0x18($v1)
    ctx->pc = 0x79bd04u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x79bd08: 0x46102b  sltu        $v0, $v0, $a2
    ctx->pc = 0x79bd08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x79bd0c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x79BD0Cu;
    {
        const bool branch_taken_0x79bd0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79bd0c) {
            ctx->pc = 0x79BD10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79BD0Cu;
            // 0x79bd10: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79BCF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79bcf8;
        }
    }
    ctx->pc = 0x79BD14u;
label_79bd14:
    // 0x79bd14: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x79BD14u;
    {
        const bool branch_taken_0x79bd14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x79BD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BD14u;
        // 0x79bd18: 0xaca30008  sw          $v1, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bd14) {
            ctx->pc = 0x79BD20u;
            goto label_79bd20;
        }
    }
    ctx->pc = 0x79BD1Cu;
    // 0x79bd1c: 0xac650010  sw          $a1, 0x10($v1)
    ctx->pc = 0x79bd1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 5));
label_79bd20:
    // 0x79bd20: 0x54e00003  bnel        $a3, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x79BD20u;
    {
        const bool branch_taken_0x79bd20 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x79bd20) {
            ctx->pc = 0x79BD24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79BD20u;
            // 0x79bd24: 0xace50008  sw          $a1, 0x8($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79BD30u;
            goto label_79bd30;
        }
    }
    ctx->pc = 0x79BD28u;
    // 0x79bd28: 0x3e00008  jr          $ra
    ctx->pc = 0x79BD28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79BD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BD28u;
        // 0x79bd2c: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79BD28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79BD30u;
label_79bd30:
    // 0x79bd30: 0x3e00008  jr          $ra
    ctx->pc = 0x79BD30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79BD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BD30u;
        // 0x79bd34: 0xaca70010  sw          $a3, 0x10($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79BD30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79BD38u;
}
