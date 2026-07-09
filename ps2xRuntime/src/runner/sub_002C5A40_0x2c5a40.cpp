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

// Function: sub_002C5A40
// Address: 0x2c5a40 - 0x2c5b38
void sub_002C5A40_0x2c5a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C5A40_0x2c5a40");
#endif

    switch (ctx->pc) {
        case 0x2c5a40u: goto label_2c5a40;
        case 0x2c5a44u: goto label_2c5a44;
        case 0x2c5a48u: goto label_2c5a48;
        case 0x2c5a4cu: goto label_2c5a4c;
        case 0x2c5a50u: goto label_2c5a50;
        case 0x2c5a54u: goto label_2c5a54;
        case 0x2c5a58u: goto label_2c5a58;
        case 0x2c5a5cu: goto label_2c5a5c;
        case 0x2c5a60u: goto label_2c5a60;
        case 0x2c5a64u: goto label_2c5a64;
        case 0x2c5a68u: goto label_2c5a68;
        case 0x2c5a6cu: goto label_2c5a6c;
        case 0x2c5a70u: goto label_2c5a70;
        case 0x2c5a74u: goto label_2c5a74;
        case 0x2c5a78u: goto label_2c5a78;
        case 0x2c5a7cu: goto label_2c5a7c;
        case 0x2c5a80u: goto label_2c5a80;
        case 0x2c5a84u: goto label_2c5a84;
        case 0x2c5a88u: goto label_2c5a88;
        case 0x2c5a8cu: goto label_2c5a8c;
        case 0x2c5a90u: goto label_2c5a90;
        case 0x2c5a94u: goto label_2c5a94;
        case 0x2c5a98u: goto label_2c5a98;
        case 0x2c5a9cu: goto label_2c5a9c;
        case 0x2c5aa0u: goto label_2c5aa0;
        case 0x2c5aa4u: goto label_2c5aa4;
        case 0x2c5aa8u: goto label_2c5aa8;
        case 0x2c5aacu: goto label_2c5aac;
        case 0x2c5ab0u: goto label_2c5ab0;
        case 0x2c5ab4u: goto label_2c5ab4;
        case 0x2c5ab8u: goto label_2c5ab8;
        case 0x2c5abcu: goto label_2c5abc;
        case 0x2c5ac0u: goto label_2c5ac0;
        case 0x2c5ac4u: goto label_2c5ac4;
        case 0x2c5ac8u: goto label_2c5ac8;
        case 0x2c5accu: goto label_2c5acc;
        case 0x2c5ad0u: goto label_2c5ad0;
        case 0x2c5ad4u: goto label_2c5ad4;
        case 0x2c5ad8u: goto label_2c5ad8;
        case 0x2c5adcu: goto label_2c5adc;
        case 0x2c5ae0u: goto label_2c5ae0;
        case 0x2c5ae4u: goto label_2c5ae4;
        case 0x2c5ae8u: goto label_2c5ae8;
        case 0x2c5aecu: goto label_2c5aec;
        case 0x2c5af0u: goto label_2c5af0;
        case 0x2c5af4u: goto label_2c5af4;
        case 0x2c5af8u: goto label_2c5af8;
        case 0x2c5afcu: goto label_2c5afc;
        case 0x2c5b00u: goto label_2c5b00;
        case 0x2c5b04u: goto label_2c5b04;
        case 0x2c5b08u: goto label_2c5b08;
        case 0x2c5b0cu: goto label_2c5b0c;
        case 0x2c5b10u: goto label_2c5b10;
        case 0x2c5b14u: goto label_2c5b14;
        case 0x2c5b18u: goto label_2c5b18;
        case 0x2c5b1cu: goto label_2c5b1c;
        case 0x2c5b20u: goto label_2c5b20;
        case 0x2c5b24u: goto label_2c5b24;
        case 0x2c5b28u: goto label_2c5b28;
        case 0x2c5b2cu: goto label_2c5b2c;
        case 0x2c5b30u: goto label_2c5b30;
        case 0x2c5b34u: goto label_2c5b34;
        default: break;
    }

    ctx->pc = 0x2c5a40u;

