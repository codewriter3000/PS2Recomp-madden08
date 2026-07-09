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

// Function: FUN_006a3a48
// Address: 0x6a3a48 - 0x6a3ce8
void FUN_006a3a48_0x6a3a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a3a48_0x6a3a48");
#endif

    switch (ctx->pc) {
        case 0x6a3a94u: goto label_6a3a94;
        case 0x6a3aa4u: goto label_6a3aa4;
        case 0x6a3ab4u: goto label_6a3ab4;
        case 0x6a3ac4u: goto label_6a3ac4;
        case 0x6a3ad4u: goto label_6a3ad4;
        case 0x6a3ae4u: goto label_6a3ae4;
        case 0x6a3af4u: goto label_6a3af4;
        case 0x6a3b0cu: goto label_6a3b0c;
        case 0x6a3b1cu: goto label_6a3b1c;
        case 0x6a3b2cu: goto label_6a3b2c;
        case 0x6a3b3cu: goto label_6a3b3c;
        case 0x6a3b54u: goto label_6a3b54;
        case 0x6a3b64u: goto label_6a3b64;
        case 0x6a3b74u: goto label_6a3b74;
        case 0x6a3b84u: goto label_6a3b84;
        case 0x6a3b94u: goto label_6a3b94;
        case 0x6a3ba4u: goto label_6a3ba4;
        case 0x6a3bb4u: goto label_6a3bb4;
        case 0x6a3bc4u: goto label_6a3bc4;
        case 0x6a3bd4u: goto label_6a3bd4;
        case 0x6a3be4u: goto label_6a3be4;
        case 0x6a3bf4u: goto label_6a3bf4;
        case 0x6a3c04u: goto label_6a3c04;
        case 0x6a3c14u: goto label_6a3c14;
        case 0x6a3c2cu: goto label_6a3c2c;
        case 0x6a3c3cu: goto label_6a3c3c;
        case 0x6a3c4cu: goto label_6a3c4c;
        case 0x6a3c60u: goto label_6a3c60;
        case 0x6a3c70u: goto label_6a3c70;
        case 0x6a3c80u: goto label_6a3c80;
        case 0x6a3c90u: goto label_6a3c90;
        case 0x6a3ca0u: goto label_6a3ca0;
        case 0x6a3cb0u: goto label_6a3cb0;
        case 0x6a3cc0u: goto label_6a3cc0;
        default: break;
    }

    ctx->pc = 0x6a3a48u;

    // 0x6a3a48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6a3a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6a3a4c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a3a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a3a50: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6a3a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6a3a54: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x6a3a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a3a58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6a3a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6a3a5c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6a3a5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a3a60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a3a60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a3a64: 0x2c620022  sltiu       $v0, $v1, 0x22
    ctx->pc = 0x6a3a64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)34) ? 1 : 0);
    // 0x6a3a68: 0x10400097  beqz        $v0, . + 4 + (0x97 << 2)
    ctx->pc = 0x6A3A68u;
    {
        const bool branch_taken_0x6a3a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3A68u;
        // 0x6a3a6c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3a68) {
            ctx->pc = 0x6A3CC8u;
            goto label_6a3cc8;
        }
    }
    ctx->pc = 0x6A3A70u;
    // 0x6a3a70: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a3a70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a3a74: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6a3a74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6a3a78: 0x24420ad0  addiu       $v0, $v0, 0xAD0
    ctx->pc = 0x6a3a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2768));
    // 0x6a3a7c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a3a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a3a80: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a3a80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a3a84: 0x800008  jr          $a0
    ctx->pc = 0x6A3A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A3A8Cu: goto label_6a3a8c;
            case 0x6A3A9Cu: goto label_6a3a9c;
            case 0x6A3AACu: goto label_6a3aac;
            case 0x6A3ABCu: goto label_6a3abc;
            case 0x6A3ACCu: goto label_6a3acc;
            case 0x6A3ADCu: goto label_6a3adc;
            case 0x6A3AECu: goto label_6a3aec;
            case 0x6A3AFCu: goto label_6a3afc;
            case 0x6A3B14u: goto label_6a3b14;
            case 0x6A3B24u: goto label_6a3b24;
            case 0x6A3B34u: goto label_6a3b34;
            case 0x6A3B4Cu: goto label_6a3b4c;
            case 0x6A3B5Cu: goto label_6a3b5c;
            case 0x6A3B6Cu: goto label_6a3b6c;
            case 0x6A3B7Cu: goto label_6a3b7c;
            case 0x6A3B8Cu: goto label_6a3b8c;
            case 0x6A3B9Cu: goto label_6a3b9c;
            case 0x6A3BACu: goto label_6a3bac;
            case 0x6A3BBCu: goto label_6a3bbc;
            case 0x6A3BCCu: goto label_6a3bcc;
            case 0x6A3BDCu: goto label_6a3bdc;
            case 0x6A3BECu: goto label_6a3bec;
            case 0x6A3BFCu: goto label_6a3bfc;
            case 0x6A3C0Cu: goto label_6a3c0c;
            case 0x6A3C1Cu: goto label_6a3c1c;
            case 0x6A3C34u: goto label_6a3c34;
            case 0x6A3C44u: goto label_6a3c44;
            case 0x6A3C58u: goto label_6a3c58;
            case 0x6A3C68u: goto label_6a3c68;
            case 0x6A3C78u: goto label_6a3c78;
            case 0x6A3C88u: goto label_6a3c88;
            case 0x6A3C98u: goto label_6a3c98;
            case 0x6A3CB8u: goto label_6a3cb8;
            case 0x6A3CD0u: goto label_6a3cd0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A3A84u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A3A8Cu;
