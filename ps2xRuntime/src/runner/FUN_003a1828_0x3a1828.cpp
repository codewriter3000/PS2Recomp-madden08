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

// Function: FUN_003a1828
// Address: 0x3a1828 - 0x3a187c
void FUN_003a1828_0x3a1828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a1828_0x3a1828");
#endif

    switch (ctx->pc) {
        case 0x3a1844u: goto label_3a1844;
        case 0x3a1850u: goto label_3a1850;
        case 0x3a1864u: goto label_3a1864;
        case 0x3a186cu: goto label_3a186c;
        default: break;
    }

    ctx->pc = 0x3a1828u;

    // 0x3a1828: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a1828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a182c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a182cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a1830: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a1830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3a1834: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3A1834u;
    {
        const bool branch_taken_0x3a1834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1834u;
        // 0x3a1838: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1834) {
            ctx->pc = 0x3A1864u;
            goto label_3a1864;
        }
    }
    ctx->pc = 0x3A183Cu;
    // 0x3a183c: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A183Cu;
    SET_GPR_U32(ctx, 31, 0x3A1844u);
    ctx->pc = 0x3A1840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A183Cu;
    // 0x3a1840: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A183Cu, 0x3A1844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1844u;
label_3a1844:
    // 0x3a1844: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a1844u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1848: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A1848u;
    SET_GPR_U32(ctx, 31, 0x3A1850u);
    ctx->pc = 0x3A184Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1848u;
    // 0x3a184c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A1848u, 0x3A1850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1850u;
label_3a1850:
    // 0x3a1850: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a1850u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1854: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a1854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1858: 0x8f823e10  lw          $v0, 0x3E10($gp)
    ctx->pc = 0x3a1858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
    // 0x3a185c: 0xc0e3fe8  jal         func_38FFA0
    ctx->pc = 0x3A185Cu;
    SET_GPR_U32(ctx, 31, 0x3A1864u);
    ctx->pc = 0x3A1860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A185Cu;
    // 0x3a1860: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38FFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38FFA0u, 0x3A185Cu, 0x3A1864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1864u;
label_3a1864:
    // 0x3a1864: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A1864u;
    SET_GPR_U32(ctx, 31, 0x3A186Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1864u, 0x3A186Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A186Cu;
label_3a186c:
    // 0x3a186c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a186cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a1870: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a1874: 0x3e00008  jr          $ra
    ctx->pc = 0x3A1874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1874u;
        // 0x3a1878: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A187Cu;
}
