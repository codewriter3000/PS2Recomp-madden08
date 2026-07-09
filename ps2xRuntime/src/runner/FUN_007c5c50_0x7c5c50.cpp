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

// Function: FUN_007c5c50
// Address: 0x7c5c50 - 0x7c5e08
void FUN_007c5c50_0x7c5c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c5c50_0x7c5c50");
#endif

    switch (ctx->pc) {
        case 0x7c5c98u: goto label_7c5c98;
        case 0x7c5cc8u: goto label_7c5cc8;
        case 0x7c5d20u: goto label_7c5d20;
        case 0x7c5d48u: goto label_7c5d48;
        case 0x7c5d90u: goto label_7c5d90;
        case 0x7c5de0u: goto label_7c5de0;
        default: break;
    }

    ctx->pc = 0x7c5c50u;

    // 0x7c5c50: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7c5c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7c5c54: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7c5c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7c5c58: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7c5c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7c5c5c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7c5c5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5c60: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7c5c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7c5c64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7c5c64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5c68: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7c5c68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5c6c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7c5c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7c5c70: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7c5c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7c5c74: 0x2624004c  addiu       $a0, $s1, 0x4C
    ctx->pc = 0x7c5c74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
    // 0x7c5c78: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7c5c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7c5c7c: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x7c5c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x7c5c80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c5c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c5c84: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x7c5c84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5c88: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x7c5c88u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5c8c: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x7c5c8cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5c90: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7C5C90u;
    SET_GPR_U32(ctx, 31, 0x7C5C98u);
    ctx->pc = 0x7C5C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C5C90u;
    // 0x7c5c94: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7C5C90u, 0x7C5C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C5C98u;
label_7c5c98:
    // 0x7c5c98: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x7c5c98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x7c5c9c: 0x82040000  lb          $a0, 0x0($s0)
    ctx->pc = 0x7c5c9cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7c5ca0: 0x3463423f  ori         $v1, $v1, 0x423F
    ctx->pc = 0x7c5ca0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16959);
    // 0x7c5ca4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7c5ca4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5ca8: 0x72102b  sltu        $v0, $v1, $s2
    ctx->pc = 0x7c5ca8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x7c5cac: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7C5CACu;
    {
        const bool branch_taken_0x7c5cac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5CACu;
        // 0x7c5cb0: 0x62900b  movn        $s2, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5cac) {
            ctx->pc = 0x7C5D08u;
            goto label_7c5d08;
        }
    }
    ctx->pc = 0x7C5CB4u;
    // 0x7c5cb4: 0x2407002f  addiu       $a3, $zero, 0x2F
    ctx->pc = 0x7c5cb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x7c5cb8: 0x2406005c  addiu       $a2, $zero, 0x5C
    ctx->pc = 0x7c5cb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x7c5cbc: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x7c5cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x7c5cc0: 0x2051021  addu        $v0, $s0, $a1
    ctx->pc = 0x7c5cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x7c5cc4: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x7c5cc4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7c5cc8:
    // 0x7c5cc8: 0x50470003  beql        $v0, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C5CC8u;
    {
        const bool branch_taken_0x7c5cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        if (branch_taken_0x7c5cc8) {
            ctx->pc = 0x7C5CCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C5CC8u;
            // 0x7c5ccc: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C5CD8u;
            goto label_7c5cd8;
        }
    }
    ctx->pc = 0x7C5CD0u;
    // 0x7c5cd0: 0x14460004  bne         $v0, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C5CD0u;
    {
        const bool branch_taken_0x7c5cd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x7C5CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5CD0u;
        // 0x7c5cd4: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5cd0) {
            ctx->pc = 0x7C5CE4u;
            goto label_7c5ce4;
        }
    }
    ctx->pc = 0x7C5CD8u;