label_6a3a8c:
    // 0x6a3a8c: 0xc1a8860  jal         func_6A2180
    ctx->pc = 0x6A3A8Cu;
    SET_GPR_U32(ctx, 31, 0x6A3A94u);
    ctx->pc = 0x6A2180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2180u, 0x6A3A8Cu, 0x6A3A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3A94u;
label_6a3a94:
    // 0x6a3a94: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x6A3A94u;
    {
        const bool branch_taken_0x6a3a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3A94u;
        // 0x6a3a98: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3a94) {
            ctx->pc = 0x6A3CD0u;
            goto label_6a3cd0;
        }
    }
    ctx->pc = 0x6A3A9Cu;
label_6a3a9c:
    // 0x6a3a9c: 0xc1a8920  jal         func_6A2480
    ctx->pc = 0x6A3A9Cu;
    SET_GPR_U32(ctx, 31, 0x6A3AA4u);
    ctx->pc = 0x6A3AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3A9Cu;
    // 0x6a3aa0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A2480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2480u, 0x6A3A9Cu, 0x6A3AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3AA4u;
label_6a3aa4:
    // 0x6a3aa4: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x6A3AA4u;
    {
        const bool branch_taken_0x6a3aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3AA4u;
        // 0x6a3aa8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3aa4) {
            ctx->pc = 0x6A3CD4u;
            goto label_6a3cd4;
        }
    }
    ctx->pc = 0x6A3AACu;
label_6a3aac:
    // 0x6a3aac: 0xc1a8946  jal         func_6A2518
    ctx->pc = 0x6A3AACu;
    SET_GPR_U32(ctx, 31, 0x6A3AB4u);
    ctx->pc = 0x6A3AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3AACu;
    // 0x6a3ab0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A2518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2518u, 0x6A3AACu, 0x6A3AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3AB4u;
label_6a3ab4:
    // 0x6a3ab4: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x6A3AB4u;
    {
        const bool branch_taken_0x6a3ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3AB4u;
        // 0x6a3ab8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3ab4) {
            ctx->pc = 0x6A3CD4u;
            goto label_6a3cd4;
        }
    }
    ctx->pc = 0x6A3ABCu;
label_6a3abc:
    // 0x6a3abc: 0xc1a896a  jal         func_6A25A8
    ctx->pc = 0x6A3ABCu;
    SET_GPR_U32(ctx, 31, 0x6A3AC4u);
    ctx->pc = 0x6A3AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3ABCu;
    // 0x6a3ac0: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A25A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A25A8u, 0x6A3ABCu, 0x6A3AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3AC4u;
label_6a3ac4:
    // 0x6a3ac4: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x6A3AC4u;
    {
        const bool branch_taken_0x6a3ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3AC4u;
        // 0x6a3ac8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3ac4) {
            ctx->pc = 0x6A3CD4u;
            goto label_6a3cd4;
        }
    }
    ctx->pc = 0x6A3ACCu;
