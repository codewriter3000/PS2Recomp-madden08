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

// Function: FUN_0039d390
// Address: 0x39d390 - 0x39d3d0
void FUN_0039d390_0x39d390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039d390_0x39d390");
#endif

    switch (ctx->pc) {
        case 0x39d3acu: goto label_39d3ac;
        case 0x39d3b4u: goto label_39d3b4;
        case 0x39d3c4u: goto label_39d3c4;
        default: break;
    }

    ctx->pc = 0x39d390u;

    // 0x39d390: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39d390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39d394: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39d398: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x39D398u;
    {
        const bool branch_taken_0x39d398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D398u;
        // 0x39d39c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d398) {
            ctx->pc = 0x39D3BCu;
            goto label_39d3bc;
        }
    }
    ctx->pc = 0x39D3A0u;
    // 0x39d3a0: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39d3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
    // 0x39d3a4: 0xc0e1c74  jal         func_3871D0
    ctx->pc = 0x39D3A4u;
    SET_GPR_U32(ctx, 31, 0x39D3ACu);
    ctx->pc = 0x39D3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D3A4u;
    // 0x39d3a8: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3871D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3871D0u, 0x39D3A4u, 0x39D3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D3ACu;
label_39d3ac:
    // 0x39d3ac: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39D3ACu;
    SET_GPR_U32(ctx, 31, 0x39D3B4u);
    ctx->pc = 0x39D3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D3ACu;
    // 0x39d3b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39D3ACu, 0x39D3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D3B4u;
label_39d3b4:
    // 0x39d3b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39D3B4u;
    {
        const bool branch_taken_0x39d3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D3B4u;
        // 0x39d3b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d3b4) {
            ctx->pc = 0x39D3C8u;
            goto label_39d3c8;
        }
    }
    ctx->pc = 0x39D3BCu;
label_39d3bc:
    // 0x39d3bc: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39D3BCu;
    SET_GPR_U32(ctx, 31, 0x39D3C4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D3BCu, 0x39D3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D3C4u;
label_39d3c4:
    // 0x39d3c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39d3c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39d3c8:
    // 0x39d3c8: 0x3e00008  jr          $ra
    ctx->pc = 0x39D3C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D3C8u;
        // 0x39d3cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D3C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39D3D0u;
}
