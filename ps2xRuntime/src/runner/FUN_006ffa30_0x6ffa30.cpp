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

// Function: FUN_006ffa30
// Address: 0x6ffa30 - 0x6ffab0
void FUN_006ffa30_0x6ffa30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ffa30_0x6ffa30");
#endif

    switch (ctx->pc) {
        case 0x6ffa4cu: goto label_6ffa4c;
        case 0x6ffa60u: goto label_6ffa60;
        case 0x6ffa6cu: goto label_6ffa6c;
        default: break;
    }

    ctx->pc = 0x6ffa30u;

    // 0x6ffa30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6ffa30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6ffa34: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6ffa34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6ffa38: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6ffa38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6ffa3c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6ffa3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6ffa40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ffa40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ffa44: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6FFA44u;
    SET_GPR_U32(ctx, 31, 0x6FFA4Cu);
    ctx->pc = 0x6FFA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FFA44u;
    // 0x6ffa48: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6FFA44u, 0x6FFA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FFA4Cu;
label_6ffa4c:
    // 0x6ffa4c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6FFA4Cu;
    {
        const bool branch_taken_0x6ffa4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FFA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFA4Cu;
        // 0x6ffa50: 0x3c100087  lui         $s0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ffa4c) {
            ctx->pc = 0x6FFA94u;
            goto label_6ffa94;
        }
    }
    ctx->pc = 0x6FFA54u;
    // 0x6ffa54: 0x9604e2c0  lhu         $a0, -0x1D40($s0)
    ctx->pc = 0x6ffa54u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4294959808)));
    // 0x6ffa58: 0xc1bfe7e  jal         func_6FF9F8
    ctx->pc = 0x6FFA58u;
    SET_GPR_U32(ctx, 31, 0x6FFA60u);
    ctx->pc = 0x6FFA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FFA58u;
    // 0x6ffa5c: 0x2610e2c0  addiu       $s0, $s0, -0x1D40 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FF9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FF9F8u, 0x6FFA58u, 0x6FFA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FFA60u;
label_6ffa60:
    // 0x6ffa60: 0x96040002  lhu         $a0, 0x2($s0)
    ctx->pc = 0x6ffa60u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x6ffa64: 0xc1bfe7e  jal         func_6FF9F8
    ctx->pc = 0x6FFA64u;
    SET_GPR_U32(ctx, 31, 0x6FFA6Cu);
    ctx->pc = 0x6FFA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FFA64u;
    // 0x6ffa68: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FF9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FF9F8u, 0x6FFA64u, 0x6FFA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FFA6Cu;
label_6ffa6c:
    // 0x6ffa6c: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x6ffa6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x6ffa70: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6ffa70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6ffa74: 0x8c422adc  lw          $v0, 0x2ADC($v0)
    ctx->pc = 0x6ffa74u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912ADCu));
    // 0x6ffa78: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x6ffa78u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x6ffa7c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x6ffa7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6ffa80: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6FFA80u;
    {
        const bool branch_taken_0x6ffa80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FFA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFA80u;
        // 0x6ffa84: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ffa80) {
            ctx->pc = 0x6FFA98u;
            goto label_6ffa98;
        }
    }
    ctx->pc = 0x6FFA88u;
    // 0x6ffa88: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6ffa88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6ffa8c: 0xac312ae0  sw          $s1, 0x2AE0($at)
    ctx->pc = 0x6ffa8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x912AE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912AE0u, _value); } while (0);
    // 0x6ffa90: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6ffa90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6ffa94:
    // 0x6ffa94: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6ffa94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6ffa98:
    // 0x6ffa98: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6ffa98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ffa9c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6ffa9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ffaa0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6ffaa0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ffaa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ffaa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ffaa8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FFAA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FFAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFAA8u;
        // 0x6ffaac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FFAA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FFAB0u;
}
