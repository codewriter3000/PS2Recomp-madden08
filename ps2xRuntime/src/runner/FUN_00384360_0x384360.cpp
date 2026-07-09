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

// Function: FUN_00384360
// Address: 0x384360 - 0x3843c8
void FUN_00384360_0x384360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00384360_0x384360");
#endif

    switch (ctx->pc) {
        case 0x384360u: goto label_384360;
        case 0x384364u: goto label_384364;
        case 0x384368u: goto label_384368;
        case 0x38436cu: goto label_38436c;
        case 0x384370u: goto label_384370;
        case 0x384374u: goto label_384374;
        case 0x384378u: goto label_384378;
        case 0x38437cu: goto label_38437c;
        case 0x384380u: goto label_384380;
        case 0x384384u: goto label_384384;
        case 0x384388u: goto label_384388;
        case 0x38438cu: goto label_38438c;
        case 0x384390u: goto label_384390;
        case 0x384394u: goto label_384394;
        case 0x384398u: goto label_384398;
        case 0x38439cu: goto label_38439c;
        case 0x3843a0u: goto label_3843a0;
        case 0x3843a4u: goto label_3843a4;
        case 0x3843a8u: goto label_3843a8;
        case 0x3843acu: goto label_3843ac;
        case 0x3843b0u: goto label_3843b0;
        case 0x3843b4u: goto label_3843b4;
        case 0x3843b8u: goto label_3843b8;
        case 0x3843bcu: goto label_3843bc;
        case 0x3843c0u: goto label_3843c0;
        case 0x3843c4u: goto label_3843c4;
        default: break;
    }

    ctx->pc = 0x384360u;

label_384360:
    // 0x384360: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x384360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_384364:
    // 0x384364: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x384364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_384368:
    // 0x384368: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x384368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_38436c:
    // 0x38436c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38436cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_384370:
    // 0x384370: 0x14c20011  bne         $a2, $v0, . + 4 + (0x11 << 2)
label_384374:
    if (ctx->pc == 0x384374u) {
        ctx->pc = 0x384374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384370u;
        // 0x384374: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384378u;
        goto label_384378;
    }
    ctx->pc = 0x384370u;
    {
        const bool branch_taken_0x384370 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x384374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384370u;
        // 0x384374: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x384370) {
            ctx->pc = 0x3843B8u;
            goto label_3843b8;
        }
    }
    ctx->pc = 0x384378u;
label_384378:
    // 0x384378: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x384378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38437c:
    // 0x38437c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38437cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_384380:
    // 0x384380: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x384380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_384384:
    // 0x384384: 0x40f809  jalr        $v0
label_384388:
    if (ctx->pc == 0x384388u) {
        ctx->pc = 0x384388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384384u;
        // 0x384388: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38438Cu;
        goto label_38438c;
    }
    ctx->pc = 0x384384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38438Cu);
        ctx->pc = 0x384388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384384u;
        // 0x384388: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384384u, 0x38438Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38438Cu;
label_38438c:
    // 0x38438c: 0x8f852994  lw          $a1, 0x2994($gp)
    ctx->pc = 0x38438cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10644)));
label_384390:
    // 0x384390: 0xc1eb932  jal         func_7AE4C8
label_384394:
    if (ctx->pc == 0x384394u) {
        ctx->pc = 0x384394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384390u;
        // 0x384394: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384398u;
        goto label_384398;
    }
    ctx->pc = 0x384390u;
    SET_GPR_U32(ctx, 31, 0x384398u);
    ctx->pc = 0x384394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384390u;
    // 0x384394: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x384390u, 0x384398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384398u;
label_384398:
    // 0x384398: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_38439c:
    if (ctx->pc == 0x38439Cu) {
        ctx->pc = 0x38439Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384398u;
        // 0x38439c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3843A0u;
        goto label_3843a0;
    }
    ctx->pc = 0x384398u;
    {
        const bool branch_taken_0x384398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x384398) {
            ctx->pc = 0x38439Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x384398u;
            // 0x38439c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3843BCu;
            goto label_3843bc;
        }
    }
    ctx->pc = 0x3843A0u;
label_3843a0:
    // 0x3843a0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3843a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3843a4:
    // 0x3843a4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3843a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3843a8:
    // 0x3843a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3843a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3843ac:
    // 0x3843ac: 0x24a504b0  addiu       $a1, $a1, 0x4B0
    ctx->pc = 0x3843acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1200));
label_3843b0:
    // 0x3843b0: 0xc0e3cea  jal         func_38F3A8
label_3843b4:
    if (ctx->pc == 0x3843B4u) {
        ctx->pc = 0x3843B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3843B0u;
        // 0x3843b4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3843B8u;
        goto label_3843b8;
    }
    ctx->pc = 0x3843B0u;
    SET_GPR_U32(ctx, 31, 0x3843B8u);
    ctx->pc = 0x3843B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3843B0u;
    // 0x3843b4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3843B0u, 0x3843B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3843B8u;
label_3843b8:
    // 0x3843b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3843b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3843bc:
    // 0x3843bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3843bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3843c0:
    // 0x3843c0: 0x3e00008  jr          $ra
label_3843c4:
    if (ctx->pc == 0x3843C4u) {
        ctx->pc = 0x3843C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3843C0u;
        // 0x3843c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3843C8u;
        goto label_fallthrough_0x3843c0;
    }
    ctx->pc = 0x3843C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3843C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3843C0u;
        // 0x3843c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3843C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3843c0:
    ctx->pc = 0x3843C8u;
}
