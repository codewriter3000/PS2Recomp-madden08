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

// Function: sub_006A1120
// Address: 0x6a1120 - 0x6a1158
void sub_006A1120_0x6a1120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A1120_0x6a1120");
#endif

    switch (ctx->pc) {
        case 0x6a1130u: goto label_6a1130;
        case 0x6a1138u: goto label_6a1138;
        case 0x6a1140u: goto label_6a1140;
        case 0x6a1148u: goto label_6a1148;
        default: break;
    }

    ctx->pc = 0x6a1120u;

    // 0x6a1120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a1120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a1124: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a1124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a1128: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x6A1128u;
    SET_GPR_U32(ctx, 31, 0x6A1130u);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x6A1128u, 0x6A1130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1130u;
label_6a1130:
    // 0x6a1130: 0xc1f29a8  jal         func_7CA6A0
    ctx->pc = 0x6A1130u;
    SET_GPR_U32(ctx, 31, 0x6A1138u);
    ctx->pc = 0x6A1134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1130u;
    // 0x6a1134: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA6A0u, 0x6A1130u, 0x6A1138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1138u;
label_6a1138:
    // 0x6a1138: 0xc1f29ce  jal         func_7CA738
    ctx->pc = 0x6A1138u;
    SET_GPR_U32(ctx, 31, 0x6A1140u);
    ctx->pc = 0x6A113Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1138u;
    // 0x6a113c: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x6A1138u, 0x6A1140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1140u;
label_6a1140:
    // 0x6a1140: 0xc1f2960  jal         func_7CA580
    ctx->pc = 0x6A1140u;
    SET_GPR_U32(ctx, 31, 0x6A1148u);
    ctx->pc = 0x6A1144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1140u;
    // 0x6a1144: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA580u, 0x6A1140u, 0x6A1148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1148u;
label_6a1148:
    // 0x6a1148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a1148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a114c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A114Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A1150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A114Cu;
        // 0x6a1150: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A114Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A1154u;
    // 0x6a1154: 0x0  nop
    ctx->pc = 0x6a1154u;
    // NOP
}
