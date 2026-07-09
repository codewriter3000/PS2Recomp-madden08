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

// Function: FUN_001a4b40
// Address: 0x1a4b40 - 0x1a4d78
void FUN_001a4b40_0x1a4b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a4b40_0x1a4b40");
#endif

    switch (ctx->pc) {
        case 0x1a4b88u: goto label_1a4b88;
        case 0x1a4c3cu: goto label_1a4c3c;
        case 0x1a4c58u: goto label_1a4c58;
        case 0x1a4c74u: goto label_1a4c74;
        case 0x1a4ca0u: goto label_1a4ca0;
        case 0x1a4cccu: goto label_1a4ccc;
        case 0x1a4cf8u: goto label_1a4cf8;
        case 0x1a4d0cu: goto label_1a4d0c;
        default: break;
    }

    ctx->pc = 0x1a4b40u;

    // 0x1a4b40: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1a4b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1a4b44: 0xa7a50000  sh          $a1, 0x0($sp)
    ctx->pc = 0x1a4b44u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x1a4b48: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1a4b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1a4b4c: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x1a4b4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1a4b50: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1a4b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1a4b54: 0x2c430003  sltiu       $v1, $v0, 0x3
    ctx->pc = 0x1a4b54u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1a4b58: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1a4b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1a4b5c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a4b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a4b60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a4b60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4b64: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x1a4b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x1a4b68: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x1a4b68u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1a4b6c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a4b6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a4b70: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a4b70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4b74: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1a4b74u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a4b78: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1a4b78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a4b7c: 0x14400075  bnez        $v0, . + 4 + (0x75 << 2)
    ctx->pc = 0x1A4B7Cu;
    {
        const bool branch_taken_0x1a4b7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4B7Cu;
        // 0x1a4b80: 0x38740001  xori        $s4, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4b7c) {
            ctx->pc = 0x1A4D54u;
            goto label_1a4d54;
        }
    }
    ctx->pc = 0x1A4B84u;
    // 0x1a4b84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a4b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a4b88:
    // 0x1a4b88: 0x1642001c  bne         $s2, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1A4B88u;
    {
        const bool branch_taken_0x1a4b88 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A4B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4B88u;
        // 0x1a4b8c: 0x2662ffff  addiu       $v0, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4b88) {
            ctx->pc = 0x1A4BFCu;
            goto label_1a4bfc;
        }
    }
    ctx->pc = 0x1A4B90u;
    // 0x1a4b90: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1a4b90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1a4b94: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x1a4b94u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1a4b98: 0x2c83000b  sltiu       $v1, $a0, 0xB
    ctx->pc = 0x1a4b98u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x1a4b9c: 0x1060005c  beqz        $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x1A4B9Cu;
    {
        const bool branch_taken_0x1a4b9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4B9Cu;
        // 0x1a4ba0: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4b9c) {
            ctx->pc = 0x1A4D10u;
            goto label_1a4d10;
        }
    }
    ctx->pc = 0x1A4BA4u;
    // 0x1a4ba4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1a4ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a4ba8: 0x2442a230  addiu       $v0, $v0, -0x5DD0
    ctx->pc = 0x1a4ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943280));
    // 0x1a4bac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1a4bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a4bb0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1a4bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a4bb4: 0x800008  jr          $a0
    ctx->pc = 0x1A4BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1A4BBCu: goto label_1a4bbc;
            case 0x1A4BCCu: goto label_1a4bcc;
            case 0x1A4BDCu: goto label_1a4bdc;
            case 0x1A4BECu: goto label_1a4bec;
            case 0x1A4C28u: goto label_1a4c28;
            case 0x1A4C44u: goto label_1a4c44;
            case 0x1A4C60u: goto label_1a4c60;
            case 0x1A4C8Cu: goto label_1a4c8c;
            case 0x1A4CB8u: goto label_1a4cb8;
            case 0x1A4CE4u: goto label_1a4ce4;
            case 0x1A4D00u: goto label_1a4d00;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4BB4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1A4BBCu;
label_1a4bbc:
    // 0x1a4bbc: 0x97a50000  lhu         $a1, 0x0($sp)
    ctx->pc = 0x1a4bbcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4bc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a4bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4bc4: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1A4BC4u;
    {
        const bool branch_taken_0x1a4bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4BC4u;
        // 0x1a4bc8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4bc4) {
            ctx->pc = 0x1A4C50u;
            goto label_1a4c50;
        }
    }
    ctx->pc = 0x1A4BCCu;
