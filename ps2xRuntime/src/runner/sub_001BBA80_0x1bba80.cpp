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

// Function: sub_001BBA80
// Address: 0x1bba80 - 0x1bbb50
void sub_001BBA80_0x1bba80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BBA80_0x1bba80");
#endif

    switch (ctx->pc) {
        case 0x1bbabcu: goto label_1bbabc;
        case 0x1bbad0u: goto label_1bbad0;
        case 0x1bbae0u: goto label_1bbae0;
        case 0x1bbaf0u: goto label_1bbaf0;
        case 0x1bbafcu: goto label_1bbafc;
        case 0x1bbb14u: goto label_1bbb14;
        default: break;
    }

    ctx->pc = 0x1bba80u;

    // 0x1bba80: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1bba80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1bba84: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bba84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bba88: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1bba88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1bba8c: 0x24a5eed8  addiu       $a1, $a1, -0x1128
    ctx->pc = 0x1bba8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962904));
    // 0x1bba90: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1bba90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bba94: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1bba94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1bba98: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1bba98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1bba9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bba9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbaa0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1bbaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1bbaa4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1bbaa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbaa8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x1bbaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x1bbaac: 0x26470001  addiu       $a3, $s2, 0x1
    ctx->pc = 0x1bbaacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1bbab0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bbab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bbab4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BBAB4u;
    SET_GPR_U32(ctx, 31, 0x1BBABCu);
    ctx->pc = 0x1BBAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBAB4u;
    // 0x1bbab8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BBAB4u, 0x1BBABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBABCu;
label_1bbabc:
    // 0x1bbabc: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x1bbabcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bbac0: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1BBAC0u;
    {
        const bool branch_taken_0x1bbac0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBAC0u;
        // 0x1bbac4: 0x27b40004  addiu       $s4, $sp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbac0) {
            ctx->pc = 0x1BBB2Cu;
            goto label_1bbb2c;
        }
    }
    ctx->pc = 0x1BBAC8u;
    // 0x1bbac8: 0x27b30008  addiu       $s3, $sp, 0x8
    ctx->pc = 0x1bbac8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x1bbacc: 0x118040  sll         $s0, $s1, 1
    ctx->pc = 0x1bbaccu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_1bbad0:
    // 0x1bbad0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1bbad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbad4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1bbad4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbad8: 0xc0741ea  jal         func_1D07A8
    ctx->pc = 0x1BBAD8u;
    SET_GPR_U32(ctx, 31, 0x1BBAE0u);
    ctx->pc = 0x1BBADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBAD8u;
    // 0x1bbadc: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D07A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D07A8u, 0x1BBAD8u, 0x1BBAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBAE0u;
label_1bbae0:
    // 0x1bbae0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1bbae0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbae4: 0x36050001  ori         $a1, $s0, 0x1
    ctx->pc = 0x1bbae4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
    // 0x1bbae8: 0xc0741ea  jal         func_1D07A8
    ctx->pc = 0x1BBAE8u;
    SET_GPR_U32(ctx, 31, 0x1BBAF0u);
    ctx->pc = 0x1BBAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBAE8u;
    // 0x1bbaec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D07A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D07A8u, 0x1BBAE8u, 0x1BBAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBAF0u;
label_1bbaf0:
    // 0x1bbaf0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1bbaf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbaf4: 0xc06eddc  jal         func_1BB770
    ctx->pc = 0x1BBAF4u;
    SET_GPR_U32(ctx, 31, 0x1BBAFCu);
    ctx->pc = 0x1BBAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBAF4u;
    // 0x1bbaf8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB770u, 0x1BBAF4u, 0x1BBAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBAFCu;
label_1bbafc:
    // 0x1bbafc: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1bbafcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1bbb00: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1bbb00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbb04: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x1bbb04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bbb08: 0x26440001  addiu       $a0, $s2, 0x1
    ctx->pc = 0x1bbb08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1bbb0c: 0xc0740c6  jal         func_1D0318
    ctx->pc = 0x1BBB0Cu;
    SET_GPR_U32(ctx, 31, 0x1BBB14u);
    ctx->pc = 0x1BBB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBB0Cu;
    // 0x1bbb10: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0318u, 0x1BBB0Cu, 0x1BBB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBB14u;
label_1bbb14:
    // 0x1bbb14: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x1bbb14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1bbb18: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x1bbb18u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bbb1c: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x1bbb1cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1bbb20: 0x223182b  sltu        $v1, $s1, $v1
    ctx->pc = 0x1bbb20u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1bbb24: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1BBB24u;
    {
        const bool branch_taken_0x1bbb24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BBB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBB24u;
        // 0x1bbb28: 0x118040  sll         $s0, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbb24) {
            ctx->pc = 0x1BBAD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bbad0;
        }
    }
    ctx->pc = 0x1BBB2Cu;
label_1bbb2c:
    // 0x1bbb2c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1bbb2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1bbb30: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1bbb30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1bbb34: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1bbb34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bbb38: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1bbb38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bbb3c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x1bbb3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bbb40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bbb40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bbb44: 0x3e00008  jr          $ra
    ctx->pc = 0x1BBB44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BBB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBB44u;
        // 0x1bbb48: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BBB44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BBB4Cu;
    // 0x1bbb4c: 0x0  nop
    ctx->pc = 0x1bbb4cu;
    // NOP
}
