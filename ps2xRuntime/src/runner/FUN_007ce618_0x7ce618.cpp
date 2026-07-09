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

// Function: FUN_007ce618
// Address: 0x7ce618 - 0x7ce6b8
void FUN_007ce618_0x7ce618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ce618_0x7ce618");
#endif

    switch (ctx->pc) {
        case 0x7ce644u: goto label_7ce644;
        case 0x7ce660u: goto label_7ce660;
        default: break;
    }

    ctx->pc = 0x7ce618u;

    // 0x7ce618: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7ce618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7ce61c: 0x3c050096  lui         $a1, 0x96
    ctx->pc = 0x7ce61cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)150 << 16));
    // 0x7ce620: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7ce620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7ce624: 0x24a58c88  addiu       $a1, $a1, -0x7378
    ctx->pc = 0x7ce624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937736));
    // 0x7ce628: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7ce628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7ce62c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7ce62cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce630: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7ce630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce634: 0xc6000098  lwc1        $f0, 0x98($s0)
    ctx->pc = 0x7ce634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ce638: 0xc60c0090  lwc1        $f12, 0x90($s0)
    ctx->pc = 0x7ce638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7ce63c: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x7CE63Cu;
    SET_GPR_U32(ctx, 31, 0x7CE644u);
    ctx->pc = 0x7CE640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE63Cu;
    // 0x7ce640: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x7CE63Cu, 0x7CE644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE644u;
label_7ce644:
    // 0x7ce644: 0x8e0203bc  lw          $v0, 0x3BC($s0)
    ctx->pc = 0x7ce644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 956)));
    // 0x7ce648: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7ce648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce64c: 0xc7a50000  lwc1        $f5, 0x0($sp)
    ctx->pc = 0x7ce64cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x7ce650: 0xc7a40004  lwc1        $f4, 0x4($sp)
    ctx->pc = 0x7ce650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7ce654: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7CE654u;
    {
        const bool branch_taken_0x7ce654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CE658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE654u;
        // 0x7ce658: 0xc7a30008  lwc1        $f3, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ce654) {
            ctx->pc = 0x7CE6A8u;
            goto label_7ce6a8;
        }
    }
    ctx->pc = 0x7CE65Cu;
    // 0x7ce65c: 0x8e0303c4  lw          $v1, 0x3C4($s0)
    ctx->pc = 0x7ce65cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 964)));
label_7ce660:
    // 0x7ce660: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x7ce660u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7ce664: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7ce664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7ce668: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7ce668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7ce66c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x7ce66cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7ce670: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7ce670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7ce674: 0xc4600024  lwc1        $f0, 0x24($v1)
    ctx->pc = 0x7ce674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ce678: 0xc4610028  lwc1        $f1, 0x28($v1)
    ctx->pc = 0x7ce678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ce67c: 0xc462002c  lwc1        $f2, 0x2C($v1)
    ctx->pc = 0x7ce67cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7ce680: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x7ce680u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x7ce684: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x7ce684u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x7ce688: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x7ce688u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x7ce68c: 0xe4600024  swc1        $f0, 0x24($v1)
    ctx->pc = 0x7ce68cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 36), bits); }
    // 0x7ce690: 0xe4610028  swc1        $f1, 0x28($v1)
    ctx->pc = 0x7ce690u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 40), bits); }
    // 0x7ce694: 0xe462002c  swc1        $f2, 0x2C($v1)
    ctx->pc = 0x7ce694u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 44), bits); }
    // 0x7ce698: 0x8e0203bc  lw          $v0, 0x3BC($s0)
    ctx->pc = 0x7ce698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 956)));
    // 0x7ce69c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7ce69cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7ce6a0: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x7CE6A0u;
    {
        const bool branch_taken_0x7ce6a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ce6a0) {
            ctx->pc = 0x7CE6A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CE6A0u;
            // 0x7ce6a4: 0x8e0303c4  lw          $v1, 0x3C4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 964)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CE660u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ce660;
        }
    }
    ctx->pc = 0x7CE6A8u;
label_7ce6a8:
    // 0x7ce6a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7ce6a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ce6ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7ce6acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ce6b0: 0x3e00008  jr          $ra
    ctx->pc = 0x7CE6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CE6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE6B0u;
        // 0x7ce6b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CE6B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CE6B8u;
}