label_1a4bcc:
    // 0x1a4bcc: 0x97a50000  lhu         $a1, 0x0($sp)
    ctx->pc = 0x1a4bccu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4bd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a4bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4bd4: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1A4BD4u;
    {
        const bool branch_taken_0x1a4bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4BD4u;
        // 0x1a4bd8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4bd4) {
            ctx->pc = 0x1A4C98u;
            goto label_1a4c98;
        }
    }
    ctx->pc = 0x1A4BDCu;
label_1a4bdc:
    // 0x1a4bdc: 0x97a50000  lhu         $a1, 0x0($sp)
    ctx->pc = 0x1a4bdcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4be0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a4be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4be4: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1A4BE4u;
    {
        const bool branch_taken_0x1a4be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4BE4u;
        // 0x1a4be8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4be4) {
            ctx->pc = 0x1A4CC4u;
            goto label_1a4cc4;
        }
    }
    ctx->pc = 0x1A4BECu;
label_1a4bec:
    // 0x1a4bec: 0x97a50000  lhu         $a1, 0x0($sp)
    ctx->pc = 0x1a4becu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4bf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a4bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4bf4: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1A4BF4u;
    {
        const bool branch_taken_0x1a4bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4BF4u;
        // 0x1a4bf8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4bf4) {
            ctx->pc = 0x1A4C6Cu;
            goto label_1a4c6c;
        }
    }
    ctx->pc = 0x1A4BFCu;
label_1a4bfc:
    // 0x1a4bfc: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1a4bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1a4c00: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x1a4c00u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1a4c04: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x1a4c04u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1a4c08: 0x10600041  beqz        $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x1A4C08u;
    {
        const bool branch_taken_0x1a4c08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4C08u;
        // 0x1a4c0c: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4c08) {
            ctx->pc = 0x1A4D10u;
            goto label_1a4d10;
        }
    }
    ctx->pc = 0x1A4C10u;
    // 0x1a4c10: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1a4c10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a4c14: 0x2442a260  addiu       $v0, $v0, -0x5DA0
    ctx->pc = 0x1a4c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943328));
    // 0x1a4c18: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1a4c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1a4c1c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1a4c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a4c20: 0x800008  jr          $a0
    ctx->pc = 0x1A4C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1A4C28u: goto label_1a4c28;
            case 0x1A4C44u: goto label_1a4c44;
            case 0x1A4C60u: goto label_1a4c60;
            case 0x1A4C7Cu: goto label_1a4c7c;
            case 0x1A4C8Cu: goto label_1a4c8c;
            case 0x1A4CA8u: goto label_1a4ca8;
            case 0x1A4CB8u: goto label_1a4cb8;
            case 0x1A4CD4u: goto label_1a4cd4;
            case 0x1A4CE4u: goto label_1a4ce4;
            case 0x1A4D00u: goto label_1a4d00;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4C20u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1A4C28u;
label_1a4c28:
    // 0x1a4c28: 0x97a50000  lhu         $a1, 0x0($sp)
    ctx->pc = 0x1a4c28u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4c2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a4c2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4c30: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1a4c30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4c34: 0xc068ba0  jal         func_1A2E80
    ctx->pc = 0x1A4C34u;
    SET_GPR_U32(ctx, 31, 0x1A4C3Cu);
    ctx->pc = 0x1A4C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4C34u;
    // 0x1a4c38: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2E80u, 0x1A4C34u, 0x1A4C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4C3Cu;
label_1a4c3c:
    // 0x1a4c3c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x1A4C3Cu;
    {
        const bool branch_taken_0x1a4c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4C3Cu;
        // 0x1a4c40: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4c3c) {
            ctx->pc = 0x1A4D10u;
            goto label_1a4d10;
        }
    }
    ctx->pc = 0x1A4C44u;
label_1a4c44:
    // 0x1a4c44: 0x97a50000  lhu         $a1, 0x0($sp)
    ctx->pc = 0x1a4c44u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4c48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a4c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4c4c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a4c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a4c50:
    // 0x1a4c50: 0xc068d58  jal         func_1A3560
    ctx->pc = 0x1A4C50u;
    SET_GPR_U32(ctx, 31, 0x1A4C58u);
    ctx->pc = 0x1A4C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4C50u;
    // 0x1a4c54: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3560u, 0x1A4C50u, 0x1A4C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4C58u;
