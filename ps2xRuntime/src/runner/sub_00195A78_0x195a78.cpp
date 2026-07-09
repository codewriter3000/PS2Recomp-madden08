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

// Function: sub_00195A78
// Address: 0x195a78 - 0x195bc8
void sub_00195A78_0x195a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00195A78_0x195a78");
#endif

    switch (ctx->pc) {
        case 0x195ad4u: goto label_195ad4;
        case 0x195b48u: goto label_195b48;
        case 0x195b64u: goto label_195b64;
        case 0x195b7cu: goto label_195b7c;
        case 0x195b9cu: goto label_195b9c;
        default: break;
    }

    ctx->pc = 0x195a78u;

    // 0x195a78: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x195a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x195a7c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x195a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x195a80: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x195a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x195a84: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x195a84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195a88: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x195a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x195a8c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x195a8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195a90: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x195a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x195a94: 0x2412002d  addiu       $s2, $zero, 0x2D
    ctx->pc = 0x195a94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x195a98: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x195a98u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195a9c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x195a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x195aa0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x195aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x195aa4: 0x24a56158  addiu       $a1, $a1, 0x6158
    ctx->pc = 0x195aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24920));
    // 0x195aa8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x195aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x195aac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x195aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195ab0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x195ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x195ab4: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x195ab4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x195ab8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x195ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x195abc: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x195abcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x195ac0: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x195ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x195ac4: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x195ac4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195ac8: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x195ac8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x195acc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x195ACCu;
    SET_GPR_U32(ctx, 31, 0x195AD4u);
    ctx->pc = 0x195AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195ACCu;
    // 0x195ad0: 0xafb20004  sw          $s2, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x195ACCu, 0x195AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195AD4u;
label_195ad4:
    // 0x195ad4: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x195ad4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x195ad8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x195ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x195adc: 0x14720004  bne         $v1, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x195ADCu;
    {
        const bool branch_taken_0x195adc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x195AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195ADCu;
        // 0x195ae0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195adc) {
            ctx->pc = 0x195AF0u;
            goto label_195af0;
        }
    }
    ctx->pc = 0x195AE4u;
    // 0x195ae4: 0x3c104c4f  lui         $s0, 0x4C4F
    ctx->pc = 0x195ae4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)19535 << 16));
    // 0x195ae8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x195AE8u;
    {
        const bool branch_taken_0x195ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195AE8u;
        // 0x195aec: 0x36105250  ori         $s0, $s0, 0x5250 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21072);
        ctx->in_delay_slot = false;
        if (branch_taken_0x195ae8) {
            ctx->pc = 0x195B04u;
            goto label_195b04;
        }
    }
    ctx->pc = 0x195AF0u;
label_195af0:
    // 0x195af0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x195af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x195af4: 0x54520003  bnel        $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x195AF4u;
    {
        const bool branch_taken_0x195af4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x195af4) {
            ctx->pc = 0x195AF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x195AF4u;
            // 0x195af8: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x195B04u;
            goto label_195b04;
        }
    }
    ctx->pc = 0x195AFCu;
    // 0x195afc: 0x3c10324c  lui         $s0, 0x324C
    ctx->pc = 0x195afcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)12876 << 16));
    // 0x195b00: 0x36105250  ori         $s0, $s0, 0x5250
    ctx->pc = 0x195b00u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21072);
label_195b04:
    // 0x195b04: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x195b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x195b08: 0x10530003  beq         $v0, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x195B08u;
    {
        const bool branch_taken_0x195b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x195B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195B08u;
        // 0x195b0c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195b08) {
            ctx->pc = 0x195B18u;
            goto label_195b18;
        }
    }
    ctx->pc = 0x195B10u;
    // 0x195b10: 0x14530002  bne         $v0, $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x195B10u;
    {
        const bool branch_taken_0x195b10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x195B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195B10u;
        // 0x195b14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195b10) {
            ctx->pc = 0x195B1Cu;
            goto label_195b1c;
        }
    }
    ctx->pc = 0x195B18u;
