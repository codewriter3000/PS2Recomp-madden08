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

// Function: sub_00753760
// Address: 0x753760 - 0x753798
void sub_00753760_0x753760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00753760_0x753760");
#endif

    ctx->pc = 0x753760u;

    // 0x753760: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x753760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x753764: 0x3c080012  lui         $t0, 0x12
    ctx->pc = 0x753764u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)18 << 16));
    // 0x753768: 0x34424040  ori         $v0, $v0, 0x4040
    ctx->pc = 0x753768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16448);
    // 0x75376c: 0x3508c040  ori         $t0, $t0, 0xC040
    ctx->pc = 0x75376cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)49216);
    // 0x753770: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x753770u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x753774: 0x3c03000c  lui         $v1, 0xC
    ctx->pc = 0x753774u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12 << 16));
    // 0x753778: 0xaca80000  sw          $t0, 0x0($a1)
    ctx->pc = 0x753778u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 8));
    // 0x75377c: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x75377cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x753780: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x753780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x753784: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x753784u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x753788: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x753788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x75378c: 0x3e00008  jr          $ra
    ctx->pc = 0x75378Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x753790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75378Cu;
        // 0x753790: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75378Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x753794u;
    // 0x753794: 0x0  nop
    ctx->pc = 0x753794u;
    // NOP
}
