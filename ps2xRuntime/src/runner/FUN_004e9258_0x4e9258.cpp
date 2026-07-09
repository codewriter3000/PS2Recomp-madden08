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

// Function: FUN_004e9258
// Address: 0x4e9258 - 0x4e92a0
void FUN_004e9258_0x4e9258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e9258_0x4e9258");
#endif

    switch (ctx->pc) {
        case 0x4e926cu: goto label_4e926c;
        case 0x4e928cu: goto label_4e928c;
        default: break;
    }

    ctx->pc = 0x4e9258u;

    // 0x4e9258: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4e9258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4e925c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4e925cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4e9260: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e9260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e9264: 0xc147480  jal         func_51D200
    ctx->pc = 0x4E9264u;
    SET_GPR_U32(ctx, 31, 0x4E926Cu);
    ctx->pc = 0x4E9268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9264u;
    // 0x4e9268: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4E9264u, 0x4E926Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E926Cu;
label_4e926c:
    // 0x4e926c: 0x8e04031c  lw          $a0, 0x31C($s0)
    ctx->pc = 0x4e926cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4e9270: 0x501026  xor         $v0, $v0, $s0
    ctx->pc = 0x4e9270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 16));
    // 0x4e9274: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4e9274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e9278: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4e9278u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e927c: 0x90850001  lbu         $a1, 0x1($a0)
    ctx->pc = 0x4e927cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x4e9280: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x4e9280u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    // 0x4e9284: 0xc13a4be  jal         func_4E92F8
    ctx->pc = 0x4E9284u;
    SET_GPR_U32(ctx, 31, 0x4E928Cu);
    ctx->pc = 0x4E9288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9284u;
    // 0x4e9288: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E92F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E92F8u, 0x4E9284u, 0x4E928Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E928Cu;
label_4e928c:
    // 0x4e928c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4e928cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e9290: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e9290u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9294: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e9294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e9298: 0x3e00008  jr          $ra
    ctx->pc = 0x4E9298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E929Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9298u;
        // 0x4e929c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E9298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E92A0u;
}
