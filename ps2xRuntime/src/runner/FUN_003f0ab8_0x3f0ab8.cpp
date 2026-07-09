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

// Function: FUN_003f0ab8
// Address: 0x3f0ab8 - 0x3f0de4
void FUN_003f0ab8_0x3f0ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f0ab8_0x3f0ab8");
#endif

    switch (ctx->pc) {
        case 0x3f0b6cu: goto label_3f0b6c;
        case 0x3f0b78u: goto label_3f0b78;
        case 0x3f0ba4u: goto label_3f0ba4;
        case 0x3f0bb8u: goto label_3f0bb8;
        case 0x3f0be8u: goto label_3f0be8;
        case 0x3f0bf8u: goto label_3f0bf8;
        case 0x3f0c0cu: goto label_3f0c0c;
        case 0x3f0c20u: goto label_3f0c20;
        case 0x3f0c34u: goto label_3f0c34;
        case 0x3f0c48u: goto label_3f0c48;
        case 0x3f0c50u: goto label_3f0c50;
        case 0x3f0c58u: goto label_3f0c58;
        case 0x3f0c74u: goto label_3f0c74;
        case 0x3f0ca0u: goto label_3f0ca0;
        case 0x3f0cb0u: goto label_3f0cb0;
        case 0x3f0cccu: goto label_3f0ccc;
        case 0x3f0cf8u: goto label_3f0cf8;
        case 0x3f0d08u: goto label_3f0d08;
        case 0x3f0d24u: goto label_3f0d24;
        case 0x3f0d44u: goto label_3f0d44;
        case 0x3f0d54u: goto label_3f0d54;
        case 0x3f0d98u: goto label_3f0d98;
        default: break;
    }

    ctx->pc = 0x3f0ab8u;

    // 0x3f0ab8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x3f0ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x3f0abc: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x3f0abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x3f0ac0: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x3f0ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x3f0ac4: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x3f0ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x3f0ac8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3f0ac8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0acc: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x3f0accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x3f0ad0: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x3f0ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x3f0ad4: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x3f0ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x3f0ad8: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x3f0ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x3f0adc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x3f0adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x3f0ae0: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x3f0ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x3f0ae4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x3f0ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x3f0ae8: 0x8e63000c  lw          $v1, 0xC($s3)
    ctx->pc = 0x3f0ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x3f0aec: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x3f0aecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x3f0af0: 0x104000b0  beqz        $v0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x3F0AF0u;
    {
        const bool branch_taken_0x3f0af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0AF0u;
        // 0x3f0af4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0af0) {
            ctx->pc = 0x3F0DB4u;
            goto label_3f0db4;
        }
    }
    ctx->pc = 0x3F0AF8u;
    // 0x3f0af8: 0x38620001  xori        $v0, $v1, 0x1
    ctx->pc = 0x3f0af8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x3f0afc: 0xae62000c  sw          $v0, 0xC($s3)
    ctx->pc = 0x3f0afcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
    // 0x3f0b00: 0x3c036f76  lui         $v1, 0x6F76
    ctx->pc = 0x3f0b00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28534 << 16));
    // 0x3f0b04: 0x34636572  ori         $v1, $v1, 0x6572
    ctx->pc = 0x3f0b04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25970);
    // 0x3f0b08: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3f0b08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3f0b0c: 0x1083002c  beq         $a0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x3F0B0Cu;
    {
        const bool branch_taken_0x3f0b0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x3F0B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0B0Cu;
        // 0x3f0b10: 0x64102a  slt         $v0, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0b0c) {
            ctx->pc = 0x3F0BC0u;
            goto label_3f0bc0;
        }
    }
    ctx->pc = 0x3F0B14u;
    // 0x3f0b14: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F0B14u;
    {
        const bool branch_taken_0x3f0b14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f0b14) {
            ctx->pc = 0x3F0B18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F0B14u;
            // 0x3f0b18: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F0B2Cu;
            goto label_3f0b2c;
        }
    }
    ctx->pc = 0x3F0B1Cu;
    // 0x3f0b1c: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x3F0B1Cu;
    {
        const bool branch_taken_0x3f0b1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0B1Cu;
        // 0x3f0b20: 0x3c026462  lui         $v0, 0x6462 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25698 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0b1c) {
            ctx->pc = 0x3F0B5Cu;
            goto label_3f0b5c;
        }
    }
    ctx->pc = 0x3F0B24u;
    // 0x3f0b24: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x3F0B24u;
    {
        const bool branch_taken_0x3f0b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0B24u;
        // 0x3f0b28: 0x34426572  ori         $v0, $v0, 0x6572 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25970);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0b24) {
            ctx->pc = 0x3F0BC0u;
            goto label_3f0bc0;
        }
    }
    ctx->pc = 0x3F0B2Cu;
