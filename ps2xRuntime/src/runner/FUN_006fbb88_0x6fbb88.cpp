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

// Function: FUN_006fbb88
// Address: 0x6fbb88 - 0x6fbc00
void FUN_006fbb88_0x6fbb88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fbb88_0x6fbb88");
#endif

    switch (ctx->pc) {
        case 0x6fbb9cu: goto label_6fbb9c;
        case 0x6fbbc8u: goto label_6fbbc8;
        case 0x6fbbecu: goto label_6fbbec;
        default: break;
    }

    ctx->pc = 0x6fbb88u;

    // 0x6fbb88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6fbb88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6fbb8c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6fbb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6fbb90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fbb90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fbb94: 0xc17843a  jal         func_5E10E8
    ctx->pc = 0x6FBB94u;
    SET_GPR_U32(ctx, 31, 0x6FBB9Cu);
    ctx->pc = 0x6FBB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FBB94u;
    // 0x6fbb98: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E10E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10E8u, 0x6FBB94u, 0x6FBB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBB9Cu;
label_6fbb9c:
    // 0x6fbb9c: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x6FBB9Cu;
    {
        const bool branch_taken_0x6fbb9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6fbb9c) {
            ctx->pc = 0x6FBBA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FBB9Cu;
            // 0x6fbba0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FBBF0u;
            goto label_6fbbf0;
        }
    }
    ctx->pc = 0x6FBBA4u;
    // 0x6fbba4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fbba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fbba8: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6fbba8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6fbbac: 0x24428228  addiu       $v0, $v0, -0x7DD8
    ctx->pc = 0x6fbbacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935080));
    // 0x6fbbb0: 0x24638208  addiu       $v1, $v1, -0x7DF8
    ctx->pc = 0x6fbbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935048));
    // 0x6fbbb4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x6fbbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x6fbbb8: 0x24460018  addiu       $a2, $v0, 0x18
    ctx->pc = 0x6fbbb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x6fbbbc: 0x24630018  addiu       $v1, $v1, 0x18
    ctx->pc = 0x6fbbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
    // 0x6fbbc0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x6fbbc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6fbbc4: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x6fbbc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6fbbc8:
    // 0x6fbbc8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6fbbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6fbbcc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x6fbbccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x6fbbd0: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x6fbbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x6fbbd4: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x6fbbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x6fbbd8: 0x0  nop
    ctx->pc = 0x6fbbd8u;
    // NOP
    // 0x6fbbdc: 0x14a7fffa  bne         $a1, $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6FBBDCu;
    {
        const bool branch_taken_0x6fbbdc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 7));
        ctx->pc = 0x6FBBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBBDCu;
        // 0x6fbbe0: 0x24c6fffc  addiu       $a2, $a2, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbbdc) {
            ctx->pc = 0x6FBBC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fbbc8;
        }
    }
    ctx->pc = 0x6FBBE4u;
    // 0x6fbbe4: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6FBBE4u;
    SET_GPR_U32(ctx, 31, 0x6FBBECu);
    ctx->pc = 0x6FBBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FBBE4u;
    // 0x6fbbe8: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6FBBE4u, 0x6FBBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBBECu;
label_6fbbec:
    // 0x6fbbec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6fbbecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6fbbf0:
    // 0x6fbbf0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fbbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fbbf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fbbf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fbbf8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FBBF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FBBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBBF8u;
        // 0x6fbbfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FBBF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FBC00u;
}
