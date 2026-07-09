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

// Function: sub_003F0A80
// Address: 0x3f0a80 - 0x3f1160
void sub_003F0A80_0x3f0a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F0A80_0x3f0a80");
#endif

    switch (ctx->pc) {
        case 0x3f0a90u: goto label_3f0a90;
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
        case 0x3f0e48u: goto label_3f0e48;
        case 0x3f0e54u: goto label_3f0e54;
        case 0x3f0e78u: goto label_3f0e78;
        case 0x3f0e8cu: goto label_3f0e8c;
        case 0x3f0ec0u: goto label_3f0ec0;
        case 0x3f0ee0u: goto label_3f0ee0;
        case 0x3f0f04u: goto label_3f0f04;
        case 0x3f0f28u: goto label_3f0f28;
        case 0x3f0f44u: goto label_3f0f44;
        case 0x3f104cu: goto label_3f104c;
        case 0x3f1058u: goto label_3f1058;
        case 0x3f107cu: goto label_3f107c;
        case 0x3f1098u: goto label_3f1098;
        case 0x3f10bcu: goto label_3f10bc;
        case 0x3f10ecu: goto label_3f10ec;
        case 0x3f1110u: goto label_3f1110;
        default: break;
    }

    ctx->pc = 0x3f0a80u;

label_3f0a80:
    // 0x3f0a80: 0x94880034  lhu         $t0, 0x34($a0)
    ctx->pc = 0x3f0a80u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x3f0a84: 0x11000009  beqz        $t0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3F0A84u;
    {
        const bool branch_taken_0x3f0a84 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0A84u;
        // 0x3f0a88: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0a84) {
            ctx->pc = 0x3F0AACu;
            goto label_3f0aac;
        }
    }
    ctx->pc = 0x3F0A8Cu;
    // 0x3f0a8c: 0x63140  sll         $a2, $a2, 5
    ctx->pc = 0x3f0a8cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
label_3f0a90:
    // 0x3f0a90: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x3f0a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x3f0a94: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x3f0a94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x3f0a98: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3f0a98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x3f0a9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3f0a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3f0aa0: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x3f0aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x3f0aa4: 0x14e8fffa  bne         $a3, $t0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3F0AA4u;
    {
        const bool branch_taken_0x3f0aa4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 8));
        ctx->pc = 0x3F0AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0AA4u;
        // 0x3f0aa8: 0xa62821  addu        $a1, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0aa4) {
            ctx->pc = 0x3F0A90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f0a90;
        }
    }
    ctx->pc = 0x3F0AACu;
label_3f0aac:
    // 0x3f0aac: 0x3e00008  jr          $ra
    ctx->pc = 0x3F0AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F0AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F0AB4u;
    // 0x3f0ab4: 0x0  nop
    ctx->pc = 0x3f0ab4u;
    // NOP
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
    goto label_3f0a80;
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
    // 0x3f0de4: 0x0  nop
    ctx->pc = 0x3f0de4u;
    // NOP
    // 0x3f0de8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3f0de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x3f0dec: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3f0decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x3f0df0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x3f0df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x3f0df4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3f0df4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0df8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3f0df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x3f0dfc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3f0dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x3f0e00: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3f0e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x3f0e04: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3f0e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3f0e08: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x3f0e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x3f0e0c: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x3f0e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x3f0e10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f0e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f0e14: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x3f0e14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3f0e18: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x3f0e18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x3f0e1c: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x3F0E1Cu;
    {
        const bool branch_taken_0x3f0e1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0E1Cu;
        // 0x3f0e20: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0e1c) {
            ctx->pc = 0x3F0F64u;
            goto label_3f0f64;
        }
    }
    ctx->pc = 0x3F0E24u;
    // 0x3f0e24: 0x38620004  xori        $v0, $v1, 0x4
    ctx->pc = 0x3f0e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
    // 0x3f0e28: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x3f0e28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x3f0e2c: 0x8ea3000c  lw          $v1, 0xC($s5)
    ctx->pc = 0x3f0e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x3f0e30: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x3F0E30u;
    {
        const bool branch_taken_0x3f0e30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F0E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0E30u;
        // 0x3f0e34: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0e30) {
            ctx->pc = 0x3F0E9Cu;
            goto label_3f0e9c;
        }
    }
    ctx->pc = 0x3F0E38u;
    // 0x3f0e38: 0x8ea40010  lw          $a0, 0x10($s5)
    ctx->pc = 0x3f0e38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x3f0e3c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f0e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3f0e40: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3F0E40u;
    SET_GPR_U32(ctx, 31, 0x3F0E48u);
    ctx->pc = 0x3F0E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0E40u;
    // 0x3f0e44: 0x24a51968  addiu       $a1, $a1, 0x1968 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F0E40u, 0x3F0E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0E48u;
