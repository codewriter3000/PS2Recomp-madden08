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

// Function: sub_0026A858
// Address: 0x26a858 - 0x26a898
void sub_0026A858_0x26a858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026A858_0x26a858");
#endif

    switch (ctx->pc) {
        case 0x26a86cu: goto label_26a86c;
        case 0x26a884u: goto label_26a884;
        default: break;
    }

    ctx->pc = 0x26a858u;

    // 0x26a858: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26a858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26a85c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x26a85cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x26a860: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26a860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26a864: 0xc09a768  jal         func_269DA0
    ctx->pc = 0x26A864u;
    SET_GPR_U32(ctx, 31, 0x26A86Cu);
    ctx->pc = 0x26A868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A864u;
    // 0x26a868: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269DA0u, 0x26A864u, 0x26A86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A86Cu;
label_26a86c:
    // 0x26a86c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26a86cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26a870: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26a870u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a874: 0x24a5c470  addiu       $a1, $a1, -0x3B90
    ctx->pc = 0x26a874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952048));
    // 0x26a878: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x26a878u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a87c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26A87Cu;
    SET_GPR_U32(ctx, 31, 0x26A884u);
    ctx->pc = 0x26A880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A87Cu;
    // 0x26a880: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26A87Cu, 0x26A884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A884u;
label_26a884:
    // 0x26a884: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x26a884u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26a888: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26a888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26a88c: 0x3e00008  jr          $ra
    ctx->pc = 0x26A88Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A88Cu;
        // 0x26a890: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A88Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A894u;
    // 0x26a894: 0x0  nop
    ctx->pc = 0x26a894u;
    // NOP
}
