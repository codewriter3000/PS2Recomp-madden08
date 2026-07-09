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

// Function: sub_001FE9E8
// Address: 0x1fe9e8 - 0x1feab0
void sub_001FE9E8_0x1fe9e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FE9E8_0x1fe9e8");
#endif

    ctx->pc = 0x1fe9e8u;

    // 0x1fe9e8: 0x24a3ffcf  addiu       $v1, $a1, -0x31
    ctx->pc = 0x1fe9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967247));
    // 0x1fe9ec: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x1fe9ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1fe9f0: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1FE9F0u;
    {
        const bool branch_taken_0x1fe9f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE9F0u;
        // 0x1fe9f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe9f0) {
            ctx->pc = 0x1FEA9Cu;
            goto label_1fea9c;
        }
    }
    ctx->pc = 0x1FE9F8u;
    // 0x1fe9f8: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1fe9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1fe9fc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1fe9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1fea00: 0x24423ea0  addiu       $v0, $v0, 0x3EA0
    ctx->pc = 0x1fea00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16032));
    // 0x1fea04: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1fea04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1fea08: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1fea08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1fea0c: 0x800008  jr          $a0
    ctx->pc = 0x1FEA0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1FEA14u: goto label_1fea14;
            case 0x1FEA28u: goto label_1fea28;
            case 0x1FEA40u: goto label_1fea40;
            case 0x1FEA58u: goto label_1fea58;
            case 0x1FEA70u: goto label_1fea70;
            case 0x1FEA88u: goto label_1fea88;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FEA0Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1FEA14u;
label_1fea14:
    // 0x1fea14: 0x90e2006b  lbu         $v0, 0x6B($a3)
    ctx->pc = 0x1fea14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 107)));
    // 0x1fea18: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1FEA18u;
    {
        const bool branch_taken_0x1fea18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fea18) {
            ctx->pc = 0x1FEA9Cu;
            goto label_1fea9c;
        }
    }
    ctx->pc = 0x1FEA20u;
    // 0x1fea20: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1FEA20u;
    {
        const bool branch_taken_0x1fea20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEA20u;
        // 0x1fea24: 0x8ce2002c  lw          $v0, 0x2C($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fea20) {
            ctx->pc = 0x1FEA98u;
            goto label_1fea98;
        }
    }
    ctx->pc = 0x1FEA28u;
label_1fea28:
    // 0x1fea28: 0x90e2006c  lbu         $v0, 0x6C($a3)
    ctx->pc = 0x1fea28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 108)));
    // 0x1fea2c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1FEA2Cu;
    {
        const bool branch_taken_0x1fea2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fea2c) {
            ctx->pc = 0x1FEA9Cu;
            goto label_1fea9c;
        }
    }
    ctx->pc = 0x1FEA34u;
    // 0x1fea34: 0x8ce20030  lw          $v0, 0x30($a3)
    ctx->pc = 0x1fea34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 48)));
    // 0x1fea38: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1FEA38u;
    {
        const bool branch_taken_0x1fea38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEA38u;
        // 0x1fea3c: 0x2c450048  sltiu       $a1, $v0, 0x48 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)72) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fea38) {
            ctx->pc = 0x1FEA9Cu;
            goto label_1fea9c;
        }
    }
    ctx->pc = 0x1FEA40u;
label_1fea40:
    // 0x1fea40: 0x90e2006a  lbu         $v0, 0x6A($a3)
    ctx->pc = 0x1fea40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 106)));
    // 0x1fea44: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1FEA44u;
    {
        const bool branch_taken_0x1fea44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fea44) {
            ctx->pc = 0x1FEA9Cu;
            goto label_1fea9c;
        }
    }
    ctx->pc = 0x1FEA4Cu;
    // 0x1fea4c: 0x8ce20028  lw          $v0, 0x28($a3)
    ctx->pc = 0x1fea4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 40)));
    // 0x1fea50: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1FEA50u;
    {
        const bool branch_taken_0x1fea50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEA50u;
        // 0x1fea54: 0x2c450048  sltiu       $a1, $v0, 0x48 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)72) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fea50) {
            ctx->pc = 0x1FEA9Cu;
            goto label_1fea9c;
        }
    }
    ctx->pc = 0x1FEA58u;
label_1fea58:
    // 0x1fea58: 0x90e20068  lbu         $v0, 0x68($a3)
    ctx->pc = 0x1fea58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 104)));
    // 0x1fea5c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1FEA5Cu;
    {
        const bool branch_taken_0x1fea5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fea5c) {
            ctx->pc = 0x1FEA9Cu;
            goto label_1fea9c;
        }
    }
    ctx->pc = 0x1FEA64u;
    // 0x1fea64: 0x8ce20020  lw          $v0, 0x20($a3)
    ctx->pc = 0x1fea64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x1fea68: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1FEA68u;
    {
        const bool branch_taken_0x1fea68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEA68u;
        // 0x1fea6c: 0x2c450046  sltiu       $a1, $v0, 0x46 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fea68) {
            ctx->pc = 0x1FEA9Cu;
            goto label_1fea9c;
        }
    }
    ctx->pc = 0x1FEA70u;
label_1fea70:
    // 0x1fea70: 0x90e20069  lbu         $v0, 0x69($a3)
    ctx->pc = 0x1fea70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 105)));
    // 0x1fea74: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FEA74u;
    {
        const bool branch_taken_0x1fea74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fea74) {
            ctx->pc = 0x1FEA9Cu;
            goto label_1fea9c;
        }
    }
    ctx->pc = 0x1FEA7Cu;
    // 0x1fea7c: 0x8ce20024  lw          $v0, 0x24($a3)
    ctx->pc = 0x1fea7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
    // 0x1fea80: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1FEA80u;
    {
        const bool branch_taken_0x1fea80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEA80u;
        // 0x1fea84: 0x2c450046  sltiu       $a1, $v0, 0x46 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)70) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fea80) {
            ctx->pc = 0x1FEA9Cu;
            goto label_1fea9c;
        }
    }
    ctx->pc = 0x1FEA88u;
label_1fea88:
    // 0x1fea88: 0x90e20067  lbu         $v0, 0x67($a3)
    ctx->pc = 0x1fea88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 103)));
    // 0x1fea8c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FEA8Cu;
    {
        const bool branch_taken_0x1fea8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fea8c) {
            ctx->pc = 0x1FEA9Cu;
            goto label_1fea9c;
        }
    }
    ctx->pc = 0x1FEA94u;
    // 0x1fea94: 0x8ce2001c  lw          $v0, 0x1C($a3)
    ctx->pc = 0x1fea94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
label_1fea98:
    // 0x1fea98: 0x2c45004b  sltiu       $a1, $v0, 0x4B
    ctx->pc = 0x1fea98u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)75) ? 1 : 0);
label_1fea9c:
    // 0x1fea9c: 0x55000001  bnel        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FEA9Cu;
    {
        const bool branch_taken_0x1fea9c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fea9c) {
            ctx->pc = 0x1FEAA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FEA9Cu;
            // 0x1feaa0: 0xa1050000  sb          $a1, 0x0($t0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FEAA4u;
            goto label_1feaa4;
        }
    }
    ctx->pc = 0x1FEAA4u;
label_1feaa4:
    // 0x1feaa4: 0x3e00008  jr          $ra
    ctx->pc = 0x1FEAA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FEAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEAA4u;
        // 0x1feaa8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FEAA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FEAACu;
    // 0x1feaac: 0x0  nop
    ctx->pc = 0x1feaacu;
    // NOP
}