label_3f0e48:
    // 0x3f0e48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3f0e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0e4c: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3F0E4Cu;
    SET_GPR_U32(ctx, 31, 0x3F0E54u);
    ctx->pc = 0x3F0E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0E4Cu;
    // 0x3f0e50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F0E4Cu, 0x3F0E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0E54u;
label_3f0e54:
    // 0x3f0e54: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x3f0e54u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0e58: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x3f0e58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x3f0e5c: 0x2402008c  addiu       $v0, $zero, 0x8C
    ctx->pc = 0x3f0e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x3f0e60: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F0E60u;
    {
        const bool branch_taken_0x3f0e60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0E60u;
        // 0x3f0e64: 0x2c28018  mult        $s0, $s6, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0e60) {
            ctx->pc = 0x3F0E78u;
            goto label_3f0e78;
        }
    }
    ctx->pc = 0x3F0E68u;
    // 0x3f0e68: 0x3c056c73  lui         $a1, 0x6C73
    ctx->pc = 0x3f0e68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27763 << 16));
    // 0x3f0e6c: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x3f0e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3f0e70: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3F0E70u;
    SET_GPR_U32(ctx, 31, 0x3F0E78u);
    ctx->pc = 0x3F0E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0E70u;
    // 0x3f0e74: 0x34a57461  ori         $a1, $a1, 0x7461 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29793);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3F0E70u, 0x3F0E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0E78u;
label_3f0e78:
    // 0x3f0e78: 0x3c056c73  lui         $a1, 0x6C73
    ctx->pc = 0x3f0e78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27763 << 16));
    // 0x3f0e7c: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x3f0e7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3f0e80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f0e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0e84: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3F0E84u;
    SET_GPR_U32(ctx, 31, 0x3F0E8Cu);
    ctx->pc = 0x3F0E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0E84u;
    // 0x3f0e88: 0x34a57461  ori         $a1, $a1, 0x7461 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29793);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3F0E84u, 0x3F0E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0E8Cu;
label_3f0e8c:
    // 0x3f0e8c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3f0e8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0e90: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F0E90u;
    {
        const bool branch_taken_0x3f0e90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F0E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0E90u;
        // 0x3f0e94: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0e90) {
            ctx->pc = 0x3F0EA4u;
            goto label_3f0ea4;
        }
    }
    ctx->pc = 0x3F0E98u;
    // 0x3f0e98: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3f0e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3f0e9c:
    // 0x3f0e9c: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x3F0E9Cu;
    {
        const bool branch_taken_0x3f0e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0E9Cu;
        // 0x3f0ea0: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0e9c) {
            ctx->pc = 0x3F0F64u;
            goto label_3f0f64;
        }
    }
    ctx->pc = 0x3F0EA4u;
label_3f0ea4:
    // 0x3f0ea4: 0xae23001c  sw          $v1, 0x1C($s1)
    ctx->pc = 0x3f0ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
    // 0x3f0ea8: 0x24541960  addiu       $s4, $v0, 0x1960
    ctx->pc = 0x3f0ea8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 6496));
    // 0x3f0eac: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3f0eacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0eb0: 0x3c170010  lui         $s7, 0x10
    ctx->pc = 0x3f0eb0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    // 0x3f0eb4: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x3F0EB4u;
    {
        const bool branch_taken_0x3f0eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0EB4u;
        // 0x3f0eb8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0eb4) {
            ctx->pc = 0x3F0F2Cu;
            goto label_3f0f2c;
        }
    }
    ctx->pc = 0x3F0EBCu;
    // 0x3f0ebc: 0x0  nop
    ctx->pc = 0x3f0ebcu;
    // NOP
