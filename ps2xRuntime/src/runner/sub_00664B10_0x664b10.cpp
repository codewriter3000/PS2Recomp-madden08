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

// Function: sub_00664B10
// Address: 0x664b10 - 0x664e30
void sub_00664B10_0x664b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00664B10_0x664b10");
#endif

    switch (ctx->pc) {
        case 0x664b4cu: goto label_664b4c;
        case 0x664b70u: goto label_664b70;
        case 0x664ba4u: goto label_664ba4;
        case 0x664bd4u: goto label_664bd4;
        case 0x664c0cu: goto label_664c0c;
        case 0x664c38u: goto label_664c38;
        case 0x664c68u: goto label_664c68;
        case 0x664c80u: goto label_664c80;
        case 0x664cc8u: goto label_664cc8;
        case 0x664cfcu: goto label_664cfc;
        case 0x664d20u: goto label_664d20;
        case 0x664d30u: goto label_664d30;
        case 0x664d44u: goto label_664d44;
        case 0x664d58u: goto label_664d58;
        case 0x664da0u: goto label_664da0;
        case 0x664df0u: goto label_664df0;
        case 0x664e08u: goto label_664e08;
        default: break;
    }

    ctx->pc = 0x664b10u;

    // 0x664b10: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x664b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x664b14: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x664b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x664b18: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x664b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x664b1c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x664b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x664b20: 0x24512da0  addiu       $s1, $v0, 0x2DA0
    ctx->pc = 0x664b20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 11680));
    // 0x664b24: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x664b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x664b28: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x664b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x664b2c: 0x24a50fd8  addiu       $a1, $a1, 0xFD8
    ctx->pc = 0x664b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4056));
    // 0x664b30: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x664b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x664b34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x664b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664b38: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x664b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x664b3c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x664b3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664b40: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x664b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x664b44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x664B44u;
    SET_GPR_U32(ctx, 31, 0x664B4Cu);
    ctx->pc = 0x664B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664B44u;
    // 0x664b48: 0x2633ffe8  addiu       $s3, $s1, -0x18 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x664B44u, 0x664B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664B4Cu;
label_664b4c:
    // 0x664b4c: 0x241203ff  addiu       $s2, $zero, 0x3FF
    ctx->pc = 0x664b4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x664b50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x664b50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664b54: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x664B54u;
    {
        const bool branch_taken_0x664b54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x664B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664B54u;
        // 0x664b58: 0xae720014  sw          $s2, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664b54) {
            ctx->pc = 0x664B74u;
            goto label_664b74;
        }
    }
    ctx->pc = 0x664B5Cu;
    // 0x664b5c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x664b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x664b60: 0x2626fffc  addiu       $a2, $s1, -0x4
    ctx->pc = 0x664b60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
    // 0x664b64: 0x24a51000  addiu       $a1, $a1, 0x1000
    ctx->pc = 0x664b64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4096));
    // 0x664b68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x664B68u;
    SET_GPR_U32(ctx, 31, 0x664B70u);
    ctx->pc = 0x664B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664B68u;
    // 0x664b6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x664B68u, 0x664B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664B70u;
label_664b70:
    // 0x664b70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x664b70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_664b74:
    // 0x664b74: 0x8e670018  lw          $a3, 0x18($s3)
    ctx->pc = 0x664b74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x664b78: 0x10f200a4  beq         $a3, $s2, . + 4 + (0xA4 << 2)
    ctx->pc = 0x664B78u;
    {
        const bool branch_taken_0x664b78 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 18));
        ctx->pc = 0x664B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664B78u;
        // 0x664b7c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664b78) {
            ctx->pc = 0x664E0Cu;
            goto label_664e0c;
        }
    }
    ctx->pc = 0x664B80u;
    // 0x664b80: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x664b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x664b84: 0x105200a0  beq         $v0, $s2, . + 4 + (0xA0 << 2)
    ctx->pc = 0x664B84u;
    {
        const bool branch_taken_0x664b84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x664B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664B84u;
        // 0x664b88: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664b84) {
            ctx->pc = 0x664E08u;
            goto label_664e08;
        }
    }
    ctx->pc = 0x664B8Cu;
    // 0x664b8c: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x664b8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x664b90: 0x24521028  addiu       $s2, $v0, 0x1028
    ctx->pc = 0x664b90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4136));
    // 0x664b94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x664b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664b98: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x664b98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664b9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x664B9Cu;
    SET_GPR_U32(ctx, 31, 0x664BA4u);
    ctx->pc = 0x664BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664B9Cu;
    // 0x664ba0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x664B9Cu, 0x664BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664BA4u;
