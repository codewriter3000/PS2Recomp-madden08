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

// Function: FUN_005d62c0
// Address: 0x5d62c0 - 0x5d6314
void FUN_005d62c0_0x5d62c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d62c0_0x5d62c0");
#endif

    switch (ctx->pc) {
        case 0x5d62d4u: goto label_5d62d4;
        case 0x5d62e4u: goto label_5d62e4;
        default: break;
    }

    ctx->pc = 0x5d62c0u;

    // 0x5d62c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5d62c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5d62c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5d62c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5d62c8: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x5d62c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x5d62cc: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x5D62CCu;
    SET_GPR_U32(ctx, 31, 0x5D62D4u);
    ctx->pc = 0x5D62D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D62CCu;
    // 0x5d62d0: 0xa7a00002  sh          $zero, 0x2($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x5D62CCu, 0x5D62D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D62D4u;
label_5d62d4:
    // 0x5d62d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d62d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d62d8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5d62d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d62dc: 0xc1f93da  jal         func_7E4F68
    ctx->pc = 0x5D62DCu;
    SET_GPR_U32(ctx, 31, 0x5D62E4u);
    ctx->pc = 0x5D62E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D62DCu;
    // 0x5d62e0: 0x37a60002  ori         $a2, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4F68u, 0x5D62DCu, 0x5D62E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D62E4u;
label_5d62e4:
    // 0x5d62e4: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x5d62e4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d62e8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x5d62e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5d62ec: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D62ECu;
    {
        const bool branch_taken_0x5d62ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D62F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D62ECu;
        // 0x5d62f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d62ec) {
            ctx->pc = 0x5D6308u;
            goto label_5d6308;
        }
    }
    ctx->pc = 0x5D62F4u;
    // 0x5d62f4: 0x97a30002  lhu         $v1, 0x2($sp)
    ctx->pc = 0x5d62f4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x5d62f8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x5d62f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5d62fc: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5D62FCu;
    {
        const bool branch_taken_0x5d62fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D6300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D62FCu;
        // 0x5d6300: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d62fc) {
            ctx->pc = 0x5D6308u;
            goto label_5d6308;
        }
    }
    ctx->pc = 0x5D6304u;
    // 0x5d6304: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5d6304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5d6308:
    // 0x5d6308: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5d6308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d630c: 0x3e00008  jr          $ra
    ctx->pc = 0x5D630Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D6310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D630Cu;
        // 0x5d6310: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D630Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D6314u;
}
