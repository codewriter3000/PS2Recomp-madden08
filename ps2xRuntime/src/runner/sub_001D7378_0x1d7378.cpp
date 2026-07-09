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

// Function: sub_001D7378
// Address: 0x1d7378 - 0x1d73c0
void sub_001D7378_0x1d7378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D7378_0x1d7378");
#endif

    switch (ctx->pc) {
        case 0x1d7378u: goto label_1d7378;
        case 0x1d737cu: goto label_1d737c;
        case 0x1d7380u: goto label_1d7380;
        case 0x1d7384u: goto label_1d7384;
        case 0x1d7388u: goto label_1d7388;
        case 0x1d738cu: goto label_1d738c;
        case 0x1d7390u: goto label_1d7390;
        case 0x1d7394u: goto label_1d7394;
        case 0x1d7398u: goto label_1d7398;
        case 0x1d739cu: goto label_1d739c;
        case 0x1d73a0u: goto label_1d73a0;
        case 0x1d73a4u: goto label_1d73a4;
        case 0x1d73a8u: goto label_1d73a8;
        case 0x1d73acu: goto label_1d73ac;
        case 0x1d73b0u: goto label_1d73b0;
        case 0x1d73b4u: goto label_1d73b4;
        case 0x1d73b8u: goto label_1d73b8;
        case 0x1d73bcu: goto label_1d73bc;
        default: break;
    }

    ctx->pc = 0x1d7378u;

label_1d7378:
    // 0x1d7378: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d7378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1d737c:
    // 0x1d737c: 0x8f83d7f0  lw          $v1, -0x2810($gp)
    ctx->pc = 0x1d737cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957040)));
label_1d7380:
    // 0x1d7380: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d7380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_1d7384:
    // 0x1d7384: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d7384u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d7388:
    // 0x1d7388: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d7388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1d738c:
    // 0x1d738c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_1d7390:
    if (ctx->pc == 0x1D7390u) {
        ctx->pc = 0x1D7390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D738Cu;
        // 0x1d7390: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D7394u;
        goto label_1d7394;
    }
    ctx->pc = 0x1D738Cu;
    {
        const bool branch_taken_0x1d738c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D738Cu;
        // 0x1d7390: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d738c) {
            ctx->pc = 0x1D739Cu;
            goto label_1d739c;
        }
    }
    ctx->pc = 0x1D7394u;
label_1d7394:
    // 0x1d7394: 0x60f809  jalr        $v1
label_1d7398:
    if (ctx->pc == 0x1D7398u) {
        ctx->pc = 0x1D7398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7394u;
        // 0x1d7398: 0x24050057  addiu       $a1, $zero, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D739Cu;
        goto label_1d739c;
    }
    ctx->pc = 0x1D7394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1D739Cu);
        ctx->pc = 0x1D7398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7394u;
        // 0x1d7398: 0x24050057  addiu       $a1, $zero, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7394u, 0x1D739Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D739Cu;
label_1d739c:
    // 0x1d739c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_1d73a0:
    if (ctx->pc == 0x1D73A0u) {
        ctx->pc = 0x1D73A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D739Cu;
        // 0x1d73a0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D73A4u;
        goto label_1d73a4;
    }
    ctx->pc = 0x1D739Cu;
    {
        const bool branch_taken_0x1d739c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d739c) {
            ctx->pc = 0x1D73A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D739Cu;
            // 0x1d73a0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D73B0u;
            goto label_1d73b0;
        }
    }
    ctx->pc = 0x1D73A4u;
label_1d73a4:
    // 0x1d73a4: 0xc075116  jal         func_1D4458
label_1d73a8:
    if (ctx->pc == 0x1D73A8u) {
        ctx->pc = 0x1D73A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D73A4u;
        // 0x1d73a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D73ACu;
        goto label_1d73ac;
    }
    ctx->pc = 0x1D73A4u;
    SET_GPR_U32(ctx, 31, 0x1D73ACu);
    ctx->pc = 0x1D73A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D73A4u;
    // 0x1d73a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4458u, 0x1D73A4u, 0x1D73ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D73ACu;
label_1d73ac:
    // 0x1d73ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d73acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1d73b0:
    // 0x1d73b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d73b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1d73b4:
    // 0x1d73b4: 0x3e00008  jr          $ra
label_1d73b8:
    if (ctx->pc == 0x1D73B8u) {
        ctx->pc = 0x1D73B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D73B4u;
        // 0x1d73b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D73BCu;
        goto label_1d73bc;
    }
    ctx->pc = 0x1D73B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D73B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D73B4u;
        // 0x1d73b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D73B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D73BCu;
label_1d73bc:
    // 0x1d73bc: 0x0  nop
    ctx->pc = 0x1d73bcu;
    // NOP
}
