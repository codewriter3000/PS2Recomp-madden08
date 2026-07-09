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

// Function: sub_00810018
// Address: 0x810018 - 0x810088
void sub_00810018_0x810018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00810018_0x810018");
#endif

    switch (ctx->pc) {
        case 0x810028u: goto label_810028;
        default: break;
    }

    ctx->pc = 0x810018u;

    // 0x810018: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x810018u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81001c: 0x11000017  beqz        $t0, . + 4 + (0x17 << 2)
    ctx->pc = 0x81001Cu;
    {
        const bool branch_taken_0x81001c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x810020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81001Cu;
        // 0x810020: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81001c) {
            ctx->pc = 0x81007Cu;
            goto label_81007c;
        }
    }
    ctx->pc = 0x810024u;
    // 0x810024: 0x0  nop
    ctx->pc = 0x810024u;
    // NOP
label_810028:
    // 0x810028: 0x11400004  beqz        $t2, . + 4 + (0x4 << 2)
    ctx->pc = 0x810028u;
    {
        const bool branch_taken_0x810028 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x81002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x810028u;
        // 0x81002c: 0x125102b  sltu        $v0, $t1, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x810028) {
            ctx->pc = 0x81003Cu;
            goto label_81003c;
        }
    }
    ctx->pc = 0x810030u;
    // 0x810030: 0x84e20000  lh          $v0, 0x0($a3)
    ctx->pc = 0x810030u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x810034: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x810034u;
    {
        const bool branch_taken_0x810034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x810038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x810034u;
        // 0x810038: 0x125102b  sltu        $v0, $t1, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x810034) {
            ctx->pc = 0x810068u;
            goto label_810068;
        }
    }
    ctx->pc = 0x81003Cu;
label_81003c:
    // 0x81003c: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x81003Cu;
    {
        const bool branch_taken_0x81003c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x81003c) {
            ctx->pc = 0x810040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81003Cu;
            // 0x810040: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x81006Cu;
            goto label_81006c;
        }
    }
    ctx->pc = 0x810044u;
    // 0x810044: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x810044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x810048: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x810048u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x81004c: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x81004cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x810050: 0x8cc3001c  lw          $v1, 0x1C($a2)
    ctx->pc = 0x810050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x810054: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x810054u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x810058: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x810058u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x81005c: 0xac8a0000  sw          $t2, 0x0($a0)
    ctx->pc = 0x81005cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 10));
    // 0x810060: 0xa482000c  sh          $v0, 0xC($a0)
    ctx->pc = 0x810060u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x810064: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x810064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_810068:
    // 0x810068: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x810068u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
label_81006c:
    // 0x81006c: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x81006cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x810070: 0x148102b  sltu        $v0, $t2, $t0
    ctx->pc = 0x810070u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x810074: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x810074u;
    {
        const bool branch_taken_0x810074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x810078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x810074u;
        // 0x810078: 0x24c60024  addiu       $a2, $a2, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x810074) {
            ctx->pc = 0x810028u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_810028;
        }
    }
    ctx->pc = 0x81007Cu;
label_81007c:
    // 0x81007c: 0x3e00008  jr          $ra
    ctx->pc = 0x81007Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x810080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81007Cu;
        // 0x810080: 0x120102d  daddu       $v0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81007Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x810084u;
    // 0x810084: 0x0  nop
    ctx->pc = 0x810084u;
    // NOP
}
