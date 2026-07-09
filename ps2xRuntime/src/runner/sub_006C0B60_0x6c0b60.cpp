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

// Function: sub_006C0B60
// Address: 0x6c0b60 - 0x6c0cf0
void sub_006C0B60_0x6c0b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C0B60_0x6c0b60");
#endif

    switch (ctx->pc) {
        case 0x6c0ba0u: goto label_6c0ba0;
        case 0x6c0bacu: goto label_6c0bac;
        case 0x6c0bb4u: goto label_6c0bb4;
        case 0x6c0bc8u: goto label_6c0bc8;
        case 0x6c0bdcu: goto label_6c0bdc;
        case 0x6c0bf0u: goto label_6c0bf0;
        case 0x6c0c38u: goto label_6c0c38;
        case 0x6c0c4cu: goto label_6c0c4c;
        case 0x6c0c60u: goto label_6c0c60;
        case 0x6c0c70u: goto label_6c0c70;
        case 0x6c0c94u: goto label_6c0c94;
        case 0x6c0ca4u: goto label_6c0ca4;
        case 0x6c0cbcu: goto label_6c0cbc;
        default: break;
    }

    ctx->pc = 0x6c0b60u;

    // 0x6c0b60: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6c0b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6c0b64: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6c0b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6c0b68: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x6c0b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x6c0b6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6c0b6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0b70: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x6c0b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x6c0b74: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x6c0b74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0b78: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6c0b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6c0b7c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x6c0b7cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0b80: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6c0b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6c0b84: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6c0b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x6c0b88: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x6c0b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x6c0b8c: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x6c0b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x6c0b90: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x6c0b90u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0b94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c0b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c0b98: 0xc1a96e0  jal         func_6A5B80
    ctx->pc = 0x6C0B98u;
    SET_GPR_U32(ctx, 31, 0x6C0BA0u);
    ctx->pc = 0x6C0B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0B98u;
    // 0x6c0b9c: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5B80u, 0x6C0B98u, 0x6C0BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0BA0u;
label_6c0ba0:
    // 0x6c0ba0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c0ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0ba4: 0xc1a96e6  jal         func_6A5B98
    ctx->pc = 0x6C0BA4u;
    SET_GPR_U32(ctx, 31, 0x6C0BACu);
    ctx->pc = 0x6C0BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0BA4u;
    // 0x6c0ba8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5B98u, 0x6C0BA4u, 0x6C0BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0BACu;
label_6c0bac:
    // 0x6c0bac: 0xc1a9784  jal         func_6A5E10
    ctx->pc = 0x6C0BACu;
    SET_GPR_U32(ctx, 31, 0x6C0BB4u);
    ctx->pc = 0x6C0BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0BACu;
    // 0x6c0bb0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5E10u, 0x6C0BACu, 0x6C0BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0BB4u;
label_6c0bb4:
    // 0x6c0bb4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6c0bb4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0bb8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6c0bb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0bbc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6c0bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0bc0: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x6C0BC0u;
    SET_GPR_U32(ctx, 31, 0x6C0BC8u);
    ctx->pc = 0x6C0BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0BC0u;
    // 0x6c0bc4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x6C0BC0u, 0x6C0BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0BC8u;
label_6c0bc8:
    // 0x6c0bc8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x6c0bc8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6c0bcc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6c0bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0bd0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6c0bd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0bd4: 0xc11c416  jal         func_471058
    ctx->pc = 0x6C0BD4u;
    SET_GPR_U32(ctx, 31, 0x6C0BDCu);
    ctx->pc = 0x6C0BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0BD4u;
    // 0x6c0bd8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471058u, 0x6C0BD4u, 0x6C0BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0BDCu;
label_6c0bdc:
    // 0x6c0bdc: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x6c0bdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x6c0be0: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x6C0BE0u;
    {
        const bool branch_taken_0x6c0be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0BE0u;
        // 0x6c0be4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0be0) {
            ctx->pc = 0x6C0CC0u;
            goto label_6c0cc0;
        }
    }
    ctx->pc = 0x6C0BE8u;
    // 0x6c0be8: 0xc11bfbc  jal         func_46FEF0
    ctx->pc = 0x6C0BE8u;
    SET_GPR_U32(ctx, 31, 0x6C0BF0u);
    ctx->pc = 0x6C0BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0BE8u;
    // 0x6c0bec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FEF0u, 0x6C0BE8u, 0x6C0BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0BF0u;