label_6a3acc:
    // 0x6a3acc: 0xc1a8992  jal         func_6A2648
    ctx->pc = 0x6A3ACCu;
    SET_GPR_U32(ctx, 31, 0x6A3AD4u);
    ctx->pc = 0x6A2648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2648u, 0x6A3ACCu, 0x6A3AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3AD4u;
label_6a3ad4:
    // 0x6a3ad4: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x6A3AD4u;
    {
        const bool branch_taken_0x6a3ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3AD4u;
        // 0x6a3ad8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3ad4) {
            ctx->pc = 0x6A3CD4u;
            goto label_6a3cd4;
        }
    }
    ctx->pc = 0x6A3ADCu;
label_6a3adc:
    // 0x6a3adc: 0xc1a899e  jal         func_6A2678
    ctx->pc = 0x6A3ADCu;
    SET_GPR_U32(ctx, 31, 0x6A3AE4u);
    ctx->pc = 0x6A2678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2678u, 0x6A3ADCu, 0x6A3AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3AE4u;
label_6a3ae4:
    // 0x6a3ae4: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x6A3AE4u;
    {
        const bool branch_taken_0x6a3ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3AE4u;
        // 0x6a3ae8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3ae4) {
            ctx->pc = 0x6A3CD0u;
            goto label_6a3cd0;
        }
    }
    ctx->pc = 0x6A3AECu;
label_6a3aec:
    // 0x6a3aec: 0xc1a89c8  jal         func_6A2720
    ctx->pc = 0x6A3AECu;
    SET_GPR_U32(ctx, 31, 0x6A3AF4u);
    ctx->pc = 0x6A2720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2720u, 0x6A3AECu, 0x6A3AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3AF4u;
label_6a3af4:
    // 0x6a3af4: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x6A3AF4u;
    {
        const bool branch_taken_0x6a3af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3AF4u;
        // 0x6a3af8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3af4) {
            ctx->pc = 0x6A3CD0u;
            goto label_6a3cd0;
        }
    }
    ctx->pc = 0x6A3AFCu;
label_6a3afc:
    // 0x6a3afc: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6a3afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6a3b00: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6a3b00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6a3b04: 0xc1a89f2  jal         func_6A27C8
    ctx->pc = 0x6A3B04u;
    SET_GPR_U32(ctx, 31, 0x6A3B0Cu);
    ctx->pc = 0x6A3B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3B04u;
    // 0x6a3b08: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A27C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A27C8u, 0x6A3B04u, 0x6A3B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3B0Cu;
label_6a3b0c:
    // 0x6a3b0c: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x6A3B0Cu;
    {
        const bool branch_taken_0x6a3b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3B0Cu;
        // 0x6a3b10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3b0c) {
            ctx->pc = 0x6A3CD4u;
            goto label_6a3cd4;
        }
    }
    ctx->pc = 0x6A3B14u;
label_6a3b14:
    // 0x6a3b14: 0xc1a8a1c  jal         func_6A2870
    ctx->pc = 0x6A3B14u;
    SET_GPR_U32(ctx, 31, 0x6A3B1Cu);
    ctx->pc = 0x6A3B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3B14u;
    // 0x6a3b18: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A2870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2870u, 0x6A3B14u, 0x6A3B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3B1Cu;
label_6a3b1c:
    // 0x6a3b1c: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x6A3B1Cu;
    {
        const bool branch_taken_0x6a3b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3B1Cu;
        // 0x6a3b20: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3b1c) {
            ctx->pc = 0x6A3CD0u;
            goto label_6a3cd0;
        }
    }
    ctx->pc = 0x6A3B24u;
label_6a3b24:
    // 0x6a3b24: 0xc1a8a38  jal         func_6A28E0
    ctx->pc = 0x6A3B24u;
    SET_GPR_U32(ctx, 31, 0x6A3B2Cu);
    ctx->pc = 0x6A3B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3B24u;
    // 0x6a3b28: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A28E0u, 0x6A3B24u, 0x6A3B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3B2Cu;
label_6a3b2c:
    // 0x6a3b2c: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x6A3B2Cu;
    {
        const bool branch_taken_0x6a3b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3B2Cu;
        // 0x6a3b30: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3b2c) {
            ctx->pc = 0x6A3CD0u;
            goto label_6a3cd0;
        }
    }
    ctx->pc = 0x6A3B34u;
