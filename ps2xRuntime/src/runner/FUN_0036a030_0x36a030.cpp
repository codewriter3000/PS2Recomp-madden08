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

// Function: FUN_0036a030
// Address: 0x36a030 - 0x36a0c8
void FUN_0036a030_0x36a030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036a030_0x36a030");
#endif

    switch (ctx->pc) {
        case 0x36a064u: goto label_36a064;
        case 0x36a070u: goto label_36a070;
        case 0x36a07cu: goto label_36a07c;
        case 0x36a088u: goto label_36a088;
        case 0x36a094u: goto label_36a094;
        case 0x36a0a0u: goto label_36a0a0;
        case 0x36a0b4u: goto label_36a0b4;
        default: break;
    }

    ctx->pc = 0x36a030u;

    // 0x36a030: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36a030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x36a034: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36a034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x36a038: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36a038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x36a03c: 0x2442aed8  addiu       $v0, $v0, -0x5128
    ctx->pc = 0x36a03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946520));
    // 0x36a040: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36a040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x36a044: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36a044u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36a048: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36a04c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x36a04cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x36a050: 0x8e04005c  lw          $a0, 0x5C($s0)
    ctx->pc = 0x36a050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x36a054: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x36A054u;
    {
        const bool branch_taken_0x36a054 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x36A058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A054u;
        // 0x36a058: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a054) {
            ctx->pc = 0x36A064u;
            goto label_36a064;
        }
    }
    ctx->pc = 0x36A05Cu;
    // 0x36a05c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x36A05Cu;
    SET_GPR_U32(ctx, 31, 0x36A064u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36A05Cu, 0x36A064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A064u;
label_36a064:
    // 0x36a064: 0x26040048  addiu       $a0, $s0, 0x48
    ctx->pc = 0x36a064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
    // 0x36a068: 0xc117b14  jal         func_45EC50
    ctx->pc = 0x36A068u;
    SET_GPR_U32(ctx, 31, 0x36A070u);
    ctx->pc = 0x36A06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A068u;
    // 0x36a06c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x36A068u, 0x36A070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A070u;
label_36a070:
    // 0x36a070: 0x26040034  addiu       $a0, $s0, 0x34
    ctx->pc = 0x36a070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    // 0x36a074: 0xc117b14  jal         func_45EC50
    ctx->pc = 0x36A074u;
    SET_GPR_U32(ctx, 31, 0x36A07Cu);
    ctx->pc = 0x36A078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A074u;
    // 0x36a078: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x36A074u, 0x36A07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A07Cu;
label_36a07c:
    // 0x36a07c: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x36a07cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x36a080: 0xc117b14  jal         func_45EC50
    ctx->pc = 0x36A080u;
    SET_GPR_U32(ctx, 31, 0x36A088u);
    ctx->pc = 0x36A084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A080u;
    // 0x36a084: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x36A080u, 0x36A088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A088u;
label_36a088:
    // 0x36a088: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x36a088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x36a08c: 0xc117b14  jal         func_45EC50
    ctx->pc = 0x36A08Cu;
    SET_GPR_U32(ctx, 31, 0x36A094u);
    ctx->pc = 0x36A090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A08Cu;
    // 0x36a090: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x36A08Cu, 0x36A094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A094u;
label_36a094:
    // 0x36a094: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36a094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36a098: 0xc0dda52  jal         func_376948
    ctx->pc = 0x36A098u;
    SET_GPR_U32(ctx, 31, 0x36A0A0u);
    ctx->pc = 0x36A09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A098u;
    // 0x36a09c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376948u, 0x36A098u, 0x36A0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A0A0u;
label_36a0a0:
    // 0x36a0a0: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x36a0a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x36a0a4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x36A0A4u;
    {
        const bool branch_taken_0x36a0a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36a0a4) {
            ctx->pc = 0x36A0A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36A0A4u;
            // 0x36a0a8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36A0B8u;
            goto label_36a0b8;
        }
    }
    ctx->pc = 0x36A0ACu;
    // 0x36a0ac: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x36A0ACu;
    SET_GPR_U32(ctx, 31, 0x36A0B4u);
    ctx->pc = 0x36A0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A0ACu;
    // 0x36a0b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36A0ACu, 0x36A0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A0B4u;
label_36a0b4:
    // 0x36a0b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36a0b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36a0b8:
    // 0x36a0b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36a0b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36a0bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a0bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36a0c0: 0x3e00008  jr          $ra
    ctx->pc = 0x36A0C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A0C0u;
        // 0x36a0c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A0C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36A0C8u;
}
