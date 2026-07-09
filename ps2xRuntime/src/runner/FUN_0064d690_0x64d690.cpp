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

// Function: FUN_0064d690
// Address: 0x64d690 - 0x64d710
void FUN_0064d690_0x64d690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0064d690_0x64d690");
#endif

    switch (ctx->pc) {
        case 0x64d704u: goto label_64d704;
        default: break;
    }

    ctx->pc = 0x64d690u;

    // 0x64d690: 0x3c02464e  lui         $v0, 0x464E
    ctx->pc = 0x64d690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17998 << 16));
    // 0x64d694: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x64d694u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x64d698: 0x34424947  ori         $v0, $v0, 0x4947
    ctx->pc = 0x64d698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18759);
    // 0x64d69c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x64d69cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x64d6a0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x64d6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x64d6a4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x64d6a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x64d6a8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x64d6a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x64d6ac: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x64d6acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x64d6b0: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x64d6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x64d6b4: 0x27a6000c  addiu       $a2, $sp, 0xC
    ctx->pc = 0x64d6b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x64d6b8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x64d6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x64d6bc: 0x3c02444f  lui         $v0, 0x444F
    ctx->pc = 0x64d6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17487 << 16));
    // 0x64d6c0: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x64d6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x64d6c4: 0x34425447  ori         $v0, $v0, 0x5447
    ctx->pc = 0x64d6c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21575);
    // 0x64d6c8: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x64d6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x64d6cc: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x64d6ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x64d6d0: 0xacc50004  sw          $a1, 0x4($a2)
    ctx->pc = 0x64d6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 5));
    // 0x64d6d4: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x64d6d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x64d6d8: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x64d6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x64d6dc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x64d6dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d6e0: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x64d6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x64d6e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x64d6e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d6e8: 0xad030004  sw          $v1, 0x4($t0)
    ctx->pc = 0x64d6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 3));
    // 0x64d6ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64d6ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d6f0: 0xad030008  sw          $v1, 0x8($t0)
    ctx->pc = 0x64d6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 3));
    // 0x64d6f4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x64d6f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d6f8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x64d6f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d6fc: 0xc1fea56  jal         func_7FA958
    ctx->pc = 0x64D6FCu;
    SET_GPR_U32(ctx, 31, 0x64D704u);
    ctx->pc = 0x64D700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64D6FCu;
    // 0x64d700: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA958u, 0x64D6FCu, 0x64D704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D704u;
label_64d704:
    // 0x64d704: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x64d704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x64d708: 0x3e00008  jr          $ra
    ctx->pc = 0x64D708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64D70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D708u;
        // 0x64d70c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64D708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64D710u;
}