label_3f0ec0:
    // 0x3f0ec0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f0ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0ec4: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x3f0ec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3f0ec8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3f0ec8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0ecc: 0xb22821  addu        $a1, $a1, $s2
    ctx->pc = 0x3f0eccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x3f0ed0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3f0ed0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0ed4: 0x2409002c  addiu       $t1, $zero, 0x2C
    ctx->pc = 0x3f0ed4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x3f0ed8: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3F0ED8u;
    SET_GPR_U32(ctx, 31, 0x3F0EE0u);
    ctx->pc = 0x3F0EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0ED8u;
    // 0x3f0edc: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F0ED8u, 0x3F0EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0EE0u;
label_3f0ee0:
    // 0x3f0ee0: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x3f0ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x3f0ee4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f0ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0ee8: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x3f0ee8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x3f0eec: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3f0eecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0ef0: 0xb22821  addu        $a1, $a1, $s2
    ctx->pc = 0x3f0ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x3f0ef4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x3f0ef4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f0ef8: 0x24a5000c  addiu       $a1, $a1, 0xC
    ctx->pc = 0x3f0ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x3f0efc: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3F0EFCu;
    SET_GPR_U32(ctx, 31, 0x3F0F04u);
    ctx->pc = 0x3F0F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0EFCu;
    // 0x3f0f00: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F0EFCu, 0x3F0F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0F04u;
label_3f0f04:
    // 0x3f0f04: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x3f0f04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x3f0f08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f0f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0f0c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3f0f0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3f0f10: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3f0f10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0f14: 0xb22821  addu        $a1, $a1, $s2
    ctx->pc = 0x3f0f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x3f0f18: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x3f0f18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3f0f1c: 0x24a5006c  addiu       $a1, $a1, 0x6C
    ctx->pc = 0x3f0f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 108));
    // 0x3f0f20: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3F0F20u;
    SET_GPR_U32(ctx, 31, 0x3F0F28u);
    ctx->pc = 0x3F0F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0F20u;
    // 0x3f0f24: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F0F20u, 0x3F0F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0F28u;
label_3f0f28:
    // 0x3f0f28: 0x2652008c  addiu       $s2, $s2, 0x8C
    ctx->pc = 0x3f0f28u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 140));
label_3f0f2c:
    // 0x3f0f2c: 0x276102b  sltu        $v0, $s3, $s6
    ctx->pc = 0x3f0f2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x3f0f30: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3F0F30u;
    {
        const bool branch_taken_0x3f0f30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0F30u;
        // 0x3f0f34: 0x26e51970  addiu       $a1, $s7, 0x1970 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 6512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0f30) {
            ctx->pc = 0x3F0F50u;
            goto label_3f0f50;
        }
    }
    ctx->pc = 0x3F0F38u;
    // 0x3f0f38: 0x8ea40010  lw          $a0, 0x10($s5)
    ctx->pc = 0x3f0f38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x3f0f3c: 0xc0f72ce  jal         func_3DCB38
    ctx->pc = 0x3F0F3Cu;
    SET_GPR_U32(ctx, 31, 0x3F0F44u);
    ctx->pc = 0x3F0F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0F3Cu;
    // 0x3f0f40: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCB38u, 0x3F0F3Cu, 0x3F0F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0F44u;
label_3f0f44:
    // 0x3f0f44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3f0f44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0f48: 0x5600ffdd  bnel        $s0, $zero, . + 4 + (-0x23 << 2)
    ctx->pc = 0x3F0F48u;
    {
        const bool branch_taken_0x3f0f48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f0f48) {
            ctx->pc = 0x3F0F4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F0F48u;
            // 0x3f0f4c: 0x8e25001c  lw          $a1, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F0EC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f0ec0;
        }
    }
    ctx->pc = 0x3F0F50u;
