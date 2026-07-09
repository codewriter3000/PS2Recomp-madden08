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

// Function: FUN_00236298
// Address: 0x236298 - 0x2362d8
void FUN_00236298_0x236298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00236298_0x236298");
#endif

    switch (ctx->pc) {
        case 0x2362b0u: goto label_2362b0;
        case 0x2362ccu: goto label_2362cc;
        default: break;
    }

    ctx->pc = 0x236298u;

    // 0x236298: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x236298u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x23629c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23629cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2362a0: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x2362a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2362a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2362a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2362a8: 0xc08d934  jal         func_2364D0
    ctx->pc = 0x2362A8u;
    SET_GPR_U32(ctx, 31, 0x2362B0u);
    ctx->pc = 0x2362ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2362A8u;
    // 0x2362ac: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2364D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2364D0u, 0x2362A8u, 0x2362B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2362B0u;
label_2362b0:
    // 0x2362b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2362b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2362b4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2362b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2362b8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2362b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2362bc: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2362BCu;
    {
        const bool branch_taken_0x2362bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2362C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2362BCu;
        // 0x2362c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2362bc) {
            ctx->pc = 0x2362CCu;
            goto label_2362cc;
        }
    }
    ctx->pc = 0x2362C4u;
    // 0x2362c4: 0xc11cf64  jal         func_473D90
    ctx->pc = 0x2362C4u;
    SET_GPR_U32(ctx, 31, 0x2362CCu);
    ctx->pc = 0x473D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473D90u, 0x2362C4u, 0x2362CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2362CCu;
label_2362cc:
    // 0x2362cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2362ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2362d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2362D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2362D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2362D0u;
        // 0x2362d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2362D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2362D8u;
}
