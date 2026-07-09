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

// Function: FUN_0036f8a8
// Address: 0x36f8a8 - 0x36f900
void FUN_0036f8a8_0x36f8a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036f8a8_0x36f8a8");
#endif

    switch (ctx->pc) {
        case 0x36f8c0u: goto label_36f8c0;
        case 0x36f8c8u: goto label_36f8c8;
        case 0x36f8dcu: goto label_36f8dc;
        default: break;
    }

    ctx->pc = 0x36f8a8u;

    // 0x36f8a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36f8a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x36f8ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36f8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x36f8b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36f8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x36f8b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36f8b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36f8b8: 0xc115cd0  jal         func_457340
    ctx->pc = 0x36F8B8u;
    SET_GPR_U32(ctx, 31, 0x36F8C0u);
    ctx->pc = 0x36F8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F8B8u;
    // 0x36f8bc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x36F8B8u, 0x36F8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F8C0u;
label_36f8c0:
    // 0x36f8c0: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x36F8C0u;
    SET_GPR_U32(ctx, 31, 0x36F8C8u);
    ctx->pc = 0x36F8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F8C0u;
    // 0x36f8c4: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36F8C0u, 0x36F8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F8C8u;
label_36f8c8:
    // 0x36f8c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36f8c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36f8cc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36f8ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36f8d0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x36f8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x36f8d4: 0xc116fd0  jal         func_45BF40
    ctx->pc = 0x36F8D4u;
    SET_GPR_U32(ctx, 31, 0x36F8DCu);
    ctx->pc = 0x36F8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F8D4u;
    // 0x36f8d8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BF40u, 0x36F8D4u, 0x36F8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F8DCu;
label_36f8dc:
    // 0x36f8dc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36f8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x36f8e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36f8e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36f8e4: 0x2463b978  addiu       $v1, $v1, -0x4688
    ctx->pc = 0x36f8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949240));
    // 0x36f8e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36f8e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36f8ec: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x36f8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x36f8f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36f8f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x36f8f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36f8f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36f8f8: 0x3e00008  jr          $ra
    ctx->pc = 0x36F8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F8F8u;
        // 0x36f8fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F8F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36F900u;
}
