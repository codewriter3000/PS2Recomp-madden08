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

// Function: sub_00760128
// Address: 0x760128 - 0x7601c0
void sub_00760128_0x760128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00760128_0x760128");
#endif

    switch (ctx->pc) {
        case 0x760140u: goto label_760140;
        case 0x76016cu: goto label_76016c;
        case 0x760184u: goto label_760184;
        case 0x7601a8u: goto label_7601a8;
        default: break;
    }

    ctx->pc = 0x760128u;

    // 0x760128: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x760128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x76012c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x76012cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x760130: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x760130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x760134: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x760134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x760138: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x760138u;
    SET_GPR_U32(ctx, 31, 0x760140u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x760138u, 0x760140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x760140u;
label_760140:
    // 0x760140: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x760140u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x760144: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x760144u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x760148: 0xc62d0004  lwc1        $f13, 0x4($s1)
    ctx->pc = 0x760148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x76014c: 0x460d0034  c.lt.s      $f0, $f13
    ctx->pc = 0x76014cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x760150: 0x0  nop
    ctx->pc = 0x760150u;
    // NOP
    // 0x760154: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x760154u;
    {
        const bool branch_taken_0x760154 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x760158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x760154u;
        // 0x760158: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x760154) {
            ctx->pc = 0x760174u;
            goto label_760174;
        }
    }
    ctx->pc = 0x76015Cu;
    // 0x76015c: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x76015cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x760160: 0x2604d8b0  addiu       $a0, $s0, -0x2750
    ctx->pc = 0x760160u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957232));
    // 0x760164: 0xc204514  jal         func_811450
    ctx->pc = 0x760164u;
    SET_GPR_U32(ctx, 31, 0x76016Cu);
    ctx->pc = 0x760168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x760164u;
    // 0x760168: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811450u, 0x760164u, 0x76016Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76016Cu;
label_76016c:
    // 0x76016c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x76016Cu;
    {
        const bool branch_taken_0x76016c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x760170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76016Cu;
        // 0x760170: 0x92230009  lbu         $v1, 0x9($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76016c) {
            ctx->pc = 0x760188u;
            goto label_760188;
        }
    }
    ctx->pc = 0x760174u;
label_760174:
    // 0x760174: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x760174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x760178: 0x2604d8b0  addiu       $a0, $s0, -0x2750
    ctx->pc = 0x760178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957232));
    // 0x76017c: 0xc204514  jal         func_811450
    ctx->pc = 0x76017Cu;
    SET_GPR_U32(ctx, 31, 0x760184u);
    ctx->pc = 0x760180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76017Cu;
    // 0x760180: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811450u, 0x76017Cu, 0x760184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x760184u;
label_760184:
    // 0x760184: 0x92230009  lbu         $v1, 0x9($s1)
    ctx->pc = 0x760184u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
label_760188:
    // 0x760188: 0x2604d8b0  addiu       $a0, $s0, -0x2750
    ctx->pc = 0x760188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957232));
    // 0x76018c: 0x9222000a  lbu         $v0, 0xA($s1)
    ctx->pc = 0x76018cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x760190: 0x92250008  lbu         $a1, 0x8($s1)
    ctx->pc = 0x760190u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x760194: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x760194u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x760198: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x760198u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x76019c: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x76019cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x7601a0: 0xc204518  jal         func_811460
    ctx->pc = 0x7601A0u;
    SET_GPR_U32(ctx, 31, 0x7601A8u);
    ctx->pc = 0x7601A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7601A0u;
    // 0x7601a4: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811460u, 0x7601A0u, 0x7601A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7601A8u;
label_7601a8:
    // 0x7601a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7601a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7601ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7601acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7601b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7601b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7601b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7601B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7601B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7601B4u;
        // 0x7601b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7601B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7601BCu;
    // 0x7601bc: 0x0  nop
    ctx->pc = 0x7601bcu;
    // NOP
}
