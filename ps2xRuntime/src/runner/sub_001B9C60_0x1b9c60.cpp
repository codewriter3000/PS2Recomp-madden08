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

// Function: sub_001B9C60
// Address: 0x1b9c60 - 0x1b9fc0
void sub_001B9C60_0x1b9c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9C60_0x1b9c60");
#endif

    switch (ctx->pc) {
        case 0x1b9cb8u: goto label_1b9cb8;
        case 0x1b9cbcu: goto label_1b9cbc;
        case 0x1b9cc8u: goto label_1b9cc8;
        case 0x1b9ce0u: goto label_1b9ce0;
        case 0x1b9d30u: goto label_1b9d30;
        case 0x1b9d6cu: goto label_1b9d6c;
        case 0x1b9d90u: goto label_1b9d90;
        case 0x1b9dc0u: goto label_1b9dc0;
        case 0x1b9dd8u: goto label_1b9dd8;
        case 0x1b9de8u: goto label_1b9de8;
        case 0x1b9e20u: goto label_1b9e20;
        case 0x1b9e38u: goto label_1b9e38;
        case 0x1b9e48u: goto label_1b9e48;
        case 0x1b9f00u: goto label_1b9f00;
        case 0x1b9f0cu: goto label_1b9f0c;
        default: break;
    }

    ctx->pc = 0x1b9c60u;

    // 0x1b9c60: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1b9c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1b9c64: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1b9c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1b9c68: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x1b9c68u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9c6c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1b9c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1b9c70: 0x1510c0  sll         $v0, $s5, 3
    ctx->pc = 0x1b9c70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
    // 0x1b9c74: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1b9c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1b9c78: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1b9c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x1b9c7c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1b9c7cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9c80: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x1b9c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x1b9c84: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1b9c84u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9c88: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x1b9c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x1b9c8c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1b9c8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9c90: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1b9c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1b9c94: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1b9c94u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9c98: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1b9c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1b9c9c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1b9c9cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9ca0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1b9ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1b9ca4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b9ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b9ca8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1b9ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1b9cac: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x1b9cacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
    // 0x1b9cb0: 0xafa90004  sw          $t1, 0x4($sp)
    ctx->pc = 0x1b9cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 9));
    // 0x1b9cb4: 0x0  nop
    ctx->pc = 0x1b9cb4u;
    // NOP
label_1b9cb8:
    // 0x1b9cb8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1b9cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_1b9cbc:
    // 0x1b9cbc: 0x10600089  beqz        $v1, . + 4 + (0x89 << 2)
    ctx->pc = 0x1B9CBCu;
    {
        const bool branch_taken_0x1b9cbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9CBCu;
        // 0x1b9cc0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9cbc) {
            ctx->pc = 0x1B9EE4u;
            goto label_1b9ee4;
        }
    }
    ctx->pc = 0x1B9CC4u;
    // 0x1b9cc4: 0x0  nop
    ctx->pc = 0x1b9cc4u;
    // NOP
label_1b9cc8:
    // 0x1b9cc8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1b9cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9ccc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b9cccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9cd0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B9CD0u;
    {
        const bool branch_taken_0x1b9cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9CD0u;
        // 0x1b9cd4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9cd0) {
            ctx->pc = 0x1B9D20u;
            goto label_1b9d20;
        }
    }
    ctx->pc = 0x1B9CD8u;
    // 0x1b9cd8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1b9cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b9cdc: 0x2921821  addu        $v1, $s4, $s2
    ctx->pc = 0x1b9cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
label_1b9ce0:
    // 0x1b9ce0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1b9ce0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b9ce4: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x1b9ce4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1b9ce8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B9CE8u;
    {
        const bool branch_taken_0x1b9ce8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9CE8u;
        // 0x1b9cec: 0x2721821  addu        $v1, $s3, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9ce8) {
            ctx->pc = 0x1B9D00u;
            goto label_1b9d00;
        }
    }
    ctx->pc = 0x1B9CF0u;
    // 0x1b9cf0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1b9cf0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b9cf4: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x1b9cf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1b9cf8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B9CF8u;
    {
        const bool branch_taken_0x1b9cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9CF8u;
        // 0x1b9cfc: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9cf8) {
            ctx->pc = 0x1B9D10u;
            goto label_1b9d10;
        }
    }
    ctx->pc = 0x1B9D00u;
