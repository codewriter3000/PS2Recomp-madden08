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

// Function: FUN_005298a8
// Address: 0x5298a8 - 0x529900
void FUN_005298a8_0x5298a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005298a8_0x5298a8");
#endif

    switch (ctx->pc) {
        case 0x5298c0u: goto label_5298c0;
        case 0x5298c8u: goto label_5298c8;
        case 0x5298ecu: goto label_5298ec;
        default: break;
    }

    ctx->pc = 0x5298a8u;

    // 0x5298a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5298a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5298ac: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x5298acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5298b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5298b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5298b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5298b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5298b8: 0xc14aff0  jal         func_52BFC0
    ctx->pc = 0x5298B8u;
    SET_GPR_U32(ctx, 31, 0x5298C0u);
    ctx->pc = 0x5298BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5298B8u;
    // 0x5298bc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BFC0u, 0x5298B8u, 0x5298C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5298C0u;
label_5298c0:
    // 0x5298c0: 0xc14af18  jal         func_52BC60
    ctx->pc = 0x5298C0u;
    SET_GPR_U32(ctx, 31, 0x5298C8u);
    ctx->pc = 0x5298C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5298C0u;
    // 0x5298c4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BC60u, 0x5298C0u, 0x5298C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5298C8u;
label_5298c8:
    // 0x5298c8: 0x8f908d64  lw          $s0, -0x729C($gp)
    ctx->pc = 0x5298c8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937956)));
    // 0x5298cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5298ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5298d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5298d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5298d4: 0xae000e44  sw          $zero, 0xE44($s0)
    ctx->pc = 0x5298d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3652), GPR_U32(ctx, 0));
    // 0x5298d8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x5298d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x5298dc: 0xae000e48  sw          $zero, 0xE48($s0)
    ctx->pc = 0x5298dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3656), GPR_U32(ctx, 0));
    // 0x5298e0: 0xae000e4c  sw          $zero, 0xE4C($s0)
    ctx->pc = 0x5298e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3660), GPR_U32(ctx, 0));
    // 0x5298e4: 0xc1d6732  jal         func_759CC8
    ctx->pc = 0x5298E4u;
    SET_GPR_U32(ctx, 31, 0x5298ECu);
    ctx->pc = 0x5298E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5298E4u;
    // 0x5298e8: 0xa3828d68  sb          $v0, -0x7298($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937960), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759CC8u, 0x5298E4u, 0x5298ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5298ECu;
label_5298ec:
    // 0x5298ec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5298ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5298f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5298f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5298f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5298f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5298f8: 0x3e00008  jr          $ra
    ctx->pc = 0x5298F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5298FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5298F8u;
        // 0x5298fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5298F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x529900u;
}
