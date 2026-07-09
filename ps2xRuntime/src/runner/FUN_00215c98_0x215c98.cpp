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

// Function: FUN_00215c98
// Address: 0x215c98 - 0x215d98
void FUN_00215c98_0x215c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00215c98_0x215c98");
#endif

    switch (ctx->pc) {
        case 0x215cc8u: goto label_215cc8;
        case 0x215ce0u: goto label_215ce0;
        case 0x215d00u: goto label_215d00;
        case 0x215d04u: goto label_215d04;
        case 0x215d2cu: goto label_215d2c;
        case 0x215d50u: goto label_215d50;
        case 0x215d6cu: goto label_215d6c;
        default: break;
    }

    ctx->pc = 0x215c98u;

    // 0x215c98: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x215c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x215c9c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x215c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x215ca0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x215ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x215ca4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x215ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215ca8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x215ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x215cac: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x215cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x215cb0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x215cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x215cb4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x215cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x215cb8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x215cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x215cbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x215cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x215cc0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x215CC0u;
    SET_GPR_U32(ctx, 31, 0x215CC8u);
    ctx->pc = 0x215CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215CC0u;
    // 0x215cc4: 0x24a5a870  addiu       $a1, $a1, -0x5790 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x215CC0u, 0x215CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215CC8u;
label_215cc8:
    // 0x215cc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x215cc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215ccc: 0x16000029  bnez        $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x215CCCu;
    {
        const bool branch_taken_0x215ccc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x215CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215CCCu;
        // 0x215cd0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215ccc) {
            ctx->pc = 0x215D74u;
            goto label_215d74;
        }
    }
    ctx->pc = 0x215CD4u;
    // 0x215cd4: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x215cd4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x215cd8: 0xc18ff26  jal         func_63FC98
    ctx->pc = 0x215CD8u;
    SET_GPR_U32(ctx, 31, 0x215CE0u);
    ctx->pc = 0x215CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215CD8u;
    // 0x215cdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63FC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63FC98u, 0x215CD8u, 0x215CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215CE0u;
label_215ce0:
    // 0x215ce0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x215ce0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215ce4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x215ce4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215ce8: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x215ce8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x215cec: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x215cecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x215cf0: 0x3c140014  lui         $s4, 0x14
    ctx->pc = 0x215cf0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)20 << 16));
    // 0x215cf4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x215CF4u;
    {
        const bool branch_taken_0x215cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215CF4u;
        // 0x215cf8: 0x24554620  addiu       $s5, $v0, 0x4620 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 17952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215cf4) {
            ctx->pc = 0x215D08u;
            goto label_215d08;
        }
    }
    ctx->pc = 0x215CFCu;
    // 0x215cfc: 0x0  nop
    ctx->pc = 0x215cfcu;
    // NOP
label_215d00:
    // 0x215d00: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x215d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_215d04:
    // 0x215d04: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x215d04u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_215d08:
    // 0x215d08: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x215d08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x215d0c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x215D0Cu;
    {
        const bool branch_taken_0x215d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x215D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215D0Cu;
        // 0x215d10: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215d0c) {
            ctx->pc = 0x215D38u;
            goto label_215d38;
        }
    }
    ctx->pc = 0x215D14u;
    // 0x215d14: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x215d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x215d18: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x215d18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x215d1c: 0x10d2fff8  beq         $a2, $s2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x215D1Cu;
    {
        const bool branch_taken_0x215d1c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 18));
        ctx->pc = 0x215D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215D1Cu;
        // 0x215d20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215d1c) {
            ctx->pc = 0x215D00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_215d00;
        }
    }
    ctx->pc = 0x215D24u;
    // 0x215d24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x215D24u;
    SET_GPR_U32(ctx, 31, 0x215D2Cu);
    ctx->pc = 0x215D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215D24u;
    // 0x215d28: 0x2685a888  addiu       $a1, $s4, -0x5778 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294944904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x215D24u, 0x215D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215D2Cu;
label_215d2c:
    // 0x215d2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x215d2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215d30: 0x1200fff4  beqz        $s0, . + 4 + (-0xC << 2)
    ctx->pc = 0x215D30u;
    {
        const bool branch_taken_0x215d30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x215D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215D30u;
        // 0x215d34: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215d30) {
            ctx->pc = 0x215D04u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_215d04;
        }
    }
    ctx->pc = 0x215D38u;
label_215d38:
    // 0x215d38: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x215D38u;
    {
        const bool branch_taken_0x215d38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x215D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215D38u;
        // 0x215d3c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215d38) {
            ctx->pc = 0x215D74u;
            goto label_215d74;
        }
    }
    ctx->pc = 0x215D40u;
    // 0x215d40: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x215d40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x215d44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x215d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215d48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x215D48u;
    SET_GPR_U32(ctx, 31, 0x215D50u);
    ctx->pc = 0x215D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215D48u;
    // 0x215d4c: 0x24a5a898  addiu       $a1, $a1, -0x5768 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x215D48u, 0x215D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215D50u;
label_215d50:
    // 0x215d50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x215d50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215d54: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x215D54u;
    {
        const bool branch_taken_0x215d54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x215D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215D54u;
        // 0x215d58: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215d54) {
            ctx->pc = 0x215D74u;
            goto label_215d74;
        }
    }
    ctx->pc = 0x215D5Cu;
    // 0x215d5c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x215d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x215d60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x215d60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215d64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x215D64u;
    SET_GPR_U32(ctx, 31, 0x215D6Cu);
    ctx->pc = 0x215D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215D64u;
    // 0x215d68: 0x24a5a8b0  addiu       $a1, $a1, -0x5750 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x215D64u, 0x215D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215D6Cu;
label_215d6c:
    // 0x215d6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x215d6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215d70: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x215d70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_215d74:
    // 0x215d74: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x215d74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x215d78: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x215d78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x215d7c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x215d7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x215d80: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x215d80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x215d84: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x215d84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x215d88: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x215d88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x215d8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x215d8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215d90: 0x3e00008  jr          $ra
    ctx->pc = 0x215D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215D90u;
        // 0x215d94: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215D98u;
}
