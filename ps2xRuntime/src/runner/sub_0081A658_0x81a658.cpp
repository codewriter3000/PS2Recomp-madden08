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

// Function: sub_0081A658
// Address: 0x81a658 - 0x81a680
void sub_0081A658_0x81a658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081A658_0x81a658");
#endif

    switch (ctx->pc) {
        case 0x81a668u: goto label_81a668;
        default: break;
    }

    ctx->pc = 0x81a658u;

    // 0x81a658: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x81a658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x81a65c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81a65cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81a660: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x81A660u;
    SET_GPR_U32(ctx, 31, 0x81A668u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x81A660u, 0x81A668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A668u;
label_81a668:
    // 0x81a668: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81a668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81a66c: 0x3e00008  jr          $ra
    ctx->pc = 0x81A66Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81A670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A66Cu;
        // 0x81a670: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A66Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81A674u;
    // 0x81a674: 0x0  nop
    ctx->pc = 0x81a674u;
    // NOP
    // 0x81a678: 0xb4830008  sdr         $v1, 0x8($a0)
    ctx->pc = 0x81a678u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x81a67c: 0x0  nop
    ctx->pc = 0x81a67cu;
    // NOP
}
