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

// Function: sub_0068C398
// Address: 0x68c398 - 0x68c3c8
void sub_0068C398_0x68c398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068C398_0x68c398");
#endif

    switch (ctx->pc) {
        case 0x68c3b0u: goto label_68c3b0;
        case 0x68c3b8u: goto label_68c3b8;
        default: break;
    }

    ctx->pc = 0x68c398u;

    // 0x68c398: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68c398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68c39c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x68c39cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68c3a0: 0x8c44b63c  lw          $a0, -0x49C4($v0)
    ctx->pc = 0x68c3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x86B63Cu));
    // 0x68c3a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68c3a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68c3a8: 0xc193dba  jal         func_64F6E8
    ctx->pc = 0x68C3A8u;
    SET_GPR_U32(ctx, 31, 0x68C3B0u);
    ctx->pc = 0x68C3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C3A8u;
    // 0x68c3ac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64F6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64F6E8u, 0x68C3A8u, 0x68C3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C3B0u;
label_68c3b0:
    // 0x68c3b0: 0xc19359a  jal         func_64D668
    ctx->pc = 0x68C3B0u;
    SET_GPR_U32(ctx, 31, 0x68C3B8u);
    ctx->pc = 0x68C3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C3B0u;
    // 0x68c3b4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D668u, 0x68C3B0u, 0x68C3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C3B8u;
label_68c3b8:
    // 0x68c3b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68c3b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68c3bc: 0x3e00008  jr          $ra
    ctx->pc = 0x68C3BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68C3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C3BCu;
        // 0x68c3c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68C3BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68C3C4u;
    // 0x68c3c4: 0x0  nop
    ctx->pc = 0x68c3c4u;
    // NOP
}
