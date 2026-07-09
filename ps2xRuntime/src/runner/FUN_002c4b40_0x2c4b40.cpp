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

// Function: FUN_002c4b40
// Address: 0x2c4b40 - 0x2c4c54
void FUN_002c4b40_0x2c4b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c4b40_0x2c4b40");
#endif

    switch (ctx->pc) {
        case 0x2c4b6cu: goto label_2c4b6c;
        case 0x2c4b74u: goto label_2c4b74;
        case 0x2c4b7cu: goto label_2c4b7c;
        case 0x2c4bb0u: goto label_2c4bb0;
        case 0x2c4bf0u: goto label_2c4bf0;
        case 0x2c4bf8u: goto label_2c4bf8;
        case 0x2c4c34u: goto label_2c4c34;
        default: break;
    }

    ctx->pc = 0x2c4b40u;

    // 0x2c4b40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2c4b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2c4b44: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2c4b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2c4b48: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2c4b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2c4b4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2c4b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4b50: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2c4b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2c4b54: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2c4b54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4b58: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2c4b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x2c4b5c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2c4b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2c4b60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c4b60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c4b64: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C4B64u;
    SET_GPR_U32(ctx, 31, 0x2C4B6Cu);
    ctx->pc = 0x2C4B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4B64u;
    // 0x2c4b68: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C4B64u, 0x2C4B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4B6Cu;
label_2c4b6c:
    // 0x2c4b6c: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C4B6Cu;
    SET_GPR_U32(ctx, 31, 0x2C4B74u);
    ctx->pc = 0x2C4B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4B6Cu;
    // 0x2c4b70: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C4B6Cu, 0x2C4B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4B74u;
label_2c4b74:
    // 0x2c4b74: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C4B74u;
    SET_GPR_U32(ctx, 31, 0x2C4B7Cu);
    ctx->pc = 0x2C4B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4B74u;
    // 0x2c4b78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C4B74u, 0x2C4B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4B7Cu;
label_2c4b7c:
    // 0x2c4b7c: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C4B7Cu;
    {
        const bool branch_taken_0x2c4b7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4B7Cu;
        // 0x2c4b80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4b7c) {
            ctx->pc = 0x2C4B98u;
            goto label_2c4b98;
        }
    }
    ctx->pc = 0x2C4B84u;
    // 0x2c4b84: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2c4b84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2c4b88: 0x3c02bcb0  lui         $v0, 0xBCB0
    ctx->pc = 0x2c4b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48304 << 16));
    // 0x2c4b8c: 0x3442a0b4  ori         $v0, $v0, 0xA0B4
    ctx->pc = 0x2c4b8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41140);
    // 0x2c4b90: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2c4b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2c4b94: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x2c4b94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_2c4b98:
    // 0x2c4b98: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x2C4B98u;
    {
        const bool branch_taken_0x2c4b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4B98u;
        // 0x2c4b9c: 0x2e02001a  sltiu       $v0, $s0, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4b98) {
            ctx->pc = 0x2C4C2Cu;
            goto label_2c4c2c;
        }
    }
    ctx->pc = 0x2C4BA0u;
    // 0x2c4ba0: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x2C4BA0u;
    {
        const bool branch_taken_0x2c4ba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4BA0u;
        // 0x2c4ba4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4ba0) {
            ctx->pc = 0x2C4C2Cu;
            goto label_2c4c2c;
        }
    }
    ctx->pc = 0x2C4BA8u;
    // 0x2c4ba8: 0xc0b11fc  jal         func_2C47F0
    ctx->pc = 0x2C4BA8u;
    SET_GPR_U32(ctx, 31, 0x2C4BB0u);
    ctx->pc = 0x2C4BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4BA8u;
    // 0x2c4bac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C47F0u, 0x2C4BA8u, 0x2C4BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4BB0u;
label_2c4bb0:
    // 0x2c4bb0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2c4bb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4bb4: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x2c4bb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2c4bb8: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2C4BB8u;
    {
        const bool branch_taken_0x2c4bb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C4BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4BB8u;
        // 0x2c4bbc: 0x2e02000a  sltiu       $v0, $s0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4bb8) {
            ctx->pc = 0x2C4C2Cu;
            goto label_2c4c2c;
        }
    }
    ctx->pc = 0x2C4BC0u;
    // 0x2c4bc0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C4BC0u;
    {
        const bool branch_taken_0x2c4bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c4bc0) {
            ctx->pc = 0x2C4BC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C4BC0u;
            // 0x2c4bc4: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C4BDCu;
            goto label_2c4bdc;
        }
    }
    ctx->pc = 0x2C4BC8u;
    // 0x2c4bc8: 0x2e02000c  sltiu       $v0, $s0, 0xC
    ctx->pc = 0x2c4bc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x2c4bcc: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2C4BCCu;
    {
        const bool branch_taken_0x2c4bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4bcc) {
            ctx->pc = 0x2C4C2Cu;
            goto label_2c4c2c;
        }
    }
    ctx->pc = 0x2C4BD4u;
    // 0x2c4bd4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2C4BD4u;
    {
        const bool branch_taken_0x2c4bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4BD4u;
        // 0x2c4bd8: 0x8e630000  lw          $v1, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4bd4) {
            ctx->pc = 0x2C4C08u;
            goto label_2c4c08;
        }
    }
    ctx->pc = 0x2C4BDCu;