label_6a3b34:
    // 0x6a3b34: 0xc15709a  jal         func_55C268
    ctx->pc = 0x6A3B34u;
    SET_GPR_U32(ctx, 31, 0x6A3B3Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x6A3B34u, 0x6A3B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3B3Cu;
label_6a3b3c:
    // 0x6a3b3c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x6a3b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x6a3b40: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x6a3b40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6a3b44: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x6A3B44u;
    {
        const bool branch_taken_0x6a3b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3B44u;
        // 0x6a3b48: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3b44) {
            ctx->pc = 0x6A3CD0u;
            goto label_6a3cd0;
        }
    }
    ctx->pc = 0x6A3B4Cu;
label_6a3b4c:
    // 0x6a3b4c: 0xc1a8a46  jal         func_6A2918
    ctx->pc = 0x6A3B4Cu;
    SET_GPR_U32(ctx, 31, 0x6A3B54u);
    ctx->pc = 0x6A2918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2918u, 0x6A3B4Cu, 0x6A3B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3B54u;
label_6a3b54:
    // 0x6a3b54: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x6A3B54u;
    {
        const bool branch_taken_0x6a3b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3B54u;
        // 0x6a3b58: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3b54) {
            ctx->pc = 0x6A3CD0u;
            goto label_6a3cd0;
        }
    }
    ctx->pc = 0x6A3B5Cu;
label_6a3b5c:
    // 0x6a3b5c: 0xc1a8a74  jal         func_6A29D0
    ctx->pc = 0x6A3B5Cu;
    SET_GPR_U32(ctx, 31, 0x6A3B64u);
    ctx->pc = 0x6A3B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3B5Cu;
    // 0x6a3b60: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A29D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A29D0u, 0x6A3B5Cu, 0x6A3B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3B64u;
label_6a3b64:
    // 0x6a3b64: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x6A3B64u;
    {
        const bool branch_taken_0x6a3b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3B64u;
        // 0x6a3b68: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3b64) {
            ctx->pc = 0x6A3CD0u;
            goto label_6a3cd0;
        }
    }
    ctx->pc = 0x6A3B6Cu;
label_6a3b6c:
    // 0x6a3b6c: 0xc1a8df4  jal         func_6A37D0
    ctx->pc = 0x6A3B6Cu;
    SET_GPR_U32(ctx, 31, 0x6A3B74u);
    ctx->pc = 0x6A37D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A37D0u, 0x6A3B6Cu, 0x6A3B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3B74u;
label_6a3b74:
    // 0x6a3b74: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x6A3B74u;
    {
        const bool branch_taken_0x6a3b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3B74u;
        // 0x6a3b78: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3b74) {
            ctx->pc = 0x6A3CD0u;
            goto label_6a3cd0;
        }
    }
    ctx->pc = 0x6A3B7Cu;
label_6a3b7c:
    // 0x6a3b7c: 0xc1a8a8a  jal         func_6A2A28
    ctx->pc = 0x6A3B7Cu;
    SET_GPR_U32(ctx, 31, 0x6A3B84u);
    ctx->pc = 0x6A2A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2A28u, 0x6A3B7Cu, 0x6A3B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3B84u;
label_6a3b84:
    // 0x6a3b84: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x6A3B84u;
    {
        const bool branch_taken_0x6a3b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3B84u;
        // 0x6a3b88: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3b84) {
            ctx->pc = 0x6A3CD0u;
            goto label_6a3cd0;
        }
    }
    ctx->pc = 0x6A3B8Cu;
label_6a3b8c:
    // 0x6a3b8c: 0xc1a8e1e  jal         func_6A3878
    ctx->pc = 0x6A3B8Cu;
    SET_GPR_U32(ctx, 31, 0x6A3B94u);
    ctx->pc = 0x6A3878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3878u, 0x6A3B8Cu, 0x6A3B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3B94u;
label_6a3b94:
    // 0x6a3b94: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x6A3B94u;
    {
        const bool branch_taken_0x6a3b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3B94u;
        // 0x6a3b98: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3b94) {
            ctx->pc = 0x6A3CD0u;
            goto label_6a3cd0;
        }
    }
    ctx->pc = 0x6A3B9Cu;
label_6a3b9c:
    // 0x6a3b9c: 0xc1a8abc  jal         func_6A2AF0
    ctx->pc = 0x6A3B9Cu;
    SET_GPR_U32(ctx, 31, 0x6A3BA4u);
    ctx->pc = 0x6A2AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2AF0u, 0x6A3B9Cu, 0x6A3BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3BA4u;
