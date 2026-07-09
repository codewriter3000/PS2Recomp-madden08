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

// Function: sub_007D06C8
// Address: 0x7d06c8 - 0x7d0778
void sub_007D06C8_0x7d06c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D06C8_0x7d06c8");
#endif

    switch (ctx->pc) {
        case 0x7d0710u: goto label_7d0710;
        case 0x7d071cu: goto label_7d071c;
        case 0x7d072cu: goto label_7d072c;
        case 0x7d0738u: goto label_7d0738;
        case 0x7d0748u: goto label_7d0748;
        default: break;
    }

    ctx->pc = 0x7d06c8u;

    // 0x7d06c8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7d06c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7d06cc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x7d06ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7d06d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7d06d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7d06d4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7d06d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7d06d8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7d06d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d06dc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7d06dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7d06e0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7d06e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7d06e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7d06e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7d06e8: 0x8e6200f0  lw          $v0, 0xF0($s3)
    ctx->pc = 0x7d06e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 240)));
    // 0x7d06ec: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x7D06ECu;
    {
        const bool branch_taken_0x7d06ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7D06F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D06ECu;
        // 0x7d06f0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d06ec) {
            ctx->pc = 0x7D075Cu;
            goto label_7d075c;
        }
    }
    ctx->pc = 0x7D06F4u;
    // 0x7d06f4: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x7d06f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7d06f8: 0x267200f4  addiu       $s2, $s3, 0xF4
    ctx->pc = 0x7d06f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 244));
    // 0x7d06fc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7d06fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0700: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d0700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0704: 0x26650100  addiu       $a1, $s3, 0x100
    ctx->pc = 0x7d0704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 256));
    // 0x7d0708: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x7D0708u;
    SET_GPR_U32(ctx, 31, 0x7D0710u);
    ctx->pc = 0x7D070Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0708u;
    // 0x7d070c: 0x26700120  addiu       $s0, $s3, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x7D0708u, 0x7D0710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0710u;
label_7d0710:
    // 0x7d0710: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d0710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0714: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x7D0714u;
    SET_GPR_U32(ctx, 31, 0x7D071Cu);
    ctx->pc = 0x7D0718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0714u;
    // 0x7d0718: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x7D0714u, 0x7D071Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D071Cu;
label_7d071c:
    // 0x7d071c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7d071cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0720: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7d0720u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0724: 0xc1fcf52  jal         func_7F3D48
    ctx->pc = 0x7D0724u;
    SET_GPR_U32(ctx, 31, 0x7D072Cu);
    ctx->pc = 0x7D0728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0724u;
    // 0x7d0728: 0x2665010c  addiu       $a1, $s3, 0x10C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 268));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D48u, 0x7D0724u, 0x7D072Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D072Cu;
label_7d072c:
    // 0x7d072c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7d072cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0730: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x7D0730u;
    SET_GPR_U32(ctx, 31, 0x7D0738u);
    ctx->pc = 0x7D0734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0730u;
    // 0x7d0734: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x7D0730u, 0x7D0738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0738u;
label_7d0738:
    // 0x7d0738: 0x2664012c  addiu       $a0, $s3, 0x12C
    ctx->pc = 0x7d0738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 300));
    // 0x7d073c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7d073cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0740: 0xc1fcf52  jal         func_7F3D48
    ctx->pc = 0x7D0740u;
    SET_GPR_U32(ctx, 31, 0x7D0748u);
    ctx->pc = 0x7D0744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0740u;
    // 0x7d0744: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D48u, 0x7D0740u, 0x7D0748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0748u;
label_7d0748:
    // 0x7d0748: 0xc6400028  lwc1        $f0, 0x28($s2)
    ctx->pc = 0x7d0748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d074c: 0xc6410024  lwc1        $f1, 0x24($s2)
    ctx->pc = 0x7d074cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d0750: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x7d0750u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x7d0754: 0xe6400044  swc1        $f0, 0x44($s2)
    ctx->pc = 0x7d0754u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 68), bits); }
    // 0x7d0758: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7d0758u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7d075c:
    // 0x7d075c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7d075cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7d0760: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7d0760u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d0764: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7d0764u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d0768: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7d0768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d076c: 0x3e00008  jr          $ra
    ctx->pc = 0x7D076Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D0770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D076Cu;
        // 0x7d0770: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D076Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D0774u;
    // 0x7d0774: 0x0  nop
    ctx->pc = 0x7d0774u;
    // NOP
}
