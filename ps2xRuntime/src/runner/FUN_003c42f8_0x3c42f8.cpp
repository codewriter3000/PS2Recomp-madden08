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

// Function: FUN_003c42f8
// Address: 0x3c42f8 - 0x3c4338
void FUN_003c42f8_0x3c42f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c42f8_0x3c42f8");
#endif

    switch (ctx->pc) {
        case 0x3c4314u: goto label_3c4314;
        case 0x3c431cu: goto label_3c431c;
        case 0x3c432cu: goto label_3c432c;
        default: break;
    }

    ctx->pc = 0x3c42f8u;

    // 0x3c42f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c42f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c42fc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c42fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c4300: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3C4300u;
    {
        const bool branch_taken_0x3c4300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4300u;
        // 0x3c4304: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4300) {
            ctx->pc = 0x3C4324u;
            goto label_3c4324;
        }
    }
    ctx->pc = 0x3C4308u;
    // 0x3c4308: 0x8f824ad4  lw          $v0, 0x4AD4($gp)
    ctx->pc = 0x3c4308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19156)));
    // 0x3c430c: 0xc0f11c6  jal         func_3C4718
    ctx->pc = 0x3C430Cu;
    SET_GPR_U32(ctx, 31, 0x3C4314u);
    ctx->pc = 0x3C4310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C430Cu;
    // 0x3c4310: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C4718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C4718u, 0x3C430Cu, 0x3C4314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4314u;
label_3c4314:
    // 0x3c4314: 0xc0f14ec  jal         func_3C53B0
    ctx->pc = 0x3C4314u;
    SET_GPR_U32(ctx, 31, 0x3C431Cu);
    ctx->pc = 0x3C4318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4314u;
    // 0x3c4318: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C53B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C53B0u, 0x3C4314u, 0x3C431Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C431Cu;
label_3c431c:
    // 0x3c431c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3C431Cu;
    {
        const bool branch_taken_0x3c431c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C431Cu;
        // 0x3c4320: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c431c) {
            ctx->pc = 0x3C4330u;
            goto label_3c4330;
        }
    }
    ctx->pc = 0x3C4324u;
label_3c4324:
    // 0x3c4324: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C4324u;
    SET_GPR_U32(ctx, 31, 0x3C432Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C4324u, 0x3C432Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C432Cu;
label_3c432c:
    // 0x3c432c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c432cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c4330:
    // 0x3c4330: 0x3e00008  jr          $ra
    ctx->pc = 0x3C4330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4330u;
        // 0x3c4334: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4338u;
}