label_6a3ba4:
    // 0x6a3ba4: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x6A3BA4u;
    {
        const bool branch_taken_0x6a3ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3BA4u;
        // 0x6a3ba8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3ba4) {
            ctx->pc = 0x6A3CD0u;
            goto label_6a3cd0;
        }
    }
    ctx->pc = 0x6A3BACu;
label_6a3bac:
    // 0x6a3bac: 0xc1a8ad2  jal         func_6A2B48
    ctx->pc = 0x6A3BACu;
    SET_GPR_U32(ctx, 31, 0x6A3BB4u);
    ctx->pc = 0x6A2B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2B48u, 0x6A3BACu, 0x6A3BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3BB4u;
label_6a3bb4:
    // 0x6a3bb4: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x6A3BB4u;
    {
        const bool branch_taken_0x6a3bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3BB4u;
        // 0x6a3bb8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3bb4) {
            ctx->pc = 0x6A3CD0u;
            goto label_6a3cd0;
        }
    }
    ctx->pc = 0x6A3BBCu;
label_6a3bbc:
    // 0x6a3bbc: 0xc1a8ae4  jal         func_6A2B90
    ctx->pc = 0x6A3BBCu;
    SET_GPR_U32(ctx, 31, 0x6A3BC4u);
    ctx->pc = 0x6A2B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2B90u, 0x6A3BBCu, 0x6A3BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3BC4u;
label_6a3bc4:
    // 0x6a3bc4: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x6A3BC4u;
    {
        const bool branch_taken_0x6a3bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3BC4u;
        // 0x6a3bc8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3bc4) {
            ctx->pc = 0x6A3CD0u;
            goto label_6a3cd0;
        }
    }
    ctx->pc = 0x6A3BCCu;
label_6a3bcc:
    // 0x6a3bcc: 0xc1a8afc  jal         func_6A2BF0
    ctx->pc = 0x6A3BCCu;
    SET_GPR_U32(ctx, 31, 0x6A3BD4u);
    ctx->pc = 0x6A2BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2BF0u, 0x6A3BCCu, 0x6A3BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3BD4u;
label_6a3bd4:
    // 0x6a3bd4: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x6A3BD4u;
    {
        const bool branch_taken_0x6a3bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3BD4u;
        // 0x6a3bd8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3bd4) {
            ctx->pc = 0x6A3CD0u;
            goto label_6a3cd0;
        }
    }
    ctx->pc = 0x6A3BDCu;
label_6a3bdc:
    // 0x6a3bdc: 0xc1a8b04  jal         func_6A2C10
    ctx->pc = 0x6A3BDCu;
    SET_GPR_U32(ctx, 31, 0x6A3BE4u);
    ctx->pc = 0x6A2C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2C10u, 0x6A3BDCu, 0x6A3BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3BE4u;
label_6a3be4:
    // 0x6a3be4: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x6A3BE4u;
    {
        const bool branch_taken_0x6a3be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3BE4u;
        // 0x6a3be8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3be4) {
            ctx->pc = 0x6A3CD0u;
            goto label_6a3cd0;
        }
    }
    ctx->pc = 0x6A3BECu;
label_6a3bec:
    // 0x6a3bec: 0xc1a8b46  jal         func_6A2D18
    ctx->pc = 0x6A3BECu;
    SET_GPR_U32(ctx, 31, 0x6A3BF4u);
    ctx->pc = 0x6A3BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3BECu;
    // 0x6a3bf0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A2D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2D18u, 0x6A3BECu, 0x6A3BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3BF4u;
label_6a3bf4:
    // 0x6a3bf4: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x6A3BF4u;
    {
        const bool branch_taken_0x6a3bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3BF4u;
        // 0x6a3bf8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3bf4) {
            ctx->pc = 0x6A3CD4u;
            goto label_6a3cd4;
        }
    }
    ctx->pc = 0x6A3BFCu;
label_6a3bfc:
    // 0x6a3bfc: 0xc1a8962  jal         func_6A2588
    ctx->pc = 0x6A3BFCu;
    SET_GPR_U32(ctx, 31, 0x6A3C04u);
    ctx->pc = 0x6A2588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2588u, 0x6A3BFCu, 0x6A3C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3C04u;
