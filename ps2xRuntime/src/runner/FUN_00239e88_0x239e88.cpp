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

// Function: FUN_00239e88
// Address: 0x239e88 - 0x239f48
void FUN_00239e88_0x239e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00239e88_0x239e88");
#endif

    switch (ctx->pc) {
        case 0x239eb0u: goto label_239eb0;
        case 0x239edcu: goto label_239edc;
        case 0x239ef4u: goto label_239ef4;
        case 0x239f0cu: goto label_239f0c;
        case 0x239f1cu: goto label_239f1c;
        case 0x239f34u: goto label_239f34;
        default: break;
    }

    ctx->pc = 0x239e88u;

    // 0x239e88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x239e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x239e8c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x239e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x239e90: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x239e90u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x239e94: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x239e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x239e98: 0x8e024958  lw          $v0, 0x4958($s0)
    ctx->pc = 0x239e98u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884958u));
    // 0x239e9c: 0x26114958  addiu       $s1, $s0, 0x4958
    ctx->pc = 0x239e9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 18776));
    // 0x239ea0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x239EA0u;
    {
        const bool branch_taken_0x239ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x239EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239EA0u;
        // 0x239ea4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239ea0) {
            ctx->pc = 0x239EC8u;
            goto label_239ec8;
        }
    }
    ctx->pc = 0x239EA8u;
    // 0x239ea8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x239EA8u;
    SET_GPR_U32(ctx, 31, 0x239EB0u);
    ctx->pc = 0x239EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239EA8u;
    // 0x239eac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x239EA8u, 0x239EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239EB0u;
label_239eb0:
    // 0x239eb0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x239eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x239eb4: 0xae004958  sw          $zero, 0x4958($s0)
    ctx->pc = 0x239eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 18776), GPR_U32(ctx, 0));
    // 0x239eb8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x239eb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x239ebc: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x239ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x239ec0: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x239ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x239ec4: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x239ec4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
label_239ec8:
    // 0x239ec8: 0x8f84de2c  lw          $a0, -0x21D4($gp)
    ctx->pc = 0x239ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958636)));
    // 0x239ecc: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x239ECCu;
    {
        const bool branch_taken_0x239ecc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x239ecc) {
            ctx->pc = 0x239ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x239ECCu;
            // 0x239ed0: 0x3c044144  lui         $a0, 0x4144 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x239EE4u;
            goto label_239ee4;
        }
    }
    ctx->pc = 0x239ED4u;
    // 0x239ed4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x239ED4u;
    SET_GPR_U32(ctx, 31, 0x239EDCu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x239ED4u, 0x239EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239EDCu;
label_239edc:
    // 0x239edc: 0xaf80de2c  sw          $zero, -0x21D4($gp)
    ctx->pc = 0x239edcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958636), GPR_U32(ctx, 0));
    // 0x239ee0: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x239ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
label_239ee4:
    // 0x239ee4: 0x3c056363  lui         $a1, 0x6363
    ctx->pc = 0x239ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25443 << 16));
    // 0x239ee8: 0x34844f47  ori         $a0, $a0, 0x4F47
    ctx->pc = 0x239ee8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20295);
    // 0x239eec: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x239EECu;
    SET_GPR_U32(ctx, 31, 0x239EF4u);
    ctx->pc = 0x239EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239EECu;
    // 0x239ef0: 0x34a54354  ori         $a1, $a1, 0x4354 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17236);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x239EECu, 0x239EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239EF4u;
label_239ef4:
    // 0x239ef4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x239EF4u;
    {
        const bool branch_taken_0x239ef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x239EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239EF4u;
        // 0x239ef8: 0x3c044144  lui         $a0, 0x4144 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239ef4) {
            ctx->pc = 0x239F10u;
            goto label_239f10;
        }
    }
    ctx->pc = 0x239EFCu;
    // 0x239efc: 0x3c056363  lui         $a1, 0x6363
    ctx->pc = 0x239efcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25443 << 16));
    // 0x239f00: 0x34844f47  ori         $a0, $a0, 0x4F47
    ctx->pc = 0x239f00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20295);
    // 0x239f04: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x239F04u;
    SET_GPR_U32(ctx, 31, 0x239F0Cu);
    ctx->pc = 0x239F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239F04u;
    // 0x239f08: 0x34a54354  ori         $a1, $a1, 0x4354 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17236);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x239F04u, 0x239F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239F0Cu;
label_239f0c:
    // 0x239f0c: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x239f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
label_239f10:
    // 0x239f10: 0x8f85de30  lw          $a1, -0x21D0($gp)
    ctx->pc = 0x239f10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958640)));
    // 0x239f14: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x239F14u;
    SET_GPR_U32(ctx, 31, 0x239F1Cu);
    ctx->pc = 0x239F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239F14u;
    // 0x239f18: 0x34844f47  ori         $a0, $a0, 0x4F47 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20295);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x239F14u, 0x239F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239F1Cu;
label_239f1c:
    // 0x239f1c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x239F1Cu;
    {
        const bool branch_taken_0x239f1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x239F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239F1Cu;
        // 0x239f20: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239f1c) {
            ctx->pc = 0x239F38u;
            goto label_239f38;
        }
    }
    ctx->pc = 0x239F24u;
    // 0x239f24: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x239f24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x239f28: 0x8f85de30  lw          $a1, -0x21D0($gp)
    ctx->pc = 0x239f28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958640)));
    // 0x239f2c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x239F2Cu;
    SET_GPR_U32(ctx, 31, 0x239F34u);
    ctx->pc = 0x239F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239F2Cu;
    // 0x239f30: 0x34844f47  ori         $a0, $a0, 0x4F47 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20295);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x239F2Cu, 0x239F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239F34u;
label_239f34:
    // 0x239f34: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x239f34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_239f38:
    // 0x239f38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x239f38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x239f3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x239f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x239f40: 0x3e00008  jr          $ra
    ctx->pc = 0x239F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239F40u;
        // 0x239f44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239F48u;
}
