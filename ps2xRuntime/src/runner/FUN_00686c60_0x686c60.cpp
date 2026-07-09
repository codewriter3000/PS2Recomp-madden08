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

// Function: FUN_00686c60
// Address: 0x686c60 - 0x686d28
void FUN_00686c60_0x686c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00686c60_0x686c60");
#endif

    switch (ctx->pc) {
        case 0x686c78u: goto label_686c78;
        case 0x686c90u: goto label_686c90;
        case 0x686c98u: goto label_686c98;
        case 0x686cacu: goto label_686cac;
        case 0x686cb8u: goto label_686cb8;
        case 0x686d00u: goto label_686d00;
        case 0x686d14u: goto label_686d14;
        default: break;
    }

    ctx->pc = 0x686c60u;

    // 0x686c60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x686c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x686c64: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x686c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x686c68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x686c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x686c6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x686c6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x686c70: 0xc1bae0c  jal         func_6EB830
    ctx->pc = 0x686C70u;
    SET_GPR_U32(ctx, 31, 0x686C78u);
    ctx->pc = 0x6EB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB830u, 0x686C70u, 0x686C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686C78u;
label_686c78:
    // 0x686c78: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x686C78u;
    {
        const bool branch_taken_0x686c78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x686C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686C78u;
        // 0x686c7c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686c78) {
            ctx->pc = 0x686D18u;
            goto label_686d18;
        }
    }
    ctx->pc = 0x686C80u;
    // 0x686c80: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x686c80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686c84: 0x3c118000  lui         $s1, 0x8000
    ctx->pc = 0x686c84u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32768 << 16));
    // 0x686c88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x686c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686c8c: 0x0  nop
    ctx->pc = 0x686c8cu;
    // NOP
label_686c90:
    // 0x686c90: 0xc1ec878  jal         func_7B21E0
    ctx->pc = 0x686C90u;
    SET_GPR_U32(ctx, 31, 0x686C98u);
    ctx->pc = 0x686C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686C90u;
    // 0x686c94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B21E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B21E0u, 0x686C90u, 0x686C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686C98u;
label_686c98:
    // 0x686c98: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x686c98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x686c9c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x686C9Cu;
    {
        const bool branch_taken_0x686c9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x686c9c) {
            ctx->pc = 0x686CA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x686C9Cu;
            // 0x686ca0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x686CBCu;
            goto label_686cbc;
        }
    }
    ctx->pc = 0x686CA4u;
    // 0x686ca4: 0xc18ddc8  jal         func_637720
    ctx->pc = 0x686CA4u;
    SET_GPR_U32(ctx, 31, 0x686CACu);
    ctx->pc = 0x686CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686CA4u;
    // 0x686ca8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637720u, 0x686CA4u, 0x686CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686CACu;
label_686cac:
    // 0x686cac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x686cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686cb0: 0xc1a1b10  jal         func_686C40
    ctx->pc = 0x686CB0u;
    SET_GPR_U32(ctx, 31, 0x686CB8u);
    ctx->pc = 0x686CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686CB0u;
    // 0x686cb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x686C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686C40u, 0x686CB0u, 0x686CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686CB8u;
label_686cb8:
    // 0x686cb8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x686cb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_686cbc:
    // 0x686cbc: 0x2e020013  sltiu       $v0, $s0, 0x13
    ctx->pc = 0x686cbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x686cc0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x686CC0u;
    {
        const bool branch_taken_0x686cc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x686CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686CC0u;
        // 0x686cc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686cc0) {
            ctx->pc = 0x686C90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_686c90;
        }
    }
    ctx->pc = 0x686CC8u;
    // 0x686cc8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x686cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x686ccc: 0x2450b4d0  addiu       $s0, $v0, -0x4B30
    ctx->pc = 0x686cccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x686cd0: 0x8e030080  lw          $v1, 0x80($s0)
    ctx->pc = 0x686cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x86B550u));
    // 0x686cd4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x686cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x86B4D4u));
    // 0x686cd8: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x686CD8u;
    {
        const bool branch_taken_0x686cd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x686cd8) {
            ctx->pc = 0x686CDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x686CD8u;
            // 0x686cdc: 0x8e040080  lw          $a0, 0x80($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x686CECu;
            goto label_686cec;
        }
    }
    ctx->pc = 0x686CE0u;
    // 0x686ce0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x686ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x686ce4: 0xae020080  sw          $v0, 0x80($s0)
    ctx->pc = 0x686ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
    // 0x686ce8: 0x8e040080  lw          $a0, 0x80($s0)
    ctx->pc = 0x686ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_686cec:
    // 0x686cec: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x686cecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x686cf0: 0x50910004  beql        $a0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x686CF0u;
    {
        const bool branch_taken_0x686cf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        if (branch_taken_0x686cf0) {
            ctx->pc = 0x686CF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x686CF0u;
            // 0x686cf4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x686D04u;
            goto label_686d04;
        }
    }
    ctx->pc = 0x686CF8u;
    // 0x686cf8: 0xc1a1b10  jal         func_686C40
    ctx->pc = 0x686CF8u;
    SET_GPR_U32(ctx, 31, 0x686D00u);
    ctx->pc = 0x686CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686CF8u;
    // 0x686cfc: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x686C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686C40u, 0x686CF8u, 0x686D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686D00u;
label_686d00:
    // 0x686d00: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x686d00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_686d04:
    // 0x686d04: 0x10910004  beq         $a0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x686D04u;
    {
        const bool branch_taken_0x686d04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        ctx->pc = 0x686D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686D04u;
        // 0x686d08: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686d04) {
            ctx->pc = 0x686D18u;
            goto label_686d18;
        }
    }
    ctx->pc = 0x686D0Cu;
    // 0x686d0c: 0xc1a1b10  jal         func_686C40
    ctx->pc = 0x686D0Cu;
    SET_GPR_U32(ctx, 31, 0x686D14u);
    ctx->pc = 0x686D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686D0Cu;
    // 0x686d10: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x686C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686C40u, 0x686D0Cu, 0x686D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686D14u;
label_686d14:
    // 0x686d14: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x686d14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_686d18:
    // 0x686d18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x686d18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x686d1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x686d1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x686d20: 0x3e00008  jr          $ra
    ctx->pc = 0x686D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x686D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686D20u;
        // 0x686d24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x686D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x686D28u;
}
