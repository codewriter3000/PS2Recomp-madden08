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

// Function: sub_003BEED8
// Address: 0x3beed8 - 0x3bef78
void sub_003BEED8_0x3beed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BEED8_0x3beed8");
#endif

    switch (ctx->pc) {
        case 0x3bef28u: goto label_3bef28;
        case 0x3bef34u: goto label_3bef34;
        case 0x3bef40u: goto label_3bef40;
        case 0x3bef54u: goto label_3bef54;
        default: break;
    }

    ctx->pc = 0x3beed8u;

    // 0x3beed8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3beed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3beedc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3beedcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3beee0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3beee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3beee4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3beee4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3beee8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3beee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3beeec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3beeecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3beef0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3beef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3beef4: 0x24422c00  addiu       $v0, $v0, 0x2C00
    ctx->pc = 0x3beef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11264));
    // 0x3beef8: 0x24632c30  addiu       $v1, $v1, 0x2C30
    ctx->pc = 0x3beef8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11312));
    // 0x3beefc: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3beefcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x3bef00: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3bef00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x3bef04: 0x8f824964  lw          $v0, 0x4964($gp)
    ctx->pc = 0x3bef04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18788)));
    // 0x3bef08: 0x14500002  bne         $v0, $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3BEF08u;
    {
        const bool branch_taken_0x3bef08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x3BEF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEF08u;
        // 0x3bef0c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bef08) {
            ctx->pc = 0x3BEF14u;
            goto label_3bef14;
        }
    }
    ctx->pc = 0x3BEF10u;
    // 0x3bef10: 0xaf804964  sw          $zero, 0x4964($gp)
    ctx->pc = 0x3bef10u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 18788), GPR_U32(ctx, 0));
label_3bef14:
    // 0x3bef14: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x3bef14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x3bef18: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3BEF18u;
    {
        const bool branch_taken_0x3bef18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bef18) {
            ctx->pc = 0x3BEF1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BEF18u;
            // 0x3bef1c: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BEF2Cu;
            goto label_3bef2c;
        }
    }
    ctx->pc = 0x3BEF20u;
    // 0x3bef20: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3BEF20u;
    SET_GPR_U32(ctx, 31, 0x3BEF28u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BEF20u, 0x3BEF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BEF28u;
label_3bef28:
    // 0x3bef28: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x3bef28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3bef2c:
    // 0x3bef2c: 0xc1197b6  jal         func_465ED8
    ctx->pc = 0x3BEF2Cu;
    SET_GPR_U32(ctx, 31, 0x3BEF34u);
    ctx->pc = 0x3BEF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BEF2Cu;
    // 0x3bef30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3BEF2Cu, 0x3BEF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BEF34u;
label_3bef34:
    // 0x3bef34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bef34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bef38: 0xc115cda  jal         func_457368
    ctx->pc = 0x3BEF38u;
    SET_GPR_U32(ctx, 31, 0x3BEF40u);
    ctx->pc = 0x3BEF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BEF38u;
    // 0x3bef3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3BEF38u, 0x3BEF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BEF40u;
label_3bef40:
    // 0x3bef40: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3bef40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3bef44: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3BEF44u;
    {
        const bool branch_taken_0x3bef44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bef44) {
            ctx->pc = 0x3BEF48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BEF44u;
            // 0x3bef48: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BEF58u;
            goto label_3bef58;
        }
    }
    ctx->pc = 0x3BEF4Cu;
    // 0x3bef4c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3BEF4Cu;
    SET_GPR_U32(ctx, 31, 0x3BEF54u);
    ctx->pc = 0x3BEF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BEF4Cu;
    // 0x3bef50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BEF4Cu, 0x3BEF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BEF54u;
label_3bef54:
    // 0x3bef54: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bef54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bef58:
    // 0x3bef58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bef58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bef5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bef5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bef60: 0x3e00008  jr          $ra
    ctx->pc = 0x3BEF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BEF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEF60u;
        // 0x3bef64: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BEF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BEF68u;
    // 0x3bef68: 0x3e00008  jr          $ra
    ctx->pc = 0x3BEF68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BEF68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BEF70u;
    // 0x3bef70: 0x3e00008  jr          $ra
    ctx->pc = 0x3BEF70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BEF70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BEF78u;
}