label_195b18:
    // 0x195b18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x195b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_195b1c:
    // 0x195b1c: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x195B1Cu;
    {
        const bool branch_taken_0x195b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x195B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195B1Cu;
        // 0x195b20: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195b1c) {
            ctx->pc = 0x195BA4u;
            goto label_195ba4;
        }
    }
    ctx->pc = 0x195B24u;
    // 0x195b24: 0x56200020  bnel        $s1, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x195B24u;
    {
        const bool branch_taken_0x195b24 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x195b24) {
            ctx->pc = 0x195B28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x195B24u;
            // 0x195b28: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x195BA8u;
            goto label_195ba8;
        }
    }
    ctx->pc = 0x195B2Cu;
    // 0x195b2c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x195b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x195b30: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x195b30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195b34: 0x24a55c48  addiu       $a1, $a1, 0x5C48
    ctx->pc = 0x195b34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23624));
    // 0x195b38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x195b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195b3c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x195b3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195b40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x195B40u;
    SET_GPR_U32(ctx, 31, 0x195B48u);
    ctx->pc = 0x195B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195B40u;
    // 0x195b44: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x195B40u, 0x195B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195B48u;
label_195b48:
    // 0x195b48: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x195b48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195b4c: 0x16200015  bnez        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x195B4Cu;
    {
        const bool branch_taken_0x195b4c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x195B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195B4Cu;
        // 0x195b50: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195b4c) {
            ctx->pc = 0x195BA4u;
            goto label_195ba4;
        }
    }
    ctx->pc = 0x195B54u;
    // 0x195b54: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x195b54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195b58: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x195b58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195b5c: 0xc065a10  jal         func_196840
    ctx->pc = 0x195B5Cu;
    SET_GPR_U32(ctx, 31, 0x195B64u);
    ctx->pc = 0x195B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195B5Cu;
    // 0x195b60: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196840u, 0x195B5Cu, 0x195B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195B64u;
label_195b64:
    // 0x195b64: 0x1620000f  bnez        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x195B64u;
    {
        const bool branch_taken_0x195b64 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x195B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195B64u;
        // 0x195b68: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195b64) {
            ctx->pc = 0x195BA4u;
            goto label_195ba4;
        }
    }
    ctx->pc = 0x195B6Cu;
    // 0x195b6c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x195b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195b70: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x195b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195b74: 0xc065a9e  jal         func_196A78
    ctx->pc = 0x195B74u;
    SET_GPR_U32(ctx, 31, 0x195B7Cu);
    ctx->pc = 0x195B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195B74u;
    // 0x195b78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196A78u, 0x195B74u, 0x195B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195B7Cu;
label_195b7c:
    // 0x195b7c: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x195B7Cu;
    {
        const bool branch_taken_0x195b7c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x195B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195B7Cu;
        // 0x195b80: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195b7c) {
            ctx->pc = 0x195BA4u;
            goto label_195ba4;
        }
    }
    ctx->pc = 0x195B84u;
    // 0x195b84: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x195b84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x195b88: 0x266500a4  addiu       $a1, $s3, 0xA4
    ctx->pc = 0x195b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 164));
    // 0x195b8c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x195b8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195b90: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x195b90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x195b94: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x195B94u;
    SET_GPR_U32(ctx, 31, 0x195B9Cu);
    ctx->pc = 0x195B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195B94u;
    // 0x195b98: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x195B94u, 0x195B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195B9Cu;
label_195b9c:
    // 0x195b9c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x195b9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195ba0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x195ba0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_195ba4:
    // 0x195ba4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x195ba4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_195ba8:
    // 0x195ba8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x195ba8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x195bac: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x195bacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x195bb0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x195bb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x195bb4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x195bb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x195bb8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x195bb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x195bbc: 0x3e00008  jr          $ra
    ctx->pc = 0x195BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195BBCu;
        // 0x195bc0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195BBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195BC4u;
    // 0x195bc4: 0x0  nop
    ctx->pc = 0x195bc4u;
    // NOP
}
