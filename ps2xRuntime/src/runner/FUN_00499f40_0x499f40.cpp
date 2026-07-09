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

// Function: FUN_00499f40
// Address: 0x499f40 - 0x499fb8
void FUN_00499f40_0x499f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00499f40_0x499f40");
#endif

    switch (ctx->pc) {
        case 0x499fa8u: goto label_499fa8;
        default: break;
    }

    ctx->pc = 0x499f40u;

    // 0x499f40: 0x3c02464e  lui         $v0, 0x464E
    ctx->pc = 0x499f40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17998 << 16));
    // 0x499f44: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x499f44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x499f48: 0x34424947  ori         $v0, $v0, 0x4947
    ctx->pc = 0x499f48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18759);
    // 0x499f4c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x499f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x499f50: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x499f50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x499f54: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x499f54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x499f58: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x499f58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x499f5c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x499f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x499f60: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x499f60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x499f64: 0x27a5000c  addiu       $a1, $sp, 0xC
    ctx->pc = 0x499f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x499f68: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x499f68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x499f6c: 0x3c024754  lui         $v0, 0x4754
    ctx->pc = 0x499f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18260 << 16));
    // 0x499f70: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x499f70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x499f74: 0x34424147  ori         $v0, $v0, 0x4147
    ctx->pc = 0x499f74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16711);
    // 0x499f78: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x499f78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x499f7c: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x499f7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x499f80: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x499f80u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x499f84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x499f84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499f88: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x499f88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x499f8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x499f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499f90: 0xace30004  sw          $v1, 0x4($a3)
    ctx->pc = 0x499f90u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 3));
    // 0x499f94: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x499f94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499f98: 0xace30008  sw          $v1, 0x8($a3)
    ctx->pc = 0x499f98u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 3));
    // 0x499f9c: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x499f9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x499fa0: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x499FA0u;
    SET_GPR_U32(ctx, 31, 0x499FA8u);
    ctx->pc = 0x499FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499FA0u;
    // 0x499fa4: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x499FA0u, 0x499FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499FA8u;
label_499fa8:
    // 0x499fa8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x499fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x499fac: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x499facu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x499fb0: 0x3e00008  jr          $ra
    ctx->pc = 0x499FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x499FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499FB0u;
        // 0x499fb4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x499FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x499FB8u;
}
