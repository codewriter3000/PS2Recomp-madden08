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

// Function: sub_003A5370
// Address: 0x3a5370 - 0x3a53c0
void sub_003A5370_0x3a5370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A5370_0x3a5370");
#endif

    switch (ctx->pc) {
        case 0x3a5388u: goto label_3a5388;
        case 0x3a53a0u: goto label_3a53a0;
        case 0x3a53a8u: goto label_3a53a8;
        default: break;
    }

    ctx->pc = 0x3a5370u;

    // 0x3a5370: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a5370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a5374: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a5374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3a5378: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a5378u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a537c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a537cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a5380: 0xc0ca394  jal         func_328E50
    ctx->pc = 0x3A5380u;
    SET_GPR_U32(ctx, 31, 0x3A5388u);
    ctx->pc = 0x3A5384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5380u;
    // 0x3a5384: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E50u, 0x3A5380u, 0x3A5388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5388u;
label_3a5388:
    // 0x3a5388: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A5388u;
    {
        const bool branch_taken_0x3a5388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A538Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5388u;
        // 0x3a538c: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5388) {
            ctx->pc = 0x3A5398u;
            goto label_3a5398;
        }
    }
    ctx->pc = 0x3A5390u;
    // 0x3a5390: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3A5390u;
    {
        const bool branch_taken_0x3a5390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5390u;
        // 0x3a5394: 0x244219b0  addiu       $v0, $v0, 0x19B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5390) {
            ctx->pc = 0x3A53A8u;
            goto label_3a53a8;
        }
    }
    ctx->pc = 0x3A5398u;
label_3a5398:
    // 0x3a5398: 0xc0ca3e0  jal         func_328F80
    ctx->pc = 0x3A5398u;
    SET_GPR_U32(ctx, 31, 0x3A53A0u);
    ctx->pc = 0x3A539Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5398u;
    // 0x3a539c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328F80u, 0x3A5398u, 0x3A53A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A53A0u;
label_3a53a0:
    // 0x3a53a0: 0xc0ca45a  jal         func_329168
    ctx->pc = 0x3A53A0u;
    SET_GPR_U32(ctx, 31, 0x3A53A8u);
    ctx->pc = 0x3A53A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A53A0u;
    // 0x3a53a4: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x329168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329168u, 0x3A53A0u, 0x3A53A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A53A8u;
label_3a53a8:
    // 0x3a53a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a53a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a53ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a53acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a53b0: 0x3e00008  jr          $ra
    ctx->pc = 0x3A53B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A53B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A53B0u;
        // 0x3a53b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A53B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A53B8u;
    // 0x3a53b8: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x3a53b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x3a53bc: 0x0  nop
    ctx->pc = 0x3a53bcu;
    // NOP
}
