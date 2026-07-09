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

// Function: FUN_0045c0a0
// Address: 0x45c0a0 - 0x45c0e8
void FUN_0045c0a0_0x45c0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045c0a0_0x45c0a0");
#endif

    switch (ctx->pc) {
        case 0x45c0ccu: goto label_45c0cc;
        default: break;
    }

    ctx->pc = 0x45c0a0u;

    // 0x45c0a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x45c0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x45c0a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45c0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x45c0a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45c0ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45c0acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45c0b0: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x45c0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x45c0b4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x45c0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x45c0b8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x45c0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x45c0bc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x45c0bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45c0c0: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x45c0c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x45c0c4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x45C0C4u;
    SET_GPR_U32(ctx, 31, 0x45C0CCu);
    ctx->pc = 0x45C0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45C0C4u;
    // 0x45c0c8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x45C0C4u, 0x45C0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45C0CCu;
label_45c0cc:
    // 0x45c0cc: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x45c0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x45c0d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c0d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45c0d4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x45c0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x45c0d8: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x45c0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x45c0dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x45c0dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45c0e0: 0x3e00008  jr          $ra
    ctx->pc = 0x45C0E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C0E0u;
        // 0x45c0e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C0E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C0E8u;
}
