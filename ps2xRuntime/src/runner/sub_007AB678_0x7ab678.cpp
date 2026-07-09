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

// Function: sub_007AB678
// Address: 0x7ab678 - 0x7ab6d8
void sub_007AB678_0x7ab678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AB678_0x7ab678");
#endif

    switch (ctx->pc) {
        case 0x7ab6a8u: goto label_7ab6a8;
        case 0x7ab6bcu: goto label_7ab6bc;
        default: break;
    }

    ctx->pc = 0x7ab678u;

    // 0x7ab678: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7ab678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7ab67c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7ab67cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab680: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7ab680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7ab684: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7ab684u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab688: 0x24100014  addiu       $s0, $zero, 0x14
    ctx->pc = 0x7ab688u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7ab68c: 0xaf8558c8  sw          $a1, 0x58C8($gp)
    ctx->pc = 0x7ab68cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22728), GPR_U32(ctx, 5));
    // 0x7ab690: 0xb08018  mult        $s0, $a1, $s0
    ctx->pc = 0x7ab690u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x7ab694: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ab694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ab698: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7ab698u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab69c: 0xaf8258c0  sw          $v0, 0x58C0($gp)
    ctx->pc = 0x7ab69cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22720), GPR_U32(ctx, 2));
    // 0x7ab6a0: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7AB6A0u;
    SET_GPR_U32(ctx, 31, 0x7AB6A8u);
    ctx->pc = 0x7AB6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AB6A0u;
    // 0x7ab6a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7AB6A0u, 0x7AB6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AB6A8u;
label_7ab6a8:
    // 0x7ab6a8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7ab6a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab6ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7ab6acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab6b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7ab6b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab6b4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7AB6B4u;
    SET_GPR_U32(ctx, 31, 0x7AB6BCu);
    ctx->pc = 0x7AB6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AB6B4u;
    // 0x7ab6b8: 0xaf8258c4  sw          $v0, 0x58C4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22724), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7AB6B4u, 0x7AB6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AB6BCu;
label_7ab6bc:
    // 0x7ab6bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7ab6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ab6c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7ab6c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ab6c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ab6c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ab6c8: 0xa3831a34  sb          $v1, 0x1A34($gp)
    ctx->pc = 0x7ab6c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 6708), (uint8_t)GPR_U32(ctx, 3));
    // 0x7ab6cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7AB6CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AB6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB6CCu;
        // 0x7ab6d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AB6CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AB6D4u;
    // 0x7ab6d4: 0x0  nop
    ctx->pc = 0x7ab6d4u;
    // NOP
}