label_1b9d00:
    // 0x1b9d00: 0xa4920000  sh          $s2, 0x0($a0)
    ctx->pc = 0x1b9d00u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 18));
    // 0x1b9d04: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x1b9d04u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x1b9d08: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x1b9d08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x1b9d0c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1b9d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1b9d10:
    // 0x1b9d10: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1b9d10u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1b9d14: 0x243102b  sltu        $v0, $s2, $v1
    ctx->pc = 0x1b9d14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1b9d18: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1B9D18u;
    {
        const bool branch_taken_0x1b9d18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9D18u;
        // 0x1b9d1c: 0x2921821  addu        $v1, $s4, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9d18) {
            ctx->pc = 0x1B9CE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b9ce0;
        }
    }
    ctx->pc = 0x1B9D20u;
label_1b9d20:
    // 0x1b9d20: 0x12e00099  beqz        $s7, . + 4 + (0x99 << 2)
    ctx->pc = 0x1B9D20u;
    {
        const bool branch_taken_0x1b9d20 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9D20u;
        // 0x1b9d24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9d20) {
            ctx->pc = 0x1B9F88u;
            goto label_1b9f88;
        }
    }
    ctx->pc = 0x1B9D28u;
    // 0x1b9d28: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1B9D28u;
    SET_GPR_U32(ctx, 31, 0x1B9D30u);
    ctx->pc = 0x1B9D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9D28u;
    // 0x1b9d2c: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1B9D28u, 0x1B9D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9D30u;
label_1b9d30:
    // 0x1b9d30: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1b9d30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b9d34: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1b9d34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1b9d38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b9d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b9d3c: 0x94520000  lhu         $s2, 0x0($v0)
    ctx->pc = 0x1b9d3cu;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b9d40: 0x2921021  addu        $v0, $s4, $s2
    ctx->pc = 0x1b9d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x1b9d44: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1b9d44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b9d48: 0x2c430003  sltiu       $v1, $v0, 0x3
    ctx->pc = 0x1b9d48u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1b9d4c: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1B9D4Cu;
    {
        const bool branch_taken_0x1b9d4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9d4c) {
            ctx->pc = 0x1B9D80u;
            goto label_1b9d80;
        }
    }
    ctx->pc = 0x1B9D54u;
    // 0x1b9d54: 0x2721021  addu        $v0, $s3, $s2
    ctx->pc = 0x1b9d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x1b9d58: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1b9d58u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b9d5c: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1B9D5Cu;
    {
        const bool branch_taken_0x1b9d5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9D5Cu;
        // 0x1b9d60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9d5c) {
            ctx->pc = 0x1B9DA4u;
            goto label_1b9da4;
        }
    }
    ctx->pc = 0x1B9D64u;
    // 0x1b9d64: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1B9D64u;
    SET_GPR_U32(ctx, 31, 0x1B9D6Cu);
    ctx->pc = 0x1B9D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9D64u;
    // 0x1b9d68: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1B9D64u, 0x1B9D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9D6Cu;
label_1b9d6c:
    // 0x1b9d6c: 0x2c42005f  sltiu       $v0, $v0, 0x5F
    ctx->pc = 0x1b9d6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)95) ? 1 : 0);
    // 0x1b9d70: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1B9D70u;
    {
        const bool branch_taken_0x1b9d70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9D70u;
        // 0x1b9d74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9d70) {
            ctx->pc = 0x1B9DA8u;
            goto label_1b9da8;
        }
    }
    ctx->pc = 0x1B9D78u;
    // 0x1b9d78: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1B9D78u;
    {
        const bool branch_taken_0x1b9d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9D78u;
        // 0x1b9d7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9d78) {
            ctx->pc = 0x1B9DA8u;
            goto label_1b9da8;
        }
    }
    ctx->pc = 0x1B9D80u;
label_1b9d80:
    // 0x1b9d80: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B9D80u;
    {
        const bool branch_taken_0x1b9d80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9D80u;
        // 0x1b9d84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9d80) {
            ctx->pc = 0x1B9D9Cu;
            goto label_1b9d9c;
        }
    }
    ctx->pc = 0x1B9D88u;
    // 0x1b9d88: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1B9D88u;
    SET_GPR_U32(ctx, 31, 0x1B9D90u);
    ctx->pc = 0x1B9D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9D88u;
    // 0x1b9d8c: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1B9D88u, 0x1B9D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9D90u;
