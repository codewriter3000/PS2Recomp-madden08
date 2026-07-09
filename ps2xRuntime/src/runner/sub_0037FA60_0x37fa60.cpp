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

// Function: sub_0037FA60
// Address: 0x37fa60 - 0x37fb38
void sub_0037FA60_0x37fa60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0037FA60_0x37fa60");
#endif

    switch (ctx->pc) {
        case 0x37fac0u: goto label_37fac0;
        case 0x37fb14u: goto label_37fb14;
        default: break;
    }

    ctx->pc = 0x37fa60u;

    // 0x37fa60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37fa60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37fa64: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37fa64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37fa68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37fa68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37fa6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x37fa6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37fa70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37fa70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37fa74: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x37fa74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x37fa78: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x37fa78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x37fa7c: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x37fa7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x37fa80: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x37fa80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x37fa84: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x37fa84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x37fa88: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x37FA88u;
    {
        const bool branch_taken_0x37fa88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37FA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FA88u;
        // 0x37fa8c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37fa88) {
            ctx->pc = 0x37FB20u;
            goto label_37fb20;
        }
    }
    ctx->pc = 0x37FA90u;
    // 0x37fa90: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x37fa90u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x37fa94: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x37fa94u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37fa98: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x37fa98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37fa9c: 0xc4102b  sltu        $v0, $a2, $a0
    ctx->pc = 0x37fa9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x37faa0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x37FAA0u;
    {
        const bool branch_taken_0x37faa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37FAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FAA0u;
        // 0x37faa4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37faa0) {
            ctx->pc = 0x37FAFCu;
            goto label_37fafc;
        }
    }
    ctx->pc = 0x37FAA8u;
    // 0x37faa8: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x37FAA8u;
    {
        const bool branch_taken_0x37faa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x37FAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FAA8u;
        // 0x37faac: 0x240b000a  addiu       $t3, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37faa8) {
            ctx->pc = 0x37FAFCu;
            goto label_37fafc;
        }
    }
    ctx->pc = 0x37FAB0u;
    // 0x37fab0: 0x8e090000  lw          $t1, 0x0($s0)
    ctx->pc = 0x37fab0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x37fab4: 0x140402d  daddu       $t0, $t2, $zero
    ctx->pc = 0x37fab4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37fab8: 0x1261021  addu        $v0, $t1, $a2
    ctx->pc = 0x37fab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x37fabc: 0x0  nop
    ctx->pc = 0x37fabcu;
    // NOP
label_37fac0:
    // 0x37fac0: 0x80450000  lb          $a1, 0x0($v0)
    ctx->pc = 0x37fac0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x37fac4: 0x54ab0005  bnel        $a1, $t3, . + 4 + (0x5 << 2)
    ctx->pc = 0x37FAC4u;
    {
        const bool branch_taken_0x37fac4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 11));
        if (branch_taken_0x37fac4) {
            ctx->pc = 0x37FAC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37FAC4u;
            // 0x37fac8: 0x24c70001  addiu       $a3, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37FADCu;
            goto label_37fadc;
        }
    }
    ctx->pc = 0x37FACCu;
    // 0x37facc: 0x8042ffff  lb          $v0, -0x1($v0)
    ctx->pc = 0x37faccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
    // 0x37fad0: 0x10450004  beq         $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x37FAD0u;
    {
        const bool branch_taken_0x37fad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x37FAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FAD0u;
        // 0x37fad4: 0x24c40001  addiu       $a0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37fad0) {
            ctx->pc = 0x37FAE4u;
            goto label_37fae4;
        }
    }
    ctx->pc = 0x37FAD8u;
    // 0x37fad8: 0x24c70001  addiu       $a3, $a2, 0x1
    ctx->pc = 0x37fad8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_37fadc:
    // 0x37fadc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x37fadcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x37fae0: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x37fae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_37fae4:
    // 0x37fae4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x37fae4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37fae8: 0xc8102b  sltu        $v0, $a2, $t0
    ctx->pc = 0x37fae8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x37faec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x37FAECu;
    {
        const bool branch_taken_0x37faec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37FAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FAECu;
        // 0x37faf0: 0xe3102b  sltu        $v0, $a3, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x37faec) {
            ctx->pc = 0x37FAFCu;
            goto label_37fafc;
        }
    }
    ctx->pc = 0x37FAF4u;
    // 0x37faf4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x37FAF4u;
    {
        const bool branch_taken_0x37faf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37FAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FAF4u;
        // 0x37faf8: 0x1261021  addu        $v0, $t1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37faf4) {
            ctx->pc = 0x37FAC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37fac0;
        }
    }
    ctx->pc = 0x37FAFCu;
label_37fafc:
    // 0x37fafc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x37fafcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x37fb00: 0x1471023  subu        $v0, $t2, $a3
    ctx->pc = 0x37fb00u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 7)));
    // 0x37fb04: 0x24460001  addiu       $a2, $v0, 0x1
    ctx->pc = 0x37fb04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x37fb08: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x37fb08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x37fb0c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x37FB0Cu;
    SET_GPR_U32(ctx, 31, 0x37FB14u);
    ctx->pc = 0x37FB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FB0Cu;
    // 0x37fb10: 0x872821  addu        $a1, $a0, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x37FB0Cu, 0x37FB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37FB14u;
label_37fb14:
    // 0x37fb14: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x37fb14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x37fb18: 0x711823  subu        $v1, $v1, $s1
    ctx->pc = 0x37fb18u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x37fb1c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x37fb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_37fb20:
    // 0x37fb20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37fb20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x37fb24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37fb24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37fb28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37fb28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37fb2c: 0x3e00008  jr          $ra
    ctx->pc = 0x37FB2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37FB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37FB2Cu;
        // 0x37fb30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37FB2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37FB34u;
    // 0x37fb34: 0x0  nop
    ctx->pc = 0x37fb34u;
    // NOP
}