label_6a3c04:
    // 0x6a3c04: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x6A3C04u;
    {
        const bool branch_taken_0x6a3c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3C04u;
        // 0x6a3c08: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3c04) {
            ctx->pc = 0x6A3CD0u;
            goto label_6a3cd0;
        }
    }
    ctx->pc = 0x6A3C0Cu;
label_6a3c0c:
    // 0x6a3c0c: 0xc1a8950  jal         func_6A2540
    ctx->pc = 0x6A3C0Cu;
    SET_GPR_U32(ctx, 31, 0x6A3C14u);
    ctx->pc = 0x6A2540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2540u, 0x6A3C0Cu, 0x6A3C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3C14u;
label_6a3c14:
    // 0x6a3c14: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x6A3C14u;
    {
        const bool branch_taken_0x6a3c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3C14u;
        // 0x6a3c18: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3c14) {
            ctx->pc = 0x6A3CD0u;
            goto label_6a3cd0;
        }
    }
    ctx->pc = 0x6A3C1Cu;
label_6a3c1c:
    // 0x6a3c1c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x6a3c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6a3c20: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x6a3c20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6a3c24: 0xc1a8bca  jal         func_6A2F28
    ctx->pc = 0x6A3C24u;
    SET_GPR_U32(ctx, 31, 0x6A3C2Cu);
    ctx->pc = 0x6A3C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3C24u;
    // 0x6a3c28: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A2F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2F28u, 0x6A3C24u, 0x6A3C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3C2Cu;
label_6a3c2c:
    // 0x6a3c2c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x6A3C2Cu;
    {
        const bool branch_taken_0x6a3c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3C2Cu;
        // 0x6a3c30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3c2c) {
            ctx->pc = 0x6A3CD4u;
            goto label_6a3cd4;
        }
    }
    ctx->pc = 0x6A3C34u;
label_6a3c34:
    // 0x6a3c34: 0xc1a8bc2  jal         func_6A2F08
    ctx->pc = 0x6A3C34u;
    SET_GPR_U32(ctx, 31, 0x6A3C3Cu);
    ctx->pc = 0x6A2F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2F08u, 0x6A3C34u, 0x6A3C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3C3Cu;
label_6a3c3c:
    // 0x6a3c3c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x6A3C3Cu;
    {
        const bool branch_taken_0x6a3c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3C3Cu;
        // 0x6a3c40: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3c3c) {
            ctx->pc = 0x6A3CD0u;
            goto label_6a3cd0;
        }
    }
    ctx->pc = 0x6A3C44u;
label_6a3c44:
    // 0x6a3c44: 0xc158662  jal         func_561988
    ctx->pc = 0x6A3C44u;
    SET_GPR_U32(ctx, 31, 0x6A3C4Cu);
    ctx->pc = 0x561988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561988u, 0x6A3C44u, 0x6A3C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3C4Cu;
label_6a3c4c:
    // 0x6a3c4c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x6a3c4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6a3c50: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6A3C50u;
    {
        const bool branch_taken_0x6a3c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3C50u;
        // 0x6a3c54: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3c50) {
            ctx->pc = 0x6A3CD0u;
            goto label_6a3cd0;
        }
    }
    ctx->pc = 0x6A3C58u;
label_6a3c58:
    // 0x6a3c58: 0xc1a8b56  jal         func_6A2D58
    ctx->pc = 0x6A3C58u;
    SET_GPR_U32(ctx, 31, 0x6A3C60u);
    ctx->pc = 0x6A2D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2D58u, 0x6A3C58u, 0x6A3C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3C60u;
label_6a3c60:
    // 0x6a3c60: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x6A3C60u;
    {
        const bool branch_taken_0x6a3c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3C60u;
        // 0x6a3c64: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3c60) {
            ctx->pc = 0x6A3CD0u;
            goto label_6a3cd0;
        }
    }
    ctx->pc = 0x6A3C68u;
label_6a3c68:
    // 0x6a3c68: 0xc1a8d92  jal         func_6A3648
    ctx->pc = 0x6A3C68u;
    SET_GPR_U32(ctx, 31, 0x6A3C70u);
    ctx->pc = 0x6A3648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3648u, 0x6A3C68u, 0x6A3C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3C70u;
