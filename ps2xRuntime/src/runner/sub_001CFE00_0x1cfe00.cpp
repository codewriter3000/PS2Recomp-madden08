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

// Function: sub_001CFE00
// Address: 0x1cfe00 - 0x1cfed0
void sub_001CFE00_0x1cfe00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CFE00_0x1cfe00");
#endif

    switch (ctx->pc) {
        case 0x1cfe14u: goto label_1cfe14;
        case 0x1cfe28u: goto label_1cfe28;
        case 0x1cfe44u: goto label_1cfe44;
        case 0x1cfe64u: goto label_1cfe64;
        case 0x1cfe84u: goto label_1cfe84;
        case 0x1cfea4u: goto label_1cfea4;
        case 0x1cfeb0u: goto label_1cfeb0;
        default: break;
    }

    ctx->pc = 0x1cfe00u;

    // 0x1cfe00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cfe00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cfe04: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1cfe04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1cfe08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1cfe08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1cfe0c: 0xc1905fc  jal         func_6417F0
    ctx->pc = 0x1CFE0Cu;
    SET_GPR_U32(ctx, 31, 0x1CFE14u);
    ctx->pc = 0x6417F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6417F0u, 0x1CFE0Cu, 0x1CFE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFE14u;
label_1cfe14:
    // 0x1cfe14: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x1cfe14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x1cfe18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cfe18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfe1c: 0x24844f88  addiu       $a0, $a0, 0x4F88
    ctx->pc = 0x1cfe1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20360));
    // 0x1cfe20: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x1CFE20u;
    SET_GPR_U32(ctx, 31, 0x1CFE28u);
    ctx->pc = 0x1CFE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFE20u;
    // 0x1cfe24: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x1CFE20u, 0x1CFE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFE28u;
label_1cfe28:
    // 0x1cfe28: 0x1600001f  bnez        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1CFE28u;
    {
        const bool branch_taken_0x1cfe28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CFE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFE28u;
        // 0x1cfe2c: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfe28) {
            ctx->pc = 0x1CFEA8u;
            goto label_1cfea8;
        }
    }
    ctx->pc = 0x1CFE30u;
    // 0x1cfe30: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x1cfe30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x1cfe34: 0x24a54f98  addiu       $a1, $a1, 0x4F98
    ctx->pc = 0x1cfe34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20376));
    // 0x1cfe38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cfe38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfe3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CFE3Cu;
    SET_GPR_U32(ctx, 31, 0x1CFE44u);
    ctx->pc = 0x1CFE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFE3Cu;
    // 0x1cfe40: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CFE3Cu, 0x1CFE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFE44u;
label_1cfe44:
    // 0x1cfe44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cfe44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfe48: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1CFE48u;
    {
        const bool branch_taken_0x1cfe48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CFE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFE48u;
        // 0x1cfe4c: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfe48) {
            ctx->pc = 0x1CFEA8u;
            goto label_1cfea8;
        }
    }
    ctx->pc = 0x1CFE50u;
    // 0x1cfe50: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x1cfe50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x1cfe54: 0x24a54fc8  addiu       $a1, $a1, 0x4FC8
    ctx->pc = 0x1cfe54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20424));
    // 0x1cfe58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cfe58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfe5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CFE5Cu;
    SET_GPR_U32(ctx, 31, 0x1CFE64u);
    ctx->pc = 0x1CFE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFE5Cu;
    // 0x1cfe60: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CFE5Cu, 0x1CFE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFE64u;
label_1cfe64:
    // 0x1cfe64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cfe64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfe68: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1CFE68u;
    {
        const bool branch_taken_0x1cfe68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CFE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFE68u;
        // 0x1cfe6c: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfe68) {
            ctx->pc = 0x1CFEA8u;
            goto label_1cfea8;
        }
    }
    ctx->pc = 0x1CFE70u;
    // 0x1cfe70: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x1cfe70u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x1cfe74: 0x24a54ff8  addiu       $a1, $a1, 0x4FF8
    ctx->pc = 0x1cfe74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20472));
    // 0x1cfe78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cfe78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfe7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CFE7Cu;
    SET_GPR_U32(ctx, 31, 0x1CFE84u);
    ctx->pc = 0x1CFE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFE7Cu;
    // 0x1cfe80: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CFE7Cu, 0x1CFE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFE84u;
label_1cfe84:
    // 0x1cfe84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cfe84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfe88: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CFE88u;
    {
        const bool branch_taken_0x1cfe88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CFE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFE88u;
        // 0x1cfe8c: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfe88) {
            ctx->pc = 0x1CFEA8u;
            goto label_1cfea8;
        }
    }
    ctx->pc = 0x1CFE90u;
    // 0x1cfe90: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x1cfe90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x1cfe94: 0x24a55028  addiu       $a1, $a1, 0x5028
    ctx->pc = 0x1cfe94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20520));
    // 0x1cfe98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cfe98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfe9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CFE9Cu;
    SET_GPR_U32(ctx, 31, 0x1CFEA4u);
    ctx->pc = 0x1CFEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFE9Cu;
    // 0x1cfea0: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CFE9Cu, 0x1CFEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFEA4u;
label_1cfea4:
    // 0x1cfea4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cfea4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cfea8:
    // 0x1cfea8: 0xc19b71c  jal         func_66DC70
    ctx->pc = 0x1CFEA8u;
    SET_GPR_U32(ctx, 31, 0x1CFEB0u);
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x1CFEA8u, 0x1CFEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFEB0u;
label_1cfeb0:
    // 0x1cfeb0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1cfeb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfeb4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1cfeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cfeb8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1cfeb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cfebc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1cfebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cfec0: 0xa383d7dd  sb          $v1, -0x2823($gp)
    ctx->pc = 0x1cfec0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957021), (uint8_t)GPR_U32(ctx, 3));
    // 0x1cfec4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CFEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CFEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFEC4u;
        // 0x1cfec8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CFEC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CFECCu;
    // 0x1cfecc: 0x0  nop
    ctx->pc = 0x1cfeccu;
    // NOP
}
