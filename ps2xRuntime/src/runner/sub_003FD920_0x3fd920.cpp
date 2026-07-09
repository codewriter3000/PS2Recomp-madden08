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

// Function: sub_003FD920
// Address: 0x3fd920 - 0x3fd970
void sub_003FD920_0x3fd920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FD920_0x3fd920");
#endif

    switch (ctx->pc) {
        case 0x3fd944u: goto label_3fd944;
        case 0x3fd954u: goto label_3fd954;
        default: break;
    }

    ctx->pc = 0x3fd920u;

    // 0x3fd920: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3fd920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3fd924: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3fd924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3fd928: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3fd928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3fd92c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3fd92cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fd930: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3fd930u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fd934: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fd934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fd938: 0x2604010c  addiu       $a0, $s0, 0x10C
    ctx->pc = 0x3fd938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 268));
    // 0x3fd93c: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3FD93Cu;
    SET_GPR_U32(ctx, 31, 0x3FD944u);
    ctx->pc = 0x3FD940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD93Cu;
    // 0x3fd940: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3FD93Cu, 0x3FD944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD944u;
label_3fd944:
    // 0x3fd944: 0x2604018c  addiu       $a0, $s0, 0x18C
    ctx->pc = 0x3fd944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 396));
    // 0x3fd948: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3fd948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fd94c: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3FD94Cu;
    SET_GPR_U32(ctx, 31, 0x3FD954u);
    ctx->pc = 0x3FD950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FD94Cu;
    // 0x3fd950: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3FD94Cu, 0x3FD954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FD954u;
label_3fd954:
    // 0x3fd954: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3fd954u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fd958: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3fd958u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fd95c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fd95cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fd960: 0x3e00008  jr          $ra
    ctx->pc = 0x3FD960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FD964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FD960u;
        // 0x3fd964: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FD960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FD968u;
    // 0x3fd968: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3fd968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3fd96c: 0x0  nop
    ctx->pc = 0x3fd96cu;
    // NOP
}
