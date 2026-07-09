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

// Function: FUN_0039cf40
// Address: 0x39cf40 - 0x39cfa0
void FUN_0039cf40_0x39cf40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039cf40_0x39cf40");
#endif

    switch (ctx->pc) {
        case 0x39cf40u: goto label_39cf40;
        case 0x39cf44u: goto label_39cf44;
        case 0x39cf48u: goto label_39cf48;
        case 0x39cf4cu: goto label_39cf4c;
        case 0x39cf50u: goto label_39cf50;
        case 0x39cf54u: goto label_39cf54;
        case 0x39cf58u: goto label_39cf58;
        case 0x39cf5cu: goto label_39cf5c;
        case 0x39cf60u: goto label_39cf60;
        case 0x39cf64u: goto label_39cf64;
        case 0x39cf68u: goto label_39cf68;
        case 0x39cf6cu: goto label_39cf6c;
        case 0x39cf70u: goto label_39cf70;
        case 0x39cf74u: goto label_39cf74;
        case 0x39cf78u: goto label_39cf78;
        case 0x39cf7cu: goto label_39cf7c;
        case 0x39cf80u: goto label_39cf80;
        case 0x39cf84u: goto label_39cf84;
        case 0x39cf88u: goto label_39cf88;
        case 0x39cf8cu: goto label_39cf8c;
        case 0x39cf90u: goto label_39cf90;
        case 0x39cf94u: goto label_39cf94;
        case 0x39cf98u: goto label_39cf98;
        case 0x39cf9cu: goto label_39cf9c;
        default: break;
    }

    ctx->pc = 0x39cf40u;

label_39cf40:
    // 0x39cf40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39cf40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39cf44:
    // 0x39cf44: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39cf44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39cf48:
    // 0x39cf48: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39cf4c:
    if (ctx->pc == 0x39CF4Cu) {
        ctx->pc = 0x39CF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF48u;
        // 0x39cf4c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CF50u;
        goto label_39cf50;
    }
    ctx->pc = 0x39CF48u;
    {
        const bool branch_taken_0x39cf48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF48u;
        // 0x39cf4c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cf48) {
            ctx->pc = 0x39CF8Cu;
            goto label_39cf8c;
        }
    }
    ctx->pc = 0x39CF50u;
label_39cf50:
    // 0x39cf50: 0xc0e94b8  jal         func_3A52E0
label_39cf54:
    if (ctx->pc == 0x39CF54u) {
        ctx->pc = 0x39CF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF50u;
        // 0x39cf54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CF58u;
        goto label_39cf58;
    }
    ctx->pc = 0x39CF50u;
    SET_GPR_U32(ctx, 31, 0x39CF58u);
    ctx->pc = 0x39CF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CF50u;
    // 0x39cf54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39CF50u, 0x39CF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CF58u;
label_39cf58:
    // 0x39cf58: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39cf58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39cf5c:
    // 0x39cf5c: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39cf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39cf60:
    // 0x39cf60: 0xc0e1ca4  jal         func_387290
label_39cf64:
    if (ctx->pc == 0x39CF64u) {
        ctx->pc = 0x39CF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF60u;
        // 0x39cf64: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CF68u;
        goto label_39cf68;
    }
    ctx->pc = 0x39CF60u;
    SET_GPR_U32(ctx, 31, 0x39CF68u);
    ctx->pc = 0x39CF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CF60u;
    // 0x39cf64: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39CF60u, 0x39CF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CF68u;
label_39cf68:
    // 0x39cf68: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39cf68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39cf6c:
    // 0x39cf6c: 0x84640218  lh          $a0, 0x218($v1)
    ctx->pc = 0x39cf6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 536)));
label_39cf70:
    // 0x39cf70: 0x8c65021c  lw          $a1, 0x21C($v1)
    ctx->pc = 0x39cf70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 540)));
label_39cf74:
    // 0x39cf74: 0xa0f809  jalr        $a1
label_39cf78:
    if (ctx->pc == 0x39CF78u) {
        ctx->pc = 0x39CF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF74u;
        // 0x39cf78: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CF7Cu;
        goto label_39cf7c;
    }
    ctx->pc = 0x39CF74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39CF7Cu);
        ctx->pc = 0x39CF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF74u;
        // 0x39cf78: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CF74u, 0x39CF7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39CF7Cu;
label_39cf7c:
    // 0x39cf7c: 0xc0e9516  jal         func_3A5458
label_39cf80:
    if (ctx->pc == 0x39CF80u) {
        ctx->pc = 0x39CF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF7Cu;
        // 0x39cf80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CF84u;
        goto label_39cf84;
    }
    ctx->pc = 0x39CF7Cu;
    SET_GPR_U32(ctx, 31, 0x39CF84u);
    ctx->pc = 0x39CF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CF7Cu;
    // 0x39cf80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39CF7Cu, 0x39CF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CF84u;
label_39cf84:
    // 0x39cf84: 0x10000004  b           . + 4 + (0x4 << 2)
label_39cf88:
    if (ctx->pc == 0x39CF88u) {
        ctx->pc = 0x39CF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF84u;
        // 0x39cf88: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CF8Cu;
        goto label_39cf8c;
    }
    ctx->pc = 0x39CF84u;
    {
        const bool branch_taken_0x39cf84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF84u;
        // 0x39cf88: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cf84) {
            ctx->pc = 0x39CF98u;
            goto label_39cf98;
        }
    }
    ctx->pc = 0x39CF8Cu;
label_39cf8c:
    // 0x39cf8c: 0xc0e94f0  jal         func_3A53C0
label_39cf90:
    if (ctx->pc == 0x39CF90u) {
        ctx->pc = 0x39CF94u;
        goto label_39cf94;
    }
    ctx->pc = 0x39CF8Cu;
    SET_GPR_U32(ctx, 31, 0x39CF94u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39CF8Cu, 0x39CF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CF94u;
label_39cf94:
    // 0x39cf94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39cf94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39cf98:
    // 0x39cf98: 0x3e00008  jr          $ra
label_39cf9c:
    if (ctx->pc == 0x39CF9Cu) {
        ctx->pc = 0x39CF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF98u;
        // 0x39cf9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CFA0u;
        goto label_fallthrough_0x39cf98;
    }
    ctx->pc = 0x39CF98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39CF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CF98u;
        // 0x39cf9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CF98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39cf98:
    ctx->pc = 0x39CFA0u;
}
