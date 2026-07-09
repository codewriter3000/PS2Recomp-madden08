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

// Function: FUN_003c5020
// Address: 0x3c5020 - 0x3c5090
void FUN_003c5020_0x3c5020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c5020_0x3c5020");
#endif

    switch (ctx->pc) {
        case 0x3c5020u: goto label_3c5020;
        case 0x3c5024u: goto label_3c5024;
        case 0x3c5028u: goto label_3c5028;
        case 0x3c502cu: goto label_3c502c;
        case 0x3c5030u: goto label_3c5030;
        case 0x3c5034u: goto label_3c5034;
        case 0x3c5038u: goto label_3c5038;
        case 0x3c503cu: goto label_3c503c;
        case 0x3c5040u: goto label_3c5040;
        case 0x3c5044u: goto label_3c5044;
        case 0x3c5048u: goto label_3c5048;
        case 0x3c504cu: goto label_3c504c;
        case 0x3c5050u: goto label_3c5050;
        case 0x3c5054u: goto label_3c5054;
        case 0x3c5058u: goto label_3c5058;
        case 0x3c505cu: goto label_3c505c;
        case 0x3c5060u: goto label_3c5060;
        case 0x3c5064u: goto label_3c5064;
        case 0x3c5068u: goto label_3c5068;
        case 0x3c506cu: goto label_3c506c;
        case 0x3c5070u: goto label_3c5070;
        case 0x3c5074u: goto label_3c5074;
        case 0x3c5078u: goto label_3c5078;
        case 0x3c507cu: goto label_3c507c;
        case 0x3c5080u: goto label_3c5080;
        case 0x3c5084u: goto label_3c5084;
        case 0x3c5088u: goto label_3c5088;
        case 0x3c508cu: goto label_3c508c;
        default: break;
    }

    ctx->pc = 0x3c5020u;

label_3c5020:
    // 0x3c5020: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c5020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c5024:
    // 0x3c5024: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x3c5024u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3c5028:
    // 0x3c5028: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c5028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c502c:
    // 0x3c502c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c502cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c5030:
    // 0x3c5030: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c5030u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c5034:
    // 0x3c5034: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3c5034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c5038:
    // 0x3c5038: 0x84440130  lh          $a0, 0x130($v0)
    ctx->pc = 0x3c5038u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 304)));
label_3c503c:
    // 0x3c503c: 0x8c430134  lw          $v1, 0x134($v0)
    ctx->pc = 0x3c503cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 308)));
label_3c5040:
    // 0x3c5040: 0x60f809  jalr        $v1
label_3c5044:
    if (ctx->pc == 0x3C5044u) {
        ctx->pc = 0x3C5044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5040u;
        // 0x3c5044: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5048u;
        goto label_3c5048;
    }
    ctx->pc = 0x3C5040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C5048u);
        ctx->pc = 0x3C5044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5040u;
        // 0x3c5044: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5040u, 0x3C5048u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C5048u;
label_3c5048:
    // 0x3c5048: 0x8f854a7c  lw          $a1, 0x4A7C($gp)
    ctx->pc = 0x3c5048u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19068)));
label_3c504c:
    // 0x3c504c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3c504cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c5050:
    // 0x3c5050: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3c5050u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3c5054:
    // 0x3c5054: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3c5054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3c5058:
    // 0x3c5058: 0x40f809  jalr        $v0
label_3c505c:
    if (ctx->pc == 0x3C505Cu) {
        ctx->pc = 0x3C505Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5058u;
        // 0x3c505c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5060u;
        goto label_3c5060;
    }
    ctx->pc = 0x3C5058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C5060u);
        ctx->pc = 0x3C505Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5058u;
        // 0x3c505c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5058u, 0x3C5060u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C5060u;
label_3c5060:
    // 0x3c5060: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3c5060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c5064:
    // 0x3c5064: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c5064u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c5068:
    // 0x3c5068: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x3c5068u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c506c:
    // 0x3c506c: 0xa0f809  jalr        $a1
label_3c5070:
    if (ctx->pc == 0x3C5070u) {
        ctx->pc = 0x3C5070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C506Cu;
        // 0x3c5070: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5074u;
        goto label_3c5074;
    }
    ctx->pc = 0x3C506Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C5074u);
        ctx->pc = 0x3C5070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C506Cu;
        // 0x3c5070: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C506Cu, 0x3C5074u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C5074u;
label_3c5074:
    // 0x3c5074: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3c5074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3c5078:
    // 0x3c5078: 0xc0ccd82  jal         func_333608
label_3c507c:
    if (ctx->pc == 0x3C507Cu) {
        ctx->pc = 0x3C507Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5078u;
        // 0x3c507c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5080u;
        goto label_3c5080;
    }
    ctx->pc = 0x3C5078u;
    SET_GPR_U32(ctx, 31, 0x3C5080u);
    ctx->pc = 0x3C507Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5078u;
    // 0x3c507c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333608u, 0x3C5078u, 0x3C5080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5080u;
label_3c5080:
    // 0x3c5080: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c5080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c5084:
    // 0x3c5084: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c5084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c5088:
    // 0x3c5088: 0x3e00008  jr          $ra
label_3c508c:
    if (ctx->pc == 0x3C508Cu) {
        ctx->pc = 0x3C508Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5088u;
        // 0x3c508c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5090u;
        goto label_fallthrough_0x3c5088;
    }
    ctx->pc = 0x3C5088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C508Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5088u;
        // 0x3c508c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c5088:
    ctx->pc = 0x3C5090u;
}
