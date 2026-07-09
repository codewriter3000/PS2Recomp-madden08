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

// Function: FUN_003eeb10
// Address: 0x3eeb10 - 0x3eeb88
void FUN_003eeb10_0x3eeb10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003eeb10_0x3eeb10");
#endif

    switch (ctx->pc) {
        case 0x3eeb10u: goto label_3eeb10;
        case 0x3eeb14u: goto label_3eeb14;
        case 0x3eeb18u: goto label_3eeb18;
        case 0x3eeb1cu: goto label_3eeb1c;
        case 0x3eeb20u: goto label_3eeb20;
        case 0x3eeb24u: goto label_3eeb24;
        case 0x3eeb28u: goto label_3eeb28;
        case 0x3eeb2cu: goto label_3eeb2c;
        case 0x3eeb30u: goto label_3eeb30;
        case 0x3eeb34u: goto label_3eeb34;
        case 0x3eeb38u: goto label_3eeb38;
        case 0x3eeb3cu: goto label_3eeb3c;
        case 0x3eeb40u: goto label_3eeb40;
        case 0x3eeb44u: goto label_3eeb44;
        case 0x3eeb48u: goto label_3eeb48;
        case 0x3eeb4cu: goto label_3eeb4c;
        case 0x3eeb50u: goto label_3eeb50;
        case 0x3eeb54u: goto label_3eeb54;
        case 0x3eeb58u: goto label_3eeb58;
        case 0x3eeb5cu: goto label_3eeb5c;
        case 0x3eeb60u: goto label_3eeb60;
        case 0x3eeb64u: goto label_3eeb64;
        case 0x3eeb68u: goto label_3eeb68;
        case 0x3eeb6cu: goto label_3eeb6c;
        case 0x3eeb70u: goto label_3eeb70;
        case 0x3eeb74u: goto label_3eeb74;
        case 0x3eeb78u: goto label_3eeb78;
        case 0x3eeb7cu: goto label_3eeb7c;
        case 0x3eeb80u: goto label_3eeb80;
        case 0x3eeb84u: goto label_3eeb84;
        default: break;
    }

    ctx->pc = 0x3eeb10u;

label_3eeb10:
    // 0x3eeb10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3eeb10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3eeb14:
    // 0x3eeb14: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3eeb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3eeb18:
    // 0x3eeb18: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3eeb18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3eeb1c:
    // 0x3eeb1c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3eeb1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3eeb20:
    // 0x3eeb20: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3eeb20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_3eeb24:
    // 0x3eeb24: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x3eeb24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3eeb28:
    // 0x3eeb28: 0xc0f6ae2  jal         func_3DAB88
label_3eeb2c:
    if (ctx->pc == 0x3EEB2Cu) {
        ctx->pc = 0x3EEB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEB28u;
        // 0x3eeb2c: 0x8e110000  lw          $s1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEB30u;
        goto label_3eeb30;
    }
    ctx->pc = 0x3EEB28u;
    SET_GPR_U32(ctx, 31, 0x3EEB30u);
    ctx->pc = 0x3EEB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EEB28u;
    // 0x3eeb2c: 0x8e110000  lw          $s1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB88u, 0x3EEB28u, 0x3EEB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EEB30u;
label_3eeb30:
    // 0x3eeb30: 0x9603007e  lhu         $v1, 0x7E($s0)
    ctx->pc = 0x3eeb30u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 126)));
label_3eeb34:
    // 0x3eeb34: 0x54430010  bnel        $v0, $v1, . + 4 + (0x10 << 2)
label_3eeb38:
    if (ctx->pc == 0x3EEB38u) {
        ctx->pc = 0x3EEB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEB34u;
        // 0x3eeb38: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEB3Cu;
        goto label_3eeb3c;
    }
    ctx->pc = 0x3EEB34u;
    {
        const bool branch_taken_0x3eeb34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3eeb34) {
            ctx->pc = 0x3EEB38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EEB34u;
            // 0x3eeb38: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EEB78u;
            goto label_3eeb78;
        }
    }
    ctx->pc = 0x3EEB3Cu;
label_3eeb3c:
    // 0x3eeb3c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3eeb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3eeb40:
    // 0x3eeb40: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x3eeb40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_3eeb44:
    // 0x3eeb44: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x3eeb44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_3eeb48:
    // 0x3eeb48: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_3eeb4c:
    if (ctx->pc == 0x3EEB4Cu) {
        ctx->pc = 0x3EEB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEB48u;
        // 0x3eeb4c: 0x3c026c69  lui         $v0, 0x6C69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27753 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEB50u;
        goto label_3eeb50;
    }
    ctx->pc = 0x3EEB48u;
    {
        const bool branch_taken_0x3eeb48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EEB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEB48u;
        // 0x3eeb4c: 0x3c026c69  lui         $v0, 0x6C69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27753 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eeb48) {
            ctx->pc = 0x3EEB74u;
            goto label_3eeb74;
        }
    }
    ctx->pc = 0x3EEB50u;
label_3eeb50:
    // 0x3eeb50: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x3eeb50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_3eeb54:
    // 0x3eeb54: 0x34427374  ori         $v0, $v0, 0x7374
    ctx->pc = 0x3eeb54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
label_3eeb58:
    // 0x3eeb58: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x3eeb58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_3eeb5c:
    // 0x3eeb5c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x3eeb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_3eeb60:
    // 0x3eeb60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3eeb60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3eeb64:
    // 0x3eeb64: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3eeb64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eeb68:
    // 0x3eeb68: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x3eeb68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_3eeb6c:
    // 0x3eeb6c: 0x40f809  jalr        $v0
label_3eeb70:
    if (ctx->pc == 0x3EEB70u) {
        ctx->pc = 0x3EEB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEB6Cu;
        // 0x3eeb70: 0x8c86001c  lw          $a2, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEB74u;
        goto label_3eeb74;
    }
    ctx->pc = 0x3EEB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3EEB74u);
        ctx->pc = 0x3EEB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEB6Cu;
        // 0x3eeb70: 0x8c86001c  lw          $a2, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EEB6Cu, 0x3EEB74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3EEB74u;
label_3eeb74:
    // 0x3eeb74: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3eeb74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3eeb78:
    // 0x3eeb78: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3eeb78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3eeb7c:
    // 0x3eeb7c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3eeb7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3eeb80:
    // 0x3eeb80: 0x3e00008  jr          $ra
label_3eeb84:
    if (ctx->pc == 0x3EEB84u) {
        ctx->pc = 0x3EEB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEB80u;
        // 0x3eeb84: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EEB88u;
        goto label_fallthrough_0x3eeb80;
    }
    ctx->pc = 0x3EEB80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EEB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EEB80u;
        // 0x3eeb84: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EEB80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3eeb80:
    ctx->pc = 0x3EEB88u;
}
