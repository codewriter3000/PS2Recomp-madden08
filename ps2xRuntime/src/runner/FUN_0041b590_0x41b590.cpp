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

// Function: FUN_0041b590
// Address: 0x41b590 - 0x41b5e0
void FUN_0041b590_0x41b590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041b590_0x41b590");
#endif

    switch (ctx->pc) {
        case 0x41b5a0u: goto label_41b5a0;
        case 0x41b5a8u: goto label_41b5a8;
        case 0x41b5b0u: goto label_41b5b0;
        case 0x41b5b8u: goto label_41b5b8;
        case 0x41b5c4u: goto label_41b5c4;
        case 0x41b5ccu: goto label_41b5cc;
        default: break;
    }

    ctx->pc = 0x41b590u;

    // 0x41b590: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41b590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41b594: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41b594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41b598: 0xc106be4  jal         func_41AF90
    ctx->pc = 0x41B598u;
    SET_GPR_U32(ctx, 31, 0x41B5A0u);
    ctx->pc = 0x41AF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41AF90u, 0x41B598u, 0x41B5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B5A0u;
label_41b5a0:
    // 0x41b5a0: 0xc106cf2  jal         func_41B3C8
    ctx->pc = 0x41B5A0u;
    SET_GPR_U32(ctx, 31, 0x41B5A8u);
    ctx->pc = 0x41B3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41B3C8u, 0x41B5A0u, 0x41B5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B5A8u;
label_41b5a8:
    // 0x41b5a8: 0xc106bba  jal         func_41AEE8
    ctx->pc = 0x41B5A8u;
    SET_GPR_U32(ctx, 31, 0x41B5B0u);
    ctx->pc = 0x41AEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41AEE8u, 0x41B5A8u, 0x41B5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B5B0u;
label_41b5b0:
    // 0x41b5b0: 0xc164ffe  jal         func_593FF8
    ctx->pc = 0x41B5B0u;
    SET_GPR_U32(ctx, 31, 0x41B5B8u);
    ctx->pc = 0x41B5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B5B0u;
    // 0x41b5b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x593FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593FF8u, 0x41B5B0u, 0x41B5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B5B8u;
label_41b5b8:
    // 0x41b5b8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x41b5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x41b5bc: 0xc10f620  jal         func_43D880
    ctx->pc = 0x41B5BCu;
    SET_GPR_U32(ctx, 31, 0x41B5C4u);
    ctx->pc = 0x41B5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B5BCu;
    // 0x41b5c0: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D880u, 0x41B5BCu, 0x41B5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B5C4u;
label_41b5c4:
    // 0x41b5c4: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x41B5C4u;
    SET_GPR_U32(ctx, 31, 0x41B5CCu);
    ctx->pc = 0x41B5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41B5C4u;
    // 0x41b5c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x41B5C4u, 0x41B5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41B5CCu;
label_41b5cc:
    // 0x41b5cc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41b5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41b5d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41b5d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41b5d4: 0xa0403864  sb          $zero, 0x3864($v0)
    ctx->pc = 0x41b5d4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943864u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943864u, _value); } while (0);
    // 0x41b5d8: 0x3e00008  jr          $ra
    ctx->pc = 0x41B5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41B5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41B5D8u;
        // 0x41b5dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41B5D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41B5E0u;
}
