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

// Function: sub_00764420
// Address: 0x764420 - 0x7644a0
void sub_00764420_0x764420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00764420_0x764420");
#endif

    switch (ctx->pc) {
        case 0x764440u: goto label_764440;
        case 0x76444cu: goto label_76444c;
        case 0x764468u: goto label_764468;
        case 0x764474u: goto label_764474;
        default: break;
    }

    ctx->pc = 0x764420u;

    // 0x764420: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x764420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x764424: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x764424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x764428: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x764428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x76442c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x76442cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x764430: 0x2450b870  addiu       $s0, $v0, -0x4790
    ctx->pc = 0x764430u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948976));
    // 0x764434: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x764434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x764438: 0x24110007  addiu       $s1, $zero, 0x7
    ctx->pc = 0x764438u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x76443c: 0x0  nop
    ctx->pc = 0x76443cu;
    // NOP
label_764440:
    // 0x764440: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x764440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x764444: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x764444u;
    SET_GPR_U32(ctx, 31, 0x76444Cu);
    ctx->pc = 0x764448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x764444u;
    // 0x764448: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x764444u, 0x76444Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76444Cu;
label_76444c:
    // 0x76444c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x76444cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x764450: 0x0  nop
    ctx->pc = 0x764450u;
    // NOP
    // 0x764454: 0x621fffa  bgez        $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x764454u;
    {
        const bool branch_taken_0x764454 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x764458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x764454u;
        // 0x764458: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x764454) {
            ctx->pc = 0x764440u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_764440;
        }
    }
    ctx->pc = 0x76445Cu;
    // 0x76445c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x76445cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x764460: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x764460u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x764464: 0x2450b8d0  addiu       $s0, $v0, -0x4730
    ctx->pc = 0x764464u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949072));
label_764468:
    // 0x764468: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x764468u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x76446c: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x76446Cu;
    SET_GPR_U32(ctx, 31, 0x764474u);
    ctx->pc = 0x764470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76446Cu;
    // 0x764470: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x76446Cu, 0x764474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x764474u;
label_764474:
    // 0x764474: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x764474u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x764478: 0x0  nop
    ctx->pc = 0x764478u;
    // NOP
    // 0x76447c: 0x621fffa  bgez        $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x76447Cu;
    {
        const bool branch_taken_0x76447c = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x764480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76447Cu;
        // 0x764480: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76447c) {
            ctx->pc = 0x764468u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_764468;
        }
    }
    ctx->pc = 0x764484u;
    // 0x764484: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x764484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x764488: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x764488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76448c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76448cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x764490: 0xa380d1f6  sb          $zero, -0x2E0A($gp)
    ctx->pc = 0x764490u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955510), (uint8_t)GPR_U32(ctx, 0));
    // 0x764494: 0x3e00008  jr          $ra
    ctx->pc = 0x764494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x764498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x764494u;
        // 0x764498: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x764494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76449Cu;
    // 0x76449c: 0x0  nop
    ctx->pc = 0x76449cu;
    // NOP
}
