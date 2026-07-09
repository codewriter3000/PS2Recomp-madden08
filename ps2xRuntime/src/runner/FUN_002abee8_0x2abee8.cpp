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

// Function: FUN_002abee8
// Address: 0x2abee8 - 0x2abf70
void FUN_002abee8_0x2abee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002abee8_0x2abee8");
#endif

    switch (ctx->pc) {
        case 0x2abf18u: goto label_2abf18;
        case 0x2abf4cu: goto label_2abf4c;
        default: break;
    }

    ctx->pc = 0x2abee8u;

    // 0x2abee8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2abee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2abeec: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2abeecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2abef0: 0xac202f2c  sw          $zero, 0x2F2C($at)
    ctx->pc = 0x2abef0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912F2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912F2Cu, _value); } while (0);
    // 0x2abef4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2abef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2abef8: 0x3c110088  lui         $s1, 0x88
    ctx->pc = 0x2abef8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    // 0x2abefc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2abefcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2abf00: 0x8e2261f8  lw          $v0, 0x61F8($s1)
    ctx->pc = 0x2abf00u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8861F8u));
    // 0x2abf04: 0x263061f8  addiu       $s0, $s1, 0x61F8
    ctx->pc = 0x2abf04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 25080));
    // 0x2abf08: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ABF08u;
    {
        const bool branch_taken_0x2abf08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ABF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABF08u;
        // 0x2abf0c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2abf08) {
            ctx->pc = 0x2ABF18u;
            goto label_2abf18;
        }
    }
    ctx->pc = 0x2ABF10u;
    // 0x2abf10: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2ABF10u;
    SET_GPR_U32(ctx, 31, 0x2ABF18u);
    ctx->pc = 0x2ABF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABF10u;
    // 0x2abf14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2ABF10u, 0x2ABF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABF18u;
label_2abf18:
    // 0x2abf18: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2abf18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2abf1c: 0xae2061f8  sw          $zero, 0x61F8($s1)
    ctx->pc = 0x2abf1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 25080), GPR_U32(ctx, 0));
    // 0x2abf20: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2abf20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2abf24: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2abf24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2abf28: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2abf28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x2abf2c: 0x24a5ecf0  addiu       $a1, $a1, -0x1310
    ctx->pc = 0x2abf2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962416));
    // 0x2abf30: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2abf30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abf34: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x2abf34u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2abf38: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2abf38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x2abf3c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2abf3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abf40: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2abf40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abf44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2ABF44u;
    SET_GPR_U32(ctx, 31, 0x2ABF4Cu);
    ctx->pc = 0x2ABF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABF44u;
    // 0x2abf48: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2ABF44u, 0x2ABF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABF4Cu;
label_2abf4c:
    // 0x2abf4c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2ABF4Cu;
    {
        const bool branch_taken_0x2abf4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ABF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABF4Cu;
        // 0x2abf50: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2abf4c) {
            ctx->pc = 0x2ABF60u;
            goto label_2abf60;
        }
    }
    ctx->pc = 0x2ABF54u;
    // 0x2abf54: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2abf54u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2abf58: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2abf58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2abf5c: 0xac222f2c  sw          $v0, 0x2F2C($at)
    ctx->pc = 0x2abf5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912F2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912F2Cu, _value); } while (0);
label_2abf60:
    // 0x2abf60: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2abf60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2abf64: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2abf64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2abf68: 0x3e00008  jr          $ra
    ctx->pc = 0x2ABF68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ABF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABF68u;
        // 0x2abf6c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ABF68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ABF70u;
}
