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

// Function: sub_0025CC40
// Address: 0x25cc40 - 0x25ccd8
void sub_0025CC40_0x25cc40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025CC40_0x25cc40");
#endif

    switch (ctx->pc) {
        case 0x25cc68u: goto label_25cc68;
        case 0x25cc8cu: goto label_25cc8c;
        case 0x25cca4u: goto label_25cca4;
        case 0x25ccc0u: goto label_25ccc0;
        default: break;
    }

    ctx->pc = 0x25cc40u;

    // 0x25cc40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x25cc40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x25cc44: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x25cc44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x25cc48: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x25cc48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x25cc4c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x25cc4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x25cc50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25cc50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cc54: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x25cc54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cc58: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x25cc58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x25cc5c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25cc5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cc60: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x25CC60u;
    SET_GPR_U32(ctx, 31, 0x25CC68u);
    ctx->pc = 0x25CC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CC60u;
    // 0x25cc64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x25CC60u, 0x25CC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CC68u;
label_25cc68:
    // 0x25cc68: 0x8f83e8cc  lw          $v1, -0x1734($gp)
    ctx->pc = 0x25cc68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961356)));
    // 0x25cc6c: 0x8c670010  lw          $a3, 0x10($v1)
    ctx->pc = 0x25cc6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x25cc70: 0x28e20020  slti        $v0, $a3, 0x20
    ctx->pc = 0x25cc70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x25cc74: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x25CC74u;
    {
        const bool branch_taken_0x25cc74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC74u;
        // 0x25cc78: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cc74) {
            ctx->pc = 0x25CCACu;
            goto label_25ccac;
        }
    }
    ctx->pc = 0x25CC7Cu;
    // 0x25cc7c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x25cc7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cc80: 0x24a56b38  addiu       $a1, $a1, 0x6B38
    ctx->pc = 0x25cc80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27448));
    // 0x25cc84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25CC84u;
    SET_GPR_U32(ctx, 31, 0x25CC8Cu);
    ctx->pc = 0x25CC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CC84u;
    // 0x25cc88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25CC84u, 0x25CC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CC8Cu;
label_25cc8c:
    // 0x25cc8c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x25cc8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x25cc90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25cc90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cc94: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25cc94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cc98: 0x24c6bd78  addiu       $a2, $a2, -0x4288
    ctx->pc = 0x25cc98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950264));
    // 0x25cc9c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x25CC9Cu;
    SET_GPR_U32(ctx, 31, 0x25CCA4u);
    ctx->pc = 0x25CCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CC9Cu;
    // 0x25cca0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x25CC9Cu, 0x25CCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CCA4u;
label_25cca4:
    // 0x25cca4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x25CCA4u;
    {
        const bool branch_taken_0x25cca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CCA4u;
        // 0x25cca8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cca4) {
            ctx->pc = 0x25CCC4u;
            goto label_25ccc4;
        }
    }
    ctx->pc = 0x25CCACu;
label_25ccac:
    // 0x25ccac: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x25ccacu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x25ccb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25ccb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ccb4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25ccb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ccb8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x25CCB8u;
    SET_GPR_U32(ctx, 31, 0x25CCC0u);
    ctx->pc = 0x25CCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CCB8u;
    // 0x25ccbc: 0x24c6c048  addiu       $a2, $a2, -0x3FB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x25CCB8u, 0x25CCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CCC0u;
label_25ccc0:
    // 0x25ccc0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x25ccc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_25ccc4:
    // 0x25ccc4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x25ccc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25ccc8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x25ccc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25cccc: 0x3e00008  jr          $ra
    ctx->pc = 0x25CCCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25CCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CCCCu;
        // 0x25ccd0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CCCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25CCD4u;
    // 0x25ccd4: 0x0  nop
    ctx->pc = 0x25ccd4u;
    // NOP
}
