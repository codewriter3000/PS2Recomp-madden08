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

// Function: FUN_00589860
// Address: 0x589860 - 0x589914
void FUN_00589860_0x589860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00589860_0x589860");
#endif

    switch (ctx->pc) {
        case 0x5898b0u: goto label_5898b0;
        case 0x5898d8u: goto label_5898d8;
        default: break;
    }

    ctx->pc = 0x589860u;

    // 0x589860: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x589860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x589864: 0x978295c0  lhu         $v0, -0x6A40($gp)
    ctx->pc = 0x589864u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940096)));
    // 0x589868: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x589868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x58986c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x58986cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x589870: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x589870u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589874: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x589874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x589878: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x589878u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58987c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x58987cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x589880: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x589880u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589884: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x589884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x589888: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x589888u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58988c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x58988cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x589890: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x589890u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x589894: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x589894u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x589898: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x589898u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58989c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58989cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5898a0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5898A0u;
    {
        const bool branch_taken_0x5898a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5898A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5898A0u;
        // 0x5898a4: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5898a0) {
            ctx->pc = 0x5898ECu;
            goto label_5898ec;
        }
    }
    ctx->pc = 0x5898A8u;
    // 0x5898a8: 0x8f8395bc  lw          $v1, -0x6A44($gp)
    ctx->pc = 0x5898a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940092)));
    // 0x5898ac: 0x0  nop
    ctx->pc = 0x5898acu;
    // NOP
label_5898b0:
    // 0x5898b0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x5898b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5898b4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5898b4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5898b8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5898b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5898bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5898bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5898c0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x5898c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5898c4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x5898c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5898c8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x5898c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5898cc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x5898ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5898d0: 0xc1608ae  jal         func_5822B8
    ctx->pc = 0x5898D0u;
    SET_GPR_U32(ctx, 31, 0x5898D8u);
    ctx->pc = 0x5898D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5898D0u;
    // 0x5898d4: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5822B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5822B8u, 0x5898D0u, 0x5898D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5898D8u;
label_5898d8:
    // 0x5898d8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5898d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5898dc: 0x978295c0  lhu         $v0, -0x6A40($gp)
    ctx->pc = 0x5898dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940096)));
    // 0x5898e0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x5898e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5898e4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x5898E4u;
    {
        const bool branch_taken_0x5898e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5898E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5898E4u;
        // 0x5898e8: 0x8f8395bc  lw          $v1, -0x6A44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940092)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5898e4) {
            ctx->pc = 0x5898B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5898b0;
        }
    }
    ctx->pc = 0x5898ECu;
label_5898ec:
    // 0x5898ec: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5898ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5898f0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5898f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5898f4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5898f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5898f8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5898f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5898fc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5898fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x589900: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x589900u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x589904: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x589904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x589908: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x589908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x58990c: 0x3e00008  jr          $ra
    ctx->pc = 0x58990Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x589910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58990Cu;
        // 0x589910: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58990Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x589914u;
}