label_664ba4:
    // 0x664ba4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x664ba4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664ba8: 0x5600000f  bnel        $s0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x664BA8u;
    {
        const bool branch_taken_0x664ba8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x664ba8) {
            ctx->pc = 0x664BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x664BA8u;
            // 0x664bac: 0xa7a00010  sh          $zero, 0x10($sp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x664BE8u;
            goto label_664be8;
        }
    }
    ctx->pc = 0x664BB0u;
    // 0x664bb0: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x664bb0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x664bb4: 0xae620020  sw          $v0, 0x20($s3)
    ctx->pc = 0x664bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 2));
    // 0x664bb8: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x664BB8u;
    {
        const bool branch_taken_0x664bb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x664BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664BB8u;
        // 0x664bbc: 0xa7a00010  sh          $zero, 0x10($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664bb8) {
            ctx->pc = 0x664BE8u;
            goto label_664be8;
        }
    }
    ctx->pc = 0x664BC0u;
    // 0x664bc0: 0x8e670014  lw          $a3, 0x14($s3)
    ctx->pc = 0x664bc0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x664bc4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x664bc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664bc8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x664bc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664bcc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x664BCCu;
    SET_GPR_U32(ctx, 31, 0x664BD4u);
    ctx->pc = 0x664BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664BCCu;
    // 0x664bd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x664BCCu, 0x664BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664BD4u;
label_664bd4:
    // 0x664bd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x664bd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664bd8: 0x56000004  bnel        $s0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x664BD8u;
    {
        const bool branch_taken_0x664bd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x664bd8) {
            ctx->pc = 0x664BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x664BD8u;
            // 0x664bdc: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x664BECu;
            goto label_664bec;
        }
    }
    ctx->pc = 0x664BE0u;
    // 0x664be0: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x664be0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x664be4: 0xae62001c  sw          $v0, 0x1C($s3)
    ctx->pc = 0x664be4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
label_664be8:
    // 0x664be8: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x664be8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_664bec:
    // 0x664bec: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x664BECu;
    {
        const bool branch_taken_0x664bec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x664BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664BECu;
        // 0x664bf0: 0x3c120093  lui         $s2, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664bec) {
            ctx->pc = 0x664C4Cu;
            goto label_664c4c;
        }
    }
    ctx->pc = 0x664BF4u;
    // 0x664bf4: 0x27b10014  addiu       $s1, $sp, 0x14
    ctx->pc = 0x664bf4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x664bf8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x664bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x664bfc: 0x24a51060  addiu       $a1, $a1, 0x1060
    ctx->pc = 0x664bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4192));
    // 0x664c00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x664c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664c04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x664C04u;
    SET_GPR_U32(ctx, 31, 0x664C0Cu);
    ctx->pc = 0x664C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664C04u;
    // 0x664c08: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x664C04u, 0x664C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664C0Cu;
label_664c0c:
    // 0x664c0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x664c0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664c10: 0x5600000f  bnel        $s0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x664C10u;
    {
        const bool branch_taken_0x664c10 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x664c10) {
            ctx->pc = 0x664C14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x664C10u;
            // 0x664c14: 0x26512d88  addiu       $s1, $s2, 0x2D88 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 11656));
            ctx->in_delay_slot = false;
            ctx->pc = 0x664C50u;
            goto label_664c50;
        }
    }
    ctx->pc = 0x664C18u;
    // 0x664c18: 0x93a20014  lbu         $v0, 0x14($sp)
    ctx->pc = 0x664c18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x664c1c: 0x26432d88  addiu       $v1, $s2, 0x2D88
    ctx->pc = 0x664c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 11656));
    // 0x664c20: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x664c20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x664c24: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x664c24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664c28: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x664c28u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x664c2c: 0x24a50990  addiu       $a1, $a1, 0x990
    ctx->pc = 0x664c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2448));
    // 0x664c30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x664C30u;
    SET_GPR_U32(ctx, 31, 0x664C38u);
    ctx->pc = 0x664C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664C30u;
    // 0x664c34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x664C30u, 0x664C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664C38u;
label_664c38:
    // 0x664c38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x664c38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664c3c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x664C3Cu;
    {
        const bool branch_taken_0x664c3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x664C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664C3Cu;
        // 0x664c40: 0x26512d88  addiu       $s1, $s2, 0x2D88 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 11656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664c3c) {
            ctx->pc = 0x664C50u;
            goto label_664c50;
        }
    }
    ctx->pc = 0x664C44u;
    // 0x664c44: 0x93a20014  lbu         $v0, 0x14($sp)
    ctx->pc = 0x664c44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x664c48: 0xa2422d88  sb          $v0, 0x2D88($s2)
    ctx->pc = 0x664c48u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 11656), (uint8_t)GPR_U32(ctx, 2));
