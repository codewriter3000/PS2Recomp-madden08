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

// Function: FUN_002eb020
// Address: 0x2eb020 - 0x2eb094
void FUN_002eb020_0x2eb020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002eb020_0x2eb020");
#endif

    switch (ctx->pc) {
        case 0x2eb020u: goto label_2eb020;
        case 0x2eb024u: goto label_2eb024;
        case 0x2eb028u: goto label_2eb028;
        case 0x2eb02cu: goto label_2eb02c;
        case 0x2eb030u: goto label_2eb030;
        case 0x2eb034u: goto label_2eb034;
        case 0x2eb038u: goto label_2eb038;
        case 0x2eb03cu: goto label_2eb03c;
        case 0x2eb040u: goto label_2eb040;
        case 0x2eb044u: goto label_2eb044;
        case 0x2eb048u: goto label_2eb048;
        case 0x2eb04cu: goto label_2eb04c;
        case 0x2eb050u: goto label_2eb050;
        case 0x2eb054u: goto label_2eb054;
        case 0x2eb058u: goto label_2eb058;
        case 0x2eb05cu: goto label_2eb05c;
        case 0x2eb060u: goto label_2eb060;
        case 0x2eb064u: goto label_2eb064;
        case 0x2eb068u: goto label_2eb068;
        case 0x2eb06cu: goto label_2eb06c;
        case 0x2eb070u: goto label_2eb070;
        case 0x2eb074u: goto label_2eb074;
        case 0x2eb078u: goto label_2eb078;
        case 0x2eb07cu: goto label_2eb07c;
        case 0x2eb080u: goto label_2eb080;
        case 0x2eb084u: goto label_2eb084;
        case 0x2eb088u: goto label_2eb088;
        case 0x2eb08cu: goto label_2eb08c;
        case 0x2eb090u: goto label_2eb090;
        default: break;
    }

    ctx->pc = 0x2eb020u;

label_2eb020:
    // 0x2eb020: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2eb020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2eb024:
    // 0x2eb024: 0x3c070097  lui         $a3, 0x97
    ctx->pc = 0x2eb024u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)151 << 16));
label_2eb028:
    // 0x2eb028: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2eb028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2eb02c:
    // 0x2eb02c: 0x24e74408  addiu       $a3, $a3, 0x4408
    ctx->pc = 0x2eb02cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17416));
label_2eb030:
    // 0x2eb030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2eb030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2eb034:
    // 0x2eb034: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2eb034u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2eb038:
    // 0x2eb038: 0x24e70290  addiu       $a3, $a3, 0x290
    ctx->pc = 0x2eb038u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 656));
label_2eb03c:
    // 0x2eb03c: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x2eb03cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_2eb040:
    // 0x2eb040: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2eb040u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2eb044:
    // 0x2eb044: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x2eb044u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2eb048:
    // 0x2eb048: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2eb048u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2eb04c:
    // 0x2eb04c: 0xc0b6e8c  jal         func_2DBA30
label_2eb050:
    if (ctx->pc == 0x2EB050u) {
        ctx->pc = 0x2EB050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB04Cu;
        // 0x2eb050: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB054u;
        goto label_2eb054;
    }
    ctx->pc = 0x2EB04Cu;
    SET_GPR_U32(ctx, 31, 0x2EB054u);
    ctx->pc = 0x2EB050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB04Cu;
    // 0x2eb050: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2EB04Cu, 0x2EB054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB054u;
label_2eb054:
    // 0x2eb054: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2eb054u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2eb058:
    // 0x2eb058: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2eb058u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2eb05c:
    // 0x2eb05c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2eb05cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2eb060:
    // 0x2eb060: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2eb060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2eb064:
    // 0x2eb064: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2eb064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2eb068:
    // 0x2eb068: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2eb068u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_2eb06c:
    // 0x2eb06c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x2eb06cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_2eb070:
    // 0x2eb070: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x2eb070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2eb074:
    // 0x2eb074: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x2eb074u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_2eb078:
    // 0x2eb078: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x2eb078u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_2eb07c:
    // 0x2eb07c: 0xa0f809  jalr        $a1
label_2eb080:
    if (ctx->pc == 0x2EB080u) {
        ctx->pc = 0x2EB080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB07Cu;
        // 0x2eb080: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB084u;
        goto label_2eb084;
    }
    ctx->pc = 0x2EB07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EB084u);
        ctx->pc = 0x2EB080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB07Cu;
        // 0x2eb080: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB07Cu, 0x2EB084u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EB084u;
label_2eb084:
    // 0x2eb084: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2eb084u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2eb088:
    // 0x2eb088: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2eb088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2eb08c:
    // 0x2eb08c: 0x3e00008  jr          $ra
label_2eb090:
    if (ctx->pc == 0x2EB090u) {
        ctx->pc = 0x2EB090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB08Cu;
        // 0x2eb090: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB094u;
        goto label_fallthrough_0x2eb08c;
    }
    ctx->pc = 0x2EB08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EB090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB08Cu;
        // 0x2eb090: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2eb08c:
    ctx->pc = 0x2EB094u;
}
