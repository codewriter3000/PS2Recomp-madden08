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

// Function: sub_002471E8
// Address: 0x2471e8 - 0x247248
void sub_002471E8_0x2471e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002471E8_0x2471e8");
#endif

    switch (ctx->pc) {
        case 0x247210u: goto label_247210;
        default: break;
    }

    ctx->pc = 0x2471e8u;

    // 0x2471e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2471e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2471ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2471ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2471f0: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x2471f0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x2471f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2471f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2471f8: 0x8e020940  lw          $v0, 0x940($s0)
    ctx->pc = 0x2471f8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x940940u));
    // 0x2471fc: 0x26110940  addiu       $s1, $s0, 0x940
    ctx->pc = 0x2471fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 2368));
    // 0x247200: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x247200u;
    {
        const bool branch_taken_0x247200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x247204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247200u;
        // 0x247204: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247200) {
            ctx->pc = 0x247210u;
            goto label_247210;
        }
    }
    ctx->pc = 0x247208u;
    // 0x247208: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x247208u;
    SET_GPR_U32(ctx, 31, 0x247210u);
    ctx->pc = 0x24720Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247208u;
    // 0x24720c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x247208u, 0x247210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247210u;
label_247210:
    // 0x247210: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x247210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x247214: 0xae000940  sw          $zero, 0x940($s0)
    ctx->pc = 0x247214u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2368), GPR_U32(ctx, 0));
    // 0x247218: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x247218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x24721c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x24721cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x247220: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x247220u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x247224: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x247224u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x247228: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x247228u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24722c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24722cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247230: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x247230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x247234: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x247234u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x247238: 0xac202ea0  sw          $zero, 0x2EA0($at)
    ctx->pc = 0x247238u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912EA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912EA0u, _value); } while (0);
    // 0x24723c: 0x3e00008  jr          $ra
    ctx->pc = 0x24723Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24723Cu;
        // 0x247240: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24723Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247244u;
    // 0x247244: 0x0  nop
    ctx->pc = 0x247244u;
    // NOP
}