label_6a3c70:
    // 0x6a3c70: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x6A3C70u;
    {
        const bool branch_taken_0x6a3c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3C70u;
        // 0x6a3c74: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3c70) {
            ctx->pc = 0x6A3CD0u;
            goto label_6a3cd0;
        }
    }
    ctx->pc = 0x6A3C78u;
label_6a3c78:
    // 0x6a3c78: 0xc1a8dc0  jal         func_6A3700
    ctx->pc = 0x6A3C78u;
    SET_GPR_U32(ctx, 31, 0x6A3C80u);
    ctx->pc = 0x6A3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3700u, 0x6A3C78u, 0x6A3C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3C80u;
label_6a3c80:
    // 0x6a3c80: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6A3C80u;
    {
        const bool branch_taken_0x6a3c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3C80u;
        // 0x6a3c84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3c80) {
            ctx->pc = 0x6A3CD4u;
            goto label_6a3cd4;
        }
    }
    ctx->pc = 0x6A3C88u;
label_6a3c88:
    // 0x6a3c88: 0xc19e8f8  jal         func_67A3E0
    ctx->pc = 0x6A3C88u;
    SET_GPR_U32(ctx, 31, 0x6A3C90u);
    ctx->pc = 0x67A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A3E0u, 0x6A3C88u, 0x6A3C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3C90u;
label_6a3c90:
    // 0x6a3c90: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6A3C90u;
    {
        const bool branch_taken_0x6a3c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3C90u;
        // 0x6a3c94: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3c90) {
            ctx->pc = 0x6A3CD0u;
            goto label_6a3cd0;
        }
    }
    ctx->pc = 0x6A3C98u;
label_6a3c98:
    // 0x6a3c98: 0xc1a8b86  jal         func_6A2E18
    ctx->pc = 0x6A3C98u;
    SET_GPR_U32(ctx, 31, 0x6A3CA0u);
    ctx->pc = 0x6A2E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2E18u, 0x6A3C98u, 0x6A3CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3CA0u;
label_6a3ca0:
    // 0x6a3ca0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6A3CA0u;
    {
        const bool branch_taken_0x6a3ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3CA0u;
        // 0x6a3ca4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3ca0) {
            ctx->pc = 0x6A3CD4u;
            goto label_6a3cd4;
        }
    }
    ctx->pc = 0x6A3CA8u;
    // 0x6a3ca8: 0xc19e8ea  jal         func_67A3A8
    ctx->pc = 0x6A3CA8u;
    SET_GPR_U32(ctx, 31, 0x6A3CB0u);
    ctx->pc = 0x6A3CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3CA8u;
    // 0x6a3cac: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A3A8u, 0x6A3CA8u, 0x6A3CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3CB0u;
label_6a3cb0:
    // 0x6a3cb0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6A3CB0u;
    {
        const bool branch_taken_0x6a3cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3CB0u;
        // 0x6a3cb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3cb0) {
            ctx->pc = 0x6A3CD4u;
            goto label_6a3cd4;
        }
    }
    ctx->pc = 0x6A3CB8u;
label_6a3cb8:
    // 0x6a3cb8: 0xc1a8b86  jal         func_6A2E18
    ctx->pc = 0x6A3CB8u;
    SET_GPR_U32(ctx, 31, 0x6A3CC0u);
    ctx->pc = 0x6A2E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2E18u, 0x6A3CB8u, 0x6A3CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3CC0u;
label_6a3cc0:
    // 0x6a3cc0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6A3CC0u;
    {
        const bool branch_taken_0x6a3cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3CC0u;
        // 0x6a3cc4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3cc0) {
            ctx->pc = 0x6A3CD0u;
            goto label_6a3cd0;
        }
    }
    ctx->pc = 0x6A3CC8u;
label_6a3cc8:
    // 0x6a3cc8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6A3CC8u;
    {
        const bool branch_taken_0x6a3cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3CC8u;
        // 0x6a3ccc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3cc8) {
            ctx->pc = 0x6A3CD4u;
            goto label_6a3cd4;
        }
    }
    ctx->pc = 0x6A3CD0u;
label_6a3cd0:
    // 0x6a3cd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a3cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a3cd4:
    // 0x6a3cd4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6a3cd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a3cd8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6a3cd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a3cdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a3cdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a3ce0: 0x3e00008  jr          $ra
    ctx->pc = 0x6A3CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A3CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3CE0u;
        // 0x6a3ce4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A3CE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A3CE8u;
}
