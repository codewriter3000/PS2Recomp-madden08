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

// Function: sub_002D3E38
// Address: 0x2d3e38 - 0x2d3fe8
void sub_002D3E38_0x2d3e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D3E38_0x2d3e38");
#endif

    switch (ctx->pc) {
        case 0x2d3e74u: goto label_2d3e74;
        case 0x2d3e84u: goto label_2d3e84;
        case 0x2d3edcu: goto label_2d3edc;
        case 0x2d3eecu: goto label_2d3eec;
        case 0x2d3f7cu: goto label_2d3f7c;
        case 0x2d3f90u: goto label_2d3f90;
        default: break;
    }

    ctx->pc = 0x2d3e38u;

    // 0x2d3e38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d3e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d3e3c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2d3e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2d3e40: 0xa3820885  sb          $v0, 0x885($gp)
    ctx->pc = 0x2d3e40u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2181), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d3e44: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3E44u;
        // 0x2d3e48: 0xaf830888  sw          $v1, 0x888($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2184), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3E4Cu;
    // 0x2d3e4c: 0x0  nop
    ctx->pc = 0x2d3e4cu;
    // NOP
    // 0x2d3e50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d3e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d3e54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2d3e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2d3e58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d3e58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d3e5c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2d3e5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3e60: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d3e60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d3e64: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D3E64u;
    {
        const bool branch_taken_0x2d3e64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d3e64) {
            ctx->pc = 0x2D3E68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D3E64u;
            // 0x2d3e68: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D3E88u;
            goto label_2d3e88;
        }
    }
    ctx->pc = 0x2D3E6Cu;
    // 0x2d3e6c: 0xc0c26ee  jal         func_309BB8
    ctx->pc = 0x2D3E6Cu;
    SET_GPR_U32(ctx, 31, 0x2D3E74u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x2D3E6Cu, 0x2D3E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3E74u;
label_2d3e74:
    // 0x2d3e74: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D3E74u;
    {
        const bool branch_taken_0x2d3e74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d3e74) {
            ctx->pc = 0x2D3E78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D3E74u;
            // 0x2d3e78: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D3E88u;
            goto label_2d3e88;
        }
    }
    ctx->pc = 0x2D3E7Cu;
    // 0x2d3e7c: 0xc0c26f2  jal         func_309BC8
    ctx->pc = 0x2D3E7Cu;
    SET_GPR_U32(ctx, 31, 0x2D3E84u);
    ctx->pc = 0x2D3E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3E7Cu;
    // 0x2d3e80: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x2D3E7Cu, 0x2D3E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3E84u;
label_2d3e84:
    // 0x2d3e84: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2d3e84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2d3e88:
    // 0x2d3e88: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2d3e88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3e8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d3e8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d3e90: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3E90u;
        // 0x2d3e94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3E98u;
    // 0x2d3e98: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3EA0u;
    // 0x2d3ea0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3EA0u;
        // 0x2d3ea4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3EA8u;
    // 0x2d3ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3EB0u;
    // 0x2d3eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3EB0u;
        // 0x2d3eb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3EB8u;
    // 0x2d3eb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d3eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d3ebc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2d3ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2d3ec0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d3ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d3ec4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2d3ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3ec8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d3ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d3ecc: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D3ECCu;
    {
        const bool branch_taken_0x2d3ecc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d3ecc) {
            ctx->pc = 0x2D3ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D3ECCu;
            // 0x2d3ed0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D3EF0u;
            goto label_2d3ef0;
        }
    }
    ctx->pc = 0x2D3ED4u;
    // 0x2d3ed4: 0xc0c26ee  jal         func_309BB8
    ctx->pc = 0x2D3ED4u;
    SET_GPR_U32(ctx, 31, 0x2D3EDCu);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x2D3ED4u, 0x2D3EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3EDCu;
label_2d3edc:
    // 0x2d3edc: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D3EDCu;
    {
        const bool branch_taken_0x2d3edc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d3edc) {
            ctx->pc = 0x2D3EE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D3EDCu;
            // 0x2d3ee0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D3EF0u;
            goto label_2d3ef0;
        }
    }
    ctx->pc = 0x2D3EE4u;
    // 0x2d3ee4: 0xc0c26f2  jal         func_309BC8
    ctx->pc = 0x2D3EE4u;
    SET_GPR_U32(ctx, 31, 0x2D3EECu);
    ctx->pc = 0x2D3EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3EE4u;
    // 0x2d3ee8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x2D3EE4u, 0x2D3EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3EECu;