label_3f0f50:
    // 0x3f0f50: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x3f0f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3f0f54: 0xa6330032  sh          $s3, 0x32($s1)
    ctx->pc = 0x3f0f54u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 50), (uint16_t)GPR_U32(ctx, 19));
    // 0x3f0f58: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x3f0f58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x3f0f5c: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x3f0f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x3f0f60: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3f0f60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3f0f64:
    // 0x3f0f64: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3f0f64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3f0f68: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3f0f68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3f0f6c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3f0f6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3f0f70: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3f0f70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f0f74: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3f0f74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f0f78: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3f0f78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f0f7c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x3f0f7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f0f80: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x3f0f80u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f0f84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f0f84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f0f88: 0x3e00008  jr          $ra
    ctx->pc = 0x3F0F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F0F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0F88u;
        // 0x3f0f8c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F0F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F0F90u;
    // 0x3f0f90: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3f0f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x3f0f94: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3f0f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x3f0f98: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3f0f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x3f0f9c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3f0f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x3f0fa0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3f0fa0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0fa4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3f0fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x3f0fa8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3f0fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3f0fac: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x3f0facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x3f0fb0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3f0fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3f0fb4: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x3f0fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x3f0fb8: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x3f0fb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x3f0fbc: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x3F0FBCu;
    {
        const bool branch_taken_0x3f0fbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0FBCu;
        // 0x3f0fc0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0fbc) {
            ctx->pc = 0x3F113Cu;
            goto label_3f113c;
        }
    }
    ctx->pc = 0x3F0FC4u;
    // 0x3f0fc4: 0x38620002  xori        $v0, $v1, 0x2
    ctx->pc = 0x3f0fc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x3f0fc8: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x3f0fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x3f0fcc: 0x3c036970  lui         $v1, 0x6970
    ctx->pc = 0x3f0fccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26992 << 16));
    // 0x3f0fd0: 0x34636572  ori         $v1, $v1, 0x6572
    ctx->pc = 0x3f0fd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25970);
    // 0x3f0fd4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3f0fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3f0fd8: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x3F0FD8u;
    {
        const bool branch_taken_0x3f0fd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x3F0FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0FD8u;
        // 0x3f0fdc: 0x64102a  slt         $v0, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0fd8) {
            ctx->pc = 0x3F1018u;
            goto label_3f1018;
        }
    }
    ctx->pc = 0x3F0FE0u;
    // 0x3f0fe0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F0FE0u;
    {
        const bool branch_taken_0x3f0fe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f0fe0) {
            ctx->pc = 0x3F0FE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F0FE0u;
            // 0x3f0fe4: 0x3c026f76  lui         $v0, 0x6F76 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28534 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F0FF8u;
            goto label_3f0ff8;
        }
    }
    ctx->pc = 0x3F0FE8u;
    // 0x3f0fe8: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x3F0FE8u;
    {
        const bool branch_taken_0x3f0fe8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0FE8u;
        // 0x3f0fec: 0x3c026462  lui         $v0, 0x6462 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25698 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0fe8) {
            ctx->pc = 0x3F103Cu;
            goto label_3f103c;
        }
    }
    ctx->pc = 0x3F0FF0u;
    // 0x3f0ff0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x3F0FF0u;
    {
        const bool branch_taken_0x3f0ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0FF0u;
        // 0x3f0ff4: 0x34426572  ori         $v0, $v0, 0x6572 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25970);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0ff0) {
            ctx->pc = 0x3F1030u;
            goto label_3f1030;
        }
    }
    ctx->pc = 0x3F0FF8u;
