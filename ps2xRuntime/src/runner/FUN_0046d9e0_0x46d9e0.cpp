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

// Function: FUN_0046d9e0
// Address: 0x46d9e0 - 0x46da98
void FUN_0046d9e0_0x46d9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046d9e0_0x46d9e0");
#endif

    switch (ctx->pc) {
        case 0x46da00u: goto label_46da00;
        case 0x46da24u: goto label_46da24;
        case 0x46da30u: goto label_46da30;
        case 0x46da4cu: goto label_46da4c;
        case 0x46da58u: goto label_46da58;
        case 0x46da68u: goto label_46da68;
        case 0x46da74u: goto label_46da74;
        default: break;
    }

    ctx->pc = 0x46d9e0u;

    // 0x46d9e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x46d9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x46d9e4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x46d9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x46d9e8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x46d9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x46d9ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x46d9ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d9f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x46d9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x46d9f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x46d9f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x46d9f8: 0xc11b562  jal         func_46D588
    ctx->pc = 0x46D9F8u;
    SET_GPR_U32(ctx, 31, 0x46DA00u);
    ctx->pc = 0x46D9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D9F8u;
    // 0x46d9fc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D588u, 0x46D9F8u, 0x46DA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DA00u;
label_46da00:
    // 0x46da00: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x46da00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46da04: 0x3c080047  lui         $t0, 0x47
    ctx->pc = 0x46da04u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)71 << 16));
    // 0x46da08: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x46da08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x46da0c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x46da0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46da10: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x46da10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46da14: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x46da14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x46da18: 0x2508d5a0  addiu       $t0, $t0, -0x2A60
    ctx->pc = 0x46da18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294956448));
    // 0x46da1c: 0xc1ecf8c  jal         func_7B3E30
    ctx->pc = 0x46DA1Cu;
    SET_GPR_U32(ctx, 31, 0x46DA24u);
    ctx->pc = 0x46DA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DA1Cu;
    // 0x46da20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3E30u, 0x46DA1Cu, 0x46DA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DA24u;
label_46da24:
    // 0x46da24: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x46da24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x46da28: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x46DA28u;
    SET_GPR_U32(ctx, 31, 0x46DA30u);
    ctx->pc = 0x46DA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DA28u;
    // 0x46da2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x46DA28u, 0x46DA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DA30u;
label_46da30:
    // 0x46da30: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x46da30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46da34: 0x50a00011  beql        $a1, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x46DA34u;
    {
        const bool branch_taken_0x46da34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x46da34) {
            ctx->pc = 0x46DA38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46DA34u;
            // 0x46da38: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46DA7Cu;
            goto label_46da7c;
        }
    }
    ctx->pc = 0x46DA3Cu;
    // 0x46da3c: 0x54a2000b  bnel        $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x46DA3Cu;
    {
        const bool branch_taken_0x46da3c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x46da3c) {
            ctx->pc = 0x46DA40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46DA3Cu;
            // 0x46da40: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x46DA6Cu;
            goto label_46da6c;
        }
    }
    ctx->pc = 0x46DA44u;
    // 0x46da44: 0xc11b53c  jal         func_46D4F0
    ctx->pc = 0x46DA44u;
    SET_GPR_U32(ctx, 31, 0x46DA4Cu);
    ctx->pc = 0x46DA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DA44u;
    // 0x46da48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D4F0u, 0x46DA44u, 0x46DA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DA4Cu;
label_46da4c:
    // 0x46da4c: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x46da4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x46da50: 0xc1ecf2a  jal         func_7B3CA8
    ctx->pc = 0x46DA50u;
    SET_GPR_U32(ctx, 31, 0x46DA58u);
    ctx->pc = 0x46DA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DA50u;
    // 0x46da54: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3CA8u, 0x46DA50u, 0x46DA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DA58u;
label_46da58:
    // 0x46da58: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x46DA58u;
    {
        const bool branch_taken_0x46da58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46DA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DA58u;
        // 0x46da5c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46da58) {
            ctx->pc = 0x46DA68u;
            goto label_46da68;
        }
    }
    ctx->pc = 0x46DA60u;
    // 0x46da60: 0xc11b528  jal         func_46D4A0
    ctx->pc = 0x46DA60u;
    SET_GPR_U32(ctx, 31, 0x46DA68u);
    ctx->pc = 0x46DA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DA60u;
    // 0x46da64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D4A0u, 0x46DA60u, 0x46DA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DA68u;
label_46da68:
    // 0x46da68: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x46da68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_46da6c:
    // 0x46da6c: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x46DA6Cu;
    SET_GPR_U32(ctx, 31, 0x46DA74u);
    ctx->pc = 0x46DA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46DA6Cu;
    // 0x46da70: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x46DA6Cu, 0x46DA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46DA74u;
label_46da74:
    // 0x46da74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x46DA74u;
    {
        const bool branch_taken_0x46da74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46DA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DA74u;
        // 0x46da78: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46da74) {
            ctx->pc = 0x46DA80u;
            goto label_46da80;
        }
    }
    ctx->pc = 0x46DA7Cu;
label_46da7c:
    // 0x46da7c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x46da7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_46da80:
    // 0x46da80: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x46da80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46da84: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x46da84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46da88: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x46da88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46da8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x46da8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46da90: 0x3e00008  jr          $ra
    ctx->pc = 0x46DA90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46DA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46DA90u;
        // 0x46da94: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46DA90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46DA98u;
}
