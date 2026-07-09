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

// Function: FUN_002b6440
// Address: 0x2b6440 - 0x2b6488
void FUN_002b6440_0x2b6440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b6440_0x2b6440");
#endif

    switch (ctx->pc) {
        case 0x2b6478u: goto label_2b6478;
        default: break;
    }

    ctx->pc = 0x2b6440u;

    // 0x2b6440: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b6440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b6444: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b6444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b6448: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b6448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b644c: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x2B644Cu;
    {
        const bool branch_taken_0x2b644c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B644Cu;
        // 0x2b6450: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b644c) {
            ctx->pc = 0x2B6478u;
            goto label_2b6478;
        }
    }
    ctx->pc = 0x2B6454u;
    // 0x2b6454: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2b6454u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2b6458: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x2b6458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2b645c: 0x24c66368  addiu       $a2, $a2, 0x6368
    ctx->pc = 0x2b645cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25448));
    // 0x2b6460: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b6460u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b6464: 0xa4c20004  sh          $v0, 0x4($a2)
    ctx->pc = 0x2b6464u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x88636Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88636Cu, _value); } while (0);
    // 0x2b6468: 0x24a53098  addiu       $a1, $a1, 0x3098
    ctx->pc = 0x2b6468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12440));
    // 0x2b646c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b646cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6470: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B6470u;
    SET_GPR_U32(ctx, 31, 0x2B6478u);
    ctx->pc = 0x2B6474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6470u;
    // 0x2b6474: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B6470u, 0x2B6478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6478u;
label_2b6478:
    // 0x2b6478: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2b6478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b647c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b647cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b6480: 0x3e00008  jr          $ra
    ctx->pc = 0x2B6480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B6484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6480u;
        // 0x2b6484: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B6480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B6488u;
}
