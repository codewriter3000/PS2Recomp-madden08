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

// Function: FUN_00378338
// Address: 0x378338 - 0x378388
void FUN_00378338_0x378338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00378338_0x378338");
#endif

    switch (ctx->pc) {
        case 0x378338u: goto label_378338;
        case 0x37833cu: goto label_37833c;
        case 0x378340u: goto label_378340;
        case 0x378344u: goto label_378344;
        case 0x378348u: goto label_378348;
        case 0x37834cu: goto label_37834c;
        case 0x378350u: goto label_378350;
        case 0x378354u: goto label_378354;
        case 0x378358u: goto label_378358;
        case 0x37835cu: goto label_37835c;
        case 0x378360u: goto label_378360;
        case 0x378364u: goto label_378364;
        case 0x378368u: goto label_378368;
        case 0x37836cu: goto label_37836c;
        case 0x378370u: goto label_378370;
        case 0x378374u: goto label_378374;
        case 0x378378u: goto label_378378;
        case 0x37837cu: goto label_37837c;
        case 0x378380u: goto label_378380;
        case 0x378384u: goto label_378384;
        default: break;
    }

    ctx->pc = 0x378338u;

label_378338:
    // 0x378338: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x378338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_37833c:
    // 0x37833c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x37833cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_378340:
    // 0x378340: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x378340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_378344:
    // 0x378344: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x378344u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_378348:
    // 0x378348: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x378348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37834c:
    // 0x37834c: 0x8e08001c  lw          $t0, 0x1C($s0)
    ctx->pc = 0x37834cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_378350:
    // 0x378350: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x378350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_378354:
    // 0x378354: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x378354u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_378358:
    // 0x378358: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x378358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_37835c:
    // 0x37835c: 0x60f809  jalr        $v1
label_378360:
    if (ctx->pc == 0x378360u) {
        ctx->pc = 0x378360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37835Cu;
        // 0x378360: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378364u;
        goto label_378364;
    }
    ctx->pc = 0x37835Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x378364u);
        ctx->pc = 0x378360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37835Cu;
        // 0x378360: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37835Cu, 0x378364u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378364u;
label_378364:
    // 0x378364: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x378364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_378368:
    // 0x378368: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x378368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37836c:
    // 0x37836c: 0xc115d5a  jal         func_457568
label_378370:
    if (ctx->pc == 0x378370u) {
        ctx->pc = 0x378370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37836Cu;
        // 0x378370: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378374u;
        goto label_378374;
    }
    ctx->pc = 0x37836Cu;
    SET_GPR_U32(ctx, 31, 0x378374u);
    ctx->pc = 0x378370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37836Cu;
    // 0x378370: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x37836Cu, 0x378374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378374u;
label_378374:
    // 0x378374: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x378374u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_378378:
    // 0x378378: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x378378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37837c:
    // 0x37837c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37837cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_378380:
    // 0x378380: 0x3e00008  jr          $ra
label_378384:
    if (ctx->pc == 0x378384u) {
        ctx->pc = 0x378384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378380u;
        // 0x378384: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378388u;
        goto label_fallthrough_0x378380;
    }
    ctx->pc = 0x378380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x378384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378380u;
        // 0x378384: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x378380:
    ctx->pc = 0x378388u;
}