label_3f0b2c:
    // 0x3f0b2c: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3f0b2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
    // 0x3f0b30: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3F0B30u;
    {
        const bool branch_taken_0x3f0b30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F0B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0B30u;
        // 0x3f0b34: 0x3c027576  lui         $v0, 0x7576 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30070 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0b30) {
            ctx->pc = 0x3F0B50u;
            goto label_3f0b50;
        }
    }
    ctx->pc = 0x3F0B38u;
    // 0x3f0b38: 0x34426977  ori         $v0, $v0, 0x6977
    ctx->pc = 0x3f0b38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26999);
    // 0x3f0b3c: 0x14820021  bne         $a0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x3F0B3Cu;
    {
        const bool branch_taken_0x3f0b3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F0B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0B3Cu;
        // 0x3f0b40: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0b3c) {
            ctx->pc = 0x3F0BC4u;
            goto label_3f0bc4;
        }
    }
    ctx->pc = 0x3F0B44u;
    // 0x3f0b44: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x3f0b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x3f0b48: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x3F0B48u;
    {
        const bool branch_taken_0x3f0b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0B48u;
        // 0x3f0b4c: 0xae620010  sw          $v0, 0x10($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0b48) {
            ctx->pc = 0x3F0DB4u;
            goto label_3f0db4;
        }
    }
    ctx->pc = 0x3F0B50u;
label_3f0b50:
    // 0x3f0b50: 0x2402fff9  addiu       $v0, $zero, -0x7
    ctx->pc = 0x3f0b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
    // 0x3f0b54: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x3F0B54u;
    {
        const bool branch_taken_0x3f0b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0B54u;
        // 0x3f0b58: 0xae620010  sw          $v0, 0x10($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0b54) {
            ctx->pc = 0x3F0DB4u;
            goto label_3f0db4;
        }
    }
    ctx->pc = 0x3F0B5Cu;
label_3f0b5c:
    // 0x3f0b5c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x3f0b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3f0b60: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f0b60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3f0b64: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3F0B64u;
    SET_GPR_U32(ctx, 31, 0x3F0B6Cu);
    ctx->pc = 0x3F0B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0B64u;
    // 0x3f0b68: 0x24a51930  addiu       $a1, $a1, 0x1930 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F0B64u, 0x3F0B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0B6Cu;
label_3f0b6c:
    // 0x3f0b6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3f0b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0b70: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3F0B70u;
    SET_GPR_U32(ctx, 31, 0x3F0B78u);
    ctx->pc = 0x3F0B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0B70u;
    // 0x3f0b74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F0B70u, 0x3F0B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0B78u;
label_3f0b78:
    // 0x3f0b78: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x3f0b78u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0b7c: 0x8e640014  lw          $a0, 0x14($s3)
    ctx->pc = 0x3f0b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x3f0b80: 0x96620034  lhu         $v0, 0x34($s3)
    ctx->pc = 0x3f0b80u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x3f0b84: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x3f0b84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x3f0b88: 0x24420114  addiu       $v0, $v0, 0x114
    ctx->pc = 0x3f0b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 276));
    // 0x3f0b8c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F0B8Cu;
    {
        const bool branch_taken_0x3f0b8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0B8Cu;
        // 0x3f0b90: 0x2c28818  mult        $s1, $s6, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0b8c) {
            ctx->pc = 0x3F0BA4u;
            goto label_3f0ba4;
        }
    }
    ctx->pc = 0x3F0B94u;
    // 0x3f0b94: 0x3c056c73  lui         $a1, 0x6C73
    ctx->pc = 0x3f0b94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27763 << 16));
    // 0x3f0b98: 0x8e660004  lw          $a2, 0x4($s3)
    ctx->pc = 0x3f0b98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x3f0b9c: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3F0B9Cu;
    SET_GPR_U32(ctx, 31, 0x3F0BA4u);
    ctx->pc = 0x3F0BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0B9Cu;
    // 0x3f0ba0: 0x34a57461  ori         $a1, $a1, 0x7461 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29793);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3F0B9Cu, 0x3F0BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0BA4u;
