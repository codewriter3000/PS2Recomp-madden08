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

// Function: FUN_0066fbb0
// Address: 0x66fbb0 - 0x66fc00
void FUN_0066fbb0_0x66fbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066fbb0_0x66fbb0");
#endif

    switch (ctx->pc) {
        case 0x66fbccu: goto label_66fbcc;
        case 0x66fbe4u: goto label_66fbe4;
        case 0x66fbecu: goto label_66fbec;
        default: break;
    }

    ctx->pc = 0x66fbb0u;

    // 0x66fbb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x66fbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x66fbb4: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x66fbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x66fbb8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x66fbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x66fbbc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x66fbbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66fbc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66fbc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66fbc4: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x66FBC4u;
    SET_GPR_U32(ctx, 31, 0x66FBCCu);
    ctx->pc = 0x66FBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FBC4u;
    // 0x66fbc8: 0x24846320  addiu       $a0, $a0, 0x6320 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x66FBC4u, 0x66FBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FBCCu;
label_66fbcc:
    // 0x66fbcc: 0x8f86a514  lw          $a2, -0x5AEC($gp)
    ctx->pc = 0x66fbccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944020)));
    // 0x66fbd0: 0x3c044741  lui         $a0, 0x4741
    ctx->pc = 0x66fbd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18241 << 16));
    // 0x66fbd4: 0x8f85a510  lw          $a1, -0x5AF0($gp)
    ctx->pc = 0x66fbd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944016)));
    // 0x66fbd8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x66fbd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fbdc: 0xc1fddb0  jal         func_7F76C0
    ctx->pc = 0x66FBDCu;
    SET_GPR_U32(ctx, 31, 0x66FBE4u);
    ctx->pc = 0x66FBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FBDCu;
    // 0x66fbe0: 0x3484454c  ori         $a0, $a0, 0x454C (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17740);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76C0u, 0x66FBDCu, 0x66FBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FBE4u;
label_66fbe4:
    // 0x66fbe4: 0xc19b71c  jal         func_66DC70
    ctx->pc = 0x66FBE4u;
    SET_GPR_U32(ctx, 31, 0x66FBECu);
    ctx->pc = 0x66FBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FBE4u;
    // 0x66fbe8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x66FBE4u, 0x66FBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FBECu;
label_66fbec:
    // 0x66fbec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x66fbecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fbf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66fbf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66fbf4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x66fbf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66fbf8: 0x3e00008  jr          $ra
    ctx->pc = 0x66FBF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66FBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FBF8u;
        // 0x66fbfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66FBF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66FC00u;
}
