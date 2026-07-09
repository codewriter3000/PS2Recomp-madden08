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

// Function: sub_0066D440
// Address: 0x66d440 - 0x66d490
void sub_0066D440_0x66d440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066D440_0x66d440");
#endif

    switch (ctx->pc) {
        case 0x66d460u: goto label_66d460;
        default: break;
    }

    ctx->pc = 0x66d440u;

    // 0x66d440: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x66d440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x66d444: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x66d444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x66d448: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x66d448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x66d44c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x66d44cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d450: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x66d450u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66d454: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66d454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66d458: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x66D458u;
    SET_GPR_U32(ctx, 31, 0x66D460u);
    ctx->pc = 0x66D45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66D458u;
    // 0x66d45c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x66D458u, 0x66D460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D460u;
label_66d460:
    // 0x66d460: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x66d460u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x66d464: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x66d464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x66d468: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x66d468u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x66d46c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x66d46cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x66d470: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x66d470u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x66d474: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x66d474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66d478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66d478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66d47c: 0x3e00008  jr          $ra
    ctx->pc = 0x66D47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66D480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D47Cu;
        // 0x66d480: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D47Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66D484u;
    // 0x66d484: 0x0  nop
    ctx->pc = 0x66d484u;
    // NOP
    // 0x66d488: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x66d488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x66d48c: 0x0  nop
    ctx->pc = 0x66d48cu;
    // NOP
}