label_3f0ba4:
    // 0x3f0ba4: 0x3c056c73  lui         $a1, 0x6C73
    ctx->pc = 0x3f0ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27763 << 16));
    // 0x3f0ba8: 0x8e660004  lw          $a2, 0x4($s3)
    ctx->pc = 0x3f0ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x3f0bac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f0bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0bb0: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3F0BB0u;
    SET_GPR_U32(ctx, 31, 0x3F0BB8u);
    ctx->pc = 0x3F0BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0BB0u;
    // 0x3f0bb4: 0x34a57461  ori         $a1, $a1, 0x7461 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29793);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3F0BB0u, 0x3F0BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0BB8u;
label_3f0bb8:
    // 0x3f0bb8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F0BB8u;
    {
        const bool branch_taken_0x3f0bb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F0BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0BB8u;
        // 0x3f0bbc: 0x24050114  addiu       $a1, $zero, 0x114 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0bb8) {
            ctx->pc = 0x3F0BCCu;
            goto label_3f0bcc;
        }
    }
    ctx->pc = 0x3F0BC0u;
label_3f0bc0:
    // 0x3f0bc0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3f0bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3f0bc4:
    // 0x3f0bc4: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x3F0BC4u;
    {
        const bool branch_taken_0x3f0bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0BC4u;
        // 0x3f0bc8: 0xae620010  sw          $v0, 0x10($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0bc4) {
            ctx->pc = 0x3F0DB4u;
            goto label_3f0db4;
        }
    }
    ctx->pc = 0x3F0BCCu;
label_3f0bcc:
    // 0x3f0bcc: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x3f0bccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0bd0: 0x2c51818  mult        $v1, $s6, $a1
    ctx->pc = 0x3f0bd0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3f0bd4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3f0bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0bd8: 0xae620014  sw          $v0, 0x14($s3)
    ctx->pc = 0x3f0bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
    // 0x3f0bdc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x3f0bdcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0be0: 0xc0fc2a0  jal         func_3F0A80
    ctx->pc = 0x3F0BE0u;
    SET_GPR_U32(ctx, 31, 0x3F0BE8u);
    ctx->pc = 0x3F0BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0BE0u;
    // 0x3f0be4: 0x622821  addu        $a1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F0A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F0A80u, 0x3F0BE0u, 0x3F0BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0BE8u;
label_3f0be8:
    // 0x3f0be8: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x3f0be8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3f0bec: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f0becu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3f0bf0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3F0BF0u;
    SET_GPR_U32(ctx, 31, 0x3F0BF8u);
    ctx->pc = 0x3F0BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0BF0u;
    // 0x3f0bf4: 0x24a51938  addiu       $a1, $a1, 0x1938 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F0BF0u, 0x3F0BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0BF8u;
label_3f0bf8:
    // 0x3f0bf8: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x3f0bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x3f0bfc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f0bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3f0c00: 0x24a51940  addiu       $a1, $a1, 0x1940
    ctx->pc = 0x3f0c00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6464));
    // 0x3f0c04: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3F0C04u;
    SET_GPR_U32(ctx, 31, 0x3F0C0Cu);
    ctx->pc = 0x3F0C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0C04u;
    // 0x3f0c08: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F0C04u, 0x3F0C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0C0Cu;