label_2d3eec:
    // 0x2d3eec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2d3eecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2d3ef0:
    // 0x2d3ef0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d3ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d3ef4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3EF4u;
        // 0x2d3ef8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3EFCu;
    // 0x2d3efc: 0x0  nop
    ctx->pc = 0x2d3efcu;
    // NOP
    // 0x2d3f00: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3F00u;
        // 0x2d3f04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3F08u;
    // 0x2d3f08: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3F08u;
        // 0x2d3f0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3F10u;
    // 0x2d3f10: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3F10u;
        // 0x2d3f14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3F18u;
    // 0x2d3f18: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3F18u;
        // 0x2d3f1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3F20u;
    // 0x2d3f20: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3F20u;
        // 0x2d3f24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3F28u;
    // 0x2d3f28: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3F28u;
        // 0x2d3f2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3F30u;
    // 0x2d3f30: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3F30u;
        // 0x2d3f34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3F38u;
    // 0x2d3f38: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3F40u;
    // 0x2d3f40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2d3f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2d3f44: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2d3f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2d3f48: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2d3f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2d3f4c: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x2d3f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x2d3f50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d3f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d3f54: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2d3f54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3f58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d3f58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d3f5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2d3f5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3f60: 0x24427838  addiu       $v0, $v0, 0x7838
    ctx->pc = 0x2d3f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30776));
    // 0x2d3f64: 0x24637788  addiu       $v1, $v1, 0x7788
    ctx->pc = 0x2d3f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30600));
    // 0x2d3f68: 0xae220064  sw          $v0, 0x64($s1)
    ctx->pc = 0x2d3f68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 2));
    // 0x2d3f6c: 0x26240064  addiu       $a0, $s1, 0x64
    ctx->pc = 0x2d3f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
    // 0x2d3f70: 0xae230060  sw          $v1, 0x60($s1)
    ctx->pc = 0x2d3f70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 3));
    // 0x2d3f74: 0xc0d7682  jal         func_35DA08
    ctx->pc = 0x2D3F74u;
    SET_GPR_U32(ctx, 31, 0x2D3F7Cu);
    ctx->pc = 0x2D3F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3F74u;
    // 0x2d3f78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35DA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35DA08u, 0x2D3F74u, 0x2D3F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3F7Cu;
label_2d3f7c:
    // 0x2d3f7c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x2d3f7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x2d3f80: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D3F80u;
    {
        const bool branch_taken_0x2d3f80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3F80u;
        // 0x2d3f84: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3f80) {
            ctx->pc = 0x2D3F94u;
            goto label_2d3f94;
        }
    }
    ctx->pc = 0x2D3F88u;
    // 0x2d3f88: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x2D3F88u;
    SET_GPR_U32(ctx, 31, 0x2D3F90u);
    ctx->pc = 0x2D3F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3F88u;
    // 0x2d3f8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x2D3F88u, 0x2D3F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3F90u;
label_2d3f90:
    // 0x2d3f90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2d3f90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2d3f94:
    // 0x2d3f94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d3f94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d3f98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d3f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d3f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3F9Cu;
        // 0x2d3fa0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3FA4u;
    // 0x2d3fa4: 0x0  nop
    ctx->pc = 0x2d3fa4u;
    // NOP
    // 0x2d3fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3FB0u;
    // 0x2d3fb0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2d3fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2d3fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3FB4u;
        // 0x2d3fb8: 0x2442dfc0  addiu       $v0, $v0, -0x2040 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959040));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3FBCu;
    // 0x2d3fbc: 0x0  nop
    ctx->pc = 0x2d3fbcu;
    // NOP
    // 0x2d3fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3FC8u;
    // 0x2d3fc8: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3FD0u;
    // 0x2d3fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3FD8u;
    // 0x2d3fd8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2d3fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2d3fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3FDCu;
        // 0x2d3fe0: 0x2442dfc0  addiu       $v0, $v0, -0x2040 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959040));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3FE4u;
    // 0x2d3fe4: 0x0  nop
    ctx->pc = 0x2d3fe4u;
    // NOP
}
