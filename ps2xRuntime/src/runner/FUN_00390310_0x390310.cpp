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

// Function: FUN_00390310
// Address: 0x390310 - 0x390360
void FUN_00390310_0x390310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00390310_0x390310");
#endif

    switch (ctx->pc) {
        case 0x390310u: goto label_390310;
        case 0x390314u: goto label_390314;
        case 0x390318u: goto label_390318;
        case 0x39031cu: goto label_39031c;
        case 0x390320u: goto label_390320;
        case 0x390324u: goto label_390324;
        case 0x390328u: goto label_390328;
        case 0x39032cu: goto label_39032c;
        case 0x390330u: goto label_390330;
        case 0x390334u: goto label_390334;
        case 0x390338u: goto label_390338;
        case 0x39033cu: goto label_39033c;
        case 0x390340u: goto label_390340;
        case 0x390344u: goto label_390344;
        case 0x390348u: goto label_390348;
        case 0x39034cu: goto label_39034c;
        case 0x390350u: goto label_390350;
        case 0x390354u: goto label_390354;
        case 0x390358u: goto label_390358;
        case 0x39035cu: goto label_39035c;
        default: break;
    }

    ctx->pc = 0x390310u;

label_390310:
    // 0x390310: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x390310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_390314:
    // 0x390314: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x390314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_390318:
    // 0x390318: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x390318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39031c:
    // 0x39031c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39031cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_390320:
    // 0x390320: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x390320u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_390324:
    // 0x390324: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_390328:
    if (ctx->pc == 0x390328u) {
        ctx->pc = 0x390328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390324u;
        // 0x390328: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39032Cu;
        goto label_39032c;
    }
    ctx->pc = 0x390324u;
    {
        const bool branch_taken_0x390324 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x390324) {
            ctx->pc = 0x390328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x390324u;
            // 0x390328: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x390354u;
            goto label_390354;
        }
    }
    ctx->pc = 0x39032Cu;
label_39032c:
    // 0x39032c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x39032cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_390330:
    // 0x390330: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x390330u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_390334:
    // 0x390334: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x390334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_390338:
    // 0x390338: 0x60f809  jalr        $v1
label_39033c:
    if (ctx->pc == 0x39033Cu) {
        ctx->pc = 0x39033Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390338u;
        // 0x39033c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390340u;
        goto label_390340;
    }
    ctx->pc = 0x390338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x390340u);
        ctx->pc = 0x39033Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390338u;
        // 0x39033c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390338u, 0x390340u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390340u;
label_390340:
    // 0x390340: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x390340u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_390344:
    // 0x390344: 0xc115d5a  jal         func_457568
label_390348:
    if (ctx->pc == 0x390348u) {
        ctx->pc = 0x390348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390344u;
        // 0x390348: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39034Cu;
        goto label_39034c;
    }
    ctx->pc = 0x390344u;
    SET_GPR_U32(ctx, 31, 0x39034Cu);
    ctx->pc = 0x390348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390344u;
    // 0x390348: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x390344u, 0x39034Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39034Cu;
label_39034c:
    // 0x39034c: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x39034cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_390350:
    // 0x390350: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x390350u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_390354:
    // 0x390354: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x390354u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_390358:
    // 0x390358: 0x3e00008  jr          $ra
label_39035c:
    if (ctx->pc == 0x39035Cu) {
        ctx->pc = 0x39035Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390358u;
        // 0x39035c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390360u;
        goto label_fallthrough_0x390358;
    }
    ctx->pc = 0x390358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39035Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390358u;
        // 0x39035c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x390358:
    ctx->pc = 0x390360u;
}
