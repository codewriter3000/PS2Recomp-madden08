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

// Function: sub_003AC3C8
// Address: 0x3ac3c8 - 0x3ac460
void sub_003AC3C8_0x3ac3c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AC3C8_0x3ac3c8");
#endif

    switch (ctx->pc) {
        case 0x3ac3fcu: goto label_3ac3fc;
        case 0x3ac418u: goto label_3ac418;
        case 0x3ac454u: goto label_3ac454;
        default: break;
    }

    ctx->pc = 0x3ac3c8u;

    // 0x3ac3c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ac3c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ac3cc: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3ac3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3ac3d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ac3d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ac3d4: 0x24427250  addiu       $v0, $v0, 0x7250
    ctx->pc = 0x3ac3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29264));
    // 0x3ac3d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ac3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ac3dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ac3dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac3e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ac3e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ac3e4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3ac3e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3ac3e8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3ac3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3ac3ec: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AC3ECu;
    {
        const bool branch_taken_0x3ac3ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC3ECu;
        // 0x3ac3f0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac3ec) {
            ctx->pc = 0x3AC3FCu;
            goto label_3ac3fc;
        }
    }
    ctx->pc = 0x3AC3F4u;
    // 0x3ac3f4: 0xc0eb118  jal         func_3AC460
    ctx->pc = 0x3AC3F4u;
    SET_GPR_U32(ctx, 31, 0x3AC3FCu);
    ctx->pc = 0x3AC460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AC460u, 0x3AC3F4u, 0x3AC3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC3FCu;
label_3ac3fc:
    // 0x3ac3fc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ac3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3ac400: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3ac400u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3ac404: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3ac404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3ac408: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AC408u;
    {
        const bool branch_taken_0x3ac408 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC408u;
        // 0x3ac40c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac408) {
            ctx->pc = 0x3AC418u;
            goto label_3ac418;
        }
    }
    ctx->pc = 0x3AC410u;
    // 0x3ac410: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3AC410u;
    SET_GPR_U32(ctx, 31, 0x3AC418u);
    ctx->pc = 0x3AC414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC410u;
    // 0x3ac414: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3AC410u, 0x3AC418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC418u;
label_3ac418:
    // 0x3ac418: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ac418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ac41c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ac41cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ac420: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ac424: 0x3e00008  jr          $ra
    ctx->pc = 0x3AC424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC424u;
        // 0x3ac428: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC42Cu;
    // 0x3ac42c: 0x0  nop
    ctx->pc = 0x3ac42cu;
    // NOP
    // 0x3ac430: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ac430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3ac434: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ac434u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3ac438: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3ac438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3ac43c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ac43cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ac440: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3ac440u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x3ac444: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AC444u;
    {
        const bool branch_taken_0x3ac444 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC444u;
        // 0x3ac448: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac444) {
            ctx->pc = 0x3AC454u;
            goto label_3ac454;
        }
    }
    ctx->pc = 0x3AC44Cu;
    // 0x3ac44c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3AC44Cu;
    SET_GPR_U32(ctx, 31, 0x3AC454u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3AC44Cu, 0x3AC454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC454u;
label_3ac454:
    // 0x3ac454: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ac458: 0x3e00008  jr          $ra
    ctx->pc = 0x3AC458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC458u;
        // 0x3ac45c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC460u;
}
