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

// Function: sub_0055D9E0
// Address: 0x55d9e0 - 0x55da78
void sub_0055D9E0_0x55d9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055D9E0_0x55d9e0");
#endif

    switch (ctx->pc) {
        case 0x55da1cu: goto label_55da1c;
        case 0x55da24u: goto label_55da24;
        case 0x55da30u: goto label_55da30;
        case 0x55da44u: goto label_55da44;
        case 0x55da58u: goto label_55da58;
        default: break;
    }

    ctx->pc = 0x55d9e0u;

    // 0x55d9e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x55d9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x55d9e4: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55d9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55d9e8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x55d9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x55d9ec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x55d9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x55d9f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x55d9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x55d9f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55d9f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55d9f8: 0x90620057  lbu         $v0, 0x57($v1)
    ctx->pc = 0x55d9f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 87)));
    // 0x55d9fc: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x55D9FCu;
    {
        const bool branch_taken_0x55d9fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55DA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D9FCu;
        // 0x55da00: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d9fc) {
            ctx->pc = 0x55DA58u;
            goto label_55da58;
        }
    }
    ctx->pc = 0x55DA04u;
    // 0x55da04: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x55da04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x55da08: 0x8c4275f0  lw          $v0, 0x75F0($v0)
    ctx->pc = 0x55da08u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9075F0u));
    // 0x55da0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x55da0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55da10: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x55da10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55da14: 0xc157144  jal         func_55C510
    ctx->pc = 0x55DA14u;
    SET_GPR_U32(ctx, 31, 0x55DA1Cu);
    ctx->pc = 0x55DA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DA14u;
    // 0x55da18: 0x8c510018  lw          $s1, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55DA14u, 0x55DA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DA1Cu;
label_55da1c:
    // 0x55da1c: 0xc179a88  jal         func_5E6A20
    ctx->pc = 0x55DA1Cu;
    SET_GPR_U32(ctx, 31, 0x55DA24u);
    ctx->pc = 0x55DA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DA1Cu;
    // 0x55da20: 0x2c440001  sltiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E6A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6A20u, 0x55DA1Cu, 0x55DA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DA24u;
label_55da24:
    // 0x55da24: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x55DA24u;
    {
        const bool branch_taken_0x55da24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55DA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55DA24u;
        // 0x55da28: 0x2e02000b  sltiu       $v0, $s0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55da24) {
            ctx->pc = 0x55DA34u;
            goto label_55da34;
        }
    }
    ctx->pc = 0x55DA2Cu;
    // 0x55da2c: 0x0  nop
    ctx->pc = 0x55da2cu;
    // NOP
label_55da30:
    // 0x55da30: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x55da30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_55da34:
    // 0x55da34: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x55DA34u;
    {
        const bool branch_taken_0x55da34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55da34) {
            ctx->pc = 0x55DA50u;
            goto label_55da50;
        }
    }
    ctx->pc = 0x55DA3Cu;
    // 0x55da3c: 0xc179ad8  jal         func_5E6B60
    ctx->pc = 0x55DA3Cu;
    SET_GPR_U32(ctx, 31, 0x55DA44u);
    ctx->pc = 0x55DA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DA3Cu;
    // 0x55da40: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E6B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6B60u, 0x55DA3Cu, 0x55DA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DA44u;
label_55da44:
    // 0x55da44: 0x1622fffa  bne         $s1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x55DA44u;
    {
        const bool branch_taken_0x55da44 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x55DA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55DA44u;
        // 0x55da48: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55da44) {
            ctx->pc = 0x55DA30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_55da30;
        }
    }
    ctx->pc = 0x55DA4Cu;
    // 0x55da4c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x55da4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_55da50:
    // 0x55da50: 0xc179ace  jal         func_5E6B38
    ctx->pc = 0x55DA50u;
    SET_GPR_U32(ctx, 31, 0x55DA58u);
    ctx->pc = 0x5E6B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6B38u, 0x55DA50u, 0x55DA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DA58u;
label_55da58:
    // 0x55da58: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x55da58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55da5c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x55da5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x55da60: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x55da60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x55da64: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x55da64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55da68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55da68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55da6c: 0x3e00008  jr          $ra
    ctx->pc = 0x55DA6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55DA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55DA6Cu;
        // 0x55da70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55DA6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55DA74u;
    // 0x55da74: 0x0  nop
    ctx->pc = 0x55da74u;
    // NOP
}
