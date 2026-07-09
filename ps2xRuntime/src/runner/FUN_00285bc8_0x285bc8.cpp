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

// Function: FUN_00285bc8
// Address: 0x285bc8 - 0x285c10
void FUN_00285bc8_0x285bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00285bc8_0x285bc8");
#endif

    switch (ctx->pc) {
        case 0x285c04u: goto label_285c04;
        default: break;
    }

    ctx->pc = 0x285bc8u;

    // 0x285bc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x285bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x285bcc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x285bccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285bd0: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x285BD0u;
    {
        const bool branch_taken_0x285bd0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x285BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285BD0u;
        // 0x285bd4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285bd0) {
            ctx->pc = 0x285BE0u;
            goto label_285be0;
        }
    }
    ctx->pc = 0x285BD8u;
    // 0x285bd8: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x285BD8u;
    {
        const bool branch_taken_0x285bd8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x285BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285BD8u;
        // 0x285bdc: 0x3c040094  lui         $a0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285bd8) {
            ctx->pc = 0x285BECu;
            goto label_285bec;
        }
    }
    ctx->pc = 0x285BE0u;
label_285be0:
    // 0x285be0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x285be0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x285be4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x285BE4u;
    {
        const bool branch_taken_0x285be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x285BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285BE4u;
        // 0x285be8: 0xa04019b0  sb          $zero, 0x19B0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 6576), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285be4) {
            ctx->pc = 0x285C04u;
            goto label_285c04;
        }
    }
    ctx->pc = 0x285BECu;
label_285bec:
    // 0x285bec: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x285becu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x285bf0: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x285bf0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285bf4: 0x248419b0  addiu       $a0, $a0, 0x19B0
    ctx->pc = 0x285bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6576));
    // 0x285bf8: 0x24c6cdf0  addiu       $a2, $a2, -0x3210
    ctx->pc = 0x285bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954480));
    // 0x285bfc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x285BFCu;
    SET_GPR_U32(ctx, 31, 0x285C04u);
    ctx->pc = 0x285C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285BFCu;
    // 0x285c00: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x285BFCu, 0x285C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285C04u;
label_285c04:
    // 0x285c04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x285c04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x285c08: 0x3e00008  jr          $ra
    ctx->pc = 0x285C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x285C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285C08u;
        // 0x285c0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x285C10u;
}
