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

// Function: sub_00207B38
// Address: 0x207b38 - 0x207dc0
void sub_00207B38_0x207b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207B38_0x207b38");
#endif

    switch (ctx->pc) {
        case 0x207b70u: goto label_207b70;
        case 0x207b8cu: goto label_207b8c;
        case 0x207b9cu: goto label_207b9c;
        case 0x207bb8u: goto label_207bb8;
        case 0x207bf0u: goto label_207bf0;
        case 0x207c08u: goto label_207c08;
        case 0x207c7cu: goto label_207c7c;
        case 0x207ce0u: goto label_207ce0;
        case 0x207d4cu: goto label_207d4c;
        case 0x207d64u: goto label_207d64;
        case 0x207d78u: goto label_207d78;
        case 0x207d8cu: goto label_207d8c;
        case 0x207d9cu: goto label_207d9c;
        default: break;
    }

    ctx->pc = 0x207b38u;

    // 0x207b38: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x207b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x207b3c: 0x8f82d8ec  lw          $v0, -0x2714($gp)
    ctx->pc = 0x207b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957292)));
    // 0x207b40: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x207b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x207b44: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x207b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x207b48: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x207b48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207b4c: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x207b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x207b50: 0x14400093  bnez        $v0, . + 4 + (0x93 << 2)
    ctx->pc = 0x207B50u;
    {
        const bool branch_taken_0x207b50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x207B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207B50u;
        // 0x207b54: 0xffbf00a0  sd          $ra, 0xA0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207b50) {
            ctx->pc = 0x207DA0u;
            goto label_207da0;
        }
    }
    ctx->pc = 0x207B58u;
    // 0x207b58: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x207b58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x207b5c: 0x3c040002  lui         $a0, 0x2
    ctx->pc = 0x207b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    // 0x207b60: 0x24a5ae90  addiu       $a1, $a1, -0x5170
    ctx->pc = 0x207b60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946448));
    // 0x207b64: 0x34840df0  ori         $a0, $a0, 0xDF0
    ctx->pc = 0x207b64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3568);
    // 0x207b68: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x207B68u;
    SET_GPR_U32(ctx, 31, 0x207B70u);
    ctx->pc = 0x207B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207B68u;
    // 0x207b6c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x207B68u, 0x207B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207B70u;
label_207b70:
    // 0x207b70: 0x3c050002  lui         $a1, 0x2
    ctx->pc = 0x207b70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2 << 16));
    // 0x207b74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x207b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207b78: 0x34a50df0  ori         $a1, $a1, 0xDF0
    ctx->pc = 0x207b78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)3568);
    // 0x207b7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x207b7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207b80: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x207b80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x207b84: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x207B84u;
    SET_GPR_U32(ctx, 31, 0x207B8Cu);
    ctx->pc = 0x207B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207B84u;
    // 0x207b88: 0xaf82d8ec  sw          $v0, -0x2714($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957292), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x207B84u, 0x207B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207B8Cu;
label_207b8c:
    // 0x207b8c: 0x3c054152  lui         $a1, 0x4152
    ctx->pc = 0x207b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16722 << 16));
    // 0x207b90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x207b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207b94: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x207B94u;
    SET_GPR_U32(ctx, 31, 0x207B9Cu);
    ctx->pc = 0x207B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207B94u;
    // 0x207b98: 0x34a55750  ori         $a1, $a1, 0x5750 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22352);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x207B94u, 0x207B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207B9Cu;
label_207b9c:
    // 0x207b9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x207b9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207ba0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x207ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x207ba4: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x207BA4u;
    {
        const bool branch_taken_0x207ba4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x207BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207BA4u;
        // 0x207ba8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207ba4) {
            ctx->pc = 0x207BBCu;
            goto label_207bbc;
        }
    }
    ctx->pc = 0x207BACu;
    // 0x207bac: 0x3c054152  lui         $a1, 0x4152
    ctx->pc = 0x207bacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16722 << 16));
    // 0x207bb0: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x207BB0u;
    SET_GPR_U32(ctx, 31, 0x207BB8u);
    ctx->pc = 0x207BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207BB0u;
    // 0x207bb4: 0x34a55750  ori         $a1, $a1, 0x5750 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22352);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x207BB0u, 0x207BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207BB8u;