label_1b9d90:
    // 0x1b9d90: 0x2c42005f  sltiu       $v0, $v0, 0x5F
    ctx->pc = 0x1b9d90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)95) ? 1 : 0);
    // 0x1b9d94: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B9D94u;
    {
        const bool branch_taken_0x1b9d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9D94u;
        // 0x1b9d98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9d94) {
            ctx->pc = 0x1B9DA8u;
            goto label_1b9da8;
        }
    }
    ctx->pc = 0x1B9D9Cu;
label_1b9d9c:
    // 0x1b9d9c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1B9D9Cu;
    {
        const bool branch_taken_0x1b9d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9D9Cu;
        // 0x1b9da0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9d9c) {
            ctx->pc = 0x1B9DA8u;
            goto label_1b9da8;
        }
    }
    ctx->pc = 0x1B9DA4u;
label_1b9da4:
    // 0x1b9da4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b9da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b9da8:
    // 0x1b9da8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1B9DA8u;
    {
        const bool branch_taken_0x1b9da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9DA8u;
        // 0x1b9dac: 0x2921021  addu        $v0, $s4, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9da8) {
            ctx->pc = 0x1B9E0Cu;
            goto label_1b9e0c;
        }
    }
    ctx->pc = 0x1B9DB0u;
    // 0x1b9db0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b9db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9db4: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1b9db4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b9db8: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1B9DB8u;
    SET_GPR_U32(ctx, 31, 0x1B9DC0u);
    ctx->pc = 0x1B9DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9DB8u;
    // 0x1b9dbc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1B9DB8u, 0x1B9DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9DC0u;
label_1b9dc0:
    // 0x1b9dc0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b9dc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9dc4: 0x12a00029  beqz        $s5, . + 4 + (0x29 << 2)
    ctx->pc = 0x1B9DC4u;
    {
        const bool branch_taken_0x1b9dc4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9DC4u;
        // 0x1b9dc8: 0x26060001  addiu       $a2, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9dc4) {
            ctx->pc = 0x1B9E6Cu;
            goto label_1b9e6c;
        }
    }
    ctx->pc = 0x1B9DCCu;
    // 0x1b9dcc: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x1b9dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1b9dd0: 0x54520005  bnel        $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B9DD0u;
    {
        const bool branch_taken_0x1b9dd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x1b9dd0) {
            ctx->pc = 0x1B9DD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B9DD0u;
            // 0x1b9dd4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B9DE8u;
            goto label_1b9de8;
        }
    }
    ctx->pc = 0x1B9DD8u;
label_1b9dd8:
    // 0x1b9dd8: 0x10800024  beqz        $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1B9DD8u;
    {
        const bool branch_taken_0x1b9dd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9DD8u;
        // 0x1b9ddc: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9dd8) {
            ctx->pc = 0x1B9E6Cu;
            goto label_1b9e6c;
        }
    }
    ctx->pc = 0x1B9DE0u;
    // 0x1b9de0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b9de0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b9de4: 0x0  nop
    ctx->pc = 0x1b9de4u;
    // NOP
label_1b9de8:
    // 0x1b9de8: 0x235102b  sltu        $v0, $s1, $s5
    ctx->pc = 0x1b9de8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x1b9dec: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1B9DECu;
    {
        const bool branch_taken_0x1b9dec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9DECu;
        // 0x1b9df0: 0x111100  sll         $v0, $s1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9dec) {
            ctx->pc = 0x1B9E6Cu;
            goto label_1b9e6c;
        }
    }
    ctx->pc = 0x1B9DF4u;
    // 0x1b9df4: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x1b9df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x1b9df8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1b9df8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b9dfc: 0x5472fffa  bnel        $v1, $s2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B9DFCu;
    {
        const bool branch_taken_0x1b9dfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x1b9dfc) {
            ctx->pc = 0x1B9E00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B9DFCu;
            // 0x1b9e00: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B9DE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b9de8;
        }
    }
    ctx->pc = 0x1B9E04u;
    // 0x1b9e04: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1B9E04u;
    {
        const bool branch_taken_0x1b9e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9e04) {
            ctx->pc = 0x1B9DD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b9dd8;
        }
    }
    ctx->pc = 0x1B9E0Cu;
label_1b9e0c:
    // 0x1b9e0c: 0x2721021  addu        $v0, $s3, $s2
    ctx->pc = 0x1b9e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x1b9e10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b9e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9e14: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1b9e14u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b9e18: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1B9E18u;
    SET_GPR_U32(ctx, 31, 0x1B9E20u);
    ctx->pc = 0x1B9E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9E18u;
    // 0x1b9e1c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1B9E18u, 0x1B9E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9E20u;
