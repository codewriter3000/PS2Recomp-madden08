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

// Function: sub_003EB338
// Address: 0x3eb338 - 0x3eb3c0
void sub_003EB338_0x3eb338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EB338_0x3eb338");
#endif

    switch (ctx->pc) {
        case 0x3eb354u: goto label_3eb354;
        case 0x3eb360u: goto label_3eb360;
        case 0x3eb368u: goto label_3eb368;
        case 0x3eb3b0u: goto label_3eb3b0;
        default: break;
    }

    ctx->pc = 0x3eb338u;

    // 0x3eb338: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3eb338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3eb33c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3eb33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3eb340: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3eb340u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eb344: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3eb344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3eb348: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x3eb348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eb34c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x3EB34Cu;
    SET_GPR_U32(ctx, 31, 0x3EB354u);
    ctx->pc = 0x3EB350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB34Cu;
    // 0x3eb350: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x3EB34Cu, 0x3EB354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB354u;
label_3eb354:
    // 0x3eb354: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3eb354u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eb358: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x3EB358u;
    SET_GPR_U32(ctx, 31, 0x3EB360u);
    ctx->pc = 0x3EB35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB358u;
    // 0x3eb35c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x3EB358u, 0x3EB360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB360u;
label_3eb360:
    // 0x3eb360: 0xc0fb056  jal         func_3EC158
    ctx->pc = 0x3EB360u;
    SET_GPR_U32(ctx, 31, 0x3EB368u);
    ctx->pc = 0x3EB364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB360u;
    // 0x3eb364: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EC158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EC158u, 0x3EB360u, 0x3EB368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB368u;
label_3eb368:
    // 0x3eb368: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3eb368u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3eb36c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3eb36cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3eb370: 0x3e00008  jr          $ra
    ctx->pc = 0x3EB370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EB374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB370u;
        // 0x3eb374: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EB370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EB378u;
    // 0x3eb378: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3eb378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3eb37c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3eb37cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3eb380: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3eb380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eb384: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3eb384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3eb388: 0x244314d0  addiu       $v1, $v0, 0x14D0
    ctx->pc = 0x3eb388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 5328));
    // 0x3eb38c: 0x11000004  beqz        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3EB38Cu;
    {
        const bool branch_taken_0x3eb38c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EB390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB38Cu;
        // 0x3eb390: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb38c) {
            ctx->pc = 0x3EB3A0u;
            goto label_3eb3a0;
        }
    }
    ctx->pc = 0x3EB394u;
    // 0x3eb394: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3eb394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3eb398: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3EB398u;
    {
        const bool branch_taken_0x3eb398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EB39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB398u;
        // 0x3eb39c: 0x244814d8  addiu       $t0, $v0, 0x14D8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 5336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb398) {
            ctx->pc = 0x3EB3A8u;
            goto label_3eb3a8;
        }
    }
    ctx->pc = 0x3EB3A0u;
label_3eb3a0:
    // 0x3eb3a0: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3eb3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3eb3a4: 0x244814e8  addiu       $t0, $v0, 0x14E8
    ctx->pc = 0x3eb3a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 5352));
label_3eb3a8:
    // 0x3eb3a8: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3EB3A8u;
    SET_GPR_U32(ctx, 31, 0x3EB3B0u);
    ctx->pc = 0x3EB3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB3A8u;
    // 0x3eb3ac: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3EB3A8u, 0x3EB3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB3B0u;
label_3eb3b0:
    // 0x3eb3b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3eb3b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3eb3b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3EB3B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EB3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB3B4u;
        // 0x3eb3b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EB3B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EB3BCu;
    // 0x3eb3bc: 0x0  nop
    ctx->pc = 0x3eb3bcu;
    // NOP
}
