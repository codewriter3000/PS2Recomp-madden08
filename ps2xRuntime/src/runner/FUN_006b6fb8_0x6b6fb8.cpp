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

// Function: FUN_006b6fb8
// Address: 0x6b6fb8 - 0x6b7068
void FUN_006b6fb8_0x6b6fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b6fb8_0x6b6fb8");
#endif

    switch (ctx->pc) {
        case 0x6b6fe8u: goto label_6b6fe8;
        case 0x6b6ff4u: goto label_6b6ff4;
        case 0x6b7040u: goto label_6b7040;
        default: break;
    }

    ctx->pc = 0x6b6fb8u;

    // 0x6b6fb8: 0x8f86b908  lw          $a2, -0x46F8($gp)
    ctx->pc = 0x6b6fb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b6fbc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6b6fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b6fc0: 0x8cc30010  lw          $v1, 0x10($a2)
    ctx->pc = 0x6b6fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x6b6fc4: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x6B6FC4u;
    {
        const bool branch_taken_0x6b6fc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B6FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6FC4u;
        // 0x6b6fc8: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6fc4) {
            ctx->pc = 0x6B7020u;
            goto label_6b7020;
        }
    }
    ctx->pc = 0x6B6FCCu;
    // 0x6b6fcc: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x6b6fccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x6b6fd0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6B6FD0u;
    {
        const bool branch_taken_0x6b6fd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B6FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6FD0u;
        // 0x6b6fd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6fd0) {
            ctx->pc = 0x6B6FF4u;
            goto label_6b6ff4;
        }
    }
    ctx->pc = 0x6B6FD8u;
    // 0x6b6fd8: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x6b6fd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6b6fdc: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x6B6FDCu;
    {
        const bool branch_taken_0x6b6fdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B6FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6FDCu;
        // 0x6b6fe0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6fdc) {
            ctx->pc = 0x6B7060u;
            goto label_6b7060;
        }
    }
    ctx->pc = 0x6B6FE4u;
    // 0x6b6fe4: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x6b6fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_6b6fe8:
    // 0x6b6fe8: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x6b6fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x6b6fec: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6b6fecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6b6ff0: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x6b6ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_6b6ff4:
    // 0x6b6ff4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6b6ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6b6ff8: 0x14a00019  bnez        $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x6B6FF8u;
    {
        const bool branch_taken_0x6b6ff8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B6FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6FF8u;
        // 0x6b6ffc: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6ff8) {
            ctx->pc = 0x6B7060u;
            goto label_6b7060;
        }
    }
    ctx->pc = 0x6B7000u;
    // 0x6b7000: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x6b7000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x6b7004: 0x0  nop
    ctx->pc = 0x6b7004u;
    // NOP
    // 0x6b7008: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6B7008u;
    {
        const bool branch_taken_0x6b7008 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B700Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7008u;
        // 0x6b700c: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7008) {
            ctx->pc = 0x6B6FF4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b6ff4;
        }
    }
    ctx->pc = 0x6B7010u;
    // 0x6b7010: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x6B7010u;
    {
        const bool branch_taken_0x6b7010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B7014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7010u;
        // 0x6b7014: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7010) {
            ctx->pc = 0x6B6FE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b6fe8;
        }
    }
    ctx->pc = 0x6B7018u;
    // 0x6b7018: 0x3e00008  jr          $ra
    ctx->pc = 0x6B7018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B701Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7018u;
        // 0x6b701c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B7018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B7020u;
label_6b7020:
    // 0x6b7020: 0x1465000f  bne         $v1, $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x6B7020u;
    {
        const bool branch_taken_0x6b7020 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x6B7024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7020u;
        // 0x6b7024: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7020) {
            ctx->pc = 0x6B7060u;
            goto label_6b7060;
        }
    }
    ctx->pc = 0x6B7028u;
    // 0x6b7028: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x6b7028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x6b702c: 0x8cc20018  lw          $v0, 0x18($a2)
    ctx->pc = 0x6b702cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x6b7030: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6B7030u;
    {
        const bool branch_taken_0x6b7030 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6B7034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7030u;
        // 0x6b7034: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7030) {
            ctx->pc = 0x6B705Cu;
            goto label_6b705c;
        }
    }
    ctx->pc = 0x6B7038u;
    // 0x6b7038: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x6b7038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b703c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6b703cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_6b7040:
    // 0x6b7040: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6B7040u;
    {
        const bool branch_taken_0x6b7040 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B7044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7040u;
        // 0x6b7044: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7040) {
            ctx->pc = 0x6B7060u;
            goto label_6b7060;
        }
    }
    ctx->pc = 0x6B7048u;
    // 0x6b7048: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x6b7048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x6b704c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x6b704cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x6b7050: 0x0  nop
    ctx->pc = 0x6b7050u;
    // NOP
    // 0x6b7054: 0x5462fffa  bnel        $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6B7054u;
    {
        const bool branch_taken_0x6b7054 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6b7054) {
            ctx->pc = 0x6B7058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B7054u;
            // 0x6b7058: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B7040u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b7040;
        }
    }
    ctx->pc = 0x6B705Cu;
label_6b705c:
    // 0x6b705c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x6b705cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_6b7060:
    // 0x6b7060: 0x3e00008  jr          $ra
    ctx->pc = 0x6B7060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B7060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B7068u;
}
