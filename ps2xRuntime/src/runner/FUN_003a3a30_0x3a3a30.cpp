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

// Function: FUN_003a3a30
// Address: 0x3a3a30 - 0x3a3b08
void FUN_003a3a30_0x3a3a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a3a30_0x3a3a30");
#endif

    switch (ctx->pc) {
        case 0x3a3a58u: goto label_3a3a58;
        case 0x3a3a70u: goto label_3a3a70;
        case 0x3a3a8cu: goto label_3a3a8c;
        case 0x3a3a98u: goto label_3a3a98;
        case 0x3a3aa8u: goto label_3a3aa8;
        case 0x3a3abcu: goto label_3a3abc;
        case 0x3a3ad0u: goto label_3a3ad0;
        default: break;
    }

    ctx->pc = 0x3a3a30u;

    // 0x3a3a30: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x3a3a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x3a3a34: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a3a38: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x3a3a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x3a3a3c: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x3a3a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x3a3a40: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x3a3a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x3a3a44: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x3a3a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x3a3a48: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3A3A48u;
    {
        const bool branch_taken_0x3a3a48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A3A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3A48u;
        // 0x3a3a4c: 0xffbf0130  sd          $ra, 0x130($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3a48) {
            ctx->pc = 0x3A3A60u;
            goto label_3a3a60;
        }
    }
    ctx->pc = 0x3A3A50u;
    // 0x3a3a50: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A3A50u;
    SET_GPR_U32(ctx, 31, 0x3A3A58u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3A50u, 0x3A3A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3A58u;
label_3a3a58:
    // 0x3a3a58: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x3A3A58u;
    {
        const bool branch_taken_0x3a3a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3A58u;
        // 0x3a3a5c: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3a58) {
            ctx->pc = 0x3A3AF0u;
            goto label_3a3af0;
        }
    }
    ctx->pc = 0x3A3A60u;
label_3a3a60:
    // 0x3a3a60: 0x24920010  addiu       $s2, $a0, 0x10
    ctx->pc = 0x3a3a60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x3a3a64: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3a3a64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a3a68: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A3A68u;
    SET_GPR_U32(ctx, 31, 0x3A3A70u);
    ctx->pc = 0x3A3A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3A68u;
    // 0x3a3a6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A3A68u, 0x3A3A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3A70u;
label_3a3a70:
    // 0x3a3a70: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a3a70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a3a74: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x3a3a74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x3a3a78: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x3a3a78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3a3a7c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a3a7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a3a80: 0x27a60120  addiu       $a2, $sp, 0x120
    ctx->pc = 0x3a3a80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x3a3a84: 0xc0e4b2c  jal         func_392CB0
    ctx->pc = 0x3A3A84u;
    SET_GPR_U32(ctx, 31, 0x3A3A8Cu);
    ctx->pc = 0x3A3A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3A84u;
    // 0x3a3a88: 0x27a70124  addiu       $a3, $sp, 0x124 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392CB0u, 0x3A3A84u, 0x3A3A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3A8Cu;
label_3a3a8c:
    // 0x3a3a8c: 0x8fa50120  lw          $a1, 0x120($sp)
    ctx->pc = 0x3a3a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3a3a90: 0xc0eafda  jal         func_3ABF68
    ctx->pc = 0x3A3A90u;
    SET_GPR_U32(ctx, 31, 0x3A3A98u);
    ctx->pc = 0x3A3A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3A90u;
    // 0x3a3a94: 0x27a40110  addiu       $a0, $sp, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x3A3A90u, 0x3A3A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3A98u;
label_3a3a98:
    // 0x3a3a98: 0x8fa30120  lw          $v1, 0x120($sp)
    ctx->pc = 0x3a3a98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3a3a9c: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x3A3A9Cu;
    {
        const bool branch_taken_0x3a3a9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3A9Cu;
        // 0x3a3aa0: 0x8fa20110  lw          $v0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3a9c) {
            ctx->pc = 0x3A3AE8u;
            goto label_3a3ae8;
        }
    }
    ctx->pc = 0x3A3AA4u;
    // 0x3a3aa4: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x3a3aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_3a3aa8:
    // 0x3a3aa8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3a3aa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a3aac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a3aacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a3ab0: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x3a3ab0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3a3ab4: 0xc0e4c06  jal         func_393018
    ctx->pc = 0x3A3AB4u;
    SET_GPR_U32(ctx, 31, 0x3A3ABCu);
    ctx->pc = 0x3A3AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3AB4u;
    // 0x3a3ab8: 0x24080100  addiu       $t0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x393018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x393018u, 0x3A3AB4u, 0x3A3ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3ABCu;
label_3a3abc:
    // 0x3a3abc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a3abcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a3ac0: 0xafb30128  sw          $s3, 0x128($sp)
    ctx->pc = 0x3a3ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 19));
    // 0x3a3ac4: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x3a3ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x3a3ac8: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x3A3AC8u;
    SET_GPR_U32(ctx, 31, 0x3A3AD0u);
    ctx->pc = 0x3A3ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3AC8u;
    // 0x3a3acc: 0x27a60128  addiu       $a2, $sp, 0x128 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3A3AC8u, 0x3A3AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3AD0u;
label_3a3ad0:
    // 0x3a3ad0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3a3ad0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3a3ad4: 0x8fa20120  lw          $v0, 0x120($sp)
    ctx->pc = 0x3a3ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3a3ad8: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x3a3ad8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3a3adc: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x3A3ADCu;
    {
        const bool branch_taken_0x3a3adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a3adc) {
            ctx->pc = 0x3A3AE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A3ADCu;
            // 0x3a3ae0: 0x8e44000c  lw          $a0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A3AA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a3aa8;
        }
    }
    ctx->pc = 0x3A3AE4u;
    // 0x3a3ae4: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x3a3ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_3a3ae8:
    // 0x3a3ae8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a3ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3a3aec: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x3a3aecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_3a3af0:
    // 0x3a3af0: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x3a3af0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x3a3af4: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x3a3af4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x3a3af8: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x3a3af8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x3a3afc: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x3a3afcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x3a3b00: 0x3e00008  jr          $ra
    ctx->pc = 0x3A3B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3B00u;
        // 0x3a3b04: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3B08u;
}
