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

// Function: FUN_00414a48
// Address: 0x414a48 - 0x414b08
void FUN_00414a48_0x414a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00414a48_0x414a48");
#endif

    switch (ctx->pc) {
        case 0x414a90u: goto label_414a90;
        case 0x414a9cu: goto label_414a9c;
        case 0x414ab0u: goto label_414ab0;
        case 0x414ac8u: goto label_414ac8;
        case 0x414ad8u: goto label_414ad8;
        case 0x414ae8u: goto label_414ae8;
        default: break;
    }

    ctx->pc = 0x414a48u;

    // 0x414a48: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x414a48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x414a4c: 0x8c632fb8  lw          $v1, 0x2FB8($v1)
    ctx->pc = 0x414a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912FB8u));
    // 0x414a50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x414a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x414a54: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x414a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x414a58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x414a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x414a5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x414a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x414a60: 0x24427c50  addiu       $v0, $v0, 0x7C50
    ctx->pc = 0x414a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31824));
    // 0x414a64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x414a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x414a68: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x414a68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x414a6c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x414a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x414a70: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x414a70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x414a74: 0x8ca52fbc  lw          $a1, 0x2FBC($a1)
    ctx->pc = 0x414a74u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912FBCu));
    // 0x414a78: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x414a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x414a7c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x414a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x414a80: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x414a80u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x414a84: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x414a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x414a88: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x414A88u;
    SET_GPR_U32(ctx, 31, 0x414A90u);
    ctx->pc = 0x414A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414A88u;
    // 0x414a8c: 0x8c510004  lw          $s1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x414A88u, 0x414A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414A90u;
label_414a90:
    // 0x414a90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x414a90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414a94: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x414A94u;
    SET_GPR_U32(ctx, 31, 0x414A9Cu);
    ctx->pc = 0x414A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414A94u;
    // 0x414a98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x414A94u, 0x414A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414A9Cu;
label_414a9c:
    // 0x414a9c: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x414a9cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x414aa0: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x414AA0u;
    {
        const bool branch_taken_0x414aa0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x414AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414AA0u;
        // 0x414aa4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414aa0) {
            ctx->pc = 0x414AF4u;
            goto label_414af4;
        }
    }
    ctx->pc = 0x414AA8u;
    // 0x414aa8: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x414AA8u;
    SET_GPR_U32(ctx, 31, 0x414AB0u);
    ctx->pc = 0x414AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414AA8u;
    // 0x414aac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x414AA8u, 0x414AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414AB0u;
label_414ab0:
    // 0x414ab0: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x414ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x414ab4: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x414ab4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x414ab8: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x414AB8u;
    {
        const bool branch_taken_0x414ab8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x414ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414AB8u;
        // 0x414abc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414ab8) {
            ctx->pc = 0x414AF4u;
            goto label_414af4;
        }
    }
    ctx->pc = 0x414AC0u;
    // 0x414ac0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x414AC0u;
    SET_GPR_U32(ctx, 31, 0x414AC8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x414AC0u, 0x414AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414AC8u;
label_414ac8:
    // 0x414ac8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x414AC8u;
    {
        const bool branch_taken_0x414ac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x414ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414AC8u;
        // 0x414acc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414ac8) {
            ctx->pc = 0x414AF4u;
            goto label_414af4;
        }
    }
    ctx->pc = 0x414AD0u;
    // 0x414ad0: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x414AD0u;
    SET_GPR_U32(ctx, 31, 0x414AD8u);
    ctx->pc = 0x414AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414AD0u;
    // 0x414ad4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x414AD0u, 0x414AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414AD8u;
label_414ad8:
    // 0x414ad8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x414AD8u;
    {
        const bool branch_taken_0x414ad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x414ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414AD8u;
        // 0x414adc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414ad8) {
            ctx->pc = 0x414AF4u;
            goto label_414af4;
        }
    }
    ctx->pc = 0x414AE0u;
    // 0x414ae0: 0xc175e36  jal         func_5D78D8
    ctx->pc = 0x414AE0u;
    SET_GPR_U32(ctx, 31, 0x414AE8u);
    ctx->pc = 0x5D78D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D78D8u, 0x414AE0u, 0x414AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414AE8u;
label_414ae8:
    // 0x414ae8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x414AE8u;
    {
        const bool branch_taken_0x414ae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x414AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414AE8u;
        // 0x414aec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414ae8) {
            ctx->pc = 0x414AF4u;
            goto label_414af4;
        }
    }
    ctx->pc = 0x414AF0u;
    // 0x414af0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x414af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_414af4:
    // 0x414af4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x414af4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x414af8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x414af8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x414afc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x414afcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x414b00: 0x3e00008  jr          $ra
    ctx->pc = 0x414B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x414B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414B00u;
        // 0x414b04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x414B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x414B08u;
}
