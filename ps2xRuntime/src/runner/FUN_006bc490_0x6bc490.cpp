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

// Function: FUN_006bc490
// Address: 0x6bc490 - 0x6bc4d8
void FUN_006bc490_0x6bc490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bc490_0x6bc490");
#endif

    switch (ctx->pc) {
        case 0x6bc4ccu: goto label_6bc4cc;
        default: break;
    }

    ctx->pc = 0x6bc490u;

    // 0x6bc490: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6bc490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6bc494: 0x8f86b990  lw          $a2, -0x4670($gp)
    ctx->pc = 0x6bc494u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bc498: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6bc498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6bc49c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6bc49cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6bc4a0: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x6bc4a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc4a4: 0x8cc201b4  lw          $v0, 0x1B4($a2)
    ctx->pc = 0x6bc4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 436)));
    // 0x6bc4a8: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6bc4a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6bc4ac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6BC4ACu;
    {
        const bool branch_taken_0x6bc4ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BC4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC4ACu;
        // 0x6bc4b0: 0x24659068  addiu       $a1, $v1, -0x6F98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc4ac) {
            ctx->pc = 0x6BC4C4u;
            goto label_6bc4c4;
        }
    }
    ctx->pc = 0x6BC4B4u;
    // 0x6bc4b4: 0x240202a8  addiu       $v0, $zero, 0x2A8
    ctx->pc = 0x6bc4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 680));
    // 0x6bc4b8: 0x821818  mult        $v1, $a0, $v0
    ctx->pc = 0x6bc4b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6bc4bc: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x6bc4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x6bc4c0: 0x8c4501c0  lw          $a1, 0x1C0($v0)
    ctx->pc = 0x6bc4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 448)));
label_6bc4c4:
    // 0x6bc4c4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6BC4C4u;
    SET_GPR_U32(ctx, 31, 0x6BC4CCu);
    ctx->pc = 0x6BC4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BC4C4u;
    // 0x6bc4c8: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6BC4C4u, 0x6BC4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC4CCu;
label_6bc4cc:
    // 0x6bc4cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bc4ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bc4d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6BC4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BC4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC4D0u;
        // 0x6bc4d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BC4D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BC4D8u;
}