label_7c5cd8:
    // 0x7c5cd8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x7c5cd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7c5cdc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7C5CDCu;
    {
        const bool branch_taken_0x7c5cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5CDCu;
        // 0x7c5ce0: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5cdc) {
            ctx->pc = 0x7C5CF4u;
            goto label_7c5cf4;
        }
    }
    ctx->pc = 0x7C5CE4u;
label_7c5ce4:
    // 0x7c5ce4: 0x14a40004  bne         $a1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C5CE4u;
    {
        const bool branch_taken_0x7c5ce4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x7C5CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5CE4u;
        // 0x7c5ce8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5ce4) {
            ctx->pc = 0x7C5CF8u;
            goto label_7c5cf8;
        }
    }
    ctx->pc = 0x7C5CECu;
    // 0x7c5cec: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7c5cecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7c5cf0: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x7c5cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_7c5cf4:
    // 0x7c5cf4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7c5cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_7c5cf8:
    // 0x7c5cf8: 0x2051021  addu        $v0, $s0, $a1
    ctx->pc = 0x7c5cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x7c5cfc: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x7c5cfcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7c5d00: 0x5460fff1  bnel        $v1, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x7C5D00u;
    {
        const bool branch_taken_0x7c5d00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c5d00) {
            ctx->pc = 0x7C5D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C5D00u;
            // 0x7c5d04: 0x80420000  lb          $v0, 0x0($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C5CC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c5cc8;
        }
    }
    ctx->pc = 0x7C5D08u;
label_7c5d08:
    // 0x7c5d08: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7c5d08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x7c5d0c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7c5d0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5d10: 0x24a5f418  addiu       $a1, $a1, -0xBE8
    ctx->pc = 0x7c5d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964248));
    // 0x7c5d14: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x7c5d14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5d18: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x7C5D18u;
    SET_GPR_U32(ctx, 31, 0x7C5D20u);
    ctx->pc = 0x7C5D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C5D18u;
    // 0x7c5d1c: 0x2624000c  addiu       $a0, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x7C5D18u, 0x7C5D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C5D20u;
label_7c5d20:
    // 0x7c5d20: 0x82620000  lb          $v0, 0x0($s3)
    ctx->pc = 0x7c5d20u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x7c5d24: 0x2626002c  addiu       $a2, $s1, 0x2C
    ctx->pc = 0x7c5d24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    // 0x7c5d28: 0x2629003c  addiu       $t1, $s1, 0x3C
    ctx->pc = 0x7c5d28u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    // 0x7c5d2c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7C5D2Cu;
    {
        const bool branch_taken_0x7c5d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5D2Cu;
        // 0x7c5d30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5d2c) {
            ctx->pc = 0x7C5D68u;
            goto label_7c5d68;
        }
    }
    ctx->pc = 0x7C5D34u;
    // 0x7c5d34: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x7c5d34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5d38: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x7c5d38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5d3c: 0x2408000f  addiu       $t0, $zero, 0xF
    ctx->pc = 0x7c5d3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x7c5d40: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x7c5d40u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7c5d44: 0x0  nop
    ctx->pc = 0x7c5d44u;
    // NOP
label_7c5d48:
    // 0x7c5d48: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x7c5d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x7c5d4c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x7c5d4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x7c5d50: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7c5d50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7c5d54: 0x10a80004  beq         $a1, $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C5D54u;
    {
        const bool branch_taken_0x7c5d54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 8));
        ctx->pc = 0x7C5D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5D54u;
        // 0x7c5d58: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5d54) {
            ctx->pc = 0x7C5D68u;
            goto label_7c5d68;
        }
    }
    ctx->pc = 0x7C5D5Cu;
    // 0x7c5d5c: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x7c5d5cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7c5d60: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7C5D60u;
    {
        const bool branch_taken_0x7c5d60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c5d60) {
            ctx->pc = 0x7C5D64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C5D60u;
            // 0x7c5d64: 0x90e30000  lbu         $v1, 0x0($a3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C5D48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c5d48;
        }
    }
    ctx->pc = 0x7C5D68u;
