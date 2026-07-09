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

// Function: FUN_002714c0
// Address: 0x2714c0 - 0x271540
void FUN_002714c0_0x2714c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002714c0_0x2714c0");
#endif

    switch (ctx->pc) {
        case 0x2714e8u: goto label_2714e8;
        case 0x27151cu: goto label_27151c;
        case 0x27152cu: goto label_27152c;
        default: break;
    }

    ctx->pc = 0x2714c0u;

    // 0x2714c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2714c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2714c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2714c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2714c8: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x2714c8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x2714cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2714ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2714d0: 0x8e0255d0  lw          $v0, 0x55D0($s0)
    ctx->pc = 0x2714d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8855D0u));
    // 0x2714d4: 0x261155d0  addiu       $s1, $s0, 0x55D0
    ctx->pc = 0x2714d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 21968));
    // 0x2714d8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2714D8u;
    {
        const bool branch_taken_0x2714d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2714DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2714D8u;
        // 0x2714dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2714d8) {
            ctx->pc = 0x271500u;
            goto label_271500;
        }
    }
    ctx->pc = 0x2714E0u;
    // 0x2714e0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2714E0u;
    SET_GPR_U32(ctx, 31, 0x2714E8u);
    ctx->pc = 0x2714E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2714E0u;
    // 0x2714e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2714E0u, 0x2714E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2714E8u;
label_2714e8:
    // 0x2714e8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2714e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2714ec: 0xae0055d0  sw          $zero, 0x55D0($s0)
    ctx->pc = 0x2714ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 21968), GPR_U32(ctx, 0));
    // 0x2714f0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2714f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2714f4: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x2714f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x2714f8: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x2714f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x2714fc: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x2714fcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
label_271500:
    // 0x271500: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x271500u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x271504: 0x8f85efe0  lw          $a1, -0x1020($gp)
    ctx->pc = 0x271504u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963168)));
    // 0x271508: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x271508u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x27150c: 0x50b00008  beql        $a1, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x27150Cu;
    {
        const bool branch_taken_0x27150c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 16));
        if (branch_taken_0x27150c) {
            ctx->pc = 0x271510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27150Cu;
            // 0x271510: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x271530u;
            goto label_271530;
        }
    }
    ctx->pc = 0x271514u;
    // 0x271514: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x271514u;
    SET_GPR_U32(ctx, 31, 0x27151Cu);
    ctx->pc = 0x271518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271514u;
    // 0x271518: 0x8f84efdc  lw          $a0, -0x1024($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963164)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x271514u, 0x27151Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27151Cu;
label_27151c:
    // 0x27151c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x27151cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x271520: 0xaf90efdc  sw          $s0, -0x1024($gp)
    ctx->pc = 0x271520u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963164), GPR_U32(ctx, 16));
    // 0x271524: 0xc070b56  jal         func_1C2D58
    ctx->pc = 0x271524u;
    SET_GPR_U32(ctx, 31, 0x27152Cu);
    ctx->pc = 0x271528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271524u;
    // 0x271528: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2D58u, 0x271524u, 0x27152Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27152Cu;
label_27152c:
    // 0x27152c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x27152cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_271530:
    // 0x271530: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x271530u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x271534: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x271534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x271538: 0x3e00008  jr          $ra
    ctx->pc = 0x271538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27153Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271538u;
        // 0x27153c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x271538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x271540u;
}
