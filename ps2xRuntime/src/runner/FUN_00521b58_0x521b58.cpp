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

// Function: FUN_00521b58
// Address: 0x521b58 - 0x521c74
void FUN_00521b58_0x521b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00521b58_0x521b58");
#endif

    switch (ctx->pc) {
        case 0x521b88u: goto label_521b88;
        case 0x521b90u: goto label_521b90;
        case 0x521bd4u: goto label_521bd4;
        case 0x521becu: goto label_521bec;
        case 0x521c08u: goto label_521c08;
        case 0x521c18u: goto label_521c18;
        case 0x521c20u: goto label_521c20;
        case 0x521c34u: goto label_521c34;
        default: break;
    }

    ctx->pc = 0x521b58u;

    // 0x521b58: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x521b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x521b5c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x521b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x521b60: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x521b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x521b64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x521b64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521b68: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x521b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x521b6c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x521b6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521b70: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x521b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x521b74: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x521b74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521b78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x521b78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x521b7c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x521b7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521b80: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x521B80u;
    SET_GPR_U32(ctx, 31, 0x521B88u);
    ctx->pc = 0x521B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521B80u;
    // 0x521b84: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x521B80u, 0x521B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521B88u;
label_521b88:
    // 0x521b88: 0xc15709a  jal         func_55C268
    ctx->pc = 0x521B88u;
    SET_GPR_U32(ctx, 31, 0x521B90u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x521B88u, 0x521B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521B90u;
label_521b90:
    // 0x521b90: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x521b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x521b94: 0x14430030  bne         $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x521B94u;
    {
        const bool branch_taken_0x521b94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x521B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521B94u;
        // 0x521b98: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521b94) {
            ctx->pc = 0x521C58u;
            goto label_521c58;
        }
    }
    ctx->pc = 0x521B9Cu;
    // 0x521b9c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x521b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x521ba0: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x521ba0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x521ba4: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x521BA4u;
    {
        const bool branch_taken_0x521ba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x521BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521BA4u;
        // 0x521ba8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521ba4) {
            ctx->pc = 0x521C50u;
            goto label_521c50;
        }
    }
    ctx->pc = 0x521BACu;
    // 0x521bac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x521bacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x521bb0: 0x24422390  addiu       $v0, $v0, 0x2390
    ctx->pc = 0x521bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9104));
    // 0x521bb4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x521bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x521bb8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x521bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x521bbc: 0x800008  jr          $a0
    ctx->pc = 0x521BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x521BC4u: goto label_521bc4;
            case 0x521BDCu: goto label_521bdc;
            case 0x521BF4u: goto label_521bf4;
            case 0x521C50u: goto label_521c50;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x521BBCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x521BC4u;
label_521bc4:
    // 0x521bc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x521bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521bc8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x521bc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521bcc: 0xc148578  jal         func_5215E0
    ctx->pc = 0x521BCCu;
    SET_GPR_U32(ctx, 31, 0x521BD4u);
    ctx->pc = 0x521BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521BCCu;
    // 0x521bd0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5215E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5215E0u, 0x521BCCu, 0x521BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521BD4u;
label_521bd4:
    // 0x521bd4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x521BD4u;
    {
        const bool branch_taken_0x521bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x521BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521BD4u;
        // 0x521bd8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521bd4) {
            ctx->pc = 0x521C54u;
            goto label_521c54;
        }
    }
    ctx->pc = 0x521BDCu;
label_521bdc:
    // 0x521bdc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x521bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521be0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x521be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521be4: 0xc14864c  jal         func_521930
    ctx->pc = 0x521BE4u;
    SET_GPR_U32(ctx, 31, 0x521BECu);
    ctx->pc = 0x521BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521BE4u;
    // 0x521be8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521930u, 0x521BE4u, 0x521BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521BECu;
label_521bec:
    // 0x521bec: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x521BECu;
    {
        const bool branch_taken_0x521bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x521BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521BECu;
        // 0x521bf0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521bec) {
            ctx->pc = 0x521C54u;
            goto label_521c54;
        }
    }
    ctx->pc = 0x521BF4u;
label_521bf4:
    // 0x521bf4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x521bf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521bf8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x521bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521bfc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x521bfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521c00: 0xc148226  jal         func_520898
    ctx->pc = 0x521C00u;
    SET_GPR_U32(ctx, 31, 0x521C08u);
    ctx->pc = 0x521C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521C00u;
    // 0x521c04: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520898u, 0x521C00u, 0x521C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521C08u;
label_521c08:
    // 0x521c08: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x521C08u;
    {
        const bool branch_taken_0x521c08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x521c08) {
            ctx->pc = 0x521C0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x521C08u;
            // 0x521c0c: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x521C40u;
            goto label_521c40;
        }
    }
    ctx->pc = 0x521C10u;
    // 0x521c10: 0xc14756c  jal         func_51D5B0
    ctx->pc = 0x521C10u;
    SET_GPR_U32(ctx, 31, 0x521C18u);
    ctx->pc = 0x521C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521C10u;
    // 0x521c14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D5B0u, 0x521C10u, 0x521C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521C18u;
label_521c18:
    // 0x521c18: 0xc20696c  jal         func_81A5B0
    ctx->pc = 0x521C18u;
    SET_GPR_U32(ctx, 31, 0x521C20u);
    ctx->pc = 0x521C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521C18u;
    // 0x521c1c: 0x2450003c  addiu       $s0, $v0, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A5B0u, 0x521C18u, 0x521C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521C20u;
label_521c20:
    // 0x521c20: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x521c20u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x521c24: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x521C24u;
    {
        const bool branch_taken_0x521c24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x521C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521C24u;
        // 0x521c28: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521c24) {
            ctx->pc = 0x521C3Cu;
            goto label_521c3c;
        }
    }
    ctx->pc = 0x521C2Cu;
    // 0x521c2c: 0xc174ee4  jal         func_5D3B90
    ctx->pc = 0x521C2Cu;
    SET_GPR_U32(ctx, 31, 0x521C34u);
    ctx->pc = 0x521C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x521C2Cu;
    // 0x521c30: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D3B90u, 0x521C2Cu, 0x521C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x521C34u;
label_521c34:
    // 0x521c34: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x521C34u;
    {
        const bool branch_taken_0x521c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x521C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521C34u;
        // 0x521c38: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521c34) {
            ctx->pc = 0x521C58u;
            goto label_521c58;
        }
    }
    ctx->pc = 0x521C3Cu;
label_521c3c:
    // 0x521c3c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x521c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_521c40:
    // 0x521c40: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x521c40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x521c44: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x521c44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x521c48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x521C48u;
    {
        const bool branch_taken_0x521c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x521C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521C48u;
        // 0x521c4c: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x521c48) {
            ctx->pc = 0x521C54u;
            goto label_521c54;
        }
    }
    ctx->pc = 0x521C50u;
label_521c50:
    // 0x521c50: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x521c50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_521c54:
    // 0x521c54: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x521c54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_521c58:
    // 0x521c58: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x521c58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x521c5c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x521c5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x521c60: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x521c60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x521c64: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x521c64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x521c68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x521c68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x521c6c: 0x3e00008  jr          $ra
    ctx->pc = 0x521C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x521C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x521C6Cu;
        // 0x521c70: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x521C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x521C74u;
}
