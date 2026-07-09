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

// Function: FUN_002812e8
// Address: 0x2812e8 - 0x281340
void FUN_002812e8_0x2812e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002812e8_0x2812e8");
#endif

    switch (ctx->pc) {
        case 0x281310u: goto label_281310;
        case 0x28132cu: goto label_28132c;
        default: break;
    }

    ctx->pc = 0x2812e8u;

    // 0x2812e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2812e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2812ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2812ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2812f0: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x2812f0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x2812f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2812f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2812f8: 0x8e0256d8  lw          $v0, 0x56D8($s0)
    ctx->pc = 0x2812f8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8856D8u));
    // 0x2812fc: 0x261156d8  addiu       $s1, $s0, 0x56D8
    ctx->pc = 0x2812fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 22232));
    // 0x281300: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x281300u;
    {
        const bool branch_taken_0x281300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x281304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281300u;
        // 0x281304: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x281300) {
            ctx->pc = 0x281310u;
            goto label_281310;
        }
    }
    ctx->pc = 0x281308u;
    // 0x281308: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x281308u;
    SET_GPR_U32(ctx, 31, 0x281310u);
    ctx->pc = 0x28130Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281308u;
    // 0x28130c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x281308u, 0x281310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281310u;
label_281310:
    // 0x281310: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x281310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x281314: 0xae0056d8  sw          $zero, 0x56D8($s0)
    ctx->pc = 0x281314u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 22232), GPR_U32(ctx, 0));
    // 0x281318: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x281318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x28131c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x28131cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x281320: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x281320u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x281324: 0xc07e634  jal         func_1F98D0
    ctx->pc = 0x281324u;
    SET_GPR_U32(ctx, 31, 0x28132Cu);
    ctx->pc = 0x281328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281324u;
    // 0x281328: 0xa6200004  sh          $zero, 0x4($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F98D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F98D0u, 0x281324u, 0x28132Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28132Cu;
label_28132c:
    // 0x28132c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x28132cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x281330: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x281330u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x281334: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x281334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x281338: 0x3e00008  jr          $ra
    ctx->pc = 0x281338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28133Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x281338u;
        // 0x28133c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x281338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x281340u;
}
