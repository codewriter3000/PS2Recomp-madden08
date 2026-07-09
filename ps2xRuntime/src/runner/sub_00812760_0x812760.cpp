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

// Function: sub_00812760
// Address: 0x812760 - 0x8127d8
void sub_00812760_0x812760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00812760_0x812760");
#endif

    switch (ctx->pc) {
        case 0x812780u: goto label_812780;
        case 0x812798u: goto label_812798;
        default: break;
    }

    ctx->pc = 0x812760u;

    // 0x812760: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x812760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x812764: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x812764u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x812768: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x812768u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x81276c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81276cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x812770: 0xaf802098  sw          $zero, 0x2098($gp)
    ctx->pc = 0x812770u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8344), GPR_U32(ctx, 0));
    // 0x812774: 0x2484d8d0  addiu       $a0, $a0, -0x2730
    ctx->pc = 0x812774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957264));
    // 0x812778: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x812778u;
    SET_GPR_U32(ctx, 31, 0x812780u);
    ctx->pc = 0x81277Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x812778u;
    // 0x81277c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x812778u, 0x812780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x812780u;
label_812780:
    // 0x812780: 0x8f87209c  lw          $a3, 0x209C($gp)
    ctx->pc = 0x812780u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8348)));
    // 0x812784: 0x10e00010  beqz        $a3, . + 4 + (0x10 << 2)
    ctx->pc = 0x812784u;
    {
        const bool branch_taken_0x812784 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x812788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812784u;
        // 0x812788: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812784) {
            ctx->pc = 0x8127C8u;
            goto label_8127c8;
        }
    }
    ctx->pc = 0x81278Cu;
    // 0x81278c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x81278cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x812790: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x812790u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x812794: 0x2445d8e0  addiu       $a1, $v0, -0x2720
    ctx->pc = 0x812794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957280));
label_812798:
    // 0x812798: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x812798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x81279c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x81279cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x8127a0: 0xc7202b  sltu        $a0, $a2, $a3
    ctx->pc = 0x8127a0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x8127a4: 0xac680000  sw          $t0, 0x0($v1)
    ctx->pc = 0x8127a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 8));
    // 0x8127a8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x8127a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8127ac: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x8127acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x8127b0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x8127b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8127b4: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x8127b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x8127b8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x8127b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8127bc: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x8127bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x8127c0: 0x1480fff5  bnez        $a0, . + 4 + (-0xB << 2)
    ctx->pc = 0x8127C0u;
    {
        const bool branch_taken_0x8127c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x8127C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8127C0u;
        // 0x8127c4: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8127c0) {
            ctx->pc = 0x812798u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_812798;
        }
    }
    ctx->pc = 0x8127C8u;
label_8127c8:
    // 0x8127c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8127c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8127cc: 0x3e00008  jr          $ra
    ctx->pc = 0x8127CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8127D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8127CCu;
        // 0x8127d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8127CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8127D4u;
    // 0x8127d4: 0x0  nop
    ctx->pc = 0x8127d4u;
    // NOP
}
