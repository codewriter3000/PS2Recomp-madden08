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

// Function: sub_00762410
// Address: 0x762410 - 0x762480
void sub_00762410_0x762410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00762410_0x762410");
#endif

    switch (ctx->pc) {
        case 0x762438u: goto label_762438;
        case 0x762444u: goto label_762444;
        case 0x762450u: goto label_762450;
        default: break;
    }

    ctx->pc = 0x762410u;

    // 0x762410: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x762410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x762414: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x762414u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x762418: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x762418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x76241c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x76241cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x762420: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x762420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x762424: 0x2470b750  addiu       $s0, $v1, -0x48B0
    ctx->pc = 0x762424u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948688));
    // 0x762428: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x762428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x76242c: 0x2451b7e0  addiu       $s1, $v0, -0x4820
    ctx->pc = 0x76242cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948832));
    // 0x762430: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x762430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x762434: 0x2412000b  addiu       $s2, $zero, 0xB
    ctx->pc = 0x762434u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_762438:
    // 0x762438: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x762438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x76243c: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x76243Cu;
    SET_GPR_U32(ctx, 31, 0x762444u);
    ctx->pc = 0x762440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76243Cu;
    // 0x762440: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x76243Cu, 0x762444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762444u;
label_762444:
    // 0x762444: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x762444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x762448: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x762448u;
    SET_GPR_U32(ctx, 31, 0x762450u);
    ctx->pc = 0x76244Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x762448u;
    // 0x76244c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x762448u, 0x762450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x762450u;
label_762450:
    // 0x762450: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x762450u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x762454: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x762454u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x762458: 0x641fff7  bgez        $s2, . + 4 + (-0x9 << 2)
    ctx->pc = 0x762458u;
    {
        const bool branch_taken_0x762458 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x76245Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762458u;
        // 0x76245c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x762458) {
            ctx->pc = 0x762438u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_762438;
        }
    }
    ctx->pc = 0x762460u;
    // 0x762460: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x762460u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x762464: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x762464u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x762468: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x762468u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76246c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76246cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x762470: 0xa380d1e1  sb          $zero, -0x2E1F($gp)
    ctx->pc = 0x762470u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955489), (uint8_t)GPR_U32(ctx, 0));
    // 0x762474: 0x3e00008  jr          $ra
    ctx->pc = 0x762474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x762478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762474u;
        // 0x762478: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x762474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76247Cu;
    // 0x76247c: 0x0  nop
    ctx->pc = 0x76247cu;
    // NOP
}
