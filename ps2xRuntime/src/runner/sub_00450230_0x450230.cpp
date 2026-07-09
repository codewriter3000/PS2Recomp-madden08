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

// Function: sub_00450230
// Address: 0x450230 - 0x450290
void sub_00450230_0x450230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00450230_0x450230");
#endif

    switch (ctx->pc) {
        case 0x450244u: goto label_450244;
        case 0x450258u: goto label_450258;
        default: break;
    }

    ctx->pc = 0x450230u;

    // 0x450230: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x450230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x450234: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x450234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x450238: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x450238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45023c: 0xc1d2104  jal         func_748410
    ctx->pc = 0x45023Cu;
    SET_GPR_U32(ctx, 31, 0x450244u);
    ctx->pc = 0x450240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45023Cu;
    // 0x450240: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x748410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x748410u, 0x45023Cu, 0x450244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450244u;
label_450244:
    // 0x450244: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x450244u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x450248: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x450248u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45024c: 0x246321e0  addiu       $v1, $v1, 0x21E0
    ctx->pc = 0x45024cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8672));
    // 0x450250: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x450250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x450254: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x450254u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_450258:
    // 0x450258: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x450258u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x45025c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x45025cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x450260: 0x2ca2004a  sltiu       $v0, $a1, 0x4A
    ctx->pc = 0x450260u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)74) ? 1 : 0);
    // 0x450264: 0x0  nop
    ctx->pc = 0x450264u;
    // NOP
    // 0x450268: 0x0  nop
    ctx->pc = 0x450268u;
    // NOP
    // 0x45026c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x45026Cu;
    {
        const bool branch_taken_0x45026c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x450270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45026Cu;
        // 0x450270: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45026c) {
            ctx->pc = 0x450258u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_450258;
        }
    }
    ctx->pc = 0x450274u;
    // 0x450274: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x450274u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450278: 0xaf90146c  sw          $s0, 0x146C($gp)
    ctx->pc = 0x450278u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 5228), GPR_U32(ctx, 16));
    // 0x45027c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x45027cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x450280: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x450280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x450284: 0x3e00008  jr          $ra
    ctx->pc = 0x450284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x450288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450284u;
        // 0x450288: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x450284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45028Cu;
    // 0x45028c: 0x0  nop
    ctx->pc = 0x45028cu;
    // NOP
}