label_3f0c0c:
    // 0x3f0c0c: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x3f0c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x3f0c10: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f0c10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3f0c14: 0x24a51948  addiu       $a1, $a1, 0x1948
    ctx->pc = 0x3f0c14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6472));
    // 0x3f0c18: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3F0C18u;
    SET_GPR_U32(ctx, 31, 0x3F0C20u);
    ctx->pc = 0x3F0C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0C18u;
    // 0x3f0c1c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F0C18u, 0x3F0C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0C20u;
label_3f0c20:
    // 0x3f0c20: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x3f0c20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3f0c24: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f0c24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3f0c28: 0x24a51950  addiu       $a1, $a1, 0x1950
    ctx->pc = 0x3f0c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6480));
    // 0x3f0c2c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3F0C2Cu;
    SET_GPR_U32(ctx, 31, 0x3F0C34u);
    ctx->pc = 0x3F0C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0C2Cu;
    // 0x3f0c30: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F0C2Cu, 0x3F0C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0C34u;
label_3f0c34:
    // 0x3f0c34: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x3f0c34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3f0c38: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f0c38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3f0c3c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x3f0c3cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0c40: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3F0C40u;
    SET_GPR_U32(ctx, 31, 0x3F0C48u);
    ctx->pc = 0x3F0C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0C40u;
    // 0x3f0c44: 0x24a51958  addiu       $a1, $a1, 0x1958 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F0C40u, 0x3F0C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0C48u;
label_3f0c48:
    // 0x3f0c48: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x3F0C48u;
    {
        const bool branch_taken_0x3f0c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0C48u;
        // 0x3f0c4c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0c48) {
            ctx->pc = 0x3F0D5Cu;
            goto label_3f0d5c;
        }
    }
    ctx->pc = 0x3F0C50u;
label_3f0c50:
    // 0x3f0c50: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3F0C50u;
    SET_GPR_U32(ctx, 31, 0x3F0C58u);
    ctx->pc = 0x3F0C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0C50u;
    // 0x3f0c54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3F0C50u, 0x3F0C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0C58u;
label_3f0c58:
    // 0x3f0c58: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x3f0c58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0c5c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3f0c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0c60: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3f0c60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0c64: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x3f0c64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x3f0c68: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3f0c68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0c6c: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3F0C6Cu;
    SET_GPR_U32(ctx, 31, 0x3F0C74u);
    ctx->pc = 0x3F0C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0C6Cu;
    // 0x3f0c70: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F0C6Cu, 0x3F0C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0C74u;
label_3f0c74:
    // 0x3f0c74: 0x5840004b  blezl       $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x3F0C74u;
    {
        const bool branch_taken_0x3f0c74 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x3f0c74) {
            ctx->pc = 0x3F0C78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F0C74u;
            // 0x3f0c78: 0x8e620008  lw          $v0, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F0DA4u;
            goto label_3f0da4;
        }
    }
    ctx->pc = 0x3F0C7Cu;
    // 0x3f0c7c: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x3f0c7cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3f0c80: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x3F0C80u;
    {
        const bool branch_taken_0x3f0c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0C80u;
        // 0x3f0c84: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0c80) {
            ctx->pc = 0x3F0DA0u;
            goto label_3f0da0;
        }
    }
    ctx->pc = 0x3F0C88u;
    // 0x3f0c88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3f0c88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0c8c: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x3f0c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3f0c90: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3f0c90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0c94: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x3f0c94u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0c98: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3F0C98u;
    SET_GPR_U32(ctx, 31, 0x3F0CA0u);
    ctx->pc = 0x3F0C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0C98u;
    // 0x3f0c9c: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F0C98u, 0x3F0CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0CA0u;
label_3f0ca0:
    // 0x3f0ca0: 0x58400040  blezl       $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x3F0CA0u;
    {
        const bool branch_taken_0x3f0ca0 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x3f0ca0) {
            ctx->pc = 0x3F0CA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F0CA0u;
            // 0x3f0ca4: 0x8e620008  lw          $v0, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F0DA4u;
            goto label_3f0da4;
        }
    }
    ctx->pc = 0x3F0CA8u;
    // 0x3f0ca8: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3F0CA8u;
    SET_GPR_U32(ctx, 31, 0x3F0CB0u);
    ctx->pc = 0x3F0CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0CA8u;
    // 0x3f0cac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3F0CA8u, 0x3F0CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0CB0u;
