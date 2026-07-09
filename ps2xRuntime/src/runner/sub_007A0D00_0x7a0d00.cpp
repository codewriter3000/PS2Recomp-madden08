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

// Function: sub_007A0D00
// Address: 0x7a0d00 - 0x7a0dd0
void sub_007A0D00_0x7a0d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A0D00_0x7a0d00");
#endif

    switch (ctx->pc) {
        case 0x7a0d38u: goto label_7a0d38;
        default: break;
    }

    ctx->pc = 0x7a0d00u;

    // 0x7a0d00: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7a0d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7a0d04: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x7a0d04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
    // 0x7a0d08: 0x8c43c56c  lw          $v1, -0x3A94($v0)
    ctx->pc = 0x7a0d08u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x88C56Cu));
    // 0x7a0d0c: 0x3089ffff  andi        $t1, $a0, 0xFFFF
    ctx->pc = 0x7a0d0cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7a0d10: 0x8ce2c560  lw          $v0, -0x3AA0($a3)
    ctx->pc = 0x7a0d10u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88C560u));
    // 0x7a0d14: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7a0d14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7a0d18: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7a0d18u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a0d1c: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x7A0D1Cu;
    {
        const bool branch_taken_0x7a0d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A0D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0D1Cu;
        // 0x7a0d20: 0x2468ffff  addiu       $t0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0d1c) {
            ctx->pc = 0x7A0DC4u;
            goto label_7a0dc4;
        }
    }
    ctx->pc = 0x7A0D24u;
    // 0x7a0d24: 0x10600027  beqz        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x7A0D24u;
    {
        const bool branch_taken_0x7a0d24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a0d24) {
            ctx->pc = 0x7A0DC4u;
            goto label_7a0dc4;
        }
    }
    ctx->pc = 0x7A0D2Cu;
    // 0x7a0d2c: 0x5000025  bltz        $t0, . + 4 + (0x25 << 2)
    ctx->pc = 0x7A0D2Cu;
    {
        const bool branch_taken_0x7a0d2c = (GPR_S32(ctx, 8) < 0);
        ctx->pc = 0x7A0D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0D2Cu;
        // 0x7a0d30: 0xe0582d  daddu       $t3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0d2c) {
            ctx->pc = 0x7A0DC4u;
            goto label_7a0dc4;
        }
    }
    ctx->pc = 0x7A0D34u;
    // 0x7a0d34: 0x1481821  addu        $v1, $t2, $t0
    ctx->pc = 0x7a0d34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
label_7a0d38:
    // 0x7a0d38: 0x8d64c560  lw          $a0, -0x3AA0($t3)
    ctx->pc = 0x7a0d38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4294952288)));
    // 0x7a0d3c: 0x317c2  srl         $v0, $v1, 31
    ctx->pc = 0x7a0d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x7a0d40: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7a0d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7a0d44: 0x33843  sra         $a3, $v1, 1
    ctx->pc = 0x7a0d44u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 1));
    // 0x7a0d48: 0x710c0  sll         $v0, $a3, 3
    ctx->pc = 0x7a0d48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x7a0d4c: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x7a0d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7a0d50: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x7a0d50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7a0d54: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x7a0d54u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7a0d58: 0x15220009  bne         $t1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7A0D58u;
    {
        const bool branch_taken_0x7a0d58 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A0D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0D58u;
        // 0x7a0d5c: 0x8d62c560  lw          $v0, -0x3AA0($t3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4294952288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0d58) {
            ctx->pc = 0x7A0D80u;
            goto label_7a0d80;
        }
    }
    ctx->pc = 0x7A0D60u;
    // 0x7a0d60: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x7a0d60u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7a0d64: 0x14a20006  bne         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7A0D64u;
    {
        const bool branch_taken_0x7a0d64 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A0D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0D64u;
        // 0x7a0d68: 0x8d62c560  lw          $v0, -0x3AA0($t3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4294952288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0d64) {
            ctx->pc = 0x7A0D80u;
            goto label_7a0d80;
        }
    }
    ctx->pc = 0x7A0D6Cu;
    // 0x7a0d6c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x7a0d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a0d70: 0x71400  sll         $v0, $a3, 16
    ctx->pc = 0x7a0d70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x7a0d74: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x7a0d74u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7a0d78: 0x3e00008  jr          $ra
    ctx->pc = 0x7A0D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A0D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0D78u;
        // 0x7a0d7c: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A0D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A0D80u;
label_7a0d80:
    // 0x7a0d80: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x7a0d80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x7a0d84: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7a0d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7a0d88: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x7a0d88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7a0d8c: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x7a0d8cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7a0d90: 0x69102b  sltu        $v0, $v1, $t1
    ctx->pc = 0x7a0d90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x7a0d94: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7A0D94u;
    {
        const bool branch_taken_0x7a0d94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a0d94) {
            ctx->pc = 0x7A0D98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A0D94u;
            // 0x7a0d98: 0x24ea0001  addiu       $t2, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A0DB8u;
            goto label_7a0db8;
        }
    }
    ctx->pc = 0x7A0D9Cu;
    // 0x7a0d9c: 0x55230006  bnel        $t1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7A0D9Cu;
    {
        const bool branch_taken_0x7a0d9c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 3));
        if (branch_taken_0x7a0d9c) {
            ctx->pc = 0x7A0DA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A0D9Cu;
            // 0x7a0da0: 0x24e8ffff  addiu       $t0, $a3, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A0DB8u;
            goto label_7a0db8;
        }
    }
    ctx->pc = 0x7A0DA4u;
    // 0x7a0da4: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x7a0da4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7a0da8: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x7a0da8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7a0dac: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x7A0DACu;
    {
        const bool branch_taken_0x7a0dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a0dac) {
            ctx->pc = 0x7A0DB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A0DACu;
            // 0x7a0db0: 0x24e8ffff  addiu       $t0, $a3, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A0DB8u;
            goto label_7a0db8;
        }
    }
    ctx->pc = 0x7A0DB4u;
    // 0x7a0db4: 0x24ea0001  addiu       $t2, $a3, 0x1
    ctx->pc = 0x7a0db4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_7a0db8:
    // 0x7a0db8: 0x10a102a  slt         $v0, $t0, $t2
    ctx->pc = 0x7a0db8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x7a0dbc: 0x1040ffde  beqz        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x7A0DBCu;
    {
        const bool branch_taken_0x7a0dbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A0DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0DBCu;
        // 0x7a0dc0: 0x1481821  addu        $v1, $t2, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0dbc) {
            ctx->pc = 0x7A0D38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a0d38;
        }
    }
    ctx->pc = 0x7A0DC4u;
label_7a0dc4:
    // 0x7a0dc4: 0x3e00008  jr          $ra
    ctx->pc = 0x7A0DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A0DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0DC4u;
        // 0x7a0dc8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A0DC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A0DCCu;
    // 0x7a0dcc: 0x0  nop
    ctx->pc = 0x7a0dccu;
    // NOP
}
