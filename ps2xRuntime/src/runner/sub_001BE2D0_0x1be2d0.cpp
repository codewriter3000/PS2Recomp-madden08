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

// Function: sub_001BE2D0
// Address: 0x1be2d0 - 0x1be328
void sub_001BE2D0_0x1be2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BE2D0_0x1be2d0");
#endif

    switch (ctx->pc) {
        case 0x1be2e8u: goto label_1be2e8;
        case 0x1be300u: goto label_1be300;
        case 0x1be318u: goto label_1be318;
        default: break;
    }

    ctx->pc = 0x1be2d0u;

    // 0x1be2d0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1be2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1be2d4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1be2d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1be2d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1be2d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be2dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1be2dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1be2e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BE2E0u;
    SET_GPR_U32(ctx, 31, 0x1BE2E8u);
    ctx->pc = 0x1BE2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE2E0u;
    // 0x1be2e4: 0x24a5fc48  addiu       $a1, $a1, -0x3B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BE2E0u, 0x1BE2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE2E8u;
label_1be2e8:
    // 0x1be2e8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1BE2E8u;
    {
        const bool branch_taken_0x1be2e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BE2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE2E8u;
        // 0x1be2ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be2e8) {
            ctx->pc = 0x1BE31Cu;
            goto label_1be31c;
        }
    }
    ctx->pc = 0x1BE2F0u;
    // 0x1be2f0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1be2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1be2f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1be2f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be2f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BE2F8u;
    SET_GPR_U32(ctx, 31, 0x1BE300u);
    ctx->pc = 0x1BE2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE2F8u;
    // 0x1be2fc: 0x24a5fc60  addiu       $a1, $a1, -0x3A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BE2F8u, 0x1BE300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE300u;
label_1be300:
    // 0x1be300: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BE300u;
    {
        const bool branch_taken_0x1be300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BE304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE300u;
        // 0x1be304: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be300) {
            ctx->pc = 0x1BE31Cu;
            goto label_1be31c;
        }
    }
    ctx->pc = 0x1BE308u;
    // 0x1be308: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1be308u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1be30c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1be30cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be310: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BE310u;
    SET_GPR_U32(ctx, 31, 0x1BE318u);
    ctx->pc = 0x1BE314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE310u;
    // 0x1be314: 0x24a5fc78  addiu       $a1, $a1, -0x388 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BE310u, 0x1BE318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE318u;
label_1be318:
    // 0x1be318: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1be318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1be31c:
    // 0x1be31c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE31Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE31Cu;
        // 0x1be320: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE31Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE324u;
    // 0x1be324: 0x0  nop
    ctx->pc = 0x1be324u;
    // NOP
}