label_207bb8:
    // 0x207bb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x207bb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_207bbc:
    // 0x207bbc: 0x16000070  bnez        $s0, . + 4 + (0x70 << 2)
    ctx->pc = 0x207BBCu;
    {
        const bool branch_taken_0x207bbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x207BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207BBCu;
        // 0x207bc0: 0x3c054152  lui         $a1, 0x4152 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16722 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207bbc) {
            ctx->pc = 0x207D80u;
            goto label_207d80;
        }
    }
    ctx->pc = 0x207BC4u;
    // 0x207bc4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x207bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x207bc8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x207bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x207bcc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x207bccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x207bd0: 0x24a57158  addiu       $a1, $a1, 0x7158
    ctx->pc = 0x207bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29016));
    // 0x207bd4: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x207bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x207bd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x207bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207bdc: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x207bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x207be0: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x207be0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x207be4: 0xa7a00064  sh          $zero, 0x64($sp)
    ctx->pc = 0x207be4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x207be8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x207BE8u;
    SET_GPR_U32(ctx, 31, 0x207BF0u);
    ctx->pc = 0x207BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207BE8u;
    // 0x207bec: 0xafa0006c  sw          $zero, 0x6C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x207BE8u, 0x207BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207BF0u;
label_207bf0:
    // 0x207bf0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x207bf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207bf4: 0x16000044  bnez        $s0, . + 4 + (0x44 << 2)
    ctx->pc = 0x207BF4u;
    {
        const bool branch_taken_0x207bf4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x207bf4) {
            ctx->pc = 0x207D08u;
            goto label_207d08;
        }
    }
    ctx->pc = 0x207BFCu;
    // 0x207bfc: 0x27b10070  addiu       $s1, $sp, 0x70
    ctx->pc = 0x207bfcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x207c00: 0x3c120013  lui         $s2, 0x13
    ctx->pc = 0x207c00u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19 << 16));
    // 0x207c04: 0x27a60073  addiu       $a2, $sp, 0x73
    ctx->pc = 0x207c04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 115));
label_207c08:
    // 0x207c08: 0x27a70074  addiu       $a3, $sp, 0x74
    ctx->pc = 0x207c08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x207c0c: 0x27a80075  addiu       $t0, $sp, 0x75
    ctx->pc = 0x207c0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 117));
    // 0x207c10: 0x27a90076  addiu       $t1, $sp, 0x76
    ctx->pc = 0x207c10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 118));
    // 0x207c14: 0x27aa0077  addiu       $t2, $sp, 0x77
    ctx->pc = 0x207c14u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 119));
    // 0x207c18: 0x27ab0078  addiu       $t3, $sp, 0x78
    ctx->pc = 0x207c18u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x207c1c: 0x27a20071  addiu       $v0, $sp, 0x71
    ctx->pc = 0x207c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 113));
    // 0x207c20: 0x27a30072  addiu       $v1, $sp, 0x72
    ctx->pc = 0x207c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 114));
    // 0x207c24: 0x27ac0079  addiu       $t4, $sp, 0x79
    ctx->pc = 0x207c24u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 121));
    // 0x207c28: 0x27ad007a  addiu       $t5, $sp, 0x7A
    ctx->pc = 0x207c28u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 122));
    // 0x207c2c: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x207c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x207c30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x207c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207c34: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x207c34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x207c38: 0x26457188  addiu       $a1, $s2, 0x7188
    ctx->pc = 0x207c38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 29064));
    // 0x207c3c: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x207c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x207c40: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x207c40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x207c44: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x207c44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    // 0x207c48: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x207c48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x207c4c: 0xafaa0038  sw          $t2, 0x38($sp)
    ctx->pc = 0x207c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 10));
    // 0x207c50: 0x27a80084  addiu       $t0, $sp, 0x84
    ctx->pc = 0x207c50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x207c54: 0xafab0040  sw          $t3, 0x40($sp)
    ctx->pc = 0x207c54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 11));
    // 0x207c58: 0x27a90088  addiu       $t1, $sp, 0x88
    ctx->pc = 0x207c58u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x207c5c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x207c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x207c60: 0x27aa008c  addiu       $t2, $sp, 0x8C
    ctx->pc = 0x207c60u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x207c64: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x207c64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x207c68: 0x27ab0090  addiu       $t3, $sp, 0x90
    ctx->pc = 0x207c68u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x207c6c: 0xafac0048  sw          $t4, 0x48($sp)
    ctx->pc = 0x207c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
    // 0x207c70: 0xafad0050  sw          $t5, 0x50($sp)
    ctx->pc = 0x207c70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 13));
    // 0x207c74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x207C74u;
    SET_GPR_U32(ctx, 31, 0x207C7Cu);
    ctx->pc = 0x207C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207C74u;
    // 0x207c78: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x207C74u, 0x207C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207C7Cu;