label_6c0bf0:
    // 0x6c0bf0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6c0bf0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0bf4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6c0bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6c0bf8: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6C0BF8u;
    {
        const bool branch_taken_0x6c0bf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C0BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0BF8u;
        // 0x6c0bfc: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0bf8) {
            ctx->pc = 0x6C0C40u;
            goto label_6c0c40;
        }
    }
    ctx->pc = 0x6C0C00u;
    // 0x6c0c00: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C0C00u;
    {
        const bool branch_taken_0x6c0c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c0c00) {
            ctx->pc = 0x6C0C04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C0C00u;
            // 0x6c0c04: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C0C18u;
            goto label_6c0c18;
        }
    }
    ctx->pc = 0x6C0C08u;
    // 0x6c0c08: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6C0C08u;
    {
        const bool branch_taken_0x6c0c08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0C08u;
        // 0x6c0c0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0c08) {
            ctx->pc = 0x6C0C30u;
            goto label_6c0c30;
        }
    }
    ctx->pc = 0x6C0C10u;
    // 0x6c0c10: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6C0C10u;
    {
        const bool branch_taken_0x6c0c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0C10u;
        // 0x6c0c14: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0c10) {
            ctx->pc = 0x6C0C74u;
            goto label_6c0c74;
        }
    }
    ctx->pc = 0x6C0C18u;
label_6c0c18:
    // 0x6c0c18: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6C0C18u;
    {
        const bool branch_taken_0x6c0c18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C0C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0C18u;
        // 0x6c0c1c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0c18) {
            ctx->pc = 0x6C0C54u;
            goto label_6c0c54;
        }
    }
    ctx->pc = 0x6C0C20u;
    // 0x6c0c20: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6C0C20u;
    {
        const bool branch_taken_0x6c0c20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C0C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0C20u;
        // 0x6c0c24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0c20) {
            ctx->pc = 0x6C0C68u;
            goto label_6c0c68;
        }
    }
    ctx->pc = 0x6C0C28u;
    // 0x6c0c28: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6C0C28u;
    {
        const bool branch_taken_0x6c0c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0C28u;
        // 0x6c0c2c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0c28) {
            ctx->pc = 0x6C0C74u;
            goto label_6c0c74;
        }
    }
    ctx->pc = 0x6C0C30u;
label_6c0c30:
    // 0x6c0c30: 0xc11d84e  jal         func_476138
    ctx->pc = 0x6C0C30u;
    SET_GPR_U32(ctx, 31, 0x6C0C38u);
    ctx->pc = 0x6C0C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0C30u;
    // 0x6c0c34: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476138u, 0x6C0C30u, 0x6C0C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0C38u;
label_6c0c38:
    // 0x6c0c38: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6C0C38u;
    {
        const bool branch_taken_0x6c0c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0C38u;
        // 0x6c0c3c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0c38) {
            ctx->pc = 0x6C0C74u;
            goto label_6c0c74;
        }
    }
    ctx->pc = 0x6C0C40u;
label_6c0c40:
    // 0x6c0c40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6c0c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0c44: 0xc11d830  jal         func_4760C0
    ctx->pc = 0x6C0C44u;
    SET_GPR_U32(ctx, 31, 0x6C0C4Cu);
    ctx->pc = 0x6C0C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0C44u;
    // 0x6c0c48: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4760C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4760C0u, 0x6C0C44u, 0x6C0C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0C4Cu;
label_6c0c4c:
    // 0x6c0c4c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6C0C4Cu;
    {
        const bool branch_taken_0x6c0c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0C4Cu;
        // 0x6c0c50: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0c4c) {
            ctx->pc = 0x6C0C74u;
            goto label_6c0c74;
        }
    }
    ctx->pc = 0x6C0C54u;
