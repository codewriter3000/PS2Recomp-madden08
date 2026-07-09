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

// Function: FUN_0072ad78
// Address: 0x72ad78 - 0x72ae20
void FUN_0072ad78_0x72ad78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072ad78_0x72ad78");
#endif

    switch (ctx->pc) {
        case 0x72ad94u: goto label_72ad94;
        case 0x72adf0u: goto label_72adf0;
        default: break;
    }

    ctx->pc = 0x72ad78u;

    // 0x72ad78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x72ad78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x72ad7c: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x72ad7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x72ad80: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x72ad80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x72ad84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72ad84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72ad88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x72ad88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72ad8c: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x72AD8Cu;
    SET_GPR_U32(ctx, 31, 0x72AD94u);
    ctx->pc = 0x72AD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72AD8Cu;
    // 0x72ad90: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x72AD8Cu, 0x72AD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72AD94u;
label_72ad94:
    // 0x72ad94: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72ad94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72ad98: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x72ad98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x72ad9c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x72AD9Cu;
    {
        const bool branch_taken_0x72ad9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72ADA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AD9Cu;
        // 0x72ada0: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ad9c) {
            ctx->pc = 0x72AE10u;
            goto label_72ae10;
        }
    }
    ctx->pc = 0x72ADA4u;
    // 0x72ada4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x72ada4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x72ada8: 0x24428d20  addiu       $v0, $v0, -0x72E0
    ctx->pc = 0x72ada8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937888));
    // 0x72adac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x72adacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x72adb0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x72adb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x72adb4: 0x800008  jr          $a0
    ctx->pc = 0x72ADB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x72ADBCu: goto label_72adbc;
            case 0x72ADC8u: goto label_72adc8;
            case 0x72ADD4u: goto label_72add4;
            case 0x72ADE0u: goto label_72ade0;
            case 0x72AE08u: goto label_72ae08;
            case 0x72AE10u: goto label_72ae10;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72ADB4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x72ADBCu;
label_72adbc:
    // 0x72adbc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72adbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72adc0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x72ADC0u;
    {
        const bool branch_taken_0x72adc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72ADC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ADC0u;
        // 0x72adc4: 0x344200c1  ori         $v0, $v0, 0xC1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)193);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72adc0) {
            ctx->pc = 0x72AE0Cu;
            goto label_72ae0c;
        }
    }
    ctx->pc = 0x72ADC8u;
label_72adc8:
    // 0x72adc8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72adc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72adcc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x72ADCCu;
    {
        const bool branch_taken_0x72adcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72ADD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ADCCu;
        // 0x72add0: 0x344215c2  ori         $v0, $v0, 0x15C2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5570);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72adcc) {
            ctx->pc = 0x72AE0Cu;
            goto label_72ae0c;
        }
    }
    ctx->pc = 0x72ADD4u;
label_72add4:
    // 0x72add4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72add4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72add8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x72ADD8u;
    {
        const bool branch_taken_0x72add8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72ADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72ADD8u;
        // 0x72addc: 0x34421c44  ori         $v0, $v0, 0x1C44 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7236);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72add8) {
            ctx->pc = 0x72AE0Cu;
            goto label_72ae0c;
        }
    }
    ctx->pc = 0x72ADE0u;
label_72ade0:
    // 0x72ade0: 0x24021908  addiu       $v0, $zero, 0x1908
    ctx->pc = 0x72ade0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6408));
    // 0x72ade4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x72ade4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72ade8: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x72ADE8u;
    SET_GPR_U32(ctx, 31, 0x72ADF0u);
    ctx->pc = 0x72ADECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72ADE8u;
    // 0x72adec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x72ADE8u, 0x72ADF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72ADF0u;
label_72adf0:
    // 0x72adf0: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x72adf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x72adf4: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x72ADF4u;
    {
        const bool branch_taken_0x72adf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72adf4) {
            ctx->pc = 0x72ADF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72ADF4u;
            // 0x72adf8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72AE14u;
            goto label_72ae14;
        }
    }
    ctx->pc = 0x72ADFCu;
    // 0x72adfc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x72adfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x72ae00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72AE00u;
    {
        const bool branch_taken_0x72ae00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72AE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AE00u;
        // 0x72ae04: 0x34422000  ori         $v0, $v0, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ae00) {
            ctx->pc = 0x72AE0Cu;
            goto label_72ae0c;
        }
    }
    ctx->pc = 0x72AE08u;
label_72ae08:
    // 0x72ae08: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x72ae08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_72ae0c:
    // 0x72ae0c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x72ae0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_72ae10:
    // 0x72ae10: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x72ae10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_72ae14:
    // 0x72ae14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72ae14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72ae18: 0x3e00008  jr          $ra
    ctx->pc = 0x72AE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72AE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AE18u;
        // 0x72ae1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72AE18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72AE20u;
}
