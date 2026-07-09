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

// Function: FUN_005a93d8
// Address: 0x5a93d8 - 0x5a9428
void FUN_005a93d8_0x5a93d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a93d8_0x5a93d8");
#endif

    switch (ctx->pc) {
        case 0x5a93fcu: goto label_5a93fc;
        default: break;
    }

    ctx->pc = 0x5a93d8u;

    // 0x5a93d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5a93d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5a93dc: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x5a93dcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x5a93e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5a93e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5a93e4: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x5a93e4u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
    // 0x5a93e8: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x5a93e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a93ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a93ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a93f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5a93f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a93f4: 0xc16a4d2  jal         func_5A9348
    ctx->pc = 0x5A93F4u;
    SET_GPR_U32(ctx, 31, 0x5A93FCu);
    ctx->pc = 0x5A93F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A93F4u;
    // 0x5a93f8: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9348u, 0x5A93F4u, 0x5A93FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A93FCu;
label_5a93fc:
    // 0x5a93fc: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5a93fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x5a9400: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5a9400u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5a9404: 0x8c842828  lw          $a0, 0x2828($a0)
    ctx->pc = 0x5a9404u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912828u));
    // 0x5a9408: 0x34632044  ori         $v1, $v1, 0x2044
    ctx->pc = 0x5a9408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8260);
    // 0x5a940c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a940cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a9410: 0x2038018  mult        $s0, $s0, $v1
    ctx->pc = 0x5a9410u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x5a9414: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x5a9414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x5a9418: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5a9418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a941c: 0xac820038  sw          $v0, 0x38($a0)
    ctx->pc = 0x5a941cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 2));
    // 0x5a9420: 0x3e00008  jr          $ra
    ctx->pc = 0x5A9420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A9424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9420u;
        // 0x5a9424: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A9420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A9428u;
}