label_2c5a40:
    // 0x2c5a40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c5a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2c5a44:
    // 0x2c5a44: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2c5a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2c5a48:
    // 0x2c5a48: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2c5a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2c5a4c:
    // 0x2c5a4c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2c5a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2c5a50:
    // 0x2c5a50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c5a50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2c5a54:
    // 0x2c5a54: 0xc0b131a  jal         func_2C4C68
label_2c5a58:
    if (ctx->pc == 0x2C5A58u) {
        ctx->pc = 0x2C5A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5A54u;
        // 0x2c5a58: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5A5Cu;
        goto label_2c5a5c;
    }
    ctx->pc = 0x2C5A54u;
    SET_GPR_U32(ctx, 31, 0x2C5A5Cu);
    ctx->pc = 0x2C5A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5A54u;
    // 0x2c5a58: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C4C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4C68u, 0x2C5A54u, 0x2C5A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5A5Cu;
label_2c5a5c:
    // 0x2c5a5c: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x2c5a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_2c5a60:
    // 0x2c5a60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c5a60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c5a64:
    // 0x2c5a64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c5a64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c5a68:
    // 0x2c5a68: 0xc1f1cc4  jal         func_7C7310
label_2c5a6c:
    if (ctx->pc == 0x2C5A6Cu) {
        ctx->pc = 0x2C5A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5A68u;
        // 0x2c5a6c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5A70u;
        goto label_2c5a70;
    }
    ctx->pc = 0x2C5A68u;
    SET_GPR_U32(ctx, 31, 0x2C5A70u);
    ctx->pc = 0x2C5A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5A68u;
    // 0x2c5a6c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x2C5A68u, 0x2C5A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5A70u;
label_2c5a70:
    // 0x2c5a70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c5a70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c5a74:
    // 0x2c5a74: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x2c5a74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_2c5a78:
    // 0x2c5a78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c5a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2c5a7c:
    // 0x2c5a7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c5a7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c5a80:
    // 0x2c5a80: 0xc1f1f88  jal         func_7C7E20
label_2c5a84:
    if (ctx->pc == 0x2C5A84u) {
        ctx->pc = 0x2C5A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5A80u;
        // 0x2c5a84: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5A88u;
        goto label_2c5a88;
    }
    ctx->pc = 0x2C5A80u;
    SET_GPR_U32(ctx, 31, 0x2C5A88u);
    ctx->pc = 0x2C5A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5A80u;
    // 0x2c5a84: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x2C5A80u, 0x2C5A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5A88u;
label_2c5a88:
    // 0x2c5a88: 0x8f8306f4  lw          $v1, 0x6F4($gp)
    ctx->pc = 0x2c5a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1780)));
label_2c5a8c:
    // 0x2c5a8c: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x2c5a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
label_2c5a90:
    // 0x2c5a90: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2c5a90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2c5a94:
    // 0x2c5a94: 0x1240000b  beqz        $s2, . + 4 + (0xB << 2)
label_2c5a98:
    if (ctx->pc == 0x2C5A98u) {
        ctx->pc = 0x2C5A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5A94u;
        // 0x2c5a98: 0xaf8306f4  sw          $v1, 0x6F4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 1780), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5A9Cu;
        goto label_2c5a9c;
    }
    ctx->pc = 0x2C5A94u;
    {
        const bool branch_taken_0x2c5a94 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5A94u;
        // 0x2c5a98: 0xaf8306f4  sw          $v1, 0x6F4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 1780), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5a94) {
            ctx->pc = 0x2C5AC4u;
            goto label_2c5ac4;
        }
    }
    ctx->pc = 0x2C5A9Cu;
label_2c5a9c:
    // 0x2c5a9c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2c5a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2c5aa0:
    // 0x2c5aa0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_2c5aa4:
    if (ctx->pc == 0x2C5AA4u) {
        ctx->pc = 0x2C5AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5AA0u;
        // 0x2c5aa4: 0x8e420008  lw          $v0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5AA8u;
        goto label_2c5aa8;
    }
    ctx->pc = 0x2C5AA0u;
    {
        const bool branch_taken_0x2c5aa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c5aa0) {
            ctx->pc = 0x2C5AA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C5AA0u;
            // 0x2c5aa4: 0x8e420008  lw          $v0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5AB4u;
            goto label_2c5ab4;
        }
    }
    ctx->pc = 0x2C5AA8u;
