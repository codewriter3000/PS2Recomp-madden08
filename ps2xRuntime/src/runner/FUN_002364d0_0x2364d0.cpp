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

// Function: FUN_002364d0
// Address: 0x2364d0 - 0x236520
void FUN_002364d0_0x2364d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002364d0_0x2364d0");
#endif

    switch (ctx->pc) {
        case 0x236510u: goto label_236510;
        default: break;
    }

    ctx->pc = 0x2364d0u;

    // 0x2364d0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2364d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2364d4: 0x8f83dd5c  lw          $v1, -0x22A4($gp)
    ctx->pc = 0x2364d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958428)));
    // 0x2364d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2364d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2364dc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2364dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2364e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2364e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2364e4: 0x83182b  sltu        $v1, $a0, $v1
    ctx->pc = 0x2364e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2364e8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2364E8u;
    {
        const bool branch_taken_0x2364e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2364ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2364E8u;
        // 0x2364ec: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2364e8) {
            ctx->pc = 0x236510u;
            goto label_236510;
        }
    }
    ctx->pc = 0x2364F0u;
    // 0x2364f0: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2364f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2364f4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2364f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2364f8: 0x24c64820  addiu       $a2, $a2, 0x4820
    ctx->pc = 0x2364f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18464));
    // 0x2364fc: 0x24a599a0  addiu       $a1, $a1, -0x6660
    ctx->pc = 0x2364fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941088));
    // 0x236500: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x236500u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x884824u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884824u, _value); } while (0);
    // 0x236504: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x236504u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236508: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x236508u;
    SET_GPR_U32(ctx, 31, 0x236510u);
    ctx->pc = 0x23650Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236508u;
    // 0x23650c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x236508u, 0x236510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236510u;
label_236510:
    // 0x236510: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x236510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236514: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x236514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236518: 0x3e00008  jr          $ra
    ctx->pc = 0x236518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23651Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236518u;
        // 0x23651c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236520u;
}
