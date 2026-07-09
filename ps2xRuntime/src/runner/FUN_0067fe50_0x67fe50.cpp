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

// Function: FUN_0067fe50
// Address: 0x67fe50 - 0x67ff08
void FUN_0067fe50_0x67fe50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067fe50_0x67fe50");
#endif

    ctx->pc = 0x67fe50u;

    // 0x67fe50: 0x8f82a61c  lw          $v0, -0x59E4($gp)
    ctx->pc = 0x67fe50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67fe54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x67fe54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67fe58: 0x80440030  lb          $a0, 0x30($v0)
    ctx->pc = 0x67fe58u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x67fe5c: 0x80430031  lb          $v1, 0x31($v0)
    ctx->pc = 0x67fe5cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 49)));
    // 0x67fe60: 0x14830013  bne         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x67FE60u;
    {
        const bool branch_taken_0x67fe60 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x67FE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FE60u;
        // 0x67fe64: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fe60) {
            ctx->pc = 0x67FEB0u;
            goto label_67feb0;
        }
    }
    ctx->pc = 0x67FE68u;
    // 0x67fe68: 0x80a30032  lb          $v1, 0x32($a1)
    ctx->pc = 0x67fe68u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 50)));
    // 0x67fe6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x67fe6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67fe70: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x67FE70u;
    {
        const bool branch_taken_0x67fe70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x67FE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FE70u;
        // 0x67fe74: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fe70) {
            ctx->pc = 0x67FEFCu;
            goto label_67fefc;
        }
    }
    ctx->pc = 0x67FE78u;
    // 0x67fe78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67FE78u;
    {
        const bool branch_taken_0x67fe78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67FE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FE78u;
        // 0x67fe7c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fe78) {
            ctx->pc = 0x67FE90u;
            goto label_67fe90;
        }
    }
    ctx->pc = 0x67FE80u;
    // 0x67fe80: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x67FE80u;
    {
        const bool branch_taken_0x67fe80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x67FE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FE80u;
        // 0x67fe84: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fe80) {
            ctx->pc = 0x67FEA0u;
            goto label_67fea0;
        }
    }
    ctx->pc = 0x67FE88u;
    // 0x67fe88: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x67FE88u;
    {
        const bool branch_taken_0x67fe88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x67fe88) {
            ctx->pc = 0x67FF00u;
            goto label_67ff00;
        }
    }
    ctx->pc = 0x67FE90u;
label_67fe90:
    // 0x67fe90: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x67FE90u;
    {
        const bool branch_taken_0x67fe90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x67FE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FE90u;
        // 0x67fe94: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fe90) {
            ctx->pc = 0x67FEF8u;
            goto label_67fef8;
        }
    }
    ctx->pc = 0x67FE98u;
    // 0x67fe98: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x67FE98u;
    {
        const bool branch_taken_0x67fe98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x67FE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FE98u;
        // 0x67fe9c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fe98) {
            ctx->pc = 0x67FF00u;
            goto label_67ff00;
        }
    }
    ctx->pc = 0x67FEA0u;
label_67fea0:
    // 0x67fea0: 0x80a20033  lb          $v0, 0x33($a1)
    ctx->pc = 0x67fea0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 51)));
    // 0x67fea4: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x67fea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x67fea8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x67FEA8u;
    {
        const bool branch_taken_0x67fea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67FEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FEA8u;
        // 0x67feac: 0x2302b  sltu        $a2, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fea8) {
            ctx->pc = 0x67FEFCu;
            goto label_67fefc;
        }
    }
    ctx->pc = 0x67FEB0u;
label_67feb0:
    // 0x67feb0: 0x80a30032  lb          $v1, 0x32($a1)
    ctx->pc = 0x67feb0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 50)));
    // 0x67feb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x67feb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67feb8: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x67FEB8u;
    {
        const bool branch_taken_0x67feb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x67FEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FEB8u;
        // 0x67febc: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x67feb8) {
            ctx->pc = 0x67FEF8u;
            goto label_67fef8;
        }
    }
    ctx->pc = 0x67FEC0u;
    // 0x67fec0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67FEC0u;
    {
        const bool branch_taken_0x67fec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67FEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FEC0u;
        // 0x67fec4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fec0) {
            ctx->pc = 0x67FED8u;
            goto label_67fed8;
        }
    }
    ctx->pc = 0x67FEC8u;
    // 0x67fec8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x67FEC8u;
    {
        const bool branch_taken_0x67fec8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x67FECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FEC8u;
        // 0x67fecc: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fec8) {
            ctx->pc = 0x67FEE8u;
            goto label_67fee8;
        }
    }
    ctx->pc = 0x67FED0u;
    // 0x67fed0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x67FED0u;
    {
        const bool branch_taken_0x67fed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x67fed0) {
            ctx->pc = 0x67FF00u;
            goto label_67ff00;
        }
    }
    ctx->pc = 0x67FED8u;
label_67fed8:
    // 0x67fed8: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x67FED8u;
    {
        const bool branch_taken_0x67fed8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x67FEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FED8u;
        // 0x67fedc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fed8) {
            ctx->pc = 0x67FEFCu;
            goto label_67fefc;
        }
    }
    ctx->pc = 0x67FEE0u;
    // 0x67fee0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x67FEE0u;
    {
        const bool branch_taken_0x67fee0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x67FEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FEE0u;
        // 0x67fee4: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fee0) {
            ctx->pc = 0x67FF00u;
            goto label_67ff00;
        }
    }
    ctx->pc = 0x67FEE8u;
label_67fee8:
    // 0x67fee8: 0x80a20033  lb          $v0, 0x33($a1)
    ctx->pc = 0x67fee8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 51)));
    // 0x67feec: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x67feecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x67fef0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x67FEF0u;
    {
        const bool branch_taken_0x67fef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67FEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FEF0u;
        // 0x67fef4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fef0) {
            ctx->pc = 0x67FEFCu;
            goto label_67fefc;
        }
    }
    ctx->pc = 0x67FEF8u;
label_67fef8:
    // 0x67fef8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x67fef8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_67fefc:
    // 0x67fefc: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x67fefcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_67ff00:
    // 0x67ff00: 0x3e00008  jr          $ra
    ctx->pc = 0x67FF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67FF00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67FF08u;
}
