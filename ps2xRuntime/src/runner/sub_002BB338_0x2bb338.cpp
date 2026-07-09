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

// Function: sub_002BB338
// Address: 0x2bb338 - 0x2bb388
void sub_002BB338_0x2bb338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BB338_0x2bb338");
#endif

    switch (ctx->pc) {
        case 0x2bb354u: goto label_2bb354;
        case 0x2bb360u: goto label_2bb360;
        case 0x2bb36cu: goto label_2bb36c;
        default: break;
    }

    ctx->pc = 0x2bb338u;

    // 0x2bb338: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2bb338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2bb33c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2bb33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2bb340: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bb340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bb344: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2bb344u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb348: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2bb348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2bb34c: 0xc0ae906  jal         func_2BA418
    ctx->pc = 0x2BB34Cu;
    SET_GPR_U32(ctx, 31, 0x2BB354u);
    ctx->pc = 0x2BB350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB34Cu;
    // 0x2bb350: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA418u, 0x2BB34Cu, 0x2BB354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB354u;
label_2bb354:
    // 0x2bb354: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2bb354u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2bb358: 0xc0ae900  jal         func_2BA400
    ctx->pc = 0x2BB358u;
    SET_GPR_U32(ctx, 31, 0x2BB360u);
    ctx->pc = 0x2BB35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB358u;
    // 0x2bb35c: 0x2444ffff  addiu       $a0, $v0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA400u, 0x2BB358u, 0x2BB360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB360u;
label_2bb360:
    // 0x2bb360: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bb360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb364: 0xc0ae900  jal         func_2BA400
    ctx->pc = 0x2BB364u;
    SET_GPR_U32(ctx, 31, 0x2BB36Cu);
    ctx->pc = 0x2BB368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB364u;
    // 0x2bb368: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BA400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA400u, 0x2BB364u, 0x2BB36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB36Cu;
label_2bb36c:
    // 0x2bb36c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x2bb36cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x2bb370: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2bb370u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bb374: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bb374u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bb378: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bb378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bb37c: 0x3e00008  jr          $ra
    ctx->pc = 0x2BB37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BB380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB37Cu;
        // 0x2bb380: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB37Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BB384u;
    // 0x2bb384: 0x0  nop
    ctx->pc = 0x2bb384u;
    // NOP
}