label_1b9e20:
    // 0x1b9e20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b9e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9e24: 0x12a00011  beqz        $s5, . + 4 + (0x11 << 2)
    ctx->pc = 0x1B9E24u;
    {
        const bool branch_taken_0x1b9e24 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9E24u;
        // 0x1b9e28: 0x26060001  addiu       $a2, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9e24) {
            ctx->pc = 0x1B9E6Cu;
            goto label_1b9e6c;
        }
    }
    ctx->pc = 0x1B9E2Cu;
    // 0x1b9e2c: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x1b9e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x1b9e30: 0x54520005  bnel        $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B9E30u;
    {
        const bool branch_taken_0x1b9e30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x1b9e30) {
            ctx->pc = 0x1B9E34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B9E30u;
            // 0x1b9e34: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B9E48u;
            goto label_1b9e48;
        }
    }
    ctx->pc = 0x1B9E38u;
label_1b9e38:
    // 0x1b9e38: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1B9E38u;
    {
        const bool branch_taken_0x1b9e38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9E38u;
        // 0x1b9e3c: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9e38) {
            ctx->pc = 0x1B9E6Cu;
            goto label_1b9e6c;
        }
    }
    ctx->pc = 0x1B9E40u;
    // 0x1b9e40: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b9e40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b9e44: 0x0  nop
    ctx->pc = 0x1b9e44u;
    // NOP
label_1b9e48:
    // 0x1b9e48: 0x235102b  sltu        $v0, $s1, $s5
    ctx->pc = 0x1b9e48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x1b9e4c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B9E4Cu;
    {
        const bool branch_taken_0x1b9e4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9E4Cu;
        // 0x1b9e50: 0x111100  sll         $v0, $s1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9e4c) {
            ctx->pc = 0x1B9E6Cu;
            goto label_1b9e6c;
        }
    }
    ctx->pc = 0x1B9E54u;
    // 0x1b9e54: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x1b9e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x1b9e58: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x1b9e58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1b9e5c: 0x5472fffa  bnel        $v1, $s2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B9E5Cu;
    {
        const bool branch_taken_0x1b9e5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x1b9e5c) {
            ctx->pc = 0x1B9E60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B9E5Cu;
            // 0x1b9e60: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B9E48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b9e48;
        }
    }
    ctx->pc = 0x1B9E64u;
    // 0x1b9e64: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1B9E64u;
    {
        const bool branch_taken_0x1b9e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9e64) {
            ctx->pc = 0x1B9E38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b9e38;
        }
    }
    ctx->pc = 0x1B9E6Cu;
label_1b9e6c:
    // 0x1b9e6c: 0x112900  sll         $a1, $s1, 4
    ctx->pc = 0x1b9e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1b9e70: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1b9e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b9e74: 0xb62821  addu        $a1, $a1, $s6
    ctx->pc = 0x1b9e74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 22)));
    // 0x1b9e78: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1b9e78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9e7c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1b9e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b9e80: 0x202302b  sltu        $a2, $s0, $v0
    ctx->pc = 0x1b9e80u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1b9e84: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x1b9e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1b9e88: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1b9e88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b9e8c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b9e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1b9e90: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1b9e90u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1b9e94: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x1b9e94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1b9e98: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x1b9e98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x1b9e9c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1b9e9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b9ea0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b9ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1b9ea4: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1b9ea4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1b9ea8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1b9ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b9eac: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x1b9eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x1b9eb0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1b9eb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b9eb4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b9eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1b9eb8: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1b9eb8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1b9ebc: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x1b9ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1b9ec0: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x1b9ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x1b9ec4: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1b9ec4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b9ec8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b9ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1b9ecc: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1b9eccu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1b9ed0: 0x8cb20004  lw          $s2, 0x4($a1)
    ctx->pc = 0x1b9ed0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1b9ed4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1b9ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b9ed8: 0xacb20000  sw          $s2, 0x0($a1)
    ctx->pc = 0x1b9ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 18));
    // 0x1b9edc: 0x14c0ff7a  bnez        $a2, . + 4 + (-0x86 << 2)
    ctx->pc = 0x1B9EDCu;
    {
        const bool branch_taken_0x1b9edc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9EDCu;
        // 0x1b9ee0: 0xaca20004  sw          $v0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9edc) {
            ctx->pc = 0x1B9CC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b9cc8;
        }
    }
    ctx->pc = 0x1B9EE4u;
