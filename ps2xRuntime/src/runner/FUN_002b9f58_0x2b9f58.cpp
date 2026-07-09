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

// Function: FUN_002b9f58
// Address: 0x2b9f58 - 0x2b9fc8
void FUN_002b9f58_0x2b9f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b9f58_0x2b9f58");
#endif

    switch (ctx->pc) {
        case 0x2b9fb4u: goto label_2b9fb4;
        default: break;
    }

    ctx->pc = 0x2b9f58u;

    // 0x2b9f58: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x2b9f58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x2b9f5c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b9f5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b9f60: 0x8c6229e0  lw          $v0, 0x29E0($v1)
    ctx->pc = 0x2b9f60u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9429E0u));
    // 0x2b9f64: 0x246429e0  addiu       $a0, $v1, 0x29E0
    ctx->pc = 0x2b9f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 10720));
    // 0x2b9f68: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2B9F68u;
    {
        const bool branch_taken_0x2b9f68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B9F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9F68u;
        // 0x2b9f6c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9f68) {
            ctx->pc = 0x2B9FBCu;
            goto label_2b9fbc;
        }
    }
    ctx->pc = 0x2B9F70u;
    // 0x2b9f70: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2b9f70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2b9f74: 0xac6029e0  sw          $zero, 0x29E0($v1)
    ctx->pc = 0x2b9f74u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 10720), GPR_U32(ctx, 0));
    // 0x2b9f78: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2b9f78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2b9f7c: 0xa4800004  sh          $zero, 0x4($a0)
    ctx->pc = 0x2b9f7cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2b9f80: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x2b9f80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x2b9f84: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x2b9f84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9f88: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x2b9f88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x2b9f8c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b9f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b9f90: 0x24a54268  addiu       $a1, $a1, 0x4268
    ctx->pc = 0x2b9f90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17000));
    // 0x2b9f94: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2b9f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9f98: 0xa78003a2  sh          $zero, 0x3A2($gp)
    ctx->pc = 0x2b9f98u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 930), (uint16_t)GPR_U32(ctx, 0));
    // 0x2b9f9c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2b9f9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b9fa0: 0x24080012  addiu       $t0, $zero, 0x12
    ctx->pc = 0x2b9fa0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2b9fa4: 0x24090013  addiu       $t1, $zero, 0x13
    ctx->pc = 0x2b9fa4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2b9fa8: 0x240a0007  addiu       $t2, $zero, 0x7
    ctx->pc = 0x2b9fa8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2b9fac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B9FACu;
    SET_GPR_U32(ctx, 31, 0x2B9FB4u);
    ctx->pc = 0x2B9FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9FACu;
    // 0x2b9fb0: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B9FACu, 0x2B9FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9FB4u;
label_2b9fb4:
    // 0x2b9fb4: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2b9fb4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b9fb8: 0xa78303a2  sh          $v1, 0x3A2($gp)
    ctx->pc = 0x2b9fb8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 930), (uint16_t)GPR_U32(ctx, 3));
label_2b9fbc:
    // 0x2b9fbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b9fbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b9fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B9FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B9FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9FC0u;
        // 0x2b9fc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9FC8u;
}
