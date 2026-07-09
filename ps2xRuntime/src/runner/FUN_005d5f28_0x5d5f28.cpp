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

// Function: FUN_005d5f28
// Address: 0x5d5f28 - 0x5d5fb8
void FUN_005d5f28_0x5d5f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d5f28_0x5d5f28");
#endif

    switch (ctx->pc) {
        case 0x5d5facu: goto label_5d5fac;
        default: break;
    }

    ctx->pc = 0x5d5f28u;

    // 0x5d5f28: 0x3c02464e  lui         $v0, 0x464E
    ctx->pc = 0x5d5f28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17998 << 16));
    // 0x5d5f2c: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5d5f2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5d5f30: 0x34424947  ori         $v0, $v0, 0x4947
    ctx->pc = 0x5d5f30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18759);
    // 0x5d5f34: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x5d5f34u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x5d5f38: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x5d5f38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x5d5f3c: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x5d5f3cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x5d5f40: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x5d5f40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5d5f44: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x5d5f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x5d5f48: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x5d5f48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x5d5f4c: 0x27a6000c  addiu       $a2, $sp, 0xC
    ctx->pc = 0x5d5f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x5d5f50: 0xafa8000c  sw          $t0, 0xC($sp)
    ctx->pc = 0x5d5f50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 8));
    // 0x5d5f54: 0x3c024f54  lui         $v0, 0x4F54
    ctx->pc = 0x5d5f54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20308 << 16));
    // 0x5d5f58: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x5d5f58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x5d5f5c: 0x3c034f54  lui         $v1, 0x4F54
    ctx->pc = 0x5d5f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20308 << 16));
    // 0x5d5f60: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x5d5f60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x5d5f64: 0x34634147  ori         $v1, $v1, 0x4147
    ctx->pc = 0x5d5f64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16711);
    // 0x5d5f68: 0xacc70004  sw          $a3, 0x4($a2)
    ctx->pc = 0x5d5f68u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 7));
    // 0x5d5f6c: 0x34424847  ori         $v0, $v0, 0x4847
    ctx->pc = 0x5d5f6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18503);
    // 0x5d5f70: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x5d5f70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x5d5f74: 0x27a90040  addiu       $t1, $sp, 0x40
    ctx->pc = 0x5d5f74u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5d5f78: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x5d5f78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x5d5f7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5d5f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5f80: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x5d5f80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x5d5f84: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5d5f84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5f88: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x5d5f88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x5d5f8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5d5f8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5f90: 0xad280004  sw          $t0, 0x4($t1)
    ctx->pc = 0x5d5f90u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 8));
    // 0x5d5f94: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x5d5f94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5d5f98: 0xad280008  sw          $t0, 0x8($t1)
    ctx->pc = 0x5d5f98u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 8));
    // 0x5d5f9c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5d5f9cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5fa0: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x5d5fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x5d5fa4: 0xc1fea56  jal         func_7FA958
    ctx->pc = 0x5D5FA4u;
    SET_GPR_U32(ctx, 31, 0x5D5FACu);
    ctx->pc = 0x5D5FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5FA4u;
    // 0x5d5fa8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA958u, 0x5D5FA4u, 0x5D5FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5FACu;
label_5d5fac:
    // 0x5d5fac: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x5d5facu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d5fb0: 0x3e00008  jr          $ra
    ctx->pc = 0x5D5FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D5FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5FB0u;
        // 0x5d5fb4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D5FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D5FB8u;
}