label_1a4c58:
    // 0x1a4c58: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1A4C58u;
    {
        const bool branch_taken_0x1a4c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4C58u;
        // 0x1a4c5c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4c58) {
            ctx->pc = 0x1A4D10u;
            goto label_1a4d10;
        }
    }
    ctx->pc = 0x1A4C60u;
label_1a4c60:
    // 0x1a4c60: 0x97a50000  lhu         $a1, 0x0($sp)
    ctx->pc = 0x1a4c60u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4c64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a4c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4c68: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a4c68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a4c6c:
    // 0x1a4c6c: 0xc068e70  jal         func_1A39C0
    ctx->pc = 0x1A4C6Cu;
    SET_GPR_U32(ctx, 31, 0x1A4C74u);
    ctx->pc = 0x1A4C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4C6Cu;
    // 0x1a4c70: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A39C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A39C0u, 0x1A4C6Cu, 0x1A4C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4C74u;
label_1a4c74:
    // 0x1a4c74: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1A4C74u;
    {
        const bool branch_taken_0x1a4c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4C74u;
        // 0x1a4c78: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4c74) {
            ctx->pc = 0x1A4D10u;
            goto label_1a4d10;
        }
    }
    ctx->pc = 0x1A4C7Cu;
label_1a4c7c:
    // 0x1a4c7c: 0x97a50000  lhu         $a1, 0x0($sp)
    ctx->pc = 0x1a4c7cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4c80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a4c80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4c84: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A4C84u;
    {
        const bool branch_taken_0x1a4c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4C84u;
        // 0x1a4c88: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4c84) {
            ctx->pc = 0x1A4C98u;
            goto label_1a4c98;
        }
    }
    ctx->pc = 0x1A4C8Cu;
label_1a4c8c:
    // 0x1a4c8c: 0x97a50000  lhu         $a1, 0x0($sp)
    ctx->pc = 0x1a4c8cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4c90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a4c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4c94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a4c94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a4c98:
    // 0x1a4c98: 0xc069008  jal         func_1A4020
    ctx->pc = 0x1A4C98u;
    SET_GPR_U32(ctx, 31, 0x1A4CA0u);
    ctx->pc = 0x1A4C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4C98u;
    // 0x1a4c9c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4020u, 0x1A4C98u, 0x1A4CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4CA0u;
label_1a4ca0:
    // 0x1a4ca0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1A4CA0u;
    {
        const bool branch_taken_0x1a4ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4CA0u;
        // 0x1a4ca4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4ca0) {
            ctx->pc = 0x1A4D10u;
            goto label_1a4d10;
        }
    }
    ctx->pc = 0x1A4CA8u;
label_1a4ca8:
    // 0x1a4ca8: 0x97a50000  lhu         $a1, 0x0($sp)
    ctx->pc = 0x1a4ca8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4cac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a4cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4cb0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A4CB0u;
    {
        const bool branch_taken_0x1a4cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4CB0u;
        // 0x1a4cb4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4cb0) {
            ctx->pc = 0x1A4CC4u;
            goto label_1a4cc4;
        }
    }
    ctx->pc = 0x1A4CB8u;
label_1a4cb8:
    // 0x1a4cb8: 0x97a50000  lhu         $a1, 0x0($sp)
    ctx->pc = 0x1a4cb8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4cbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a4cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4cc0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a4cc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a4cc4:
    // 0x1a4cc4: 0xc06913a  jal         func_1A44E8
    ctx->pc = 0x1A4CC4u;
    SET_GPR_U32(ctx, 31, 0x1A4CCCu);
    ctx->pc = 0x1A4CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4CC4u;
    // 0x1a4cc8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A44E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A44E8u, 0x1A4CC4u, 0x1A4CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4CCCu;
label_1a4ccc:
    // 0x1a4ccc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1A4CCCu;
    {
        const bool branch_taken_0x1a4ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4CCCu;
        // 0x1a4cd0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4ccc) {
            ctx->pc = 0x1A4D10u;
            goto label_1a4d10;
        }
    }
    ctx->pc = 0x1A4CD4u;
