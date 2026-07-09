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

// Function: FUN_0040ac20
// Address: 0x40ac20 - 0x40acb0
void FUN_0040ac20_0x40ac20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040ac20_0x40ac20");
#endif

    switch (ctx->pc) {
        case 0x40ac7cu: goto label_40ac7c;
        default: break;
    }

    ctx->pc = 0x40ac20u;

    // 0x40ac20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x40ac20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x40ac24: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x40ac24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x40ac28: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x40ac28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x40ac2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x40ac2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ac30: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x40ac30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x40ac34: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x40ac34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ac38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40ac38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40ac3c: 0x8e020da8  lw          $v0, 0xDA8($s0)
    ctx->pc = 0x40ac3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3496)));
    // 0x40ac40: 0x52420004  beql        $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x40AC40u;
    {
        const bool branch_taken_0x40ac40 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x40ac40) {
            ctx->pc = 0x40AC44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40AC40u;
            // 0x40ac44: 0x8e110dac  lw          $s1, 0xDAC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3500)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40AC54u;
            goto label_40ac54;
        }
    }
    ctx->pc = 0x40AC48u;
    // 0x40ac48: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x40ac48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x40ac4c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x40AC4Cu;
    {
        const bool branch_taken_0x40ac4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40AC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AC4Cu;
        // 0x40ac50: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ac4c) {
            ctx->pc = 0x40AC98u;
            goto label_40ac98;
        }
    }
    ctx->pc = 0x40AC54u;
label_40ac54:
    // 0x40ac54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x40ac54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40ac58: 0x52220004  beql        $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x40AC58u;
    {
        const bool branch_taken_0x40ac58 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x40ac58) {
            ctx->pc = 0x40AC5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40AC58u;
            // 0x40ac5c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40AC6Cu;
            goto label_40ac6c;
        }
    }
    ctx->pc = 0x40AC60u;
    // 0x40ac60: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x40ac60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x40ac64: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x40AC64u;
    {
        const bool branch_taken_0x40ac64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40AC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AC64u;
        // 0x40ac68: 0x3442fffe  ori         $v0, $v0, 0xFFFE (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ac64) {
            ctx->pc = 0x40AC98u;
            goto label_40ac98;
        }
    }
    ctx->pc = 0x40AC6Cu;
label_40ac6c:
    // 0x40ac6c: 0x16420007  bne         $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x40AC6Cu;
    {
        const bool branch_taken_0x40ac6c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x40AC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AC6Cu;
        // 0x40ac70: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ac6c) {
            ctx->pc = 0x40AC8Cu;
            goto label_40ac8c;
        }
    }
    ctx->pc = 0x40AC74u;
    // 0x40ac74: 0xc0f49ca  jal         func_3D2728
    ctx->pc = 0x40AC74u;
    SET_GPR_U32(ctx, 31, 0x40AC7Cu);
    ctx->pc = 0x3D2728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2728u, 0x40AC74u, 0x40AC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40AC7Cu;
label_40ac7c:
    // 0x40ac7c: 0xae110da8  sw          $s1, 0xDA8($s0)
    ctx->pc = 0x40ac7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3496), GPR_U32(ctx, 17));
    // 0x40ac80: 0xae000dac  sw          $zero, 0xDAC($s0)
    ctx->pc = 0x40ac80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3500), GPR_U32(ctx, 0));
    // 0x40ac84: 0xae000da0  sw          $zero, 0xDA0($s0)
    ctx->pc = 0x40ac84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3488), GPR_U32(ctx, 0));
    // 0x40ac88: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x40ac88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_40ac8c:
    // 0x40ac8c: 0x52420001  beql        $s2, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x40AC8Cu;
    {
        const bool branch_taken_0x40ac8c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x40ac8c) {
            ctx->pc = 0x40AC90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40AC8Cu;
            // 0x40ac90: 0xa2110de4  sb          $s1, 0xDE4($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 3556), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40AC94u;
            goto label_40ac94;
        }
    }
    ctx->pc = 0x40AC94u;
label_40ac94:
    // 0x40ac94: 0x8e020dac  lw          $v0, 0xDAC($s0)
    ctx->pc = 0x40ac94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3500)));
label_40ac98:
    // 0x40ac98: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x40ac98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x40ac9c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x40ac9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40aca0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x40aca0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40aca4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40aca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40aca8: 0x3e00008  jr          $ra
    ctx->pc = 0x40ACA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40ACACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40ACA8u;
        // 0x40acac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40ACA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40ACB0u;
}
