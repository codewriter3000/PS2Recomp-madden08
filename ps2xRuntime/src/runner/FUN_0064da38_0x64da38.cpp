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

// Function: FUN_0064da38
// Address: 0x64da38 - 0x64dab0
void FUN_0064da38_0x64da38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0064da38_0x64da38");
#endif

    switch (ctx->pc) {
        case 0x64daa4u: goto label_64daa4;
        default: break;
    }

    ctx->pc = 0x64da38u;

    // 0x64da38: 0x3c02464e  lui         $v0, 0x464E
    ctx->pc = 0x64da38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17998 << 16));
    // 0x64da3c: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x64da3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x64da40: 0x34424947  ori         $v0, $v0, 0x4947
    ctx->pc = 0x64da40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18759);
    // 0x64da44: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x64da44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x64da48: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x64da48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x64da4c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x64da4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x64da50: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x64da50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x64da54: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x64da54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x64da58: 0xafa80004  sw          $t0, 0x4($sp)
    ctx->pc = 0x64da58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 8));
    // 0x64da5c: 0x27a2000c  addiu       $v0, $sp, 0xC
    ctx->pc = 0x64da5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x64da60: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x64da60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x64da64: 0x27aa0030  addiu       $t2, $sp, 0x30
    ctx->pc = 0x64da64u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x64da68: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x64da68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x64da6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x64da6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64da70: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x64da70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x64da74: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x64da74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x64da78: 0xac480004  sw          $t0, 0x4($v0)
    ctx->pc = 0x64da78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 8));
    // 0x64da7c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x64da7cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64da80: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x64da80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x64da84: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x64da84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64da88: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x64da88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x64da8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64da8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64da90: 0xad430004  sw          $v1, 0x4($t2)
    ctx->pc = 0x64da90u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 3));
    // 0x64da94: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x64da94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64da98: 0xad430008  sw          $v1, 0x8($t2)
    ctx->pc = 0x64da98u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 3));
    // 0x64da9c: 0xc1fea56  jal         func_7FA958
    ctx->pc = 0x64DA9Cu;
    SET_GPR_U32(ctx, 31, 0x64DAA4u);
    ctx->pc = 0x64DAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64DA9Cu;
    // 0x64daa0: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA958u, 0x64DA9Cu, 0x64DAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64DAA4u;
label_64daa4:
    // 0x64daa4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x64daa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x64daa8: 0x3e00008  jr          $ra
    ctx->pc = 0x64DAA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64DAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DAA8u;
        // 0x64daac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64DAA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64DAB0u;
}