label_1a4cd4:
    // 0x1a4cd4: 0x97a50000  lhu         $a1, 0x0($sp)
    ctx->pc = 0x1a4cd4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4cd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a4cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4cdc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A4CDCu;
    {
        const bool branch_taken_0x1a4cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4CDCu;
        // 0x1a4ce0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4cdc) {
            ctx->pc = 0x1A4CF0u;
            goto label_1a4cf0;
        }
    }
    ctx->pc = 0x1A4CE4u;
label_1a4ce4:
    // 0x1a4ce4: 0x97a50000  lhu         $a1, 0x0($sp)
    ctx->pc = 0x1a4ce4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4ce8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a4ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4cec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a4cecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a4cf0:
    // 0x1a4cf0: 0xc068de4  jal         func_1A3790
    ctx->pc = 0x1A4CF0u;
    SET_GPR_U32(ctx, 31, 0x1A4CF8u);
    ctx->pc = 0x1A4CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4CF0u;
    // 0x1a4cf4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3790u, 0x1A4CF0u, 0x1A4CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4CF8u;
label_1a4cf8:
    // 0x1a4cf8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A4CF8u;
    {
        const bool branch_taken_0x1a4cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4CF8u;
        // 0x1a4cfc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4cf8) {
            ctx->pc = 0x1A4D10u;
            goto label_1a4d10;
        }
    }
    ctx->pc = 0x1A4D00u;
label_1a4d00:
    // 0x1a4d00: 0x97a50000  lhu         $a1, 0x0($sp)
    ctx->pc = 0x1a4d00u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4d04: 0xc069296  jal         func_1A4A58
    ctx->pc = 0x1A4D04u;
    SET_GPR_U32(ctx, 31, 0x1A4D0Cu);
    ctx->pc = 0x1A4D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A4D04u;
    // 0x1a4d08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4A58u, 0x1A4D04u, 0x1A4D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A4D0Cu;
label_1a4d0c:
    // 0x1a4d0c: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x1a4d0cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
label_1a4d10:
    // 0x1a4d10: 0x16200010  bnez        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A4D10u;
    {
        const bool branch_taken_0x1a4d10 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A4D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4D10u;
        // 0x1a4d14: 0x97a30000  lhu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4d10) {
            ctx->pc = 0x1A4D54u;
            goto label_1a4d54;
        }
    }
    ctx->pc = 0x1A4D18u;
    // 0x1a4d18: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a4d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a4d1c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A4D1Cu;
    {
        const bool branch_taken_0x1a4d1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A4D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4D1Cu;
        // 0x1a4d20: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4d1c) {
            ctx->pc = 0x1A4D3Cu;
            goto label_1a4d3c;
        }
    }
    ctx->pc = 0x1A4D24u;
    // 0x1a4d24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a4d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a4d28: 0x16820004  bne         $s4, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A4D28u;
    {
        const bool branch_taken_0x1a4d28 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A4D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4D28u;
        // 0x1a4d2c: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4d28) {
            ctx->pc = 0x1A4D3Cu;
            goto label_1a4d3c;
        }
    }
    ctx->pc = 0x1A4D30u;
    // 0x1a4d30: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1a4d30u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a4d34: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A4D34u;
    {
        const bool branch_taken_0x1a4d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4D34u;
        // 0x1a4d38: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4d34) {
            ctx->pc = 0x1A4D44u;
            goto label_1a4d44;
        }
    }
    ctx->pc = 0x1A4D3Cu;
label_1a4d3c:
    // 0x1a4d3c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1a4d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1a4d40: 0x29c03  sra         $s3, $v0, 16
    ctx->pc = 0x1a4d40u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 16));
label_1a4d44:
    // 0x1a4d44: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x1a4d44u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a4d48: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1a4d48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a4d4c: 0x1040ff8e  beqz        $v0, . + 4 + (-0x72 << 2)
    ctx->pc = 0x1A4D4Cu;
    {
        const bool branch_taken_0x1a4d4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4D4Cu;
        // 0x1a4d50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4d4c) {
            ctx->pc = 0x1A4B88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a4b88;
        }
    }
    ctx->pc = 0x1A4D54u;
label_1a4d54:
    // 0x1a4d54: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1a4d54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4d58: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1a4d58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a4d5c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1a4d5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a4d60: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1a4d60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a4d64: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a4d64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a4d68: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x1a4d68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a4d6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a4d6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a4d70: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A4D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4D70u;
        // 0x1a4d74: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4D70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A4D78u;
}
