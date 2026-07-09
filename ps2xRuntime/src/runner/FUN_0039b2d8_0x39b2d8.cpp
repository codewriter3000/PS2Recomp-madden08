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

// Function: FUN_0039b2d8
// Address: 0x39b2d8 - 0x39b33c
void FUN_0039b2d8_0x39b2d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039b2d8_0x39b2d8");
#endif

    switch (ctx->pc) {
        case 0x39b2d8u: goto label_39b2d8;
        case 0x39b2dcu: goto label_39b2dc;
        case 0x39b2e0u: goto label_39b2e0;
        case 0x39b2e4u: goto label_39b2e4;
        case 0x39b2e8u: goto label_39b2e8;
        case 0x39b2ecu: goto label_39b2ec;
        case 0x39b2f0u: goto label_39b2f0;
        case 0x39b2f4u: goto label_39b2f4;
        case 0x39b2f8u: goto label_39b2f8;
        case 0x39b2fcu: goto label_39b2fc;
        case 0x39b300u: goto label_39b300;
        case 0x39b304u: goto label_39b304;
        case 0x39b308u: goto label_39b308;
        case 0x39b30cu: goto label_39b30c;
        case 0x39b310u: goto label_39b310;
        case 0x39b314u: goto label_39b314;
        case 0x39b318u: goto label_39b318;
        case 0x39b31cu: goto label_39b31c;
        case 0x39b320u: goto label_39b320;
        case 0x39b324u: goto label_39b324;
        case 0x39b328u: goto label_39b328;
        case 0x39b32cu: goto label_39b32c;
        case 0x39b330u: goto label_39b330;
        case 0x39b334u: goto label_39b334;
        case 0x39b338u: goto label_39b338;
        default: break;
    }

    ctx->pc = 0x39b2d8u;

label_39b2d8:
    // 0x39b2d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39b2d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39b2dc:
    // 0x39b2dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39b2e0:
    // 0x39b2e0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_39b2e4:
    if (ctx->pc == 0x39B2E4u) {
        ctx->pc = 0x39B2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B2E0u;
        // 0x39b2e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B2E8u;
        goto label_39b2e8;
    }
    ctx->pc = 0x39B2E0u;
    {
        const bool branch_taken_0x39b2e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B2E0u;
        // 0x39b2e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b2e0) {
            ctx->pc = 0x39B328u;
            goto label_39b328;
        }
    }
    ctx->pc = 0x39B2E8u;
label_39b2e8:
    // 0x39b2e8: 0xc115ad6  jal         func_456B58
label_39b2ec:
    if (ctx->pc == 0x39B2ECu) {
        ctx->pc = 0x39B2F0u;
        goto label_39b2f0;
    }
    ctx->pc = 0x39B2E8u;
    SET_GPR_U32(ctx, 31, 0x39B2F0u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x39B2E8u, 0x39B2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B2F0u;
label_39b2f0:
    // 0x39b2f0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39b2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39b2f4:
    // 0x39b2f4: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x39b2f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_39b2f8:
    // 0x39b2f8: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x39b2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_39b2fc:
    // 0x39b2fc: 0xa0f809  jalr        $a1
label_39b300:
    if (ctx->pc == 0x39B300u) {
        ctx->pc = 0x39B300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B2FCu;
        // 0x39b300: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B304u;
        goto label_39b304;
    }
    ctx->pc = 0x39B2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39B304u);
        ctx->pc = 0x39B300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B2FCu;
        // 0x39b300: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B2FCu, 0x39B304u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39B304u;
label_39b304:
    // 0x39b304: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39b304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39b308:
    // 0x39b308: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x39b308u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_39b30c:
    // 0x39b30c: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x39b30cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_39b310:
    // 0x39b310: 0xa0f809  jalr        $a1
label_39b314:
    if (ctx->pc == 0x39B314u) {
        ctx->pc = 0x39B314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B310u;
        // 0x39b314: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B318u;
        goto label_39b318;
    }
    ctx->pc = 0x39B310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39B318u);
        ctx->pc = 0x39B314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B310u;
        // 0x39b314: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B310u, 0x39B318u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39B318u;
label_39b318:
    // 0x39b318: 0xc0e9516  jal         func_3A5458
label_39b31c:
    if (ctx->pc == 0x39B31Cu) {
        ctx->pc = 0x39B31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B318u;
        // 0x39b31c: 0x2202b  sltu        $a0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B320u;
        goto label_39b320;
    }
    ctx->pc = 0x39B318u;
    SET_GPR_U32(ctx, 31, 0x39B320u);
    ctx->pc = 0x39B31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B318u;
    // 0x39b31c: 0x2202b  sltu        $a0, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39B318u, 0x39B320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B320u;
label_39b320:
    // 0x39b320: 0x10000004  b           . + 4 + (0x4 << 2)
label_39b324:
    if (ctx->pc == 0x39B324u) {
        ctx->pc = 0x39B324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B320u;
        // 0x39b324: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B328u;
        goto label_39b328;
    }
    ctx->pc = 0x39B320u;
    {
        const bool branch_taken_0x39b320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B320u;
        // 0x39b324: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b320) {
            ctx->pc = 0x39B334u;
            goto label_39b334;
        }
    }
    ctx->pc = 0x39B328u;
label_39b328:
    // 0x39b328: 0xc0e94f0  jal         func_3A53C0
label_39b32c:
    if (ctx->pc == 0x39B32Cu) {
        ctx->pc = 0x39B330u;
        goto label_39b330;
    }
    ctx->pc = 0x39B328u;
    SET_GPR_U32(ctx, 31, 0x39B330u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B328u, 0x39B330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B330u;
label_39b330:
    // 0x39b330: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39b334:
    // 0x39b334: 0x3e00008  jr          $ra
label_39b338:
    if (ctx->pc == 0x39B338u) {
        ctx->pc = 0x39B338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B334u;
        // 0x39b338: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39B33Cu;
        goto label_fallthrough_0x39b334;
    }
    ctx->pc = 0x39B334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B334u;
        // 0x39b338: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39b334:
    ctx->pc = 0x39B33Cu;
}
