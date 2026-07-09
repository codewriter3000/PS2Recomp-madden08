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

// Function: FUN_00190138
// Address: 0x190138 - 0x190170
void FUN_00190138_0x190138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00190138_0x190138");
#endif

    switch (ctx->pc) {
        case 0x190160u: goto label_190160;
        default: break;
    }

    ctx->pc = 0x190138u;

    // 0x190138: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x190138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19013c: 0x3087ffff  andi        $a3, $a0, 0xFFFF
    ctx->pc = 0x19013cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x190140: 0x240200b1  addiu       $v0, $zero, 0xB1
    ctx->pc = 0x190140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 177));
    // 0x190144: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x190144u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x190148: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x190148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19014c: 0x24a541c0  addiu       $a1, $a1, 0x41C0
    ctx->pc = 0x19014cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16832));
    // 0x190150: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x190150u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x190154: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x190154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190158: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x190158u;
    SET_GPR_U32(ctx, 31, 0x190160u);
    ctx->pc = 0x19015Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190158u;
    // 0x19015c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x190158u, 0x190160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190160u;
label_190160:
    // 0x190160: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x190160u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x190164: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x190164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x190168: 0x3e00008  jr          $ra
    ctx->pc = 0x190168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19016Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190168u;
        // 0x19016c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190170u;
}
