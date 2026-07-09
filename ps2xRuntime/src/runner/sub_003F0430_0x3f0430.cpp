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

// Function: sub_003F0430
// Address: 0x3f0430 - 0x3f04a0
void sub_003F0430_0x3f0430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F0430_0x3f0430");
#endif

    switch (ctx->pc) {
        case 0x3f0484u: goto label_3f0484;
        default: break;
    }

    ctx->pc = 0x3f0430u;

    // 0x3f0430: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3f0430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3f0434: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x3f0434u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0438: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f0438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f043c: 0x8ce20020  lw          $v0, 0x20($a3)
    ctx->pc = 0x3f043cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x3f0440: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x3f0440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x3f0444: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3F0444u;
    {
        const bool branch_taken_0x3f0444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0444u;
        // 0x3f0448: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0444) {
            ctx->pc = 0x3F048Cu;
            goto label_3f048c;
        }
    }
    ctx->pc = 0x3F044Cu;
    // 0x3f044c: 0x8ce30024  lw          $v1, 0x24($a3)
    ctx->pc = 0x3f044cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
    // 0x3f0450: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3F0450u;
    {
        const bool branch_taken_0x3f0450 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F0454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0450u;
        // 0x3f0454: 0x24060094  addiu       $a2, $zero, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0450) {
            ctx->pc = 0x3F048Cu;
            goto label_3f048c;
        }
    }
    ctx->pc = 0x3F0458u;
    // 0x3f0458: 0x8ce40030  lw          $a0, 0x30($a3)
    ctx->pc = 0x3f0458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 48)));
    // 0x3f045c: 0x8ce50044  lw          $a1, 0x44($a3)
    ctx->pc = 0x3f045cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 68)));
    // 0x3f0460: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3F0460u;
    {
        const bool branch_taken_0x3f0460 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f0460) {
            ctx->pc = 0x3F0464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F0460u;
            // 0x3f0464: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F0468u;
            goto label_3f0468;
        }
    }
    ctx->pc = 0x3F0468u;
label_3f0468:
    // 0x3f0468: 0xa4001b  divu        $zero, $a1, $a0
    ctx->pc = 0x3f0468u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x3f046c: 0x8ce3002c  lw          $v1, 0x2C($a3)
    ctx->pc = 0x3f046cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
    // 0x3f0470: 0x1010  mfhi        $v0
    ctx->pc = 0x3f0470u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x3f0474: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x3f0474u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3f0478: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3f0478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3f047c: 0xc0f6ae2  jal         func_3DAB88
    ctx->pc = 0x3F047Cu;
    SET_GPR_U32(ctx, 31, 0x3F0484u);
    ctx->pc = 0x3F0480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F047Cu;
    // 0x3f0480: 0x8c640028  lw          $a0, 0x28($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB88u, 0x3F047Cu, 0x3F0484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0484u;
label_3f0484:
    // 0x3f0484: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3F0484u;
    {
        const bool branch_taken_0x3f0484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0484u;
        // 0x3f0488: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0484) {
            ctx->pc = 0x3F0494u;
            goto label_3f0494;
        }
    }
    ctx->pc = 0x3F048Cu;
label_3f048c:
    // 0x3f048c: 0x2402fffa  addiu       $v0, $zero, -0x6
    ctx->pc = 0x3f048cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
    // 0x3f0490: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f0490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3f0494:
    // 0x3f0494: 0x3e00008  jr          $ra
    ctx->pc = 0x3F0494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F0498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0494u;
        // 0x3f0498: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F0494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F049Cu;
    // 0x3f049c: 0x0  nop
    ctx->pc = 0x3f049cu;
    // NOP
}
