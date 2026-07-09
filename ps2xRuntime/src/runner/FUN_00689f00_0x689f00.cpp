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

// Function: FUN_00689f00
// Address: 0x689f00 - 0x689fc0
void FUN_00689f00_0x689f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00689f00_0x689f00");
#endif

    switch (ctx->pc) {
        case 0x689f28u: goto label_689f28;
        case 0x689f40u: goto label_689f40;
        case 0x689f54u: goto label_689f54;
        case 0x689f5cu: goto label_689f5c;
        case 0x689f70u: goto label_689f70;
        case 0x689f84u: goto label_689f84;
        case 0x689f98u: goto label_689f98;
        default: break;
    }

    ctx->pc = 0x689f00u;

    // 0x689f00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x689f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x689f04: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x689f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x689f08: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x689f08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x689f0c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x689f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x689f10: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x689f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x689f14: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x689f14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689f18: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x689f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x689f1c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x689f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x689f20: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x689F20u;
    SET_GPR_U32(ctx, 31, 0x689F28u);
    ctx->pc = 0x689F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689F20u;
    // 0x689f24: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x689F20u, 0x689F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689F28u;
label_689f28:
    // 0x689f28: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x689f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x689f2c: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x689F2Cu;
    {
        const bool branch_taken_0x689f2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x689F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689F2Cu;
        // 0x689f30: 0x3c10008e  lui         $s0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689f2c) {
            ctx->pc = 0x689F54u;
            goto label_689f54;
        }
    }
    ctx->pc = 0x689F34u;
    // 0x689f34: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x689f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x689f38: 0xc1a155e  jal         func_685578
    ctx->pc = 0x689F38u;
    SET_GPR_U32(ctx, 31, 0x689F40u);
    ctx->pc = 0x689F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689F38u;
    // 0x689f3c: 0x2610c320  addiu       $s0, $s0, -0x3CE0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294951712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685578u, 0x689F38u, 0x689F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689F40u;
label_689f40:
    // 0x689f40: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x689f40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689f44: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x689f44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689f48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x689f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689f4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x689F4Cu;
    SET_GPR_U32(ctx, 31, 0x689F54u);
    ctx->pc = 0x689F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689F4Cu;
    // 0x689f50: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x689F4Cu, 0x689F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689F54u;
label_689f54:
    // 0x689f54: 0xc1a1ec2  jal         func_687B08
    ctx->pc = 0x689F54u;
    SET_GPR_U32(ctx, 31, 0x689F5Cu);
    ctx->pc = 0x687B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687B08u, 0x689F54u, 0x689F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689F5Cu;
label_689f5c:
    // 0x689f5c: 0x14510011  bne         $v0, $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x689F5Cu;
    {
        const bool branch_taken_0x689f5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x689F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689F5Cu;
        // 0x689f60: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689f5c) {
            ctx->pc = 0x689FA4u;
            goto label_689fa4;
        }
    }
    ctx->pc = 0x689F64u;
    // 0x689f64: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x689f64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x689f68: 0x3c13008e  lui         $s3, 0x8E
    ctx->pc = 0x689f68u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)142 << 16));
    // 0x689f6c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x689f6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_689f70:
    // 0x689f70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x689f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689f74: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x689f74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x689f78: 0x2665c358  addiu       $a1, $s3, -0x3CA8
    ctx->pc = 0x689f78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294951768));
    // 0x689f7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x689F7Cu;
    SET_GPR_U32(ctx, 31, 0x689F84u);
    ctx->pc = 0x689F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689F7Cu;
    // 0x689f80: 0x27a60004  addiu       $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x689F7Cu, 0x689F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689F84u;
label_689f84:
    // 0x689f84: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x689f84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x689f88: 0x50900003  beql        $a0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x689F88u;
    {
        const bool branch_taken_0x689f88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x689f88) {
            ctx->pc = 0x689F8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x689F88u;
            // 0x689f8c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x689F98u;
            goto label_689f98;
        }
    }
    ctx->pc = 0x689F90u;
    // 0x689f90: 0xc18ddc8  jal         func_637720
    ctx->pc = 0x689F90u;
    SET_GPR_U32(ctx, 31, 0x689F98u);
    ctx->pc = 0x689F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689F90u;
    // 0x689f94: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637720u, 0x689F90u, 0x689F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689F98u;
label_689f98:
    // 0x689f98: 0x1620fff5  bnez        $s1, . + 4 + (-0xB << 2)
    ctx->pc = 0x689F98u;
    {
        const bool branch_taken_0x689f98 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x689F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689F98u;
        // 0x689f9c: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689f98) {
            ctx->pc = 0x689F70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_689f70;
        }
    }
    ctx->pc = 0x689FA0u;
    // 0x689fa0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x689fa0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_689fa4:
    // 0x689fa4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x689fa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x689fa8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x689fa8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x689fac: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x689facu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x689fb0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x689fb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x689fb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x689fb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x689fb8: 0x3e00008  jr          $ra
    ctx->pc = 0x689FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x689FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689FB8u;
        // 0x689fbc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x689FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x689FC0u;
}