label_207c7c:
    // 0x207c7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x207c7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207c80: 0x16000021  bnez        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x207C80u;
    {
        const bool branch_taken_0x207c80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x207C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207C80u;
        // 0x207c84: 0x8fa30080  lw          $v1, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207c80) {
            ctx->pc = 0x207D08u;
            goto label_207d08;
        }
    }
    ctx->pc = 0x207C88u;
    // 0x207c88: 0x24021ef0  addiu       $v0, $zero, 0x1EF0
    ctx->pc = 0x207c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7920));
    // 0x207c8c: 0x8fac0084  lw          $t4, 0x84($sp)
    ctx->pc = 0x207c8cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x207c90: 0x24040630  addiu       $a0, $zero, 0x630
    ctx->pc = 0x207c90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1584));
    // 0x207c94: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x207c94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x207c98: 0x8fa60088  lw          $a2, 0x88($sp)
    ctx->pc = 0x207c98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x207c9c: 0x1846018  mult        $t4, $t4, $a0
    ctx->pc = 0x207c9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x207ca0: 0x24020108  addiu       $v0, $zero, 0x108
    ctx->pc = 0x207ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    // 0x207ca4: 0x8fa7008c  lw          $a3, 0x8C($sp)
    ctx->pc = 0x207ca4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x207ca8: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x207ca8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x207cac: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x207cacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x207cb0: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x207cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x207cb4: 0xe43818  mult        $a3, $a3, $a0
    ctx->pc = 0x207cb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x207cb8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x207cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x207cbc: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x207cbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x207cc0: 0x6c1821  addu        $v1, $v1, $t4
    ctx->pc = 0x207cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x207cc4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x207cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x207cc8: 0x8f82d8ec  lw          $v0, -0x2714($gp)
    ctx->pc = 0x207cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957292)));
    // 0x207ccc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x207cccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207cd0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x207cd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207cd4: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x207cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x207cd8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x207cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x207cdc: 0x433821  addu        $a3, $v0, $v1
    ctx->pc = 0x207cdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_207ce0:
    // 0x207ce0: 0x1061021  addu        $v0, $t0, $a2
    ctx->pc = 0x207ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x207ce4: 0xe61821  addu        $v1, $a3, $a2
    ctx->pc = 0x207ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x207ce8: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x207ce8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x207cec: 0x24c40001  addiu       $a0, $a2, 0x1
    ctx->pc = 0x207cecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x207cf0: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x207cf0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x207cf4: 0x2cc2000b  sltiu       $v0, $a2, 0xB
    ctx->pc = 0x207cf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x207cf8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x207CF8u;
    {
        const bool branch_taken_0x207cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x207CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207CF8u;
        // 0x207cfc: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207cf8) {
            ctx->pc = 0x207CE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_207ce0;
        }
    }
    ctx->pc = 0x207D00u;
    // 0x207d00: 0x5200ffc1  beql        $s0, $zero, . + 4 + (-0x3F << 2)
    ctx->pc = 0x207D00u;
    {
        const bool branch_taken_0x207d00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x207d00) {
            ctx->pc = 0x207D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207D00u;
            // 0x207d04: 0x27a60073  addiu       $a2, $sp, 0x73 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 115));
            ctx->in_delay_slot = false;
            ctx->pc = 0x207C08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_207c08;
        }
    }
    ctx->pc = 0x207D08u;
label_207d08:
    // 0x207d08: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x207D08u;
    {
        const bool branch_taken_0x207d08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x207D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207D08u;
        // 0x207d0c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207d08) {
            ctx->pc = 0x207D2Cu;
            goto label_207d2c;
        }
    }
    ctx->pc = 0x207D10u;
    // 0x207d10: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x207d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x207d14: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x207D14u;
    {
        const bool branch_taken_0x207d14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x207D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207D14u;
        // 0x207d18: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207d14) {
            ctx->pc = 0x207D2Cu;
            goto label_207d2c;
        }
    }
    ctx->pc = 0x207D1Cu;
    // 0x207d1c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x207D1Cu;
    {
        const bool branch_taken_0x207d1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x207D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207D1Cu;
        // 0x207d20: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207d1c) {
            ctx->pc = 0x207D2Cu;
            goto label_207d2c;
        }
    }
    ctx->pc = 0x207D24u;
    // 0x207d24: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x207D24u;
    {
        const bool branch_taken_0x207d24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x207D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207D24u;
        // 0x207d28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207d24) {
            ctx->pc = 0x207D34u;
            goto label_207d34;
        }
    }
    ctx->pc = 0x207D2Cu;