label_664c4c:
    // 0x664c4c: 0x26512d88  addiu       $s1, $s2, 0x2D88
    ctx->pc = 0x664c4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 11656));
label_664c50:
    // 0x664c50: 0x1600006d  bnez        $s0, . + 4 + (0x6D << 2)
    ctx->pc = 0x664C50u;
    {
        const bool branch_taken_0x664c50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x664C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664C50u;
        // 0x664c54: 0xa2200002  sb          $zero, 0x2($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664c50) {
            ctx->pc = 0x664E08u;
            goto label_664e08;
        }
    }
    ctx->pc = 0x664C58u;
    // 0x664c58: 0x3c054941  lui         $a1, 0x4941
    ctx->pc = 0x664c58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18753 << 16));
    // 0x664c5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x664c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664c60: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x664C60u;
    SET_GPR_U32(ctx, 31, 0x664C68u);
    ctx->pc = 0x664C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664C60u;
    // 0x664c64: 0x34a54553  ori         $a1, $a1, 0x4553 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17747);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x664C60u, 0x664C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664C68u;
label_664c68:
    // 0x664c68: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x664C68u;
    {
        const bool branch_taken_0x664c68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x664C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664C68u;
        // 0x664c6c: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664c68) {
            ctx->pc = 0x664CA4u;
            goto label_664ca4;
        }
    }
    ctx->pc = 0x664C70u;
    // 0x664c70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x664c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664c74: 0x24a51088  addiu       $a1, $a1, 0x1088
    ctx->pc = 0x664c74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4232));
    // 0x664c78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x664C78u;
    SET_GPR_U32(ctx, 31, 0x664C80u);
    ctx->pc = 0x664C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664C78u;
    // 0x664c7c: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x664C78u, 0x664C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664C80u;
label_664c80:
    // 0x664c80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x664c80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664c84: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x664C84u;
    {
        const bool branch_taken_0x664c84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x664C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664C84u;
        // 0x664c88: 0x3a020017  xori        $v0, $s0, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)23);
        ctx->in_delay_slot = false;
        if (branch_taken_0x664c84) {
            ctx->pc = 0x664CA0u;
            goto label_664ca0;
        }
    }
    ctx->pc = 0x664C8Cu;
    // 0x664c8c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x664c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x664c90: 0x38420096  xori        $v0, $v0, 0x96
    ctx->pc = 0x664c90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)150);
    // 0x664c94: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x664c94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x664c98: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x664c98u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x664c9c: 0x3a020017  xori        $v0, $s0, 0x17
    ctx->pc = 0x664c9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)23);
label_664ca0:
    // 0x664ca0: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x664ca0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_664ca4:
    // 0x664ca4: 0x16000059  bnez        $s0, . + 4 + (0x59 << 2)
    ctx->pc = 0x664CA4u;
    {
        const bool branch_taken_0x664ca4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x664CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664CA4u;
        // 0x664ca8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664ca4) {
            ctx->pc = 0x664E0Cu;
            goto label_664e0c;
        }
    }
    ctx->pc = 0x664CACu;
    // 0x664cac: 0x92422d88  lbu         $v0, 0x2D88($s2)
    ctx->pc = 0x664cacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 11656)));
    // 0x664cb0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x664CB0u;
    {
        const bool branch_taken_0x664cb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x664CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664CB0u;
        // 0x664cb4: 0x26512d88  addiu       $s1, $s2, 0x2D88 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 11656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664cb0) {
            ctx->pc = 0x664CD0u;
            goto label_664cd0;
        }
    }
    ctx->pc = 0x664CB8u;
    // 0x664cb8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x664cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x664cbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x664cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664cc0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x664CC0u;
    SET_GPR_U32(ctx, 31, 0x664CC8u);
    ctx->pc = 0x664CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664CC0u;
    // 0x664cc4: 0x24a510b0  addiu       $a1, $a1, 0x10B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x664CC0u, 0x664CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664CC8u;
label_664cc8:
    // 0x664cc8: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x664CC8u;
    {
        const bool branch_taken_0x664cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x664CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664CC8u;
        // 0x664ccc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664cc8) {
            ctx->pc = 0x664E08u;
            goto label_664e08;
        }
    }
    ctx->pc = 0x664CD0u;
