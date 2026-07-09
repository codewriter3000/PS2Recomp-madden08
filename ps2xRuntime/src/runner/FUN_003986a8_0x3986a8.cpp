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

// Function: FUN_003986a8
// Address: 0x3986a8 - 0x3986e4
void FUN_003986a8_0x3986a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003986a8_0x3986a8");
#endif

    switch (ctx->pc) {
        case 0x3986c4u: goto label_3986c4;
        case 0x3986d8u: goto label_3986d8;
        default: break;
    }

    ctx->pc = 0x3986a8u;

    // 0x3986a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3986a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3986ac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3986acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3986b0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3986B0u;
    {
        const bool branch_taken_0x3986b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3986B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3986B0u;
        // 0x3986b4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3986b0) {
            ctx->pc = 0x3986D0u;
            goto label_3986d0;
        }
    }
    ctx->pc = 0x3986B8u;
    // 0x3986b8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x3986b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x3986bc: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3986BCu;
    SET_GPR_U32(ctx, 31, 0x3986C4u);
    ctx->pc = 0x3986C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3986BCu;
    // 0x3986c0: 0x24840de8  addiu       $a0, $a0, 0xDE8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3986BCu, 0x3986C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3986C4u;
label_3986c4:
    // 0x3986c4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3986c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3986c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3986C8u;
    {
        const bool branch_taken_0x3986c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3986CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3986C8u;
        // 0x3986cc: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3986c8) {
            ctx->pc = 0x3986D8u;
            goto label_3986d8;
        }
    }
    ctx->pc = 0x3986D0u;
label_3986d0:
    // 0x3986d0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3986D0u;
    SET_GPR_U32(ctx, 31, 0x3986D8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3986D0u, 0x3986D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3986D8u;
label_3986d8:
    // 0x3986d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3986d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3986dc: 0x3e00008  jr          $ra
    ctx->pc = 0x3986DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3986E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3986DCu;
        // 0x3986e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3986DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3986E4u;
}
