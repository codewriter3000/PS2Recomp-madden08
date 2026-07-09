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

// Function: sub_00749908
// Address: 0x749908 - 0x749980
void sub_00749908_0x749908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00749908_0x749908");
#endif

    switch (ctx->pc) {
        case 0x749918u: goto label_749918;
        case 0x749940u: goto label_749940;
        case 0x74994cu: goto label_74994c;
        case 0x749958u: goto label_749958;
        case 0x749964u: goto label_749964;
        case 0x749970u: goto label_749970;
        default: break;
    }

    ctx->pc = 0x749908u;

    // 0x749908: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x749908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x74990c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74990cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x749910: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x749910u;
    SET_GPR_U32(ctx, 31, 0x749918u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x749910u, 0x749918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749918u;
label_749918:
    // 0x749918: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x749918u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x74991c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x74991cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749920: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x749920u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749924: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x749924u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749928: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x749928u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74992c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x74992cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749930: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x749930u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749934: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x749934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x749938: 0xc1d4de6  jal         func_753798
    ctx->pc = 0x749938u;
    SET_GPR_U32(ctx, 31, 0x749940u);
    ctx->pc = 0x74993Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749938u;
    // 0x74993c: 0x248424e8  addiu       $a0, $a0, 0x24E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x753798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x753798u, 0x749938u, 0x749940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749940u;
label_749940:
    // 0x749940: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x749940u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x749944: 0xc1effb6  jal         func_7BFED8
    ctx->pc = 0x749944u;
    SET_GPR_U32(ctx, 31, 0x74994Cu);
    ctx->pc = 0x749948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749944u;
    // 0x749948: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFED8u, 0x749944u, 0x74994Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74994Cu;
label_74994c:
    // 0x74994c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x74994cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749950: 0xc1efe0c  jal         func_7BF830
    ctx->pc = 0x749950u;
    SET_GPR_U32(ctx, 31, 0x749958u);
    ctx->pc = 0x749954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749950u;
    // 0x749954: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF830u, 0x749950u, 0x749958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749958u;
label_749958:
    // 0x749958: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x749958u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x74995c: 0xc1effb6  jal         func_7BFED8
    ctx->pc = 0x74995Cu;
    SET_GPR_U32(ctx, 31, 0x749964u);
    ctx->pc = 0x749960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74995Cu;
    // 0x749960: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFED8u, 0x74995Cu, 0x749964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749964u;
label_749964:
    // 0x749964: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x749964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x749968: 0xc1efe0c  jal         func_7BF830
    ctx->pc = 0x749968u;
    SET_GPR_U32(ctx, 31, 0x749970u);
    ctx->pc = 0x74996Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749968u;
    // 0x74996c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF830u, 0x749968u, 0x749970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x749970u;
label_749970:
    // 0x749970: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x749970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x749974: 0x3e00008  jr          $ra
    ctx->pc = 0x749974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x749978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749974u;
        // 0x749978: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74997Cu;
    // 0x74997c: 0x0  nop
    ctx->pc = 0x74997cu;
    // NOP
}
