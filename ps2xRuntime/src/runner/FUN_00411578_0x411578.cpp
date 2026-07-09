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

// Function: FUN_00411578
// Address: 0x411578 - 0x4115b8
void FUN_00411578_0x411578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00411578_0x411578");
#endif

    switch (ctx->pc) {
        case 0x411590u: goto label_411590;
        case 0x4115a8u: goto label_4115a8;
        default: break;
    }

    ctx->pc = 0x411578u;

    // 0x411578: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x411578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41157c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41157cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x411580: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x411580u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411584: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x411584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x411588: 0xc104102  jal         func_410408
    ctx->pc = 0x411588u;
    SET_GPR_U32(ctx, 31, 0x411590u);
    ctx->pc = 0x41158Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x411588u;
    // 0x41158c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410408u, 0x411588u, 0x411590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x411590u;
label_411590:
    // 0x411590: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x411590u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x411594: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x411594u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x411598: 0x24a54988  addiu       $a1, $a1, 0x4988
    ctx->pc = 0x411598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18824));
    // 0x41159c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x41159cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4115a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4115A0u;
    SET_GPR_U32(ctx, 31, 0x4115A8u);
    ctx->pc = 0x4115A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4115A0u;
    // 0x4115a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4115A0u, 0x4115A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4115A8u;
label_4115a8:
    // 0x4115a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4115a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4115ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4115acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4115b0: 0x3e00008  jr          $ra
    ctx->pc = 0x4115B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4115B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4115B0u;
        // 0x4115b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4115B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4115B8u;
}
