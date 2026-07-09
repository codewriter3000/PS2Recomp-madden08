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

// Function: FUN_00365e98
// Address: 0x365e98 - 0x365f2c
void FUN_00365e98_0x365e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00365e98_0x365e98");
#endif

    switch (ctx->pc) {
        case 0x365ee0u: goto label_365ee0;
        case 0x365eecu: goto label_365eec;
        case 0x365f04u: goto label_365f04;
        case 0x365f18u: goto label_365f18;
        default: break;
    }

    ctx->pc = 0x365e98u;

    // 0x365e98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x365e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x365e9c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x365e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x365ea0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x365ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x365ea4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x365ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x365ea8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x365ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x365eac: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x365eacu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
    // 0x365eb0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x365eb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x365eb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x365eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x365eb8: 0x2442a908  addiu       $v0, $v0, -0x56F8
    ctx->pc = 0x365eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945032));
    // 0x365ebc: 0x2463a8e0  addiu       $v1, $v1, -0x5720
    ctx->pc = 0x365ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944992));
    // 0x365ec0: 0x24c6a930  addiu       $a2, $a2, -0x56D0
    ctx->pc = 0x365ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945072));
    // 0x365ec4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x365ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x365ec8: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x365ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
    // 0x365ecc: 0x2624002c  addiu       $a0, $s1, 0x2C
    ctx->pc = 0x365eccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    // 0x365ed0: 0xae230028  sw          $v1, 0x28($s1)
    ctx->pc = 0x365ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 3));
    // 0x365ed4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x365ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x365ed8: 0xc117b14  jal         func_45EC50
    ctx->pc = 0x365ED8u;
    SET_GPR_U32(ctx, 31, 0x365EE0u);
    ctx->pc = 0x365EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365ED8u;
    // 0x365edc: 0xae260004  sw          $a2, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x365ED8u, 0x365EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365EE0u;
label_365ee0:
    // 0x365ee0: 0x26240028  addiu       $a0, $s1, 0x28
    ctx->pc = 0x365ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    // 0x365ee4: 0xc0d7682  jal         func_35DA08
    ctx->pc = 0x365EE4u;
    SET_GPR_U32(ctx, 31, 0x365EECu);
    ctx->pc = 0x365EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365EE4u;
    // 0x365ee8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35DA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35DA08u, 0x365EE4u, 0x365EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365EECu;
label_365eec:
    // 0x365eec: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x365eecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x365ef0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x365ef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x365ef4: 0x2442a998  addiu       $v0, $v0, -0x5668
    ctx->pc = 0x365ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945176));
    // 0x365ef8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x365ef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x365efc: 0xc0dd9d0  jal         func_376740
    ctx->pc = 0x365EFCu;
    SET_GPR_U32(ctx, 31, 0x365F04u);
    ctx->pc = 0x365F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365EFCu;
    // 0x365f00: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376740u, 0x365EFCu, 0x365F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365F04u;
label_365f04:
    // 0x365f04: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x365f04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x365f08: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x365F08u;
    {
        const bool branch_taken_0x365f08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x365F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365F08u;
        // 0x365f0c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365f08) {
            ctx->pc = 0x365F1Cu;
            goto label_365f1c;
        }
    }
    ctx->pc = 0x365F10u;
    // 0x365f10: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x365F10u;
    SET_GPR_U32(ctx, 31, 0x365F18u);
    ctx->pc = 0x365F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365F10u;
    // 0x365f14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x365F10u, 0x365F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365F18u;
label_365f18:
    // 0x365f18: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x365f18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_365f1c:
    // 0x365f1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x365f1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x365f20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x365f20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x365f24: 0x3e00008  jr          $ra
    ctx->pc = 0x365F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x365F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365F24u;
        // 0x365f28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365F24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x365F2Cu;
}
