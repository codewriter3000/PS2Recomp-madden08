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

// Function: sub_0059B7A0
// Address: 0x59b7a0 - 0x59b868
void sub_0059B7A0_0x59b7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059B7A0_0x59b7a0");
#endif

    switch (ctx->pc) {
        case 0x59b7e0u: goto label_59b7e0;
        case 0x59b7fcu: goto label_59b7fc;
        case 0x59b808u: goto label_59b808;
        case 0x59b818u: goto label_59b818;
        case 0x59b82cu: goto label_59b82c;
        case 0x59b840u: goto label_59b840;
        default: break;
    }

    ctx->pc = 0x59b7a0u;

    // 0x59b7a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x59b7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x59b7a4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x59b7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x59b7a8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x59b7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x59b7ac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x59b7acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x59b7b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x59b7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x59b7b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x59b7b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b7b8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x59b7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x59b7bc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x59b7bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b7c0: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x59b7c0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x59b7c4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x59b7c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59b7c8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x59b7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x59b7cc: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x59b7ccu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x59b7d0: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x59B7D0u;
    {
        const bool branch_taken_0x59b7d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x59B7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B7D0u;
        // 0x59b7d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59b7d0) {
            ctx->pc = 0x59B7E8u;
            goto label_59b7e8;
        }
    }
    ctx->pc = 0x59B7D8u;
    // 0x59b7d8: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x59B7D8u;
    SET_GPR_U32(ctx, 31, 0x59B7E0u);
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x59B7D8u, 0x59B7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B7E0u;
label_59b7e0:
    // 0x59b7e0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x59B7E0u;
    {
        const bool branch_taken_0x59b7e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59B7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B7E0u;
        // 0x59b7e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59b7e0) {
            ctx->pc = 0x59B7F0u;
            goto label_59b7f0;
        }
    }
    ctx->pc = 0x59B7E8u;
label_59b7e8:
    // 0x59b7e8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x59B7E8u;
    {
        const bool branch_taken_0x59b7e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59B7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B7E8u;
        // 0x59b7ec: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59b7e8) {
            ctx->pc = 0x59B840u;
            goto label_59b840;
        }
    }
    ctx->pc = 0x59B7F0u;
label_59b7f0:
    // 0x59b7f0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x59b7f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b7f4: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x59B7F4u;
    SET_GPR_U32(ctx, 31, 0x59B7FCu);
    ctx->pc = 0x59B7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B7F4u;
    // 0x59b7f8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x59B7F4u, 0x59B7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B7FCu;
label_59b7fc:
    // 0x59b7fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x59b7fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b800: 0xc20636c  jal         func_818DB0
    ctx->pc = 0x59B800u;
    SET_GPR_U32(ctx, 31, 0x59B808u);
    ctx->pc = 0x59B804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B800u;
    // 0x59b804: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818DB0u, 0x59B800u, 0x59B808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B808u;
label_59b808:
    // 0x59b808: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x59B808u;
    {
        const bool branch_taken_0x59b808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59b808) {
            ctx->pc = 0x59B80Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59B808u;
            // 0x59b80c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59B834u;
            goto label_59b834;
        }
    }
    ctx->pc = 0x59B810u;
    // 0x59b810: 0xc206380  jal         func_818E00
    ctx->pc = 0x59B810u;
    SET_GPR_U32(ctx, 31, 0x59B818u);
    ctx->pc = 0x59B814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B810u;
    // 0x59b814: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818E00u, 0x59B810u, 0x59B818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B818u;
label_59b818:
    // 0x59b818: 0x8f829790  lw          $v0, -0x6870($gp)
    ctx->pc = 0x59b818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59b81c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x59b81cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b820: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x59b820u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x59b824: 0xc1e0284  jal         func_780A10
    ctx->pc = 0x59B824u;
    SET_GPR_U32(ctx, 31, 0x59B82Cu);
    ctx->pc = 0x59B828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B824u;
    // 0x59b828: 0x8c440420  lw          $a0, 0x420($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1056)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x780A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x780A10u, 0x59B824u, 0x59B82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B82Cu;
label_59b82c:
    // 0x59b82c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x59B82Cu;
    {
        const bool branch_taken_0x59b82c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59B830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B82Cu;
        // 0x59b830: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59b82c) {
            ctx->pc = 0x59B838u;
            goto label_59b838;
        }
    }
    ctx->pc = 0x59B834u;
label_59b834:
    // 0x59b834: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x59b834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_59b838:
    // 0x59b838: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x59B838u;
    SET_GPR_U32(ctx, 31, 0x59B840u);
    ctx->pc = 0x59B83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B838u;
    // 0x59b83c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x59B838u, 0x59B840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B840u;
label_59b840:
    // 0x59b840: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x59b840u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b844: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x59b844u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x59b848: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x59b848u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59b84c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x59b84cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59b850: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x59b850u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59b854: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59b854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59b858: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x59b858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x59b85c: 0x3e00008  jr          $ra
    ctx->pc = 0x59B85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59B860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B85Cu;
        // 0x59b860: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59B85Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59B864u;
    // 0x59b864: 0x0  nop
    ctx->pc = 0x59b864u;
    // NOP
}
