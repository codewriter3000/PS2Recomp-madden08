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

// Function: FUN_006aff58
// Address: 0x6aff58 - 0x6affa0
void FUN_006aff58_0x6aff58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006aff58_0x6aff58");
#endif

    switch (ctx->pc) {
        case 0x6aff70u: goto label_6aff70;
        case 0x6aff7cu: goto label_6aff7c;
        case 0x6aff94u: goto label_6aff94;
        default: break;
    }

    ctx->pc = 0x6aff58u;

    // 0x6aff58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6aff58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6aff5c: 0x3c054649  lui         $a1, 0x4649
    ctx->pc = 0x6aff5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17993 << 16));
    // 0x6aff60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6aff60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6aff64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6aff64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aff68: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x6AFF68u;
    SET_GPR_U32(ctx, 31, 0x6AFF70u);
    ctx->pc = 0x6AFF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AFF68u;
    // 0x6aff6c: 0x34a55453  ori         $a1, $a1, 0x5453 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21587);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x6AFF68u, 0x6AFF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AFF70u;
label_6aff70:
    // 0x6aff70: 0x240400c8  addiu       $a0, $zero, 0xC8
    ctx->pc = 0x6aff70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x6aff74: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x6AFF74u;
    SET_GPR_U32(ctx, 31, 0x6AFF7Cu);
    ctx->pc = 0x6AFF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AFF74u;
    // 0x6aff78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x6AFF74u, 0x6AFF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AFF7Cu;
label_6aff7c:
    // 0x6aff7c: 0x3c04524e  lui         $a0, 0x524E
    ctx->pc = 0x6aff7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21070 << 16));
    // 0x6aff80: 0x244600bc  addiu       $a2, $v0, 0xBC
    ctx->pc = 0x6aff80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 188));
    // 0x6aff84: 0x34845250  ori         $a0, $a0, 0x5250
    ctx->pc = 0x6aff84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21072);
    // 0x6aff88: 0x24450064  addiu       $a1, $v0, 0x64
    ctx->pc = 0x6aff88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 100));
    // 0x6aff8c: 0xc19f396  jal         func_67CE58
    ctx->pc = 0x6AFF8Cu;
    SET_GPR_U32(ctx, 31, 0x6AFF94u);
    ctx->pc = 0x6AFF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AFF8Cu;
    // 0x6aff90: 0xaf82b850  sw          $v0, -0x47B0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948944), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67CE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67CE58u, 0x6AFF8Cu, 0x6AFF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AFF94u;
label_6aff94:
    // 0x6aff94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6aff94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6aff98: 0x3e00008  jr          $ra
    ctx->pc = 0x6AFF98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AFF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AFF98u;
        // 0x6aff9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AFF98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AFFA0u;
}