label_3f0ff8:
    // 0x3f0ff8: 0x34426572  ori         $v0, $v0, 0x6572
    ctx->pc = 0x3f0ff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25970);
    // 0x3f0ffc: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3F0FFCu;
    {
        const bool branch_taken_0x3f0ffc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F1000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0FFCu;
        // 0x3f1000: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0ffc) {
            ctx->pc = 0x3F1030u;
            goto label_3f1030;
        }
    }
    ctx->pc = 0x3F1004u;
    // 0x3f1004: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3f1004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
    // 0x3f1008: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F1008u;
    {
        const bool branch_taken_0x3f1008 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F100Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1008u;
        // 0x3f100c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1008) {
            ctx->pc = 0x3F1024u;
            goto label_3f1024;
        }
    }
    ctx->pc = 0x3F1010u;
    // 0x3f1010: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x3F1010u;
    {
        const bool branch_taken_0x3f1010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1010u;
        // 0x3f1014: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1010) {
            ctx->pc = 0x3F113Cu;
            goto label_3f113c;
        }
    }
    ctx->pc = 0x3F1018u;
label_3f1018:
    // 0x3f1018: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x3f1018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x3f101c: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x3F101Cu;
    {
        const bool branch_taken_0x3f101c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F101Cu;
        // 0x3f1020: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f101c) {
            ctx->pc = 0x3F113Cu;
            goto label_3f113c;
        }
    }
    ctx->pc = 0x3F1024u;
label_3f1024:
    // 0x3f1024: 0x2402fff9  addiu       $v0, $zero, -0x7
    ctx->pc = 0x3f1024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
    // 0x3f1028: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x3F1028u;
    {
        const bool branch_taken_0x3f1028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F102Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1028u;
        // 0x3f102c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1028) {
            ctx->pc = 0x3F113Cu;
            goto label_3f113c;
        }
    }
    ctx->pc = 0x3F1030u;
label_3f1030:
    // 0x3f1030: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3f1030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3f1034: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x3F1034u;
    {
        const bool branch_taken_0x3f1034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1034u;
        // 0x3f1038: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1034) {
            ctx->pc = 0x3F113Cu;
            goto label_3f113c;
        }
    }
    ctx->pc = 0x3F103Cu;
label_3f103c:
    // 0x3f103c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x3f103cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3f1040: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f1040u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3f1044: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3F1044u;
    SET_GPR_U32(ctx, 31, 0x3F104Cu);
    ctx->pc = 0x3F1048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1044u;
    // 0x3f1048: 0x24a51978  addiu       $a1, $a1, 0x1978 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F1044u, 0x3F104Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F104Cu;
label_3f104c:
    // 0x3f104c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3f104cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1050: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3F1050u;
    SET_GPR_U32(ctx, 31, 0x3F1058u);
    ctx->pc = 0x3F1054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1050u;
    // 0x3f1054: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F1050u, 0x3F1058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1058u;
label_3f1058:
    // 0x3f1058: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3f1058u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f105c: 0x96420036  lhu         $v0, 0x36($s2)
    ctx->pc = 0x3f105cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 54)));
    // 0x3f1060: 0x56220037  bnel        $s1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x3F1060u;
    {
        const bool branch_taken_0x3f1060 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x3f1060) {
            ctx->pc = 0x3F1064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F1060u;
            // 0x3f1064: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F1140u;
            goto label_3f1140;
        }
    }
    ctx->pc = 0x3F1068u;
    // 0x3f1068: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x3f1068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3f106c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f106cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3f1070: 0x24a51980  addiu       $a1, $a1, 0x1980
    ctx->pc = 0x3f1070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6528));
    // 0x3f1074: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3F1074u;
    SET_GPR_U32(ctx, 31, 0x3F107Cu);
    ctx->pc = 0x3F1078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1074u;
    // 0x3f1078: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F1074u, 0x3F107Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F107Cu;
label_3f107c:
    // 0x3f107c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x3f107cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1080: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x3f1080u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1084: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x3f1084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x3f1088: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x3f1088u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x3f108c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x3F108Cu;
    {
        const bool branch_taken_0x3f108c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F108Cu;
        // 0x3f1090: 0x629821  addu        $s3, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f108c) {
            ctx->pc = 0x3F10BCu;
            goto label_3f10bc;
        }
    }
    ctx->pc = 0x3F1094u;
    // 0x3f1094: 0x0  nop
    ctx->pc = 0x3f1094u;
    // NOP
