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

// Function: sub_001FEAB0
// Address: 0x1feab0 - 0x1feb48
void sub_001FEAB0_0x1feab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FEAB0_0x1feab0");
#endif

    ctx->pc = 0x1feab0u;

    // 0x1feab0: 0x90e2006d  lbu         $v0, 0x6D($a3)
    ctx->pc = 0x1feab0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 109)));
    // 0x1feab4: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1FEAB4u;
    {
        const bool branch_taken_0x1feab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEAB4u;
        // 0x1feab8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feab4) {
            ctx->pc = 0x1FEB34u;
            goto label_1feb34;
        }
    }
    ctx->pc = 0x1FEABCu;
    // 0x1feabc: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x1feabcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x1feac0: 0x10a20010  beq         $a1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1FEAC0u;
    {
        const bool branch_taken_0x1feac0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FEAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEAC0u;
        // 0x1feac4: 0x28a20039  slti        $v0, $a1, 0x39 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)57) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feac0) {
            ctx->pc = 0x1FEB04u;
            goto label_1feb04;
        }
    }
    ctx->pc = 0x1FEAC8u;
    // 0x1feac8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FEAC8u;
    {
        const bool branch_taken_0x1feac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEAC8u;
        // 0x1feacc: 0x24020037  addiu       $v0, $zero, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feac8) {
            ctx->pc = 0x1FEAE0u;
            goto label_1feae0;
        }
    }
    ctx->pc = 0x1FEAD0u;
    // 0x1fead0: 0x50a2000a  beql        $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1FEAD0u;
    {
        const bool branch_taken_0x1fead0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fead0) {
            ctx->pc = 0x1FEAD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FEAD0u;
            // 0x1fead4: 0x8ce20060  lw          $v0, 0x60($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FEAFCu;
            goto label_1feafc;
        }
    }
    ctx->pc = 0x1FEAD8u;
    // 0x1fead8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1FEAD8u;
    {
        const bool branch_taken_0x1fead8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fead8) {
            ctx->pc = 0x1FEB34u;
            goto label_1feb34;
        }
    }
    ctx->pc = 0x1FEAE0u;
label_1feae0:
    // 0x1feae0: 0x24020039  addiu       $v0, $zero, 0x39
    ctx->pc = 0x1feae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x1feae4: 0x10a2000d  beq         $a1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1FEAE4u;
    {
        const bool branch_taken_0x1feae4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FEAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEAE4u;
        // 0x1feae8: 0x2402003a  addiu       $v0, $zero, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feae4) {
            ctx->pc = 0x1FEB1Cu;
            goto label_1feb1c;
        }
    }
    ctx->pc = 0x1FEAECu;
    // 0x1feaec: 0x50a2000f  beql        $a1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1FEAECu;
    {
        const bool branch_taken_0x1feaec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1feaec) {
            ctx->pc = 0x1FEAF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FEAECu;
            // 0x1feaf0: 0x8ce20060  lw          $v0, 0x60($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FEB2Cu;
            goto label_1feb2c;
        }
    }
    ctx->pc = 0x1FEAF4u;
    // 0x1feaf4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1FEAF4u;
    {
        const bool branch_taken_0x1feaf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1feaf4) {
            ctx->pc = 0x1FEB34u;
            goto label_1feb34;
        }
    }
    ctx->pc = 0x1FEAFCu;
label_1feafc:
    // 0x1feafc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1FEAFCu;
    {
        const bool branch_taken_0x1feafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEAFCu;
        // 0x1feb00: 0x2843ffeb  slti        $v1, $v0, -0x15 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967275) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feafc) {
            ctx->pc = 0x1FEB34u;
            goto label_1feb34;
        }
    }
    ctx->pc = 0x1FEB04u;
label_1feb04:
    // 0x1feb04: 0x8ce70060  lw          $a3, 0x60($a3)
    ctx->pc = 0x1feb04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 96)));
    // 0x1feb08: 0x28e2fffc  slti        $v0, $a3, -0x4
    ctx->pc = 0x1feb08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4294967292) ? 1 : 0);
    // 0x1feb0c: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FEB0Cu;
    {
        const bool branch_taken_0x1feb0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1feb0c) {
            ctx->pc = 0x1FEB10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FEB0Cu;
            // 0x1feb10: 0x28e30000  slti        $v1, $a3, 0x0 (Delay Slot)
            SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)0) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FEB34u;
            goto label_1feb34;
        }
    }
    ctx->pc = 0x1FEB14u;
    // 0x1feb14: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FEB14u;
    {
        const bool branch_taken_0x1feb14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1feb14) {
            ctx->pc = 0x1FEB34u;
            goto label_1feb34;
        }
    }
    ctx->pc = 0x1FEB1Cu;
label_1feb1c:
    // 0x1feb1c: 0x8ce20060  lw          $v0, 0x60($a3)
    ctx->pc = 0x1feb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 96)));
    // 0x1feb20: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1feb20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1feb24: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1FEB24u;
    {
        const bool branch_taken_0x1feb24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEB24u;
        // 0x1feb28: 0x2c430004  sltiu       $v1, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feb24) {
            ctx->pc = 0x1FEB34u;
            goto label_1feb34;
        }
    }
    ctx->pc = 0x1FEB2Cu;
label_1feb2c:
    // 0x1feb2c: 0x28420016  slti        $v0, $v0, 0x16
    ctx->pc = 0x1feb2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x1feb30: 0x38430001  xori        $v1, $v0, 0x1
    ctx->pc = 0x1feb30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_1feb34:
    // 0x1feb34: 0x55000001  bnel        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FEB34u;
    {
        const bool branch_taken_0x1feb34 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1feb34) {
            ctx->pc = 0x1FEB38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FEB34u;
            // 0x1feb38: 0xa1030000  sb          $v1, 0x0($t0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FEB3Cu;
            goto label_1feb3c;
        }
    }
    ctx->pc = 0x1FEB3Cu;
label_1feb3c:
    // 0x1feb3c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FEB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FEB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEB3Cu;
        // 0x1feb40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FEB3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FEB44u;
    // 0x1feb44: 0x0  nop
    ctx->pc = 0x1feb44u;
    // NOP
}
