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

// Function: sub_001F8410
// Address: 0x1f8410 - 0x1f8478
void sub_001F8410_0x1f8410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F8410_0x1f8410");
#endif

    switch (ctx->pc) {
        case 0x1f8440u: goto label_1f8440;
        case 0x1f845cu: goto label_1f845c;
        default: break;
    }

    ctx->pc = 0x1f8410u;

    // 0x1f8410: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1f8410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1f8414: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f8414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f8418: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1f8418u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f841c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1f841cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1f8420: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1f8420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1f8424: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f8424u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8428: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f8428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f842c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1f842cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8430: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x1f8430u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x1f8434: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1f8434u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1f8438: 0xc07d7b8  jal         func_1F5EE0
    ctx->pc = 0x1F8438u;
    SET_GPR_U32(ctx, 31, 0x1F8440u);
    ctx->pc = 0x1F843Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8438u;
    // 0x1f843c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F5EE0u, 0x1F8438u, 0x1F8440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8440u;
label_1f8440:
    // 0x1f8440: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F8440u;
    {
        const bool branch_taken_0x1f8440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f8440) {
            ctx->pc = 0x1F8444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F8440u;
            // 0x1f8444: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F8460u;
            goto label_1f8460;
        }
    }
    ctx->pc = 0x1F8448u;
    // 0x1f8448: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x1f8448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1f844c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f844cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8450: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f8450u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8454: 0xc07e1be  jal         func_1F86F8
    ctx->pc = 0x1F8454u;
    SET_GPR_U32(ctx, 31, 0x1F845Cu);
    ctx->pc = 0x1F8458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8454u;
    // 0x1f8458: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F86F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F86F8u, 0x1F8454u, 0x1F845Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F845Cu;
label_1f845c:
    // 0x1f845c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1f845cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1f8460:
    // 0x1f8460: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1f8460u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f8464: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f8464u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f8468: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f8468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f846c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F846Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F8470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F846Cu;
        // 0x1f8470: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F846Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F8474u;
    // 0x1f8474: 0x0  nop
    ctx->pc = 0x1f8474u;
    // NOP
}