label_3f1098:
    // 0x3f1098: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3f1098u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f109c: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x3f109cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x3f10a0: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x3f10a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3f10a4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x3f10a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x3f10a8: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x3f10a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f10ac: 0x8c450110  lw          $a1, 0x110($v0)
    ctx->pc = 0x3f10acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 272)));
    // 0x3f10b0: 0x26940114  addiu       $s4, $s4, 0x114
    ctx->pc = 0x3f10b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 276));
    // 0x3f10b4: 0xc0fb294  jal         func_3ECA50
    ctx->pc = 0x3F10B4u;
    SET_GPR_U32(ctx, 31, 0x3F10BCu);
    ctx->pc = 0x3F10B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F10B4u;
    // 0x3f10b8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ECA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ECA50u, 0x3F10B4u, 0x3F10BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F10BCu;
label_3f10bc:
    // 0x3f10bc: 0x96420030  lhu         $v0, 0x30($s2)
    ctx->pc = 0x3f10bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x3f10c0: 0x1202000c  beq         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3F10C0u;
    {
        const bool branch_taken_0x3f10c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F10C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F10C0u;
        // 0x3f10c4: 0x101140  sll         $v0, $s0, 5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f10c0) {
            ctx->pc = 0x3F10F4u;
            goto label_3f10f4;
        }
    }
    ctx->pc = 0x3F10C8u;
    // 0x3f10c8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x3f10c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3f10cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3f10ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f10d0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3f10d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f10d4: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x3f10d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3f10d8: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x3f10d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3f10dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3f10dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f10e0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3f10e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f10e4: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3F10E4u;
    SET_GPR_U32(ctx, 31, 0x3F10ECu);
    ctx->pc = 0x3F10E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F10E4u;
    // 0x3f10e8: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3F10E4u, 0x3F10ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F10ECu;
label_3f10ec:
    // 0x3f10ec: 0x443ffea  bgezl       $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x3F10ECu;
    {
        const bool branch_taken_0x3f10ec = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x3f10ec) {
            ctx->pc = 0x3F10F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F10ECu;
            // 0x3f10f0: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F1098u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f1098;
        }
    }
    ctx->pc = 0x3F10F4u;
label_3f10f4:
    // 0x3f10f4: 0x96420030  lhu         $v0, 0x30($s2)
    ctx->pc = 0x3f10f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x3f10f8: 0x1050000d  beq         $v0, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x3F10F8u;
    {
        const bool branch_taken_0x3f10f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x3F10FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F10F8u;
        // 0x3f10fc: 0x202102b  sltu        $v0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f10f8) {
            ctx->pc = 0x3F1130u;
            goto label_3f1130;
        }
    }
    ctx->pc = 0x3F1100u;
    // 0x3f1100: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3F1100u;
    {
        const bool branch_taken_0x3f1100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1100u;
        // 0x3f1104: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1100) {
            ctx->pc = 0x3F1134u;
            goto label_3f1134;
        }
    }
    ctx->pc = 0x3F1108u;
    // 0x3f1108: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x3f1108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3f110c: 0x0  nop
    ctx->pc = 0x3f110cu;
    // NOP
label_3f1110:
    // 0x3f1110: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x3f1110u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x3f1114: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3f1114u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3f1118: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3f1118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3f111c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x3f111cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f1120: 0x96420030  lhu         $v0, 0x30($s2)
    ctx->pc = 0x3f1120u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x3f1124: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x3f1124u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3f1128: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3F1128u;
    {
        const bool branch_taken_0x3f1128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f1128) {
            ctx->pc = 0x3F112Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F1128u;
            // 0x3f112c: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F1110u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f1110;
        }
    }
    ctx->pc = 0x3F1130u;
label_3f1130:
    // 0x3f1130: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f1130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3f1134:
    // 0x3f1134: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x3f1134u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x3f1138: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x3f1138u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
label_3f113c:
    // 0x3f113c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3f113cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3f1140:
    // 0x3f1140: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3f1140u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3f1144: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3f1144u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3f1148: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3f1148u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f114c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3f114cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f1150: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3f1150u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f1154: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3f1154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f1158: 0x3e00008  jr          $ra
    ctx->pc = 0x3F1158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1158u;
        // 0x3f115c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F1158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F1160u;
}
