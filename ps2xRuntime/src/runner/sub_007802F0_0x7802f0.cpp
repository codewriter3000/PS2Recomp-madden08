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

// Function: sub_007802F0
// Address: 0x7802f0 - 0x780348
void sub_007802F0_0x7802f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007802F0_0x7802f0");
#endif

    switch (ctx->pc) {
        case 0x780308u: goto label_780308;
        case 0x78031cu: goto label_78031c;
        case 0x780328u: goto label_780328;
        case 0x780330u: goto label_780330;
        default: break;
    }

    ctx->pc = 0x7802f0u;

    // 0x7802f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7802f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7802f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7802f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7802f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7802f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7802fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7802fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x780300: 0xc166fc6  jal         func_59BF18
    ctx->pc = 0x780300u;
    SET_GPR_U32(ctx, 31, 0x780308u);
    ctx->pc = 0x780304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780300u;
    // 0x780304: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59BF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59BF18u, 0x780300u, 0x780308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780308u;
label_780308:
    // 0x780308: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x780308u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78030c: 0xaf90d658  sw          $s0, -0x29A8($gp)
    ctx->pc = 0x78030cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956632), GPR_U32(ctx, 16));
    // 0x780310: 0x262402a0  addiu       $a0, $s1, 0x2A0
    ctx->pc = 0x780310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 672));
    // 0x780314: 0xc205f24  jal         func_817C90
    ctx->pc = 0x780314u;
    SET_GPR_U32(ctx, 31, 0x78031Cu);
    ctx->pc = 0x780318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780314u;
    // 0x780318: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817C90u, 0x780314u, 0x78031Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78031Cu;
label_78031c:
    // 0x78031c: 0x26240320  addiu       $a0, $s1, 0x320
    ctx->pc = 0x78031cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 800));
    // 0x780320: 0xc205f24  jal         func_817C90
    ctx->pc = 0x780320u;
    SET_GPR_U32(ctx, 31, 0x780328u);
    ctx->pc = 0x780324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780320u;
    // 0x780324: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817C90u, 0x780320u, 0x780328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780328u;
label_780328:
    // 0x780328: 0xc1dff40  jal         func_77FD00
    ctx->pc = 0x780328u;
    SET_GPR_U32(ctx, 31, 0x780330u);
    ctx->pc = 0x77FD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77FD00u, 0x780328u, 0x780330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780330u;
label_780330:
    // 0x780330: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x780330u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x780334: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x780334u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x780338: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x780338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78033c: 0x3e00008  jr          $ra
    ctx->pc = 0x78033Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x780340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78033Cu;
        // 0x780340: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78033Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x780344u;
    // 0x780344: 0x0  nop
    ctx->pc = 0x780344u;
    // NOP
}
