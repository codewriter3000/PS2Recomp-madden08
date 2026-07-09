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

// Function: FUN_0027ca08
// Address: 0x27ca08 - 0x27cab8
void FUN_0027ca08_0x27ca08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027ca08_0x27ca08");
#endif

    switch (ctx->pc) {
        case 0x27ca24u: goto label_27ca24;
        case 0x27ca4cu: goto label_27ca4c;
        case 0x27ca88u: goto label_27ca88;
        case 0x27ca90u: goto label_27ca90;
        case 0x27caacu: goto label_27caac;
        default: break;
    }

    ctx->pc = 0x27ca08u;

    // 0x27ca08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x27ca08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x27ca0c: 0x8f82f1a8  lw          $v0, -0xE58($gp)
    ctx->pc = 0x27ca0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
    // 0x27ca10: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x27CA10u;
    {
        const bool branch_taken_0x27ca10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27CA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CA10u;
        // 0x27ca14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ca10) {
            ctx->pc = 0x27CA68u;
            goto label_27ca68;
        }
    }
    ctx->pc = 0x27CA18u;
    // 0x27ca18: 0x240400a8  addiu       $a0, $zero, 0xA8
    ctx->pc = 0x27ca18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x27ca1c: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x27CA1Cu;
    SET_GPR_U32(ctx, 31, 0x27CA24u);
    ctx->pc = 0x27CA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CA1Cu;
    // 0x27ca20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x27CA1Cu, 0x27CA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CA24u;
label_27ca24:
    // 0x27ca24: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x27ca24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x27ca28: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x27ca28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
    // 0x27ca2c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x27ca2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x27ca30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27ca30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ca34: 0xac43001c  sw          $v1, 0x1C($v0)
    ctx->pc = 0x27ca34u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 3));
    // 0x27ca38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x27ca38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ca3c: 0xaf82f1a8  sw          $v0, -0xE58($gp)
    ctx->pc = 0x27ca3cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963624), GPR_U32(ctx, 2));
    // 0x27ca40: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x27ca40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x27ca44: 0xc1b8a9e  jal         func_6E2A78
    ctx->pc = 0x27CA44u;
    SET_GPR_U32(ctx, 31, 0x27CA4Cu);
    ctx->pc = 0x27CA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CA44u;
    // 0x27ca48: 0xa4400018  sh          $zero, 0x18($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 24), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A78u, 0x27CA44u, 0x27CA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CA4Cu;
label_27ca4c:
    // 0x27ca4c: 0x8f83f1a8  lw          $v1, -0xE58($gp)
    ctx->pc = 0x27ca4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
    // 0x27ca50: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x27ca50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x27ca54: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x27ca54u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x27ca58: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x27ca58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x27ca5c: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x27ca5cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x27ca60: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x27ca60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x27ca64: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x27ca64u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
label_27ca68:
    // 0x27ca68: 0x8f87f1a8  lw          $a3, -0xE58($gp)
    ctx->pc = 0x27ca68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963624)));
    // 0x27ca6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27ca6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ca70: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x27ca70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
    // 0x27ca74: 0x34a54754  ori         $a1, $a1, 0x4754
    ctx->pc = 0x27ca74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
    // 0x27ca78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x27ca78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ca7c: 0x24e70014  addiu       $a3, $a3, 0x14
    ctx->pc = 0x27ca7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 20));
    // 0x27ca80: 0xc086412  jal         func_219048
    ctx->pc = 0x27CA80u;
    SET_GPR_U32(ctx, 31, 0x27CA88u);
    ctx->pc = 0x27CA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CA80u;
    // 0x27ca84: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219048u, 0x27CA80u, 0x27CA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CA88u;
label_27ca88:
    // 0x27ca88: 0xc09f2cc  jal         func_27CB30
    ctx->pc = 0x27CA88u;
    SET_GPR_U32(ctx, 31, 0x27CA90u);
    ctx->pc = 0x27CB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27CB30u, 0x27CA88u, 0x27CA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CA90u;
label_27ca90:
    // 0x27ca90: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x27ca90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x27ca94: 0x2405003b  addiu       $a1, $zero, 0x3B
    ctx->pc = 0x27ca94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x27ca98: 0x2406003b  addiu       $a2, $zero, 0x3B
    ctx->pc = 0x27ca98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x27ca9c: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x27ca9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x27caa0: 0x2408003b  addiu       $t0, $zero, 0x3B
    ctx->pc = 0x27caa0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x27caa4: 0xc1a09ce  jal         func_682738
    ctx->pc = 0x27CAA4u;
    SET_GPR_U32(ctx, 31, 0x27CAACu);
    ctx->pc = 0x27CAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CAA4u;
    // 0x27caa8: 0x2409003b  addiu       $t1, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682738u, 0x27CAA4u, 0x27CAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CAACu;
label_27caac:
    // 0x27caac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27caacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27cab0: 0x3e00008  jr          $ra
    ctx->pc = 0x27CAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27CAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CAB0u;
        // 0x27cab4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27CAB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27CAB8u;
}