label_2c4bdc:
    // 0x2c4bdc: 0x3c02434f  lui         $v0, 0x434F
    ctx->pc = 0x2c4bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17231 << 16));
    // 0x2c4be0: 0x34425f4c  ori         $v0, $v0, 0x5F4C
    ctx->pc = 0x2c4be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24396);
    // 0x2c4be4: 0x822026  xor         $a0, $a0, $v0
    ctx->pc = 0x2c4be4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
    // 0x2c4be8: 0xc0b1c1a  jal         func_2C7068
    ctx->pc = 0x2C4BE8u;
    SET_GPR_U32(ctx, 31, 0x2C4BF0u);
    ctx->pc = 0x2C4BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4BE8u;
    // 0x2c4bec: 0x4202b  sltu        $a0, $zero, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7068u, 0x2C4BE8u, 0x2C4BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4BF0u;
label_2c4bf0:
    // 0x2c4bf0: 0xc1624ee  jal         func_5893B8
    ctx->pc = 0x2C4BF0u;
    SET_GPR_U32(ctx, 31, 0x2C4BF8u);
    ctx->pc = 0x2C4BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4BF0u;
    // 0x2c4bf4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5893B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5893B8u, 0x2C4BF0u, 0x2C4BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4BF8u;
label_2c4bf8:
    // 0x2c4bf8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2C4BF8u;
    {
        const bool branch_taken_0x2c4bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4BF8u;
        // 0x2c4bfc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4bf8) {
            ctx->pc = 0x2C4C24u;
            goto label_2c4c24;
        }
    }
    ctx->pc = 0x2C4C00u;
    // 0x2c4c00: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2C4C00u;
    {
        const bool branch_taken_0x2c4c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4C00u;
        // 0x2c4c04: 0xa6420004  sh          $v0, 0x4($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4c00) {
            ctx->pc = 0x2C4C2Cu;
            goto label_2c4c2c;
        }
    }
    ctx->pc = 0x2C4C08u;
label_2c4c08:
    // 0x2c4c08: 0x28620064  slti        $v0, $v1, 0x64
    ctx->pc = 0x2c4c08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x2c4c0c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C4C0Cu;
    {
        const bool branch_taken_0x2c4c0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4C0Cu;
        // 0x2c4c10: 0x28620032  slti        $v0, $v1, 0x32 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)50) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4c0c) {
            ctx->pc = 0x2C4C24u;
            goto label_2c4c24;
        }
    }
    ctx->pc = 0x2C4C14u;
    // 0x2c4c14: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C4C14u;
    {
        const bool branch_taken_0x2c4c14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C4C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4C14u;
        // 0x2c4c18: 0x2462004d  addiu       $v0, $v1, 0x4D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 77));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4c14) {
            ctx->pc = 0x2C4C20u;
            goto label_2c4c20;
        }
    }
    ctx->pc = 0x2C4C1Cu;
    // 0x2c4c1c: 0x2462003c  addiu       $v0, $v1, 0x3C
    ctx->pc = 0x2c4c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 60));
label_2c4c20:
    // 0x2c4c20: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x2c4c20u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_2c4c24:
    // 0x2c4c24: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2c4c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c4c28: 0xa6420004  sh          $v0, 0x4($s2)
    ctx->pc = 0x2c4c28u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 2));
label_2c4c2c:
    // 0x2c4c2c: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C4C2Cu;
    SET_GPR_U32(ctx, 31, 0x2C4C34u);
    ctx->pc = 0x2C4C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4C2Cu;
    // 0x2c4c30: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C4C2Cu, 0x2C4C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4C34u;
label_2c4c34:
    // 0x2c4c34: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2c4c34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c4c38: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2c4c38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c4c3c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2c4c3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c4c40: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2c4c40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c4c44: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2c4c44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c4c48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c4c48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c4c4c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C4C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C4C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4C4Cu;
        // 0x2c4c50: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4C54u;
}