label_1b9ee4:
    // 0x1b9ee4: 0x12e00028  beqz        $s7, . + 4 + (0x28 << 2)
    ctx->pc = 0x1B9EE4u;
    {
        const bool branch_taken_0x1b9ee4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9EE4u;
        // 0x1b9ee8: 0x2fc20002  sltiu       $v0, $fp, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9ee4) {
            ctx->pc = 0x1B9F88u;
            goto label_1b9f88;
        }
    }
    ctx->pc = 0x1B9EECu;
    // 0x1b9eec: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1B9EECu;
    {
        const bool branch_taken_0x1b9eec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9EECu;
        // 0x1b9ef0: 0x27de0001  addiu       $fp, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9eec) {
            ctx->pc = 0x1B9F88u;
            goto label_1b9f88;
        }
    }
    ctx->pc = 0x1B9EF4u;
    // 0x1b9ef4: 0x12a0ff70  beqz        $s5, . + 4 + (-0x90 << 2)
    ctx->pc = 0x1B9EF4u;
    {
        const bool branch_taken_0x1b9ef4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9EF4u;
        // 0x1b9ef8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9ef4) {
            ctx->pc = 0x1B9CB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b9cb8;
        }
    }
    ctx->pc = 0x1B9EFCu;
    // 0x1b9efc: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x1b9efcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1b9f00:
    // 0x1b9f00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b9f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9f04: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1B9F04u;
    SET_GPR_U32(ctx, 31, 0x1B9F0Cu);
    ctx->pc = 0x1B9F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9F04u;
    // 0x1b9f08: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1B9F04u, 0x1B9F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9F0Cu;
label_1b9f0c:
    // 0x1b9f0c: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1B9F0Cu;
    {
        const bool branch_taken_0x1b9f0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9F0Cu;
        // 0x1b9f10: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9f0c) {
            ctx->pc = 0x1B9F74u;
            goto label_1b9f74;
        }
    }
    ctx->pc = 0x1B9F14u;
    // 0x1b9f14: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1b9f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b9f18: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x1b9f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x1b9f1c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1b9f1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b9f20: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b9f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1b9f24: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1b9f24u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1b9f28: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1b9f28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b9f2c: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x1b9f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x1b9f30: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1b9f30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b9f34: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b9f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1b9f38: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1b9f38u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1b9f3c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1b9f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b9f40: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x1b9f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x1b9f44: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1b9f44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b9f48: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b9f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1b9f4c: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1b9f4cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1b9f50: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1b9f50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b9f54: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x1b9f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x1b9f58: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1b9f58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b9f5c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b9f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1b9f60: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1b9f60u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1b9f64: 0x8e120004  lw          $s2, 0x4($s0)
    ctx->pc = 0x1b9f64u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b9f68: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1b9f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b9f6c: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x1b9f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
    // 0x1b9f70: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1b9f70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1b9f74:
    // 0x1b9f74: 0x235102b  sltu        $v0, $s1, $s5
    ctx->pc = 0x1b9f74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x1b9f78: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1B9F78u;
    {
        const bool branch_taken_0x1b9f78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9F78u;
        // 0x1b9f7c: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9f78) {
            ctx->pc = 0x1B9F00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b9f00;
        }
    }
    ctx->pc = 0x1B9F80u;
    // 0x1b9f80: 0x1000ff4e  b           . + 4 + (-0xB2 << 2)
    ctx->pc = 0x1B9F80u;
    {
        const bool branch_taken_0x1b9f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9F80u;
        // 0x1b9f84: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9f80) {
            ctx->pc = 0x1B9CBCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b9cbc;
        }
    }
    ctx->pc = 0x1B9F88u;
label_1b9f88:
    // 0x1b9f88: 0x2ee20001  sltiu       $v0, $s7, 0x1
    ctx->pc = 0x1b9f88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1b9f8c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1b9f8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1b9f90: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1b9f90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1b9f94: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1b9f94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b9f98: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1b9f98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b9f9c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1b9f9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b9fa0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1b9fa0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b9fa4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1b9fa4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b9fa8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x1b9fa8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b9fac: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x1b9facu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b9fb0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b9fb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b9fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9FB4u;
        // 0x1b9fb8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9FBCu;
    // 0x1b9fbc: 0x0  nop
    ctx->pc = 0x1b9fbcu;
    // NOP
}