label_3f0cb0:
    // 0x3f0cb0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x3f0cb0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0cb4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3f0cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0cb8: 0x26250030  addiu       $a1, $s1, 0x30
    ctx->pc = 0x3f0cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x3f0cbc: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x3f0cbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x3f0cc0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3f0cc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0cc4: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3F0CC4u;
    SET_GPR_U32(ctx, 31, 0x3F0CCCu);
    ctx->pc = 0x3F0CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0CC4u;
    // 0x3f0cc8: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F0CC4u, 0x3F0CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0CCCu;
label_3f0ccc:
    // 0x3f0ccc: 0x58400035  blezl       $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x3F0CCCu;
    {
        const bool branch_taken_0x3f0ccc = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x3f0ccc) {
            ctx->pc = 0x3F0CD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F0CCCu;
            // 0x3f0cd0: 0x8e620008  lw          $v0, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F0DA4u;
            goto label_3f0da4;
        }
    }
    ctx->pc = 0x3F0CD4u;
    // 0x3f0cd4: 0x82220030  lb          $v0, 0x30($s1)
    ctx->pc = 0x3f0cd4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x3f0cd8: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x3F0CD8u;
    {
        const bool branch_taken_0x3f0cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0CD8u;
        // 0x3f0cdc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0cd8) {
            ctx->pc = 0x3F0DA0u;
            goto label_3f0da0;
        }
    }
    ctx->pc = 0x3F0CE0u;
    // 0x3f0ce0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3f0ce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0ce4: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x3f0ce4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3f0ce8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3f0ce8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0cec: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x3f0cecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0cf0: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3F0CF0u;
    SET_GPR_U32(ctx, 31, 0x3F0CF8u);
    ctx->pc = 0x3F0CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0CF0u;
    // 0x3f0cf4: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F0CF0u, 0x3F0CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0CF8u;
label_3f0cf8:
    // 0x3f0cf8: 0x5840002a  blezl       $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x3F0CF8u;
    {
        const bool branch_taken_0x3f0cf8 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x3f0cf8) {
            ctx->pc = 0x3F0CFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F0CF8u;
            // 0x3f0cfc: 0x8e620008  lw          $v0, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F0DA4u;
            goto label_3f0da4;
        }
    }
    ctx->pc = 0x3F0D00u;
    // 0x3f0d00: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3F0D00u;
    SET_GPR_U32(ctx, 31, 0x3F0D08u);
    ctx->pc = 0x3F0D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0D00u;
    // 0x3f0d04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3F0D00u, 0x3F0D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0D08u;
label_3f0d08:
    // 0x3f0d08: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x3f0d08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0d0c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3f0d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0d10: 0x26250090  addiu       $a1, $s1, 0x90
    ctx->pc = 0x3f0d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 144));
    // 0x3f0d14: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x3f0d14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x3f0d18: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3f0d18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0d1c: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3F0D1Cu;
    SET_GPR_U32(ctx, 31, 0x3F0D24u);
    ctx->pc = 0x3F0D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0D1Cu;
    // 0x3f0d20: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F0D1Cu, 0x3F0D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0D24u;
label_3f0d24:
    // 0x3f0d24: 0x1840001e  blez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x3F0D24u;
    {
        const bool branch_taken_0x3f0d24 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3F0D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0D24u;
        // 0x3f0d28: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0d24) {
            ctx->pc = 0x3F0DA0u;
            goto label_3f0da0;
        }
    }
    ctx->pc = 0x3F0D2Cu;
    // 0x3f0d2c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3f0d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0d30: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3f0d30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0d34: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x3f0d34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3f0d38: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x3f0d38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0d3c: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3F0D3Cu;
    SET_GPR_U32(ctx, 31, 0x3F0D44u);
    ctx->pc = 0x3F0D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0D3Cu;
    // 0x3f0d40: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F0D3Cu, 0x3F0D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0D44u;
