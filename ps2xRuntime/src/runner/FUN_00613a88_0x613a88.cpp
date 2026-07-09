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

// Function: FUN_00613a88
// Address: 0x613a88 - 0x613be8
void FUN_00613a88_0x613a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00613a88_0x613a88");
#endif

    switch (ctx->pc) {
        case 0x613a88u: goto label_613a88;
        case 0x613a8cu: goto label_613a8c;
        case 0x613a90u: goto label_613a90;
        case 0x613a94u: goto label_613a94;
        case 0x613a98u: goto label_613a98;
        case 0x613a9cu: goto label_613a9c;
        case 0x613aa0u: goto label_613aa0;
        case 0x613aa4u: goto label_613aa4;
        case 0x613aa8u: goto label_613aa8;
        case 0x613aacu: goto label_613aac;
        case 0x613ab0u: goto label_613ab0;
        case 0x613ab4u: goto label_613ab4;
        case 0x613ab8u: goto label_613ab8;
        case 0x613abcu: goto label_613abc;
        case 0x613ac0u: goto label_613ac0;
        case 0x613ac4u: goto label_613ac4;
        case 0x613ac8u: goto label_613ac8;
        case 0x613accu: goto label_613acc;
        case 0x613ad0u: goto label_613ad0;
        case 0x613ad4u: goto label_613ad4;
        case 0x613ad8u: goto label_613ad8;
        case 0x613adcu: goto label_613adc;
        case 0x613ae0u: goto label_613ae0;
        case 0x613ae4u: goto label_613ae4;
        case 0x613ae8u: goto label_613ae8;
        case 0x613aecu: goto label_613aec;
        case 0x613af0u: goto label_613af0;
        case 0x613af4u: goto label_613af4;
        case 0x613af8u: goto label_613af8;
        case 0x613afcu: goto label_613afc;
        case 0x613b00u: goto label_613b00;
        case 0x613b04u: goto label_613b04;
        case 0x613b08u: goto label_613b08;
        case 0x613b0cu: goto label_613b0c;
        case 0x613b10u: goto label_613b10;
        case 0x613b14u: goto label_613b14;
        case 0x613b18u: goto label_613b18;
        case 0x613b1cu: goto label_613b1c;
        case 0x613b20u: goto label_613b20;
        case 0x613b24u: goto label_613b24;
        case 0x613b28u: goto label_613b28;
        case 0x613b2cu: goto label_613b2c;
        case 0x613b30u: goto label_613b30;
        case 0x613b34u: goto label_613b34;
        case 0x613b38u: goto label_613b38;
        case 0x613b3cu: goto label_613b3c;
        case 0x613b40u: goto label_613b40;
        case 0x613b44u: goto label_613b44;
        case 0x613b48u: goto label_613b48;
        case 0x613b4cu: goto label_613b4c;
        case 0x613b50u: goto label_613b50;
        case 0x613b54u: goto label_613b54;
        case 0x613b58u: goto label_613b58;
        case 0x613b5cu: goto label_613b5c;
        case 0x613b60u: goto label_613b60;
        case 0x613b64u: goto label_613b64;
        case 0x613b68u: goto label_613b68;
        case 0x613b6cu: goto label_613b6c;
        case 0x613b70u: goto label_613b70;
        case 0x613b74u: goto label_613b74;
        case 0x613b78u: goto label_613b78;
        case 0x613b7cu: goto label_613b7c;
        case 0x613b80u: goto label_613b80;
        case 0x613b84u: goto label_613b84;
        case 0x613b88u: goto label_613b88;
        case 0x613b8cu: goto label_613b8c;
        case 0x613b90u: goto label_613b90;
        case 0x613b94u: goto label_613b94;
        case 0x613b98u: goto label_613b98;
        case 0x613b9cu: goto label_613b9c;
        case 0x613ba0u: goto label_613ba0;
        case 0x613ba4u: goto label_613ba4;
        case 0x613ba8u: goto label_613ba8;
        case 0x613bacu: goto label_613bac;
        case 0x613bb0u: goto label_613bb0;
        case 0x613bb4u: goto label_613bb4;
        case 0x613bb8u: goto label_613bb8;
        case 0x613bbcu: goto label_613bbc;
        case 0x613bc0u: goto label_613bc0;
        case 0x613bc4u: goto label_613bc4;
        case 0x613bc8u: goto label_613bc8;
        case 0x613bccu: goto label_613bcc;
        case 0x613bd0u: goto label_613bd0;
        case 0x613bd4u: goto label_613bd4;
        case 0x613bd8u: goto label_613bd8;
        case 0x613bdcu: goto label_613bdc;
        case 0x613be0u: goto label_613be0;
        case 0x613be4u: goto label_613be4;
        default: break;
    }

    ctx->pc = 0x613a88u;