label_6c0c54:
    // 0x6c0c54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6c0c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0c58: 0xc11d83a  jal         func_4760E8
    ctx->pc = 0x6C0C58u;
    SET_GPR_U32(ctx, 31, 0x6C0C60u);
    ctx->pc = 0x6C0C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0C58u;
    // 0x6c0c5c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4760E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4760E8u, 0x6C0C58u, 0x6C0C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0C60u;
label_6c0c60:
    // 0x6c0c60: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6C0C60u;
    {
        const bool branch_taken_0x6c0c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0C60u;
        // 0x6c0c64: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0c60) {
            ctx->pc = 0x6C0C74u;
            goto label_6c0c74;
        }
    }
    ctx->pc = 0x6C0C68u;
label_6c0c68:
    // 0x6c0c68: 0xc11d844  jal         func_476110
    ctx->pc = 0x6C0C68u;
    SET_GPR_U32(ctx, 31, 0x6C0C70u);
    ctx->pc = 0x6C0C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0C68u;
    // 0x6c0c6c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476110u, 0x6C0C68u, 0x6C0C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0C70u;
label_6c0c70:
    // 0x6c0c70: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x6c0c70u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6c0c74:
    // 0x6c0c74: 0x12e00012  beqz        $s7, . + 4 + (0x12 << 2)
    ctx->pc = 0x6C0C74u;
    {
        const bool branch_taken_0x6c0c74 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0C74u;
        // 0x6c0c78: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0c74) {
            ctx->pc = 0x6C0CC0u;
            goto label_6c0cc0;
        }
    }
    ctx->pc = 0x6C0C7Cu;
    // 0x6c0c7c: 0x1680000b  bnez        $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x6C0C7Cu;
    {
        const bool branch_taken_0x6c0c7c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C0C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0C7Cu;
        // 0x6c0c80: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0c7c) {
            ctx->pc = 0x6C0CACu;
            goto label_6c0cac;
        }
    }
    ctx->pc = 0x6C0C84u;
    // 0x6c0c84: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6c0c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0c88: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6c0c88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0c8c: 0xc11c272  jal         func_4709C8
    ctx->pc = 0x6C0C8Cu;
    SET_GPR_U32(ctx, 31, 0x6C0C94u);
    ctx->pc = 0x6C0C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0C8Cu;
    // 0x6c0c90: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4709C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4709C8u, 0x6C0C8Cu, 0x6C0C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0C94u;
label_6c0c94:
    // 0x6c0c94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6c0c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0c98: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6c0c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0c9c: 0xc1a97c0  jal         func_6A5F00
    ctx->pc = 0x6C0C9Cu;
    SET_GPR_U32(ctx, 31, 0x6C0CA4u);
    ctx->pc = 0x6C0CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0C9Cu;
    // 0x6c0ca0: 0x324600ff  andi        $a2, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5F00u, 0x6C0C9Cu, 0x6C0CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0CA4u;
label_6c0ca4:
    // 0x6c0ca4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6C0CA4u;
    {
        const bool branch_taken_0x6c0ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0CA4u;
        // 0x6c0ca8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0ca4) {
            ctx->pc = 0x6C0CC0u;
            goto label_6c0cc0;
        }
    }
    ctx->pc = 0x6C0CACu;
label_6c0cac:
    // 0x6c0cac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6c0cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0cb0: 0x24a55c40  addiu       $a1, $a1, 0x5C40
    ctx->pc = 0x6c0cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23616));
    // 0x6c0cb4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6C0CB4u;
    SET_GPR_U32(ctx, 31, 0x6C0CBCu);
    ctx->pc = 0x6C0CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0CB4u;
    // 0x6c0cb8: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6C0CB4u, 0x6C0CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0CBCu;
label_6c0cbc:
    // 0x6c0cbc: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x6c0cbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6c0cc0:
    // 0x6c0cc0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6c0cc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6c0cc4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6c0cc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6c0cc8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6c0cc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6c0ccc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6c0cccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6c0cd0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x6c0cd0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c0cd4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x6c0cd4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c0cd8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x6c0cd8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c0cdc: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x6c0cdcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c0ce0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c0ce0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c0ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x6C0CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C0CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0CE4u;
        // 0x6c0ce8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C0CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C0CECu;
    // 0x6c0cec: 0x0  nop
    ctx->pc = 0x6c0cecu;
    // NOP
}
