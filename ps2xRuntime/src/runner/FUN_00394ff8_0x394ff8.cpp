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

// Function: FUN_00394ff8
// Address: 0x394ff8 - 0x395080
void FUN_00394ff8_0x394ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00394ff8_0x394ff8");
#endif

    switch (ctx->pc) {
        case 0x394ff8u: goto label_394ff8;
        case 0x394ffcu: goto label_394ffc;
        case 0x395000u: goto label_395000;
        case 0x395004u: goto label_395004;
        case 0x395008u: goto label_395008;
        case 0x39500cu: goto label_39500c;
        case 0x395010u: goto label_395010;
        case 0x395014u: goto label_395014;
        case 0x395018u: goto label_395018;
        case 0x39501cu: goto label_39501c;
        case 0x395020u: goto label_395020;
        case 0x395024u: goto label_395024;
        case 0x395028u: goto label_395028;
        case 0x39502cu: goto label_39502c;
        case 0x395030u: goto label_395030;
        case 0x395034u: goto label_395034;
        case 0x395038u: goto label_395038;
        case 0x39503cu: goto label_39503c;
        case 0x395040u: goto label_395040;
        case 0x395044u: goto label_395044;
        case 0x395048u: goto label_395048;
        case 0x39504cu: goto label_39504c;
        case 0x395050u: goto label_395050;
        case 0x395054u: goto label_395054;
        case 0x395058u: goto label_395058;
        case 0x39505cu: goto label_39505c;
        case 0x395060u: goto label_395060;
        case 0x395064u: goto label_395064;
        case 0x395068u: goto label_395068;
        case 0x39506cu: goto label_39506c;
        case 0x395070u: goto label_395070;
        case 0x395074u: goto label_395074;
        case 0x395078u: goto label_395078;
        case 0x39507cu: goto label_39507c;
        default: break;
    }

    ctx->pc = 0x394ff8u;

label_394ff8:
    // 0x394ff8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x394ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_394ffc:
    // 0x394ffc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x394ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_395000:
    // 0x395000: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x395000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_395004:
    // 0x395004: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x395004u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_395008:
    // 0x395008: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x395008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_39500c:
    // 0x39500c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x39500cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_395010:
    // 0x395010: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x395010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_395014:
    // 0x395014: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x395014u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_395018:
    // 0x395018: 0x2442d798  addiu       $v0, $v0, -0x2868
    ctx->pc = 0x395018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956952));
label_39501c:
    // 0x39501c: 0x2463d7c0  addiu       $v1, $v1, -0x2840
    ctx->pc = 0x39501cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956992));
label_395020:
    // 0x395020: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x395020u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
label_395024:
    // 0x395024: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x395024u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_395028:
    // 0x395028: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x395028u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_39502c:
    // 0x39502c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x39502cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_395030:
    // 0x395030: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x395030u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_395034:
    // 0x395034: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x395034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_395038:
    // 0x395038: 0x60f809  jalr        $v1
label_39503c:
    if (ctx->pc == 0x39503Cu) {
        ctx->pc = 0x39503Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395038u;
        // 0x39503c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395040u;
        goto label_395040;
    }
    ctx->pc = 0x395038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x395040u);
        ctx->pc = 0x39503Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395038u;
        // 0x39503c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395038u, 0x395040u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395040u;
label_395040:
    // 0x395040: 0x26240018  addiu       $a0, $s1, 0x18
    ctx->pc = 0x395040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_395044:
    // 0x395044: 0xc0de72c  jal         func_379CB0
label_395048:
    if (ctx->pc == 0x395048u) {
        ctx->pc = 0x395048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395044u;
        // 0x395048: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39504Cu;
        goto label_39504c;
    }
    ctx->pc = 0x395044u;
    SET_GPR_U32(ctx, 31, 0x39504Cu);
    ctx->pc = 0x395048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395044u;
    // 0x395048: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379CB0u, 0x395044u, 0x39504Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39504Cu;
label_39504c:
    // 0x39504c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x39504cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_395050:
    // 0x395050: 0xc0e3ccc  jal         func_38F330
label_395054:
    if (ctx->pc == 0x395054u) {
        ctx->pc = 0x395054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395050u;
        // 0x395054: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395058u;
        goto label_395058;
    }
    ctx->pc = 0x395050u;
    SET_GPR_U32(ctx, 31, 0x395058u);
    ctx->pc = 0x395054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395050u;
    // 0x395054: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x395050u, 0x395058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395058u;
label_395058:
    // 0x395058: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x395058u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_39505c:
    // 0x39505c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_395060:
    if (ctx->pc == 0x395060u) {
        ctx->pc = 0x395060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39505Cu;
        // 0x395060: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395064u;
        goto label_395064;
    }
    ctx->pc = 0x39505Cu;
    {
        const bool branch_taken_0x39505c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x395060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39505Cu;
        // 0x395060: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39505c) {
            ctx->pc = 0x395070u;
            goto label_395070;
        }
    }
    ctx->pc = 0x395064u;
label_395064:
    // 0x395064: 0xc115cfa  jal         func_4573E8
label_395068:
    if (ctx->pc == 0x395068u) {
        ctx->pc = 0x395068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395064u;
        // 0x395068: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39506Cu;
        goto label_39506c;
    }
    ctx->pc = 0x395064u;
    SET_GPR_U32(ctx, 31, 0x39506Cu);
    ctx->pc = 0x395068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395064u;
    // 0x395068: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x395064u, 0x39506Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39506Cu;
label_39506c:
    // 0x39506c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39506cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_395070:
    // 0x395070: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x395070u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_395074:
    // 0x395074: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x395074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_395078:
    // 0x395078: 0x3e00008  jr          $ra
label_39507c:
    if (ctx->pc == 0x39507Cu) {
        ctx->pc = 0x39507Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395078u;
        // 0x39507c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395080u;
        goto label_fallthrough_0x395078;
    }
    ctx->pc = 0x395078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39507Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395078u;
        // 0x39507c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x395078:
    ctx->pc = 0x395080u;
}