label_613a88:
    // 0x613a88: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x613a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_613a8c:
    // 0x613a8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x613a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_613a90:
    // 0x613a90: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x613a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_613a94:
    // 0x613a94: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x613a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_613a98:
    // 0x613a98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x613a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_613a9c:
    // 0x613a9c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x613a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_613aa0:
    // 0x613aa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x613aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_613aa4:
    // 0x613aa4: 0xc184efe  jal         func_613BF8
label_613aa8:
    if (ctx->pc == 0x613AA8u) {
        ctx->pc = 0x613AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613AA4u;
        // 0x613aa8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613AACu;
        goto label_613aac;
    }
    ctx->pc = 0x613AA4u;
    SET_GPR_U32(ctx, 31, 0x613AACu);
    ctx->pc = 0x613AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613AA4u;
    // 0x613aa8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613BF8u, 0x613AA4u, 0x613AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613AACu;
label_613aac:
    // 0x613aac: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
label_613ab0:
    if (ctx->pc == 0x613AB0u) {
        ctx->pc = 0x613AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613AACu;
        // 0x613ab0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613AB4u;
        goto label_613ab4;
    }
    ctx->pc = 0x613AACu;
    {
        const bool branch_taken_0x613aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x613AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613AACu;
        // 0x613ab0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613aac) {
            ctx->pc = 0x613BCCu;
            goto label_613bcc;
        }
    }
    ctx->pc = 0x613AB4u;
label_613ab4:
    // 0x613ab4: 0xc1782b0  jal         func_5E0AC0
label_613ab8:
    if (ctx->pc == 0x613AB8u) {
        ctx->pc = 0x613AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613AB4u;
        // 0x613ab8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613ABCu;
        goto label_613abc;
    }
    ctx->pc = 0x613AB4u;
    SET_GPR_U32(ctx, 31, 0x613ABCu);
    ctx->pc = 0x613AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613AB4u;
    // 0x613ab8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x613AB4u, 0x613ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613ABCu;
label_613abc:
    // 0x613abc: 0xc17840e  jal         func_5E1038
label_613ac0:
    if (ctx->pc == 0x613AC0u) {
        ctx->pc = 0x613AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613ABCu;
        // 0x613ac0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613AC4u;
        goto label_613ac4;
    }
    ctx->pc = 0x613ABCu;
    SET_GPR_U32(ctx, 31, 0x613AC4u);
    ctx->pc = 0x613AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613ABCu;
    // 0x613ac0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x613ABCu, 0x613AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613AC4u;
label_613ac4:
    // 0x613ac4: 0xc1782b6  jal         func_5E0AD8
label_613ac8:
    if (ctx->pc == 0x613AC8u) {
        ctx->pc = 0x613AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613AC4u;
        // 0x613ac8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613ACCu;
        goto label_613acc;
    }
    ctx->pc = 0x613AC4u;
    SET_GPR_U32(ctx, 31, 0x613ACCu);
    ctx->pc = 0x613AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613AC4u;
    // 0x613ac8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x613AC4u, 0x613ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613ACCu;
label_613acc:
    // 0x613acc: 0xc17840e  jal         func_5E1038
label_613ad0:
    if (ctx->pc == 0x613AD0u) {
        ctx->pc = 0x613AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613ACCu;
        // 0x613ad0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613AD4u;
        goto label_613ad4;
    }
    ctx->pc = 0x613ACCu;
    SET_GPR_U32(ctx, 31, 0x613AD4u);
    ctx->pc = 0x613AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613ACCu;
    // 0x613ad0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x613ACCu, 0x613AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613AD4u;
label_613ad4:
    // 0x613ad4: 0xc175730  jal         func_5D5CC0
label_613ad8:
    if (ctx->pc == 0x613AD8u) {
        ctx->pc = 0x613AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613AD4u;
        // 0x613ad8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613ADCu;
        goto label_613adc;
    }
    ctx->pc = 0x613AD4u;
    SET_GPR_U32(ctx, 31, 0x613ADCu);
    ctx->pc = 0x613AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613AD4u;
    // 0x613ad8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x613AD4u, 0x613ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613ADCu;
label_613adc:
    // 0x613adc: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x613adcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
label_613ae0:
    // 0x613ae0: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
label_613ae4:
    if (ctx->pc == 0x613AE4u) {
        ctx->pc = 0x613AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613AE0u;
        // 0x613ae4: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613AE8u;
        goto label_613ae8;
    }
    ctx->pc = 0x613AE0u;
    {
        const bool branch_taken_0x613ae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x613AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613AE0u;
        // 0x613ae4: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613ae0) {
            ctx->pc = 0x613B54u;
            goto label_613b54;
        }
    }
    ctx->pc = 0x613AE8u;