label_664cd0:
    // 0x664cd0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x664cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x664cd4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x664cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x664cd8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x664cd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x664cdc: 0x24a510c8  addiu       $a1, $a1, 0x10C8
    ctx->pc = 0x664cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4296));
    // 0x664ce0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x664ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x664ce4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x664ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664ce8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x664ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x664cec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x664cecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664cf0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x664cf0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x664cf4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x664CF4u;
    SET_GPR_U32(ctx, 31, 0x664CFCu);
    ctx->pc = 0x664CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664CF4u;
    // 0x664cf8: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x664CF4u, 0x664CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664CFCu;
label_664cfc:
    // 0x664cfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x664cfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664d00: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x664d00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
    // 0x664d04: 0x16000029  bnez        $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x664D04u;
    {
        const bool branch_taken_0x664d04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x664D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664D04u;
        // 0x664d08: 0xae200028  sw          $zero, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664d04) {
            ctx->pc = 0x664DACu;
            goto label_664dac;
        }
    }
    ctx->pc = 0x664D0Cu;
    // 0x664d0c: 0x3c14008d  lui         $s4, 0x8D
    ctx->pc = 0x664d0cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)141 << 16));
    // 0x664d10: 0x3c13008d  lui         $s3, 0x8D
    ctx->pc = 0x664d10u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)141 << 16));
    // 0x664d14: 0x3c11008d  lui         $s1, 0x8D
    ctx->pc = 0x664d14u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)141 << 16));
    // 0x664d18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x664d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664d1c: 0x0  nop
    ctx->pc = 0x664d1cu;
    // NOP
label_664d20:
    // 0x664d20: 0x268510f8  addiu       $a1, $s4, 0x10F8
    ctx->pc = 0x664d20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4344));
    // 0x664d24: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x664d24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664d28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x664D28u;
    SET_GPR_U32(ctx, 31, 0x664D30u);
    ctx->pc = 0x664D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664D28u;
    // 0x664d2c: 0x27a7001c  addiu       $a3, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x664D28u, 0x664D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664D30u;
label_664d30:
    // 0x664d30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x664d30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664d34: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x664D34u;
    {
        const bool branch_taken_0x664d34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x664d34) {
            ctx->pc = 0x664DACu;
            goto label_664dac;
        }
    }
    ctx->pc = 0x664D3Cu;
    // 0x664d3c: 0xc198cb8  jal         func_6632E0
    ctx->pc = 0x664D3Cu;
    SET_GPR_U32(ctx, 31, 0x664D44u);
    ctx->pc = 0x664D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664D3Cu;
    // 0x664d40: 0x8fa4001c  lw          $a0, 0x1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6632E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6632E0u, 0x664D3Cu, 0x664D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664D44u;
label_664d44:
    // 0x664d44: 0x8fa7001c  lw          $a3, 0x1C($sp)
    ctx->pc = 0x664d44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x664d48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x664d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664d4c: 0x26650bb8  addiu       $a1, $s3, 0xBB8
    ctx->pc = 0x664d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 3000));
    // 0x664d50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x664D50u;
    SET_GPR_U32(ctx, 31, 0x664D58u);
    ctx->pc = 0x664D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664D50u;
    // 0x664d54: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x664D50u, 0x664D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664D58u;
label_664d58:
    // 0x664d58: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x664D58u;
    {
        const bool branch_taken_0x664d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x664D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664D58u;
        // 0x664d5c: 0x8fa7001c  lw          $a3, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664d58) {
            ctx->pc = 0x664D90u;
            goto label_664d90;
        }
    }
    ctx->pc = 0x664D60u;
    // 0x664d60: 0x26442d88  addiu       $a0, $s2, 0x2D88
    ctx->pc = 0x664d60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 11656));
    // 0x664d64: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x664d64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x664d68: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x664d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x664d6c: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x664D6Cu;
    {
        const bool branch_taken_0x664d6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x664d6c) {
            ctx->pc = 0x664D70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x664D6Cu;
            // 0x664d70: 0x8c820024  lw          $v0, 0x24($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x664D84u;
            goto label_664d84;
        }
    }
    ctx->pc = 0x664D74u;
    // 0x664d74: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x664d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x664d78: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x664d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x664d7c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x664D7Cu;
    {
        const bool branch_taken_0x664d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x664D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664D7Cu;
        // 0x664d80: 0xac820028  sw          $v0, 0x28($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664d7c) {
            ctx->pc = 0x664D8Cu;
            goto label_664d8c;
        }
    }
    ctx->pc = 0x664D84u;
