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

// Function: FUN_0064d7f0
// Address: 0x64d7f0 - 0x64d870
void FUN_0064d7f0_0x64d7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0064d7f0_0x64d7f0");
#endif

    switch (ctx->pc) {
        case 0x64d864u: goto label_64d864;
        default: break;
    }

    ctx->pc = 0x64d7f0u;

    // 0x64d7f0: 0x3c02464e  lui         $v0, 0x464E
    ctx->pc = 0x64d7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17998 << 16));
    // 0x64d7f4: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x64d7f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x64d7f8: 0x34424947  ori         $v0, $v0, 0x4947
    ctx->pc = 0x64d7f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18759);
    // 0x64d7fc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x64d7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x64d800: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x64d800u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x64d804: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x64d804u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x64d808: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x64d808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x64d80c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x64d80cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x64d810: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x64d810u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x64d814: 0x27a6000c  addiu       $a2, $sp, 0xC
    ctx->pc = 0x64d814u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x64d818: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x64d818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x64d81c: 0x3c024353  lui         $v0, 0x4353
    ctx->pc = 0x64d81cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17235 << 16));
    // 0x64d820: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x64d820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x64d824: 0x34424847  ori         $v0, $v0, 0x4847
    ctx->pc = 0x64d824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18503);
    // 0x64d828: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x64d828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x64d82c: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x64d82cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x64d830: 0xacc50004  sw          $a1, 0x4($a2)
    ctx->pc = 0x64d830u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 5));
    // 0x64d834: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x64d834u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x64d838: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x64d838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x64d83c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x64d83cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d840: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x64d840u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x64d844: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x64d844u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d848: 0xad030004  sw          $v1, 0x4($t0)
    ctx->pc = 0x64d848u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 3));
    // 0x64d84c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64d84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d850: 0xad030008  sw          $v1, 0x8($t0)
    ctx->pc = 0x64d850u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 3));
    // 0x64d854: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x64d854u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d858: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x64d858u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d85c: 0xc1fea56  jal         func_7FA958
    ctx->pc = 0x64D85Cu;
    SET_GPR_U32(ctx, 31, 0x64D864u);
    ctx->pc = 0x64D860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64D85Cu;
    // 0x64d860: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA958u, 0x64D85Cu, 0x64D864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D864u;
label_64d864:
    // 0x64d864: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x64d864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x64d868: 0x3e00008  jr          $ra
    ctx->pc = 0x64D868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64D86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D868u;
        // 0x64d86c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64D868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64D870u;
}
