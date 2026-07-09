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

// Function: sub_0019CEF8
// Address: 0x19cef8 - 0x19cfd8
void sub_0019CEF8_0x19cef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019CEF8_0x19cef8");
#endif

    switch (ctx->pc) {
        case 0x19cf48u: goto label_19cf48;
        case 0x19cf5cu: goto label_19cf5c;
        case 0x19cfa4u: goto label_19cfa4;
        case 0x19cfbcu: goto label_19cfbc;
        default: break;
    }

    ctx->pc = 0x19cef8u;

    // 0x19cef8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19cef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19cefc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x19cefcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x19cf00: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x19cf00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x19cf04: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x19cf04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x19cf08: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x19cf08u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x19cf0c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x19cf0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x19cf10: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x19cf10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x19cf14: 0x24a58518  addiu       $a1, $a1, -0x7AE8
    ctx->pc = 0x19cf14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935832));
    // 0x19cf18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19cf18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19cf1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19cf1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cf20: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x19cf20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x19cf24: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19cf24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cf28: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x19cf28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x19cf2c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19cf2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cf30: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x19cf30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x19cf34: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x19cf34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x19cf38: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x19cf38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x19cf3c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x19cf3cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19cf40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19CF40u;
    SET_GPR_U32(ctx, 31, 0x19CF48u);
    ctx->pc = 0x19CF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CF40u;
    // 0x19cf44: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19CF40u, 0x19CF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CF48u;
label_19cf48:
    // 0x19cf48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19cf48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cf4c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19CF4Cu;
    {
        const bool branch_taken_0x19cf4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19CF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CF4Cu;
        // 0x19cf50: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cf4c) {
            ctx->pc = 0x19CF60u;
            goto label_19cf60;
        }
    }
    ctx->pc = 0x19CF54u;
    // 0x19cf54: 0xc06a36c  jal         func_1A8DB0
    ctx->pc = 0x19CF54u;
    SET_GPR_U32(ctx, 31, 0x19CF5Cu);
    ctx->pc = 0x19CF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CF54u;
    // 0x19cf58: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8DB0u, 0x19CF54u, 0x19CF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CF5Cu;
label_19cf5c:
    // 0x19cf5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19cf5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19cf60:
    // 0x19cf60: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19CF60u;
    {
        const bool branch_taken_0x19cf60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CF60u;
        // 0x19cf64: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cf60) {
            ctx->pc = 0x19CF84u;
            goto label_19cf84;
        }
    }
    ctx->pc = 0x19CF68u;
    // 0x19cf68: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x19cf68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x19cf6c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19CF6Cu;
    {
        const bool branch_taken_0x19cf6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19CF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CF6Cu;
        // 0x19cf70: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cf6c) {
            ctx->pc = 0x19CF84u;
            goto label_19cf84;
        }
    }
    ctx->pc = 0x19CF74u;
    // 0x19cf74: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19CF74u;
    {
        const bool branch_taken_0x19cf74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19CF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CF74u;
        // 0x19cf78: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cf74) {
            ctx->pc = 0x19CF84u;
            goto label_19cf84;
        }
    }
    ctx->pc = 0x19CF7Cu;
    // 0x19cf7c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19CF7Cu;
    {
        const bool branch_taken_0x19cf7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x19CF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CF7Cu;
        // 0x19cf80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cf7c) {
            ctx->pc = 0x19CF8Cu;
            goto label_19cf8c;
        }
    }
    ctx->pc = 0x19CF84u;
label_19cf84:
    // 0x19cf84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19cf84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19cf88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19cf88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19cf8c:
    // 0x19cf8c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19CF8Cu;
    {
        const bool branch_taken_0x19cf8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19CF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CF8Cu;
        // 0x19cf90: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cf8c) {
            ctx->pc = 0x19CFACu;
            goto label_19cfac;
        }
    }
    ctx->pc = 0x19CF94u;
    // 0x19cf94: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19CF94u;
    {
        const bool branch_taken_0x19cf94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CF94u;
        // 0x19cf98: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cf94) {
            ctx->pc = 0x19CFBCu;
            goto label_19cfbc;
        }
    }
    ctx->pc = 0x19CF9Cu;
    // 0x19cf9c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19CF9Cu;
    SET_GPR_U32(ctx, 31, 0x19CFA4u);
    ctx->pc = 0x19CFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CF9Cu;
    // 0x19cfa0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19CF9Cu, 0x19CFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CFA4u;
label_19cfa4:
    // 0x19cfa4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19CFA4u;
    {
        const bool branch_taken_0x19cfa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CFA4u;
        // 0x19cfa8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cfa4) {
            ctx->pc = 0x19CFBCu;
            goto label_19cfbc;
        }
    }
    ctx->pc = 0x19CFACu;
label_19cfac:
    // 0x19cfac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19CFACu;
    {
        const bool branch_taken_0x19cfac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CFACu;
        // 0x19cfb0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cfac) {
            ctx->pc = 0x19CFC0u;
            goto label_19cfc0;
        }
    }
    ctx->pc = 0x19CFB4u;
    // 0x19cfb4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x19CFB4u;
    SET_GPR_U32(ctx, 31, 0x19CFBCu);
    ctx->pc = 0x19CFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CFB4u;
    // 0x19cfb8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x19CFB4u, 0x19CFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CFBCu;
label_19cfbc:
    // 0x19cfbc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19cfbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19cfc0:
    // 0x19cfc0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19cfc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19cfc4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x19cfc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19cfc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19cfc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19cfcc: 0x3e00008  jr          $ra
    ctx->pc = 0x19CFCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19CFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CFCCu;
        // 0x19cfd0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CFCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19CFD4u;
    // 0x19cfd4: 0x0  nop
    ctx->pc = 0x19cfd4u;
    // NOP
}