label_613ae8:
    // 0x613ae8: 0x24100011  addiu       $s0, $zero, 0x11
    ctx->pc = 0x613ae8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_613aec:
    // 0x613aec: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_613af0:
    if (ctx->pc == 0x613AF0u) {
        ctx->pc = 0x613AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613AECu;
        // 0x613af0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613AF4u;
        goto label_613af4;
    }
    ctx->pc = 0x613AECu;
    {
        const bool branch_taken_0x613aec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x613AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613AECu;
        // 0x613af0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613aec) {
            ctx->pc = 0x613AFCu;
            goto label_613afc;
        }
    }
    ctx->pc = 0x613AF4u;
label_613af4:
    // 0x613af4: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x613af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_613af8:
    // 0x613af8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x613af8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_613afc:
    // 0x613afc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_613b00:
    if (ctx->pc == 0x613B00u) {
        ctx->pc = 0x613B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613AFCu;
        // 0x613b00: 0x8f86146c  lw          $a2, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613B04u;
        goto label_613b04;
    }
    ctx->pc = 0x613AFCu;
    {
        const bool branch_taken_0x613afc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x613B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613AFCu;
        // 0x613b00: 0x8f86146c  lw          $a2, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613afc) {
            ctx->pc = 0x613B40u;
            goto label_613b40;
        }
    }
    ctx->pc = 0x613B04u;
label_613b04:
    // 0x613b04: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x613b04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_613b08:
    // 0x613b08: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x613b08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_613b0c:
    // 0x613b0c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x613b0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_613b10:
    // 0x613b10: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x613b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_613b14:
    // 0x613b14: 0x40f809  jalr        $v0
label_613b18:
    if (ctx->pc == 0x613B18u) {
        ctx->pc = 0x613B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613B14u;
        // 0x613b18: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613B1Cu;
        goto label_613b1c;
    }
    ctx->pc = 0x613B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x613B1Cu);
        ctx->pc = 0x613B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613B14u;
        // 0x613b18: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x613B14u, 0x613B1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x613B1Cu;
label_613b1c:
    // 0x613b1c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_613b20:
    if (ctx->pc == 0x613B20u) {
        ctx->pc = 0x613B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613B1Cu;
        // 0x613b20: 0x8f86146c  lw          $a2, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613B24u;
        goto label_613b24;
    }
    ctx->pc = 0x613B1Cu;
    {
        const bool branch_taken_0x613b1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x613B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613B1Cu;
        // 0x613b20: 0x8f86146c  lw          $a2, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613b1c) {
            ctx->pc = 0x613B40u;
            goto label_613b40;
        }
    }
    ctx->pc = 0x613B24u;
label_613b24:
    // 0x613b24: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x613b24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_613b28:
    // 0x613b28: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x613b28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_613b2c:
    // 0x613b2c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x613b2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_613b30:
    // 0x613b30: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x613b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_613b34:
    // 0x613b34: 0x40f809  jalr        $v0
label_613b38:
    if (ctx->pc == 0x613B38u) {
        ctx->pc = 0x613B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613B34u;
        // 0x613b38: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613B3Cu;
        goto label_613b3c;
    }
    ctx->pc = 0x613B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x613B3Cu);
        ctx->pc = 0x613B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613B34u;
        // 0x613b38: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x613B34u, 0x613B3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x613B3Cu;
label_613b3c:
    // 0x613b3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x613b3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_613b40:
    // 0x613b40: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x613b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_613b44:
    // 0x613b44: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x613b44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_613b48:
    // 0x613b48: 0x38500001  xori        $s0, $v0, 0x1
    ctx->pc = 0x613b48u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_613b4c:
    // 0x613b4c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x613b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_613b50:
    // 0x613b50: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x613b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944012)));
label_613b54:
    // 0x613b54: 0x241100b4  addiu       $s1, $zero, 0xB4
    ctx->pc = 0x613b54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
label_613b58:
    // 0x613b58: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_613b5c:
    if (ctx->pc == 0x613B5Cu) {
        ctx->pc = 0x613B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613B58u;
        // 0x613b5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613B60u;
        goto label_613b60;
    }
    ctx->pc = 0x613B58u;
    {
        const bool branch_taken_0x613b58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x613B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613B58u;
        // 0x613b5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613b58) {
            ctx->pc = 0x613B68u;
            goto label_613b68;
        }
    }
    ctx->pc = 0x613B60u;
