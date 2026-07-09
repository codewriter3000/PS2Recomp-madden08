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

// Function: sub_005B3760
// Address: 0x5b3760 - 0x5b37f8
void sub_005B3760_0x5b3760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B3760_0x5b3760");
#endif

    switch (ctx->pc) {
        case 0x5b37a0u: goto label_5b37a0;
        default: break;
    }

    ctx->pc = 0x5b3760u;

    // 0x5b3760: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5b3760u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5b3764: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x5b3764u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b3768: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x5b3768u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x5b376c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x5b376cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5b3770: 0x94480020  lhu         $t0, 0x20($v0)
    ctx->pc = 0x5b3770u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x5b3774: 0x1100001d  beqz        $t0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5B3774u;
    {
        const bool branch_taken_0x5b3774 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3774u;
        // 0x5b3778: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3774) {
            ctx->pc = 0x5B37ECu;
            goto label_5b37ec;
        }
    }
    ctx->pc = 0x5B377Cu;
    // 0x5b377c: 0x24020dc0  addiu       $v0, $zero, 0xDC0
    ctx->pc = 0x5b377cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3520));
    // 0x5b3780: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x5b3780u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x5b3784: 0xa24818  mult        $t1, $a1, $v0
    ctx->pc = 0x5b3784u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x5b3788: 0x246c5430  addiu       $t4, $v1, 0x5430
    ctx->pc = 0x5b3788u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), 21552));
    // 0x5b378c: 0x24840258  addiu       $a0, $a0, 0x258
    ctx->pc = 0x5b378cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 600));
    // 0x5b3790: 0x240b002c  addiu       $t3, $zero, 0x2C
    ctx->pc = 0x5b3790u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5b3794: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x5b3794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5b3798: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x5b3798u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b379c: 0xeb1818  mult        $v1, $a3, $t3
    ctx->pc = 0x5b379cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_5b37a0:
    // 0x5b37a0: 0x691021  addu        $v0, $v1, $t1
    ctx->pc = 0x5b37a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x5b37a4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x5b37a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5b37a8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5b37a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5b37ac: 0x14c3000b  bne         $a2, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x5B37ACu;
    {
        const bool branch_taken_0x5b37ac = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x5B37B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B37ACu;
        // 0x5b37b0: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b37ac) {
            ctx->pc = 0x5B37DCu;
            goto label_5b37dc;
        }
    }
    ctx->pc = 0x5B37B4u;
    // 0x5b37b4: 0xe5001b  divu        $zero, $a3, $a1
    ctx->pc = 0x5b37b4u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x5b37b8: 0x50aa0001  beql        $a1, $t2, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B37B8u;
    {
        const bool branch_taken_0x5b37b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 10));
        if (branch_taken_0x5b37b8) {
            ctx->pc = 0x5B37BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B37B8u;
            // 0x5b37bc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B37C0u;
            goto label_5b37c0;
        }
    }
    ctx->pc = 0x5B37C0u;
label_5b37c0:
    // 0x5b37c0: 0x1012  mflo        $v0
    ctx->pc = 0x5b37c0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x5b37c4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5b37c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5b37c8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5b37c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5b37cc: 0x4c1021  addu        $v0, $v0, $t4
    ctx->pc = 0x5b37ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x5b37d0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5b37d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b37d4: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x5b37d4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5b37d8: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x5b37d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_5b37dc:
    // 0x5b37dc: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x5b37dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5b37e0: 0xe8182b  sltu        $v1, $a3, $t0
    ctx->pc = 0x5b37e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x5b37e4: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5B37E4u;
    {
        const bool branch_taken_0x5b37e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B37E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B37E4u;
        // 0x5b37e8: 0xeb1818  mult        $v1, $a3, $t3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b37e4) {
            ctx->pc = 0x5B37A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b37a0;
        }
    }
    ctx->pc = 0x5B37ECu;
label_5b37ec:
    // 0x5b37ec: 0x3e00008  jr          $ra
    ctx->pc = 0x5B37ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B37F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B37ECu;
        // 0x5b37f0: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B37ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B37F4u;
    // 0x5b37f4: 0x0  nop
    ctx->pc = 0x5b37f4u;
    // NOP
}