label_664d84:
    // 0x664d84: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x664d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x664d88: 0xac820024  sw          $v0, 0x24($a0)
    ctx->pc = 0x664d88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 2));
label_664d8c:
    // 0x664d8c: 0x8fa7001c  lw          $a3, 0x1C($sp)
    ctx->pc = 0x664d8cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_664d90:
    // 0x664d90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x664d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664d94: 0x26251118  addiu       $a1, $s1, 0x1118
    ctx->pc = 0x664d94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4376));
    // 0x664d98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x664D98u;
    SET_GPR_U32(ctx, 31, 0x664DA0u);
    ctx->pc = 0x664D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664D98u;
    // 0x664d9c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x664D98u, 0x664DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664DA0u;
label_664da0:
    // 0x664da0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x664da0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x664da4: 0x1200ffde  beqz        $s0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x664DA4u;
    {
        const bool branch_taken_0x664da4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x664DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664DA4u;
        // 0x664da8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664da4) {
            ctx->pc = 0x664D20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_664d20;
        }
    }
    ctx->pc = 0x664DACu;
label_664dac:
    // 0x664dac: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x664DACu;
    {
        const bool branch_taken_0x664dac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x664DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664DACu;
        // 0x664db0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664dac) {
            ctx->pc = 0x664DD0u;
            goto label_664dd0;
        }
    }
    ctx->pc = 0x664DB4u;
    // 0x664db4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x664db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x664db8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x664DB8u;
    {
        const bool branch_taken_0x664db8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x664DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664DB8u;
        // 0x664dbc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664db8) {
            ctx->pc = 0x664DD0u;
            goto label_664dd0;
        }
    }
    ctx->pc = 0x664DC0u;
    // 0x664dc0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x664DC0u;
    {
        const bool branch_taken_0x664dc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x664DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664DC0u;
        // 0x664dc4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664dc0) {
            ctx->pc = 0x664DD0u;
            goto label_664dd0;
        }
    }
    ctx->pc = 0x664DC8u;
    // 0x664dc8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x664DC8u;
    {
        const bool branch_taken_0x664dc8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x664DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664DC8u;
        // 0x664dcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664dc8) {
            ctx->pc = 0x664DD8u;
            goto label_664dd8;
        }
    }
    ctx->pc = 0x664DD0u;
label_664dd0:
    // 0x664dd0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x664dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x664dd4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x664dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_664dd8:
    // 0x664dd8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x664DD8u;
    {
        const bool branch_taken_0x664dd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x664DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664DD8u;
        // 0x664ddc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664dd8) {
            ctx->pc = 0x664DF8u;
            goto label_664df8;
        }
    }
    ctx->pc = 0x664DE0u;
    // 0x664de0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x664DE0u;
    {
        const bool branch_taken_0x664de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x664DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664DE0u;
        // 0x664de4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664de0) {
            ctx->pc = 0x664E08u;
            goto label_664e08;
        }
    }
    ctx->pc = 0x664DE8u;
    // 0x664de8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x664DE8u;
    SET_GPR_U32(ctx, 31, 0x664DF0u);
    ctx->pc = 0x664DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664DE8u;
    // 0x664dec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x664DE8u, 0x664DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664DF0u;
label_664df0:
    // 0x664df0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x664DF0u;
    {
        const bool branch_taken_0x664df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x664DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664DF0u;
        // 0x664df4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664df0) {
            ctx->pc = 0x664E08u;
            goto label_664e08;
        }
    }
    ctx->pc = 0x664DF8u;
label_664df8:
    // 0x664df8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x664DF8u;
    {
        const bool branch_taken_0x664df8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x664DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664DF8u;
        // 0x664dfc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x664df8) {
            ctx->pc = 0x664E0Cu;
            goto label_664e0c;
        }
    }
    ctx->pc = 0x664E00u;
    // 0x664e00: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x664E00u;
    SET_GPR_U32(ctx, 31, 0x664E08u);
    ctx->pc = 0x664E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x664E00u;
    // 0x664e04: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x664E00u, 0x664E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x664E08u;
label_664e08:
    // 0x664e08: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x664e08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_664e0c:
    // 0x664e0c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x664e0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x664e10: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x664e10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x664e14: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x664e14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x664e18: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x664e18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x664e1c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x664e1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x664e20: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x664e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x664e24: 0x3e00008  jr          $ra
    ctx->pc = 0x664E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x664E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x664E24u;
        // 0x664e28: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x664E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x664E2Cu;
    // 0x664e2c: 0x0  nop
    ctx->pc = 0x664e2cu;
    // NOP
}
