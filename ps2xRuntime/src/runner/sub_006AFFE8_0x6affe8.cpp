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

// Function: sub_006AFFE8
// Address: 0x6affe8 - 0x6b0030
void sub_006AFFE8_0x6affe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AFFE8_0x6affe8");
#endif

    switch (ctx->pc) {
        case 0x6afff8u: goto label_6afff8;
        case 0x6b0010u: goto label_6b0010;
        case 0x6b0020u: goto label_6b0020;
        default: break;
    }

    ctx->pc = 0x6affe8u;

    // 0x6affe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6affe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6affec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6affecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6afff0: 0xc1aba08  jal         func_6AE820
    ctx->pc = 0x6AFFF0u;
    SET_GPR_U32(ctx, 31, 0x6AFFF8u);
    ctx->pc = 0x6AE820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AE820u, 0x6AFFF0u, 0x6AFFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AFFF8u;
label_6afff8:
    // 0x6afff8: 0x8f85b850  lw          $a1, -0x47B0($gp)
    ctx->pc = 0x6afff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6afffc: 0x3c044749  lui         $a0, 0x4749
    ctx->pc = 0x6afffcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18249 << 16));
    // 0x6b0000: 0x34845250  ori         $a0, $a0, 0x5250
    ctx->pc = 0x6b0000u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21072);
    // 0x6b0004: 0x24a600bc  addiu       $a2, $a1, 0xBC
    ctx->pc = 0x6b0004u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 188));
    // 0x6b0008: 0xc19f396  jal         func_67CE58
    ctx->pc = 0x6B0008u;
    SET_GPR_U32(ctx, 31, 0x6B0010u);
    ctx->pc = 0x6B000Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B0008u;
    // 0x6b000c: 0x24a50064  addiu       $a1, $a1, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67CE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67CE58u, 0x6B0008u, 0x6B0010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0010u;
label_6b0010:
    // 0x6b0010: 0x3c054649  lui         $a1, 0x4649
    ctx->pc = 0x6b0010u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17993 << 16));
    // 0x6b0014: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b0014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0018: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x6B0018u;
    SET_GPR_U32(ctx, 31, 0x6B0020u);
    ctx->pc = 0x6B001Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B0018u;
    // 0x6b001c: 0x34a55453  ori         $a1, $a1, 0x5453 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21587);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x6B0018u, 0x6B0020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0020u;
label_6b0020:
    // 0x6b0020: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b0020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b0024: 0x3e00008  jr          $ra
    ctx->pc = 0x6B0024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B0028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0024u;
        // 0x6b0028: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B0024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B002Cu;
    // 0x6b002c: 0x0  nop
    ctx->pc = 0x6b002cu;
    // NOP
}
