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

// Function: FUN_0039b760
// Address: 0x39b760 - 0x39b7c8
void FUN_0039b760_0x39b760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039b760_0x39b760");
#endif

    switch (ctx->pc) {
        case 0x39b788u: goto label_39b788;
        case 0x39b798u: goto label_39b798;
        case 0x39b7a0u: goto label_39b7a0;
        case 0x39b7b8u: goto label_39b7b8;
        default: break;
    }

    ctx->pc = 0x39b760u;

    // 0x39b760: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x39b760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x39b764: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39b768: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x39b768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x39b76c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x39B76Cu;
    {
        const bool branch_taken_0x39b76c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B76Cu;
        // 0x39b770: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b76c) {
            ctx->pc = 0x39B7B0u;
            goto label_39b7b0;
        }
    }
    ctx->pc = 0x39B774u;
    // 0x39b774: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39b774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39b778: 0x8f9038c8  lw          $s0, 0x38C8($gp)
    ctx->pc = 0x39b778u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14536)));
    // 0x39b77c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39b77cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39b780: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x39B780u;
    SET_GPR_U32(ctx, 31, 0x39B788u);
    ctx->pc = 0x39B784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B780u;
    // 0x39b784: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x39B780u, 0x39B788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B788u;
label_39b788:
    // 0x39b788: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x39b788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x39b78c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x39b78cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39b790: 0xc0e32f4  jal         func_38CBD0
    ctx->pc = 0x39B790u;
    SET_GPR_U32(ctx, 31, 0x39B798u);
    ctx->pc = 0x39B794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B790u;
    // 0x39b794: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CBD0u, 0x39B790u, 0x39B798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B798u;
label_39b798:
    // 0x39b798: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39B798u;
    SET_GPR_U32(ctx, 31, 0x39B7A0u);
    ctx->pc = 0x39B79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B798u;
    // 0x39b79c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39B798u, 0x39B7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B7A0u;
label_39b7a0:
    // 0x39b7a0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39b7a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39b7a4: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x39b7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
    // 0x39b7a8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x39B7A8u;
    {
        const bool branch_taken_0x39b7a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B7A8u;
        // 0x39b7ac: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b7a8) {
            ctx->pc = 0x39B7B8u;
            goto label_39b7b8;
        }
    }
    ctx->pc = 0x39B7B0u;
label_39b7b0:
    // 0x39b7b0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39B7B0u;
    SET_GPR_U32(ctx, 31, 0x39B7B8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B7B0u, 0x39B7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B7B8u;
label_39b7b8:
    // 0x39b7b8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x39b7b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x39b7bc: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x39b7bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x39b7c0: 0x3e00008  jr          $ra
    ctx->pc = 0x39B7C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B7C0u;
        // 0x39b7c4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B7C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B7C8u;
}
