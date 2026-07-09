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

// Function: FUN_0060d508
// Address: 0x60d508 - 0x60d568
void FUN_0060d508_0x60d508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060d508_0x60d508");
#endif

    switch (ctx->pc) {
        case 0x60d51cu: goto label_60d51c;
        case 0x60d524u: goto label_60d524;
        case 0x60d530u: goto label_60d530;
        case 0x60d548u: goto label_60d548;
        case 0x60d550u: goto label_60d550;
        case 0x60d558u: goto label_60d558;
        default: break;
    }

    ctx->pc = 0x60d508u;

    // 0x60d508: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x60d508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x60d50c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x60d50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x60d510: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x60d510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x60d514: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x60D514u;
    SET_GPR_U32(ctx, 31, 0x60D51Cu);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x60D514u, 0x60D51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D51Cu;
label_60d51c:
    // 0x60d51c: 0xc182af6  jal         func_60ABD8
    ctx->pc = 0x60D51Cu;
    SET_GPR_U32(ctx, 31, 0x60D524u);
    ctx->pc = 0x60D520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D51Cu;
    // 0x60d520: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60ABD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60ABD8u, 0x60D51Cu, 0x60D524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D524u;
label_60d524:
    // 0x60d524: 0xa200014c  sb          $zero, 0x14C($s0)
    ctx->pc = 0x60d524u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 332), (uint8_t)GPR_U32(ctx, 0));
    // 0x60d528: 0xc182c7e  jal         func_60B1F8
    ctx->pc = 0x60D528u;
    SET_GPR_U32(ctx, 31, 0x60D530u);
    ctx->pc = 0x60D52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D528u;
    // 0x60d52c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B1F8u, 0x60D528u, 0x60D530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D530u;
label_60d530:
    // 0x60d530: 0x26040126  addiu       $a0, $s0, 0x126
    ctx->pc = 0x60d530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 294));
    // 0x60d534: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x60d534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x60d538: 0x2406002d  addiu       $a2, $zero, 0x2D
    ctx->pc = 0x60d538u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x60d53c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x60d53cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x60d540: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x60D540u;
    SET_GPR_U32(ctx, 31, 0x60D548u);
    ctx->pc = 0x60D544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D540u;
    // 0x60d544: 0xa2020175  sb          $v0, 0x175($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 373), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x60D540u, 0x60D548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D548u;
label_60d548:
    // 0x60d548: 0xc183710  jal         func_60DC40
    ctx->pc = 0x60D548u;
    SET_GPR_U32(ctx, 31, 0x60D550u);
    ctx->pc = 0x60DC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60DC40u, 0x60D548u, 0x60D550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D550u;
label_60d550:
    // 0x60d550: 0xc185e92  jal         func_617A48
    ctx->pc = 0x60D550u;
    SET_GPR_U32(ctx, 31, 0x60D558u);
    ctx->pc = 0x617A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617A48u, 0x60D550u, 0x60D558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D558u;
label_60d558:
    // 0x60d558: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x60d558u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60d55c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x60d55cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x60d560: 0x3e00008  jr          $ra
    ctx->pc = 0x60D560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60D564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D560u;
        // 0x60d564: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60D560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60D568u;
}
