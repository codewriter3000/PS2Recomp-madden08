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

// Function: sub_003AADE8
// Address: 0x3aade8 - 0x3aaef0
void sub_003AADE8_0x3aade8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AADE8_0x3aade8");
#endif

    switch (ctx->pc) {
        case 0x3aae1cu: goto label_3aae1c;
        case 0x3aae38u: goto label_3aae38;
        case 0x3aae68u: goto label_3aae68;
        case 0x3aaea8u: goto label_3aaea8;
        case 0x3aaeb4u: goto label_3aaeb4;
        case 0x3aaec8u: goto label_3aaec8;
        default: break;
    }

    ctx->pc = 0x3aade8u;

    // 0x3aade8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3aade8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3aadec: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3aadecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3aadf0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3aadf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3aadf4: 0x24420ec0  addiu       $v0, $v0, 0xEC0
    ctx->pc = 0x3aadf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3776));
    // 0x3aadf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3aadf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3aadfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3aadfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aae00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aae00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3aae04: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3aae04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3aae08: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3aae08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3aae0c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AAE0Cu;
    {
        const bool branch_taken_0x3aae0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AAE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAE0Cu;
        // 0x3aae10: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aae0c) {
            ctx->pc = 0x3AAE1Cu;
            goto label_3aae1c;
        }
    }
    ctx->pc = 0x3AAE14u;
    // 0x3aae14: 0xc0e8fa2  jal         func_3A3E88
    ctx->pc = 0x3AAE14u;
    SET_GPR_U32(ctx, 31, 0x3AAE1Cu);
    ctx->pc = 0x3A3E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A3E88u, 0x3AAE14u, 0x3AAE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AAE1Cu;
label_3aae1c:
    // 0x3aae1c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3aae1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3aae20: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3aae20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3aae24: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3aae24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3aae28: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AAE28u;
    {
        const bool branch_taken_0x3aae28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AAE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAE28u;
        // 0x3aae2c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aae28) {
            ctx->pc = 0x3AAE38u;
            goto label_3aae38;
        }
    }
    ctx->pc = 0x3AAE30u;
    // 0x3aae30: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3AAE30u;
    SET_GPR_U32(ctx, 31, 0x3AAE38u);
    ctx->pc = 0x3AAE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AAE30u;
    // 0x3aae34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3AAE30u, 0x3AAE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AAE38u;
label_3aae38:
    // 0x3aae38: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3aae38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3aae3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3aae3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3aae40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aae40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3aae44: 0x3e00008  jr          $ra
    ctx->pc = 0x3AAE44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AAE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAE44u;
        // 0x3aae48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AAE44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AAE4Cu;
    // 0x3aae4c: 0x0  nop
    ctx->pc = 0x3aae4cu;
    // NOP
    // 0x3aae50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3aae50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3aae54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aae54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3aae58: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3aae58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3aae5c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3aae5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aae60: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3AAE60u;
    SET_GPR_U32(ctx, 31, 0x3AAE68u);
    ctx->pc = 0x3AAE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AAE60u;
    // 0x3aae64: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3AAE60u, 0x3AAE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AAE68u;
label_3aae68:
    // 0x3aae68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aae68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3aae6c: 0x3e00008  jr          $ra
    ctx->pc = 0x3AAE6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AAE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAE6Cu;
        // 0x3aae70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AAE6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AAE74u;
    // 0x3aae74: 0x0  nop
    ctx->pc = 0x3aae74u;
    // NOP
    // 0x3aae78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3aae78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3aae7c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3aae7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3aae80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3aae80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3aae84: 0x24420ee0  addiu       $v0, $v0, 0xEE0
    ctx->pc = 0x3aae84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3808));
    // 0x3aae88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3aae88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3aae8c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3aae8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aae90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aae90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3aae94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3aae94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aae98: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3aae98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3aae9c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3aae9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3aaea0: 0xc0eac30  jal         func_3AB0C0
    ctx->pc = 0x3AAEA0u;
    SET_GPR_U32(ctx, 31, 0x3AAEA8u);
    ctx->pc = 0x3AAEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AAEA0u;
    // 0x3aaea4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AB0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AB0C0u, 0x3AAEA0u, 0x3AAEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AAEA8u;
label_3aaea8:
    // 0x3aaea8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3aaea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aaeac: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3AAEACu;
    SET_GPR_U32(ctx, 31, 0x3AAEB4u);
    ctx->pc = 0x3AAEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AAEACu;
    // 0x3aaeb0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3AAEACu, 0x3AAEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AAEB4u;
label_3aaeb4:
    // 0x3aaeb4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3aaeb4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3aaeb8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AAEB8u;
    {
        const bool branch_taken_0x3aaeb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AAEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAEB8u;
        // 0x3aaebc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aaeb8) {
            ctx->pc = 0x3AAEC8u;
            goto label_3aaec8;
        }
    }
    ctx->pc = 0x3AAEC0u;
    // 0x3aaec0: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3AAEC0u;
    SET_GPR_U32(ctx, 31, 0x3AAEC8u);
    ctx->pc = 0x3AAEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AAEC0u;
    // 0x3aaec4: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3AAEC0u, 0x3AAEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AAEC8u;
label_3aaec8:
    // 0x3aaec8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3aaec8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3aaecc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3aaeccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3aaed0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aaed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3aaed4: 0x3e00008  jr          $ra
    ctx->pc = 0x3AAED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AAED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAED4u;
        // 0x3aaed8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AAED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AAEDCu;
    // 0x3aaedc: 0x0  nop
    ctx->pc = 0x3aaedcu;
    // NOP
    // 0x3aaee0: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3aaee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3aaee4: 0x3e00008  jr          $ra
    ctx->pc = 0x3AAEE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AAEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAEE4u;
        // 0x3aaee8: 0x244266f0  addiu       $v0, $v0, 0x66F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AAEE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AAEECu;
    // 0x3aaeec: 0x0  nop
    ctx->pc = 0x3aaeecu;
    // NOP
}