label_3f0d44:
    // 0x3f0d44: 0x18400016  blez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3F0D44u;
    {
        const bool branch_taken_0x3f0d44 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3F0D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0D44u;
        // 0x3f0d48: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0d44) {
            ctx->pc = 0x3F0DA0u;
            goto label_3f0da0;
        }
    }
    ctx->pc = 0x3F0D4Cu;
    // 0x3f0d4c: 0xc0f755e  jal         func_3DD578
    ctx->pc = 0x3F0D4Cu;
    SET_GPR_U32(ctx, 31, 0x3F0D54u);
    ctx->pc = 0x3F0D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0D4Cu;
    // 0x3f0d50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD578u, 0x3F0D4Cu, 0x3F0D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0D54u;
label_3f0d54:
    // 0x3f0d54: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x3f0d54u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x3f0d58: 0xae220110  sw          $v0, 0x110($s1)
    ctx->pc = 0x3f0d58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 272), GPR_U32(ctx, 2));
label_3f0d5c:
    // 0x3f0d5c: 0x12960010  beq         $s4, $s6, . + 4 + (0x10 << 2)
    ctx->pc = 0x3F0D5Cu;
    {
        const bool branch_taken_0x3f0d5c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 22));
        ctx->pc = 0x3F0D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0D5Cu;
        // 0x3f0d60: 0x24030114  addiu       $v1, $zero, 0x114 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0d5c) {
            ctx->pc = 0x3F0DA0u;
            goto label_3f0da0;
        }
    }
    ctx->pc = 0x3F0D64u;
    // 0x3f0d64: 0x8e680014  lw          $t0, 0x14($s3)
    ctx->pc = 0x3f0d64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x3f0d68: 0x2831818  mult        $v1, $s4, $v1
    ctx->pc = 0x3f0d68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3f0d6c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3f0d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3f0d70: 0x24521960  addiu       $s2, $v0, 0x1960
    ctx->pc = 0x3f0d70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 6496));
    // 0x3f0d74: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x3f0d74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3f0d78: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x3f0d78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f0d7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3f0d7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0d80: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x3f0d80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3f0d84: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3f0d84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0d88: 0x1038821  addu        $s1, $t0, $v1
    ctx->pc = 0x3f0d88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x3f0d8c: 0x2409002c  addiu       $t1, $zero, 0x2C
    ctx->pc = 0x3f0d8cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x3f0d90: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3F0D90u;
    SET_GPR_U32(ctx, 31, 0x3F0D98u);
    ctx->pc = 0x3F0D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0D90u;
    // 0x3f0d94: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F0D90u, 0x3F0D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0D98u;
label_3f0d98:
    // 0x3f0d98: 0x1c40ffad  bgtz        $v0, . + 4 + (-0x53 << 2)
    ctx->pc = 0x3F0D98u;
    {
        const bool branch_taken_0x3f0d98 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x3f0d98) {
            ctx->pc = 0x3F0C50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f0c50;
        }
    }
    ctx->pc = 0x3F0DA0u;
label_3f0da0:
    // 0x3f0da0: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x3f0da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_3f0da4:
    // 0x3f0da4: 0xa6740030  sh          $s4, 0x30($s3)
    ctx->pc = 0x3f0da4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 48), (uint16_t)GPR_U32(ctx, 20));
    // 0x3f0da8: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x3f0da8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x3f0dac: 0xae600010  sw          $zero, 0x10($s3)
    ctx->pc = 0x3f0dacu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 0));
    // 0x3f0db0: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x3f0db0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
label_3f0db4:
    // 0x3f0db4: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x3f0db4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3f0db8: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x3f0db8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3f0dbc: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x3f0dbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x3f0dc0: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x3f0dc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x3f0dc4: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x3f0dc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3f0dc8: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x3f0dc8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3f0dcc: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x3f0dccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3f0dd0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x3f0dd0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3f0dd4: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x3f0dd4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3f0dd8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x3f0dd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f0ddc: 0x3e00008  jr          $ra
    ctx->pc = 0x3F0DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F0DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0DDCu;
        // 0x3f0de0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F0DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F0DE4u;
}
