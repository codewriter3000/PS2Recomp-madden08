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

// Function: sub_006E1810
// Address: 0x6e1810 - 0x6e1868
void sub_006E1810_0x6e1810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E1810_0x6e1810");
#endif

    switch (ctx->pc) {
        case 0x6e1848u: goto label_6e1848;
        default: break;
    }

    ctx->pc = 0x6e1810u;

    // 0x6e1810: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6e1810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6e1814: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x6e1814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x6e1818: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6e1818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6e181c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x6e181cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1820: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6e1820u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1824: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e1824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e1828: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e1828u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e182c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x6e182cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x6e1830: 0x24a5ca30  addiu       $a1, $a1, -0x35D0
    ctx->pc = 0x6e1830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953520));
    // 0x6e1834: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6e1834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6e1838: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e1838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e183c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6e183cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1840: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E1840u;
    SET_GPR_U32(ctx, 31, 0x6E1848u);
    ctx->pc = 0x6E1844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1840u;
    // 0x6e1844: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E1840u, 0x6E1848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1848u;
label_6e1848:
    // 0x6e1848: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6E1848u;
    {
        const bool branch_taken_0x6e1848 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E184Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1848u;
        // 0x6e184c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1848) {
            ctx->pc = 0x6E1854u;
            goto label_6e1854;
        }
    }
    ctx->pc = 0x6E1850u;
    // 0x6e1850: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6e1850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6e1854:
    // 0x6e1854: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6e1854u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e1858: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e1858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e185c: 0x3e00008  jr          $ra
    ctx->pc = 0x6E185Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E1860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E185Cu;
        // 0x6e1860: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E185Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E1864u;
    // 0x6e1864: 0x0  nop
    ctx->pc = 0x6e1864u;
    // NOP
}
