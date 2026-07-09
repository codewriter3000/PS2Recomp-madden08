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

// Function: sub_0038B290
// Address: 0x38b290 - 0x38b318
void sub_0038B290_0x38b290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038B290_0x38b290");
#endif

    switch (ctx->pc) {
        case 0x38b290u: goto label_38b290;
        case 0x38b294u: goto label_38b294;
        case 0x38b298u: goto label_38b298;
        case 0x38b29cu: goto label_38b29c;
        case 0x38b2a0u: goto label_38b2a0;
        case 0x38b2a4u: goto label_38b2a4;
        case 0x38b2a8u: goto label_38b2a8;
        case 0x38b2acu: goto label_38b2ac;
        case 0x38b2b0u: goto label_38b2b0;
        case 0x38b2b4u: goto label_38b2b4;
        case 0x38b2b8u: goto label_38b2b8;
        case 0x38b2bcu: goto label_38b2bc;
        case 0x38b2c0u: goto label_38b2c0;
        case 0x38b2c4u: goto label_38b2c4;
        case 0x38b2c8u: goto label_38b2c8;
        case 0x38b2ccu: goto label_38b2cc;
        case 0x38b2d0u: goto label_38b2d0;
        case 0x38b2d4u: goto label_38b2d4;
        case 0x38b2d8u: goto label_38b2d8;
        case 0x38b2dcu: goto label_38b2dc;
        case 0x38b2e0u: goto label_38b2e0;
        case 0x38b2e4u: goto label_38b2e4;
        case 0x38b2e8u: goto label_38b2e8;
        case 0x38b2ecu: goto label_38b2ec;
        case 0x38b2f0u: goto label_38b2f0;
        case 0x38b2f4u: goto label_38b2f4;
        case 0x38b2f8u: goto label_38b2f8;
        case 0x38b2fcu: goto label_38b2fc;
        case 0x38b300u: goto label_38b300;
        case 0x38b304u: goto label_38b304;
        case 0x38b308u: goto label_38b308;
        case 0x38b30cu: goto label_38b30c;
        case 0x38b310u: goto label_38b310;
        case 0x38b314u: goto label_38b314;
        default: break;
    }

    ctx->pc = 0x38b290u;

label_38b290:
    // 0x38b290: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38b290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38b294:
    // 0x38b294: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38b294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38b298:
    // 0x38b298: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38b298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38b29c:
    // 0x38b29c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38b29cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38b2a0:
    // 0x38b2a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38b2a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38b2a4:
    // 0x38b2a4: 0xc0e2c08  jal         func_38B020
label_38b2a8:
    if (ctx->pc == 0x38B2A8u) {
        ctx->pc = 0x38B2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B2A4u;
        // 0x38b2a8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B2ACu;
        goto label_38b2ac;
    }
    ctx->pc = 0x38B2A4u;
    SET_GPR_U32(ctx, 31, 0x38B2ACu);
    ctx->pc = 0x38B2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B2A4u;
    // 0x38b2a8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B020u, 0x38B2A4u, 0x38B2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B2ACu;
label_38b2ac:
    // 0x38b2ac: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38b2acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38b2b0:
    // 0x38b2b0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38b2b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38b2b4:
    // 0x38b2b4: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x38b2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38b2b8:
    // 0x38b2b8: 0xa0f809  jalr        $a1
label_38b2bc:
    if (ctx->pc == 0x38B2BCu) {
        ctx->pc = 0x38B2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B2B8u;
        // 0x38b2bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B2C0u;
        goto label_38b2c0;
    }
    ctx->pc = 0x38B2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38B2C0u);
        ctx->pc = 0x38B2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B2B8u;
        // 0x38b2bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B2B8u, 0x38B2C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B2C0u;
label_38b2c0:
    // 0x38b2c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x38b2c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38b2c4:
    // 0x38b2c4: 0xc116efa  jal         func_45BBE8
label_38b2c8:
    if (ctx->pc == 0x38B2C8u) {
        ctx->pc = 0x38B2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B2C4u;
        // 0x38b2c8: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B2CCu;
        goto label_38b2cc;
    }
    ctx->pc = 0x38B2C4u;
    SET_GPR_U32(ctx, 31, 0x38B2CCu);
    ctx->pc = 0x38B2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B2C4u;
    // 0x38b2c8: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38B2C4u, 0x38B2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B2CCu;
label_38b2cc:
    // 0x38b2cc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38b2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38b2d0:
    // 0x38b2d0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38b2d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38b2d4:
    // 0x38b2d4: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x38b2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38b2d8:
    // 0x38b2d8: 0xa0f809  jalr        $a1
label_38b2dc:
    if (ctx->pc == 0x38B2DCu) {
        ctx->pc = 0x38B2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B2D8u;
        // 0x38b2dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B2E0u;
        goto label_38b2e0;
    }
    ctx->pc = 0x38B2D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38B2E0u);
        ctx->pc = 0x38B2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B2D8u;
        // 0x38b2dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B2D8u, 0x38B2E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B2E0u;
label_38b2e0:
    // 0x38b2e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x38b2e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38b2e4:
    // 0x38b2e4: 0xc116efa  jal         func_45BBE8
label_38b2e8:
    if (ctx->pc == 0x38B2E8u) {
        ctx->pc = 0x38B2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B2E4u;
        // 0x38b2e8: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B2ECu;
        goto label_38b2ec;
    }
    ctx->pc = 0x38B2E4u;
    SET_GPR_U32(ctx, 31, 0x38B2ECu);
    ctx->pc = 0x38B2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B2E4u;
    // 0x38b2e8: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38B2E4u, 0x38B2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B2ECu;
label_38b2ec:
    // 0x38b2ec: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38b2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38b2f0:
    // 0x38b2f0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38b2f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38b2f4:
    // 0x38b2f4: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x38b2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38b2f8:
    // 0x38b2f8: 0xa0f809  jalr        $a1
label_38b2fc:
    if (ctx->pc == 0x38B2FCu) {
        ctx->pc = 0x38B2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B2F8u;
        // 0x38b2fc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B300u;
        goto label_38b300;
    }
    ctx->pc = 0x38B2F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38B300u);
        ctx->pc = 0x38B2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B2F8u;
        // 0x38b2fc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B2F8u, 0x38B300u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B300u;
label_38b300:
    // 0x38b300: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38b300u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38b304:
    // 0x38b304: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38b304u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38b308:
    // 0x38b308: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38b308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38b30c:
    // 0x38b30c: 0x3e00008  jr          $ra
label_38b310:
    if (ctx->pc == 0x38B310u) {
        ctx->pc = 0x38B310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B30Cu;
        // 0x38b310: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B314u;
        goto label_38b314;
    }
    ctx->pc = 0x38B30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38B310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B30Cu;
        // 0x38b310: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B30Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38B314u;
label_38b314:
    // 0x38b314: 0x0  nop
    ctx->pc = 0x38b314u;
    // NOP
}
