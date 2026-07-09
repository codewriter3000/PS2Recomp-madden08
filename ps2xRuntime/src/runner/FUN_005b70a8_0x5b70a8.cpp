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

// Function: FUN_005b70a8
// Address: 0x5b70a8 - 0x5b70e8
void FUN_005b70a8_0x5b70a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b70a8_0x5b70a8");
#endif

    switch (ctx->pc) {
        case 0x5b70bcu: goto label_5b70bc;
        case 0x5b70c4u: goto label_5b70c4;
        case 0x5b70ccu: goto label_5b70cc;
        case 0x5b70d8u: goto label_5b70d8;
        default: break;
    }

    ctx->pc = 0x5b70a8u;

    // 0x5b70a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5b70a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5b70ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5b70acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5b70b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b70b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b70b4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B70B4u;
    SET_GPR_U32(ctx, 31, 0x5B70BCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B70B4u, 0x5B70BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B70BCu;
label_5b70bc:
    // 0x5b70bc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B70BCu;
    SET_GPR_U32(ctx, 31, 0x5B70C4u);
    ctx->pc = 0x5B70C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B70BCu;
    // 0x5b70c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B70BCu, 0x5B70C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B70C4u;
label_5b70c4:
    // 0x5b70c4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5B70C4u;
    SET_GPR_U32(ctx, 31, 0x5B70CCu);
    ctx->pc = 0x5B70C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B70C4u;
    // 0x5b70c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5B70C4u, 0x5B70CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B70CCu;
label_5b70cc:
    // 0x5b70cc: 0x9045156a  lbu         $a1, 0x156A($v0)
    ctx->pc = 0x5b70ccu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5482)));
    // 0x5b70d0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5B70D0u;
    SET_GPR_U32(ctx, 31, 0x5B70D8u);
    ctx->pc = 0x5B70D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B70D0u;
    // 0x5b70d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5B70D0u, 0x5B70D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B70D8u;
label_5b70d8:
    // 0x5b70d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5b70d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b70dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b70dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b70e0: 0x3e00008  jr          $ra
    ctx->pc = 0x5B70E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B70E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B70E0u;
        // 0x5b70e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B70E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B70E8u;
}