label_7c5d68:
    // 0x7c5d68: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x7c5d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x7c5d6c: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x7c5d6cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x7c5d70: 0x82820000  lb          $v0, 0x0($s4)
    ctx->pc = 0x7c5d70u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x7c5d74: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7C5D74u;
    {
        const bool branch_taken_0x7c5d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5D74u;
        // 0x7c5d78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5d74) {
            ctx->pc = 0x7C5DB0u;
            goto label_7c5db0;
        }
    }
    ctx->pc = 0x7C5D7Cu;
    // 0x7c5d7c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x7c5d7cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5d80: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x7c5d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c5d84: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x7c5d84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x7c5d88: 0x91030000  lbu         $v1, 0x0($t0)
    ctx->pc = 0x7c5d88u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x7c5d8c: 0x0  nop
    ctx->pc = 0x7c5d8cu;
    // NOP
label_7c5d90:
    // 0x7c5d90: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x7c5d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x7c5d94: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x7c5d94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x7c5d98: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7c5d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7c5d9c: 0x10a60004  beq         $a1, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C5D9Cu;
    {
        const bool branch_taken_0x7c5d9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        ctx->pc = 0x7C5DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5D9Cu;
        // 0x7c5da0: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5d9c) {
            ctx->pc = 0x7C5DB0u;
            goto label_7c5db0;
        }
    }
    ctx->pc = 0x7C5DA4u;
    // 0x7c5da4: 0x81020000  lb          $v0, 0x0($t0)
    ctx->pc = 0x7c5da4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x7c5da8: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7C5DA8u;
    {
        const bool branch_taken_0x7c5da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c5da8) {
            ctx->pc = 0x7C5DACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C5DA8u;
            // 0x7c5dac: 0x91030000  lbu         $v1, 0x0($t0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C5D90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c5d90;
        }
    }
    ctx->pc = 0x7C5DB0u;
label_7c5db0:
    // 0x7c5db0: 0x1251021  addu        $v0, $t1, $a1
    ctx->pc = 0x7c5db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x7c5db4: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x7c5db4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x7c5db8: 0xae35005c  sw          $s5, 0x5C($s1)
    ctx->pc = 0x7c5db8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 21));
    // 0x7c5dbc: 0x93821c90  lbu         $v0, 0x1C90($gp)
    ctx->pc = 0x7c5dbcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7312)));
    // 0x7c5dc0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C5DC0u;
    {
        const bool branch_taken_0x7c5dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5DC0u;
        // 0x7c5dc4: 0x8f821c94  lw          $v0, 0x1C94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5dc0) {
            ctx->pc = 0x7C5DD8u;
            goto label_7c5dd8;
        }
    }
    ctx->pc = 0x7C5DC8u;
    // 0x7c5dc8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x7c5dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x7c5dcc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7c5dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7c5dd0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7C5DD0u;
    {
        const bool branch_taken_0x7c5dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C5DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5DD0u;
        // 0x7c5dd4: 0xaf821c94  sw          $v0, 0x1C94($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7316), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c5dd0) {
            ctx->pc = 0x7C5DE4u;
            goto label_7c5de4;
        }
    }
    ctx->pc = 0x7C5DD8u;
label_7c5dd8:
    // 0x7c5dd8: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x7C5DD8u;
    SET_GPR_U32(ctx, 31, 0x7C5DE0u);
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x7C5DD8u, 0x7C5DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C5DE0u;
label_7c5de0:
    // 0x7c5de0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x7c5de0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_7c5de4:
    // 0x7c5de4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7c5de4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7c5de8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7c5de8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c5dec: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7c5decu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c5df0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7c5df0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c5df4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7c5df4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c5df8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7c5df8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c5dfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c5dfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c5e00: 0x3e00008  jr          $ra
    ctx->pc = 0x7C5E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C5E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C5E00u;
        // 0x7c5e04: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C5E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C5E08u;
}