label_613b60:
    // 0x613b60: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x613b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_613b64:
    // 0x613b64: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x613b64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_613b68:
    // 0x613b68: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_613b6c:
    if (ctx->pc == 0x613B6Cu) {
        ctx->pc = 0x613B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613B68u;
        // 0x613b6c: 0x8f86146c  lw          $a2, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613B70u;
        goto label_613b70;
    }
    ctx->pc = 0x613B68u;
    {
        const bool branch_taken_0x613b68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x613B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613B68u;
        // 0x613b6c: 0x8f86146c  lw          $a2, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613b68) {
            ctx->pc = 0x613BACu;
            goto label_613bac;
        }
    }
    ctx->pc = 0x613B70u;
label_613b70:
    // 0x613b70: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x613b70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_613b74:
    // 0x613b74: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x613b74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_613b78:
    // 0x613b78: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x613b78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_613b7c:
    // 0x613b7c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x613b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_613b80:
    // 0x613b80: 0x40f809  jalr        $v0
label_613b84:
    if (ctx->pc == 0x613B84u) {
        ctx->pc = 0x613B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613B80u;
        // 0x613b84: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613B88u;
        goto label_613b88;
    }
    ctx->pc = 0x613B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x613B88u);
        ctx->pc = 0x613B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613B80u;
        // 0x613b84: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x613B80u, 0x613B88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x613B88u;
label_613b88:
    // 0x613b88: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_613b8c:
    if (ctx->pc == 0x613B8Cu) {
        ctx->pc = 0x613B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613B88u;
        // 0x613b8c: 0x8f86146c  lw          $a2, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613B90u;
        goto label_613b90;
    }
    ctx->pc = 0x613B88u;
    {
        const bool branch_taken_0x613b88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x613B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613B88u;
        // 0x613b8c: 0x8f86146c  lw          $a2, 0x146C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613b88) {
            ctx->pc = 0x613BACu;
            goto label_613bac;
        }
    }
    ctx->pc = 0x613B90u;
label_613b90:
    // 0x613b90: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x613b90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_613b94:
    // 0x613b94: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x613b94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_613b98:
    // 0x613b98: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x613b98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_613b9c:
    // 0x613b9c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x613b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_613ba0:
    // 0x613ba0: 0x40f809  jalr        $v0
label_613ba4:
    if (ctx->pc == 0x613BA4u) {
        ctx->pc = 0x613BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613BA0u;
        // 0x613ba4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613BA8u;
        goto label_613ba8;
    }
    ctx->pc = 0x613BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x613BA8u);
        ctx->pc = 0x613BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613BA0u;
        // 0x613ba4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x613BA0u, 0x613BA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x613BA8u;
label_613ba8:
    // 0x613ba8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x613ba8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_613bac:
    // 0x613bac: 0xc17579c  jal         func_5D5E70
label_613bb0:
    if (ctx->pc == 0x613BB0u) {
        ctx->pc = 0x613BB4u;
        goto label_613bb4;
    }
    ctx->pc = 0x613BACu;
    SET_GPR_U32(ctx, 31, 0x613BB4u);
    ctx->pc = 0x5D5E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E70u, 0x613BACu, 0x613BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613BB4u;
label_613bb4:
    // 0x613bb4: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x613bb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_613bb8:
    // 0x613bb8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_613bbc:
    if (ctx->pc == 0x613BBCu) {
        ctx->pc = 0x613BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613BB8u;
        // 0x613bbc: 0x272182b  sltu        $v1, $s3, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x613BC0u;
        goto label_613bc0;
    }
    ctx->pc = 0x613BB8u;
    {
        const bool branch_taken_0x613bb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x613BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613BB8u;
        // 0x613bbc: 0x272182b  sltu        $v1, $s3, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x613bb8) {
            ctx->pc = 0x613BC8u;
            goto label_613bc8;
        }
    }
    ctx->pc = 0x613BC0u;
label_613bc0:
    // 0x613bc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x613bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_613bc4:
    // 0x613bc4: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x613bc4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_613bc8:
    // 0x613bc8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x613bc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_613bcc:
    // 0x613bcc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x613bccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_613bd0:
    // 0x613bd0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x613bd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_613bd4:
    // 0x613bd4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x613bd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_613bd8:
    // 0x613bd8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x613bd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_613bdc:
    // 0x613bdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x613bdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_613be0:
    // 0x613be0: 0x3e00008  jr          $ra
label_613be4:
    if (ctx->pc == 0x613BE4u) {
        ctx->pc = 0x613BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613BE0u;
        // 0x613be4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613BE8u;
        goto label_fallthrough_0x613be0;
    }
    ctx->pc = 0x613BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x613BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613BE0u;
        // 0x613be4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x613BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x613be0:
    ctx->pc = 0x613BE8u;
}
