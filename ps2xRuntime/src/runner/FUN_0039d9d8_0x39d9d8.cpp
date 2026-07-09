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

// Function: FUN_0039d9d8
// Address: 0x39d9d8 - 0x39da7c
void FUN_0039d9d8_0x39d9d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039d9d8_0x39d9d8");
#endif

    switch (ctx->pc) {
        case 0x39d9fcu: goto label_39d9fc;
        case 0x39da14u: goto label_39da14;
        case 0x39da24u: goto label_39da24;
        case 0x39da30u: goto label_39da30;
        case 0x39da38u: goto label_39da38;
        case 0x39da4cu: goto label_39da4c;
        default: break;
    }

    ctx->pc = 0x39d9d8u;

    // 0x39d9d8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x39d9d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x39d9dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39d9e0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x39d9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x39d9e4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x39d9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x39d9e8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x39d9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x39d9ec: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x39D9ECu;
    {
        const bool branch_taken_0x39d9ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39D9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D9ECu;
        // 0x39d9f0: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d9ec) {
            ctx->pc = 0x39DA04u;
            goto label_39da04;
        }
    }
    ctx->pc = 0x39D9F4u;
    // 0x39d9f4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39D9F4u;
    SET_GPR_U32(ctx, 31, 0x39D9FCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D9F4u, 0x39D9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D9FCu;
label_39d9fc:
    // 0x39d9fc: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x39D9FCu;
    {
        const bool branch_taken_0x39d9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D9FCu;
        // 0x39da00: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d9fc) {
            ctx->pc = 0x39DA68u;
            goto label_39da68;
        }
    }
    ctx->pc = 0x39DA04u;
label_39da04:
    // 0x39da04: 0x8f923aa0  lw          $s2, 0x3AA0($gp)
    ctx->pc = 0x39da04u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15008)));
    // 0x39da08: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x39da08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39da0c: 0xc0e1ee0  jal         func_387B80
    ctx->pc = 0x39DA0Cu;
    SET_GPR_U32(ctx, 31, 0x39DA14u);
    ctx->pc = 0x39DA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DA0Cu;
    // 0x39da10: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387B80u, 0x39DA0Cu, 0x39DA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DA14u;
label_39da14:
    // 0x39da14: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39da14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39da18: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39da18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39da1c: 0xc0eafda  jal         func_3ABF68
    ctx->pc = 0x39DA1Cu;
    SET_GPR_U32(ctx, 31, 0x39DA24u);
    ctx->pc = 0x39DA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DA1Cu;
    // 0x39da20: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x39DA1Cu, 0x39DA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DA24u;
label_39da24:
    // 0x39da24: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x39DA24u;
    {
        const bool branch_taken_0x39da24 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DA24u;
        // 0x39da28: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39da24) {
            ctx->pc = 0x39DA60u;
            goto label_39da60;
        }
    }
    ctx->pc = 0x39DA2Cu;
    // 0x39da2c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x39da2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_39da30:
    // 0x39da30: 0xc0e1ee4  jal         func_387B90
    ctx->pc = 0x39DA30u;
    SET_GPR_U32(ctx, 31, 0x39DA38u);
    ctx->pc = 0x39DA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DA30u;
    // 0x39da34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387B90u, 0x39DA30u, 0x39DA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DA38u;
label_39da38:
    // 0x39da38: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x39da38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x39da3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39da3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39da40: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39da40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39da44: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x39DA44u;
    SET_GPR_U32(ctx, 31, 0x39DA4Cu);
    ctx->pc = 0x39DA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DA44u;
    // 0x39da48: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x39DA44u, 0x39DA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DA4Cu;
label_39da4c:
    // 0x39da4c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x39da4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x39da50: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x39da50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x39da54: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x39DA54u;
    {
        const bool branch_taken_0x39da54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39da54) {
            ctx->pc = 0x39DA58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39DA54u;
            // 0x39da58: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39DA30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_39da30;
        }
    }
    ctx->pc = 0x39DA5Cu;
    // 0x39da5c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x39da5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_39da60:
    // 0x39da60: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39da60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x39da64: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x39da64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_39da68:
    // 0x39da68: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x39da68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x39da6c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x39da6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x39da70: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x39da70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x39da74: 0x3e00008  jr          $ra
    ctx->pc = 0x39DA74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DA74u;
        // 0x39da78: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DA74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DA7Cu;
}