label_207d2c:
    // 0x207d2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x207d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207d30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x207d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_207d34:
    // 0x207d34: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x207D34u;
    {
        const bool branch_taken_0x207d34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x207D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207D34u;
        // 0x207d38: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207d34) {
            ctx->pc = 0x207D54u;
            goto label_207d54;
        }
    }
    ctx->pc = 0x207D3Cu;
    // 0x207d3c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x207D3Cu;
    {
        const bool branch_taken_0x207d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x207D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207D3Cu;
        // 0x207d40: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207d3c) {
            ctx->pc = 0x207D64u;
            goto label_207d64;
        }
    }
    ctx->pc = 0x207D44u;
    // 0x207d44: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x207D44u;
    SET_GPR_U32(ctx, 31, 0x207D4Cu);
    ctx->pc = 0x207D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207D44u;
    // 0x207d48: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x207D44u, 0x207D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207D4Cu;
label_207d4c:
    // 0x207d4c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x207D4Cu;
    {
        const bool branch_taken_0x207d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207D4Cu;
        // 0x207d50: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207d4c) {
            ctx->pc = 0x207D64u;
            goto label_207d64;
        }
    }
    ctx->pc = 0x207D54u;
label_207d54:
    // 0x207d54: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x207D54u;
    {
        const bool branch_taken_0x207d54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x207d54) {
            ctx->pc = 0x207D64u;
            goto label_207d64;
        }
    }
    ctx->pc = 0x207D5Cu;
    // 0x207d5c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x207D5Cu;
    SET_GPR_U32(ctx, 31, 0x207D64u);
    ctx->pc = 0x207D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207D5Cu;
    // 0x207d60: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x207D5Cu, 0x207D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207D64u;
label_207d64:
    // 0x207d64: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x207D64u;
    {
        const bool branch_taken_0x207d64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x207D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207D64u;
        // 0x207d68: 0x3c054152  lui         $a1, 0x4152 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16722 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207d64) {
            ctx->pc = 0x207D80u;
            goto label_207d80;
        }
    }
    ctx->pc = 0x207D6Cu;
    // 0x207d6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x207d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207d70: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x207D70u;
    SET_GPR_U32(ctx, 31, 0x207D78u);
    ctx->pc = 0x207D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207D70u;
    // 0x207d74: 0x34a55750  ori         $a1, $a1, 0x5750 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22352);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x207D70u, 0x207D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207D78u;
label_207d78:
    // 0x207d78: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x207D78u;
    {
        const bool branch_taken_0x207d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207D78u;
        // 0x207d7c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207d78) {
            ctx->pc = 0x207D8Cu;
            goto label_207d8c;
        }
    }
    ctx->pc = 0x207D80u;
label_207d80:
    // 0x207d80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x207d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207d84: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x207D84u;
    SET_GPR_U32(ctx, 31, 0x207D8Cu);
    ctx->pc = 0x207D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207D84u;
    // 0x207d88: 0x34a55750  ori         $a1, $a1, 0x5750 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22352);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x207D84u, 0x207D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207D8Cu;
label_207d8c:
    // 0x207d8c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x207D8Cu;
    {
        const bool branch_taken_0x207d8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x207D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207D8Cu;
        // 0x207d90: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207d8c) {
            ctx->pc = 0x207DA4u;
            goto label_207da4;
        }
    }
    ctx->pc = 0x207D94u;
    // 0x207d94: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x207D94u;
    SET_GPR_U32(ctx, 31, 0x207D9Cu);
    ctx->pc = 0x207D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207D94u;
    // 0x207d98: 0x8f84d8ec  lw          $a0, -0x2714($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x207D94u, 0x207D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207D9Cu;
label_207d9c:
    // 0x207d9c: 0xaf80d8ec  sw          $zero, -0x2714($gp)
    ctx->pc = 0x207d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957292), GPR_U32(ctx, 0));
label_207da0:
    // 0x207da0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x207da0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_207da4:
    // 0x207da4: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x207da4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x207da8: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x207da8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x207dac: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x207dacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x207db0: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x207db0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x207db4: 0x3e00008  jr          $ra
    ctx->pc = 0x207DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x207DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207DB4u;
        // 0x207db8: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207DB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207DBCu;
    // 0x207dbc: 0x0  nop
    ctx->pc = 0x207dbcu;
    // NOP
}