label_2c5aa8:
    // 0x2c5aa8: 0x40f809  jalr        $v0
label_2c5aac:
    if (ctx->pc == 0x2C5AACu) {
        ctx->pc = 0x2C5AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5AA8u;
        // 0x2c5aac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5AB0u;
        goto label_2c5ab0;
    }
    ctx->pc = 0x2C5AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C5AB0u);
        ctx->pc = 0x2C5AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5AA8u;
        // 0x2c5aac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C5AA8u, 0x2C5AB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C5AB0u;
label_2c5ab0:
    // 0x2c5ab0: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x2c5ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2c5ab4:
    // 0x2c5ab4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_2c5ab8:
    if (ctx->pc == 0x2C5AB8u) {
        ctx->pc = 0x2C5AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5AB4u;
        // 0x2c5ab8: 0x3c05001c  lui         $a1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5ABCu;
        goto label_2c5abc;
    }
    ctx->pc = 0x2C5AB4u;
    {
        const bool branch_taken_0x2c5ab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c5ab4) {
            ctx->pc = 0x2C5AB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C5AB4u;
            // 0x2c5ab8: 0x3c05001c  lui         $a1, 0x1C (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5AC8u;
            goto label_2c5ac8;
        }
    }
    ctx->pc = 0x2C5ABCu;
label_2c5abc:
    // 0x2c5abc: 0x40f809  jalr        $v0
label_2c5ac0:
    if (ctx->pc == 0x2C5AC0u) {
        ctx->pc = 0x2C5AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5ABCu;
        // 0x2c5ac0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5AC4u;
        goto label_2c5ac4;
    }
    ctx->pc = 0x2C5ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C5AC4u);
        ctx->pc = 0x2C5AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5ABCu;
        // 0x2c5ac0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C5ABCu, 0x2C5AC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C5AC4u;
label_2c5ac4:
    // 0x2c5ac4: 0x3c05001c  lui         $a1, 0x1C
    ctx->pc = 0x2c5ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28 << 16));
label_2c5ac8:
    // 0x2c5ac8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c5ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2c5acc:
    // 0x2c5acc: 0xc0b15b8  jal         func_2C56E0
label_2c5ad0:
    if (ctx->pc == 0x2C5AD0u) {
        ctx->pc = 0x2C5AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5ACCu;
        // 0x2c5ad0: 0x34a571c7  ori         $a1, $a1, 0x71C7 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29127);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5AD4u;
        goto label_2c5ad4;
    }
    ctx->pc = 0x2C5ACCu;
    SET_GPR_U32(ctx, 31, 0x2C5AD4u);
    ctx->pc = 0x2C5AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5ACCu;
    // 0x2c5ad0: 0x34a571c7  ori         $a1, $a1, 0x71C7 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29127);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C56E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C56E0u, 0x2C5ACCu, 0x2C5AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5AD4u;
label_2c5ad4:
    // 0x2c5ad4: 0x938206fb  lbu         $v0, 0x6FB($gp)
    ctx->pc = 0x2c5ad4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1787)));
label_2c5ad8:
    // 0x2c5ad8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_2c5adc:
    if (ctx->pc == 0x2C5ADCu) {
        ctx->pc = 0x2C5ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5AD8u;
        // 0x2c5adc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5AE0u;
        goto label_2c5ae0;
    }
    ctx->pc = 0x2C5AD8u;
    {
        const bool branch_taken_0x2c5ad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C5ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5AD8u;
        // 0x2c5adc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5ad8) {
            ctx->pc = 0x2C5B20u;
            goto label_2c5b20;
        }
    }
    ctx->pc = 0x2C5AE0u;
