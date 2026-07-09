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

// Function: FUN_007bc000
// Address: 0x7bc000 - 0x7bc080
void FUN_007bc000_0x7bc000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bc000_0x7bc000");
#endif

    switch (ctx->pc) {
        case 0x7bc000u: goto label_7bc000;
        case 0x7bc004u: goto label_7bc004;
        case 0x7bc008u: goto label_7bc008;
        case 0x7bc00cu: goto label_7bc00c;
        case 0x7bc010u: goto label_7bc010;
        case 0x7bc014u: goto label_7bc014;
        case 0x7bc018u: goto label_7bc018;
        case 0x7bc01cu: goto label_7bc01c;
        case 0x7bc020u: goto label_7bc020;
        case 0x7bc024u: goto label_7bc024;
        case 0x7bc028u: goto label_7bc028;
        case 0x7bc02cu: goto label_7bc02c;
        case 0x7bc030u: goto label_7bc030;
        case 0x7bc034u: goto label_7bc034;
        case 0x7bc038u: goto label_7bc038;
        case 0x7bc03cu: goto label_7bc03c;
        case 0x7bc040u: goto label_7bc040;
        case 0x7bc044u: goto label_7bc044;
        case 0x7bc048u: goto label_7bc048;
        case 0x7bc04cu: goto label_7bc04c;
        case 0x7bc050u: goto label_7bc050;
        case 0x7bc054u: goto label_7bc054;
        case 0x7bc058u: goto label_7bc058;
        case 0x7bc05cu: goto label_7bc05c;
        case 0x7bc060u: goto label_7bc060;
        case 0x7bc064u: goto label_7bc064;
        case 0x7bc068u: goto label_7bc068;
        case 0x7bc06cu: goto label_7bc06c;
        case 0x7bc070u: goto label_7bc070;
        case 0x7bc074u: goto label_7bc074;
        case 0x7bc078u: goto label_7bc078;
        case 0x7bc07cu: goto label_7bc07c;
        default: break;
    }

    ctx->pc = 0x7bc000u;

label_7bc000:
    // 0x7bc000: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7bc000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_7bc004:
    // 0x7bc004: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7bc004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_7bc008:
    // 0x7bc008: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7bc008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_7bc00c:
    // 0x7bc00c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7bc00cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7bc010:
    // 0x7bc010: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bc010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7bc014:
    // 0x7bc014: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7bc014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7bc018:
    // 0x7bc018: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x7bc018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7bc01c:
    // 0x7bc01c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x7bc01cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_7bc020:
    // 0x7bc020: 0x8c460014  lw          $a2, 0x14($v0)
    ctx->pc = 0x7bc020u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_7bc024:
    // 0x7bc024: 0xc0f809  jalr        $a2
label_7bc028:
    if (ctx->pc == 0x7BC028u) {
        ctx->pc = 0x7BC028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC024u;
        // 0x7bc028: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BC02Cu;
        goto label_7bc02c;
    }
    ctx->pc = 0x7BC024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x7BC02Cu);
        ctx->pc = 0x7BC028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC024u;
        // 0x7bc028: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BC024u, 0x7BC02Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7BC02Cu;
label_7bc02c:
    // 0x7bc02c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x7bc02cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7bc030:
    // 0x7bc030: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x7bc030u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_7bc034:
    // 0x7bc034: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x7bc034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_7bc038:
    // 0x7bc038: 0x40f809  jalr        $v0
label_7bc03c:
    if (ctx->pc == 0x7BC03Cu) {
        ctx->pc = 0x7BC03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC038u;
        // 0x7bc03c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BC040u;
        goto label_7bc040;
    }
    ctx->pc = 0x7BC038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7BC040u);
        ctx->pc = 0x7BC03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC038u;
        // 0x7bc03c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BC038u, 0x7BC040u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7BC040u;
label_7bc040:
    // 0x7bc040: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7bc040u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7bc044:
    // 0x7bc044: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7bc044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7bc048:
    // 0x7bc048: 0x52220001  beql        $s1, $v0, . + 4 + (0x1 << 2)
label_7bc04c:
    if (ctx->pc == 0x7BC04Cu) {
        ctx->pc = 0x7BC04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC048u;
        // 0x7bc04c: 0xa2110008  sb          $s1, 0x8($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BC050u;
        goto label_7bc050;
    }
    ctx->pc = 0x7BC048u;
    {
        const bool branch_taken_0x7bc048 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x7bc048) {
            ctx->pc = 0x7BC04Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BC048u;
            // 0x7bc04c: 0xa2110008  sb          $s1, 0x8($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BC050u;
            goto label_7bc050;
        }
    }
    ctx->pc = 0x7BC050u;
label_7bc050:
    // 0x7bc050: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x7bc050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7bc054:
    // 0x7bc054: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7bc054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7bc058:
    // 0x7bc058: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x7bc058u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_7bc05c:
    // 0x7bc05c: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x7bc05cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_7bc060:
    // 0x7bc060: 0x60f809  jalr        $v1
label_7bc064:
    if (ctx->pc == 0x7BC064u) {
        ctx->pc = 0x7BC064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC060u;
        // 0x7bc064: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BC068u;
        goto label_7bc068;
    }
    ctx->pc = 0x7BC060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7BC068u);
        ctx->pc = 0x7BC064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC060u;
        // 0x7bc064: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BC060u, 0x7BC068u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7BC068u;
label_7bc068:
    // 0x7bc068: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7bc068u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7bc06c:
    // 0x7bc06c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7bc06cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7bc070:
    // 0x7bc070: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7bc070u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7bc074:
    // 0x7bc074: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bc074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7bc078:
    // 0x7bc078: 0x3e00008  jr          $ra
label_7bc07c:
    if (ctx->pc == 0x7BC07Cu) {
        ctx->pc = 0x7BC07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC078u;
        // 0x7bc07c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BC080u;
        goto label_fallthrough_0x7bc078;
    }
    ctx->pc = 0x7BC078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BC07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BC078u;
        // 0x7bc07c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BC078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7bc078:
    ctx->pc = 0x7BC080u;
}
