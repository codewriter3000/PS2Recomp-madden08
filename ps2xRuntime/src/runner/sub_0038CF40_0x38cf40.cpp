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

// Function: sub_0038CF40
// Address: 0x38cf40 - 0x38cfb0
void sub_0038CF40_0x38cf40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038CF40_0x38cf40");
#endif

    switch (ctx->pc) {
        case 0x38cf40u: goto label_38cf40;
        case 0x38cf44u: goto label_38cf44;
        case 0x38cf48u: goto label_38cf48;
        case 0x38cf4cu: goto label_38cf4c;
        case 0x38cf50u: goto label_38cf50;
        case 0x38cf54u: goto label_38cf54;
        case 0x38cf58u: goto label_38cf58;
        case 0x38cf5cu: goto label_38cf5c;
        case 0x38cf60u: goto label_38cf60;
        case 0x38cf64u: goto label_38cf64;
        case 0x38cf68u: goto label_38cf68;
        case 0x38cf6cu: goto label_38cf6c;
        case 0x38cf70u: goto label_38cf70;
        case 0x38cf74u: goto label_38cf74;
        case 0x38cf78u: goto label_38cf78;
        case 0x38cf7cu: goto label_38cf7c;
        case 0x38cf80u: goto label_38cf80;
        case 0x38cf84u: goto label_38cf84;
        case 0x38cf88u: goto label_38cf88;
        case 0x38cf8cu: goto label_38cf8c;
        case 0x38cf90u: goto label_38cf90;
        case 0x38cf94u: goto label_38cf94;
        case 0x38cf98u: goto label_38cf98;
        case 0x38cf9cu: goto label_38cf9c;
        case 0x38cfa0u: goto label_38cfa0;
        case 0x38cfa4u: goto label_38cfa4;
        case 0x38cfa8u: goto label_38cfa8;
        case 0x38cfacu: goto label_38cfac;
        default: break;
    }

    ctx->pc = 0x38cf40u;

label_38cf40:
    // 0x38cf40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38cf40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38cf44:
    // 0x38cf44: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38cf44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38cf48:
    // 0x38cf48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38cf48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38cf4c:
    // 0x38cf4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38cf4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38cf50:
    // 0x38cf50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38cf50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38cf54:
    // 0x38cf54: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x38cf54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38cf58:
    // 0x38cf58: 0x8e050078  lw          $a1, 0x78($s0)
    ctx->pc = 0x38cf58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_38cf5c:
    // 0x38cf5c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38cf5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38cf60:
    // 0x38cf60: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x38cf60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_38cf64:
    // 0x38cf64: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x38cf64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_38cf68:
    // 0x38cf68: 0x40f809  jalr        $v0
label_38cf6c:
    if (ctx->pc == 0x38CF6Cu) {
        ctx->pc = 0x38CF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CF68u;
        // 0x38cf6c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CF70u;
        goto label_38cf70;
    }
    ctx->pc = 0x38CF68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38CF70u);
        ctx->pc = 0x38CF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CF68u;
        // 0x38cf6c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38CF68u, 0x38CF70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38CF70u;
label_38cf70:
    // 0x38cf70: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38cf70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38cf74:
    // 0x38cf74: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x38cf74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38cf78:
    // 0x38cf78: 0x846400c0  lh          $a0, 0xC0($v1)
    ctx->pc = 0x38cf78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 192)));
label_38cf7c:
    // 0x38cf7c: 0x8c6600c4  lw          $a2, 0xC4($v1)
    ctx->pc = 0x38cf7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
label_38cf80:
    // 0x38cf80: 0xc0f809  jalr        $a2
label_38cf84:
    if (ctx->pc == 0x38CF84u) {
        ctx->pc = 0x38CF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CF80u;
        // 0x38cf84: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CF88u;
        goto label_38cf88;
    }
    ctx->pc = 0x38CF80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x38CF88u);
        ctx->pc = 0x38CF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CF80u;
        // 0x38cf84: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38CF80u, 0x38CF88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38CF88u;
label_38cf88:
    // 0x38cf88: 0xc0e303a  jal         func_38C0E8
label_38cf8c:
    if (ctx->pc == 0x38CF8Cu) {
        ctx->pc = 0x38CF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CF88u;
        // 0x38cf8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CF90u;
        goto label_38cf90;
    }
    ctx->pc = 0x38CF88u;
    SET_GPR_U32(ctx, 31, 0x38CF90u);
    ctx->pc = 0x38CF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CF88u;
    // 0x38cf8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38C0E8u, 0x38CF88u, 0x38CF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CF90u;
label_38cf90:
    // 0x38cf90: 0xc0e33c0  jal         func_38CF00
label_38cf94:
    if (ctx->pc == 0x38CF94u) {
        ctx->pc = 0x38CF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CF90u;
        // 0x38cf94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CF98u;
        goto label_38cf98;
    }
    ctx->pc = 0x38CF90u;
    SET_GPR_U32(ctx, 31, 0x38CF98u);
    ctx->pc = 0x38CF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CF90u;
    // 0x38cf94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CF00u, 0x38CF90u, 0x38CF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CF98u;
label_38cf98:
    // 0x38cf98: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38cf98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38cf9c:
    // 0x38cf9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38cf9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38cfa0:
    // 0x38cfa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38cfa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38cfa4:
    // 0x38cfa4: 0x3e00008  jr          $ra
label_38cfa8:
    if (ctx->pc == 0x38CFA8u) {
        ctx->pc = 0x38CFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CFA4u;
        // 0x38cfa8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CFACu;
        goto label_38cfac;
    }
    ctx->pc = 0x38CFA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38CFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CFA4u;
        // 0x38cfa8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38CFA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38CFACu;
label_38cfac:
    // 0x38cfac: 0x0  nop
    ctx->pc = 0x38cfacu;
    // NOP
}
