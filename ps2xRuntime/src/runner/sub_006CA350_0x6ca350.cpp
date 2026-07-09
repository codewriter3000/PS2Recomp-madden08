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

// Function: sub_006CA350
// Address: 0x6ca350 - 0x6ca3b8
void sub_006CA350_0x6ca350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CA350_0x6ca350");
#endif

    switch (ctx->pc) {
        case 0x6ca374u: goto label_6ca374;
        case 0x6ca394u: goto label_6ca394;
        default: break;
    }

    ctx->pc = 0x6ca350u;

    // 0x6ca350: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6ca350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6ca354: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6ca354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6ca358: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6ca358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6ca35c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6ca35cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca360: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6ca360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6ca364: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6ca364u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca368: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ca368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ca36c: 0xc1b27e0  jal         func_6C9F80
    ctx->pc = 0x6CA36Cu;
    SET_GPR_U32(ctx, 31, 0x6CA374u);
    ctx->pc = 0x6CA370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA36Cu;
    // 0x6ca370: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9F80u, 0x6CA36Cu, 0x6CA374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA374u;
label_6ca374:
    // 0x6ca374: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6CA374u;
    {
        const bool branch_taken_0x6ca374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CA378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA374u;
        // 0x6ca378: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca374) {
            ctx->pc = 0x6CA398u;
            goto label_6ca398;
        }
    }
    ctx->pc = 0x6CA37Cu;
    // 0x6ca37c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6ca37cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca380: 0x24a57b10  addiu       $a1, $a1, 0x7B10
    ctx->pc = 0x6ca380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31504));
    // 0x6ca384: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6ca384u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca388: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ca388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca38c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CA38Cu;
    SET_GPR_U32(ctx, 31, 0x6CA394u);
    ctx->pc = 0x6CA390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA38Cu;
    // 0x6ca390: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CA38Cu, 0x6CA394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA394u;
label_6ca394:
    // 0x6ca394: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x6ca394u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_6ca398:
    // 0x6ca398: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6ca398u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca39c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6ca39cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ca3a0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6ca3a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ca3a4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6ca3a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ca3a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ca3a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ca3ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6CA3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CA3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA3ACu;
        // 0x6ca3b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CA3ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CA3B4u;
    // 0x6ca3b4: 0x0  nop
    ctx->pc = 0x6ca3b4u;
    // NOP
}
