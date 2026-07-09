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

// Function: FUN_0039c320
// Address: 0x39c320 - 0x39c36c
void FUN_0039c320_0x39c320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039c320_0x39c320");
#endif

    switch (ctx->pc) {
        case 0x39c320u: goto label_39c320;
        case 0x39c324u: goto label_39c324;
        case 0x39c328u: goto label_39c328;
        case 0x39c32cu: goto label_39c32c;
        case 0x39c330u: goto label_39c330;
        case 0x39c334u: goto label_39c334;
        case 0x39c338u: goto label_39c338;
        case 0x39c33cu: goto label_39c33c;
        case 0x39c340u: goto label_39c340;
        case 0x39c344u: goto label_39c344;
        case 0x39c348u: goto label_39c348;
        case 0x39c34cu: goto label_39c34c;
        case 0x39c350u: goto label_39c350;
        case 0x39c354u: goto label_39c354;
        case 0x39c358u: goto label_39c358;
        case 0x39c35cu: goto label_39c35c;
        case 0x39c360u: goto label_39c360;
        case 0x39c364u: goto label_39c364;
        case 0x39c368u: goto label_39c368;
        default: break;
    }

    ctx->pc = 0x39c320u;

label_39c320:
    // 0x39c320: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39c320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39c324:
    // 0x39c324: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39c324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39c328:
    // 0x39c328: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39c328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39c32c:
    // 0x39c32c: 0xc0e94b8  jal         func_3A52E0
label_39c330:
    if (ctx->pc == 0x39C330u) {
        ctx->pc = 0x39C330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C32Cu;
        // 0x39c330: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C334u;
        goto label_39c334;
    }
    ctx->pc = 0x39C32Cu;
    SET_GPR_U32(ctx, 31, 0x39C334u);
    ctx->pc = 0x39C330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C32Cu;
    // 0x39c330: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39C32Cu, 0x39C334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C334u;
label_39c334:
    // 0x39c334: 0xc1171a0  jal         func_45C680
label_39c338:
    if (ctx->pc == 0x39C338u) {
        ctx->pc = 0x39C338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C334u;
        // 0x39c338: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C33Cu;
        goto label_39c33c;
    }
    ctx->pc = 0x39C334u;
    SET_GPR_U32(ctx, 31, 0x39C33Cu);
    ctx->pc = 0x39C338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C334u;
    // 0x39c338: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x39C334u, 0x39C33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C33Cu;
label_39c33c:
    // 0x39c33c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39c33cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39c340:
    // 0x39c340: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39c340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39c344:
    // 0x39c344: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x39c344u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_39c348:
    // 0x39c348: 0x8c66004c  lw          $a2, 0x4C($v1)
    ctx->pc = 0x39c348u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_39c34c:
    // 0x39c34c: 0xc0f809  jalr        $a2
label_39c350:
    if (ctx->pc == 0x39C350u) {
        ctx->pc = 0x39C350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C34Cu;
        // 0x39c350: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C354u;
        goto label_39c354;
    }
    ctx->pc = 0x39C34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x39C354u);
        ctx->pc = 0x39C350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C34Cu;
        // 0x39c350: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C34Cu, 0x39C354u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39C354u;
label_39c354:
    // 0x39c354: 0xc0e94f0  jal         func_3A53C0
label_39c358:
    if (ctx->pc == 0x39C358u) {
        ctx->pc = 0x39C35Cu;
        goto label_39c35c;
    }
    ctx->pc = 0x39C354u;
    SET_GPR_U32(ctx, 31, 0x39C35Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C354u, 0x39C35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C35Cu;
label_39c35c:
    // 0x39c35c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39c35cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39c360:
    // 0x39c360: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c364:
    // 0x39c364: 0x3e00008  jr          $ra
label_39c368:
    if (ctx->pc == 0x39C368u) {
        ctx->pc = 0x39C368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C364u;
        // 0x39c368: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C36Cu;
        goto label_fallthrough_0x39c364;
    }
    ctx->pc = 0x39C364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C364u;
        // 0x39c368: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39c364:
    ctx->pc = 0x39C36Cu;
}
