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

// Function: FUN_0036a278
// Address: 0x36a278 - 0x36a2dc
void FUN_0036a278_0x36a278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036a278_0x36a278");
#endif

    switch (ctx->pc) {
        case 0x36a278u: goto label_36a278;
        case 0x36a27cu: goto label_36a27c;
        case 0x36a280u: goto label_36a280;
        case 0x36a284u: goto label_36a284;
        case 0x36a288u: goto label_36a288;
        case 0x36a28cu: goto label_36a28c;
        case 0x36a290u: goto label_36a290;
        case 0x36a294u: goto label_36a294;
        case 0x36a298u: goto label_36a298;
        case 0x36a29cu: goto label_36a29c;
        case 0x36a2a0u: goto label_36a2a0;
        case 0x36a2a4u: goto label_36a2a4;
        case 0x36a2a8u: goto label_36a2a8;
        case 0x36a2acu: goto label_36a2ac;
        case 0x36a2b0u: goto label_36a2b0;
        case 0x36a2b4u: goto label_36a2b4;
        case 0x36a2b8u: goto label_36a2b8;
        case 0x36a2bcu: goto label_36a2bc;
        case 0x36a2c0u: goto label_36a2c0;
        case 0x36a2c4u: goto label_36a2c4;
        case 0x36a2c8u: goto label_36a2c8;
        case 0x36a2ccu: goto label_36a2cc;
        case 0x36a2d0u: goto label_36a2d0;
        case 0x36a2d4u: goto label_36a2d4;
        case 0x36a2d8u: goto label_36a2d8;
        default: break;
    }

    ctx->pc = 0x36a278u;

label_36a278:
    // 0x36a278: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36a278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36a27c:
    // 0x36a27c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36a27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_36a280:
    // 0x36a280: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36a280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36a284:
    // 0x36a284: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a288:
    // 0x36a288: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x36a288u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36a28c:
    // 0x36a28c: 0x8c83004c  lw          $v1, 0x4C($a0)
    ctx->pc = 0x36a28cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
label_36a290:
    // 0x36a290: 0x24840048  addiu       $a0, $a0, 0x48
    ctx->pc = 0x36a290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
label_36a294:
    // 0x36a294: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x36a294u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36a298:
    // 0x36a298: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x36a298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36a29c:
    // 0x36a29c: 0x40f809  jalr        $v0
label_36a2a0:
    if (ctx->pc == 0x36A2A0u) {
        ctx->pc = 0x36A2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A29Cu;
        // 0x36a2a0: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A2A4u;
        goto label_36a2a4;
    }
    ctx->pc = 0x36A29Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36A2A4u);
        ctx->pc = 0x36A2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A29Cu;
        // 0x36a2a0: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A29Cu, 0x36A2A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36A2A4u;
label_36a2a4:
    // 0x36a2a4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x36a2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_36a2a8:
    // 0x36a2a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36a2a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36a2ac:
    // 0x36a2ac: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36a2acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36a2b0:
    // 0x36a2b0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x36a2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36a2b4:
    // 0x36a2b4: 0x40f809  jalr        $v0
label_36a2b8:
    if (ctx->pc == 0x36A2B8u) {
        ctx->pc = 0x36A2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A2B4u;
        // 0x36a2b8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A2BCu;
        goto label_36a2bc;
    }
    ctx->pc = 0x36A2B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36A2BCu);
        ctx->pc = 0x36A2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A2B4u;
        // 0x36a2b8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A2B4u, 0x36A2BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36A2BCu;
label_36a2bc:
    // 0x36a2bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36a2bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36a2c0:
    // 0x36a2c0: 0xc0d9d72  jal         func_3675C8
label_36a2c4:
    if (ctx->pc == 0x36A2C4u) {
        ctx->pc = 0x36A2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A2C0u;
        // 0x36a2c4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A2C8u;
        goto label_36a2c8;
    }
    ctx->pc = 0x36A2C0u;
    SET_GPR_U32(ctx, 31, 0x36A2C8u);
    ctx->pc = 0x36A2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A2C0u;
    // 0x36a2c4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3675C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3675C8u, 0x36A2C0u, 0x36A2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A2C8u;
label_36a2c8:
    // 0x36a2c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36a2c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36a2cc:
    // 0x36a2cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36a2ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36a2d0:
    // 0x36a2d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a2d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a2d4:
    // 0x36a2d4: 0x3e00008  jr          $ra
label_36a2d8:
    if (ctx->pc == 0x36A2D8u) {
        ctx->pc = 0x36A2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A2D4u;
        // 0x36a2d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A2DCu;
        goto label_fallthrough_0x36a2d4;
    }
    ctx->pc = 0x36A2D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A2D4u;
        // 0x36a2d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A2D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36a2d4:
    ctx->pc = 0x36A2DCu;
}