label_2c5ae0:
    // 0x2c5ae0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2c5ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_2c5ae4:
    // 0x2c5ae4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c5ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c5ae8:
    // 0x2c5ae8: 0x10000002  b           . + 4 + (0x2 << 2)
label_2c5aec:
    if (ctx->pc == 0x2C5AECu) {
        ctx->pc = 0x2C5AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5AE8u;
        // 0x2c5aec: 0x24453700  addiu       $a1, $v0, 0x3700 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 14080));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5AF0u;
        goto label_2c5af0;
    }
    ctx->pc = 0x2C5AE8u;
    {
        const bool branch_taken_0x2c5ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5AE8u;
        // 0x2c5aec: 0x24453700  addiu       $a1, $v0, 0x3700 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 14080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5ae8) {
            ctx->pc = 0x2C5AF4u;
            goto label_2c5af4;
        }
    }
    ctx->pc = 0x2C5AF0u;
label_2c5af0:
    // 0x2c5af0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2c5af0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2c5af4:
    // 0x2c5af4: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x2c5af4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_2c5af8:
    // 0x2c5af8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_2c5afc:
    if (ctx->pc == 0x2C5AFCu) {
        ctx->pc = 0x2C5AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5AF8u;
        // 0x2c5afc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5B00u;
        goto label_2c5b00;
    }
    ctx->pc = 0x2C5AF8u;
    {
        const bool branch_taken_0x2c5af8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5AF8u;
        // 0x2c5afc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5af8) {
            ctx->pc = 0x2C5B20u;
            goto label_2c5b20;
        }
    }
    ctx->pc = 0x2C5B00u;
label_2c5b00:
    // 0x2c5b00: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x2c5b00u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2c5b04:
    // 0x2c5b04: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2c5b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2c5b08:
    // 0x2c5b08: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_2c5b0c:
    if (ctx->pc == 0x2C5B0Cu) {
        ctx->pc = 0x2C5B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5B08u;
        // 0x2c5b0c: 0xacb10000  sw          $s1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5B10u;
        goto label_2c5b10;
    }
    ctx->pc = 0x2C5B08u;
    {
        const bool branch_taken_0x2c5b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c5b08) {
            ctx->pc = 0x2C5B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C5B08u;
            // 0x2c5b0c: 0xacb10000  sw          $s1, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5B20u;
            goto label_2c5b20;
        }
    }
    ctx->pc = 0x2C5B10u;
label_2c5b10:
    // 0x2c5b10: 0x5622fff7  bnel        $s1, $v0, . + 4 + (-0x9 << 2)
label_2c5b14:
    if (ctx->pc == 0x2C5B14u) {
        ctx->pc = 0x2C5B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5B10u;
        // 0x2c5b14: 0x24650004  addiu       $a1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5B18u;
        goto label_2c5b18;
    }
    ctx->pc = 0x2C5B10u;
    {
        const bool branch_taken_0x2c5b10 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c5b10) {
            ctx->pc = 0x2C5B14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C5B10u;
            // 0x2c5b14: 0x24650004  addiu       $a1, $v1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5AF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c5af0;
        }
    }
    ctx->pc = 0x2C5B18u;
label_2c5b18:
    // 0x2c5b18: 0xacb10000  sw          $s1, 0x0($a1)
    ctx->pc = 0x2c5b18u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 17));
label_2c5b1c:
    // 0x2c5b1c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2c5b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2c5b20:
    // 0x2c5b20: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2c5b20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2c5b24:
    // 0x2c5b24: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2c5b24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2c5b28:
    // 0x2c5b28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c5b28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c5b2c:
    // 0x2c5b2c: 0x3e00008  jr          $ra
label_2c5b30:
    if (ctx->pc == 0x2C5B30u) {
        ctx->pc = 0x2C5B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5B2Cu;
        // 0x2c5b30: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C5B34u;
        goto label_2c5b34;
    }
    ctx->pc = 0x2C5B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C5B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5B2Cu;
        // 0x2c5b30: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C5B2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C5B34u;
label_2c5b34:
    // 0x2c5b34: 0x0  nop
    ctx->pc = 0x2c5b34u;
    // NOP
}
