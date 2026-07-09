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

// Function: FUN_00499ec8
// Address: 0x499ec8 - 0x499f40
void FUN_00499ec8_0x499ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00499ec8_0x499ec8");
#endif

    switch (ctx->pc) {
        case 0x499f30u: goto label_499f30;
        default: break;
    }

    ctx->pc = 0x499ec8u;

    // 0x499ec8: 0x3c02464e  lui         $v0, 0x464E
    ctx->pc = 0x499ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17998 << 16));
    // 0x499ecc: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x499eccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x499ed0: 0x34424947  ori         $v0, $v0, 0x4947
    ctx->pc = 0x499ed0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18759);
    // 0x499ed4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x499ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x499ed8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x499ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x499edc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x499edcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x499ee0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x499ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x499ee4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x499ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x499ee8: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x499ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x499eec: 0x27a5000c  addiu       $a1, $sp, 0xC
    ctx->pc = 0x499eecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x499ef0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x499ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x499ef4: 0x3c024754  lui         $v0, 0x4754
    ctx->pc = 0x499ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18260 << 16));
    // 0x499ef8: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x499ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x499efc: 0x34424847  ori         $v0, $v0, 0x4847
    ctx->pc = 0x499efcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18503);
    // 0x499f00: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x499f00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x499f04: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x499f04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x499f08: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x499f08u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x499f0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x499f0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499f10: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x499f10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x499f14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x499f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499f18: 0xace30004  sw          $v1, 0x4($a3)
    ctx->pc = 0x499f18u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 3));
    // 0x499f1c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x499f1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499f20: 0xace30008  sw          $v1, 0x8($a3)
    ctx->pc = 0x499f20u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 3));
    // 0x499f24: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x499f24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x499f28: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x499F28u;
    SET_GPR_U32(ctx, 31, 0x499F30u);
    ctx->pc = 0x499F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499F28u;
    // 0x499f2c: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x499F28u, 0x499F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499F30u;
label_499f30:
    // 0x499f30: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x499f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x499f34: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x499f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x499f38: 0x3e00008  jr          $ra
    ctx->pc = 0x499F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x499F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499F38u;
        // 0x499f3c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x499F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x499F40u;
}
