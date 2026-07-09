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

// Function: FUN_004ce0b0
// Address: 0x4ce0b0 - 0x4ce178
void FUN_004ce0b0_0x4ce0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ce0b0_0x4ce0b0");
#endif

    switch (ctx->pc) {
        case 0x4ce10cu: goto label_4ce10c;
        case 0x4ce164u: goto label_4ce164;
        default: break;
    }

    ctx->pc = 0x4ce0b0u;

    // 0x4ce0b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4ce0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4ce0b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4ce0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4ce0b8: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x4ce0b8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4ce0bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ce0bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce0c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ce0c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ce0c4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ce0c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ce0c8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4ce0c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4ce0cc: 0x18e00025  blez        $a3, . + 4 + (0x25 << 2)
    ctx->pc = 0x4CE0CCu;
    {
        const bool branch_taken_0x4ce0cc = (GPR_S32(ctx, 7) <= 0);
        ctx->pc = 0x4CE0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE0CCu;
        // 0x4ce0d0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce0cc) {
            ctx->pc = 0x4CE164u;
            goto label_4ce164;
        }
    }
    ctx->pc = 0x4CE0D4u;
    // 0x4ce0d4: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x4ce0d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x4ce0d8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4CE0D8u;
    {
        const bool branch_taken_0x4ce0d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ce0d8) {
            ctx->pc = 0x4CE104u;
            goto label_4ce104;
        }
    }
    ctx->pc = 0x4CE0E0u;
    // 0x4ce0e0: 0xe6001a  div         $zero, $a3, $a2
    ctx->pc = 0x4ce0e0u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4ce0e4: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4CE0E4u;
    {
        const bool branch_taken_0x4ce0e4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ce0e4) {
            ctx->pc = 0x4CE0E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CE0E4u;
            // 0x4ce0e8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CE0ECu;
            goto label_4ce0ec;
        }
    }
    ctx->pc = 0x4CE0ECu;
label_4ce0ec:
    // 0x4ce0ec: 0x1012  mflo        $v0
    ctx->pc = 0x4ce0ecu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x4ce0f0: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x4ce0f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4ce0f4: 0x0  nop
    ctx->pc = 0x4ce0f4u;
    // NOP
    // 0x4ce0f8: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x4ce0f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x4ce0fc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4CE0FCu;
    {
        const bool branch_taken_0x4ce0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CE100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE0FCu;
        // 0x4ce100: 0x8e030414  lw          $v1, 0x414($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1044)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce0fc) {
            ctx->pc = 0x4CE114u;
            goto label_4ce114;
        }
    }
    ctx->pc = 0x4CE104u;
label_4ce104:
    // 0x4ce104: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x4CE104u;
    SET_GPR_U32(ctx, 31, 0x4CE10Cu);
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x4CE104u, 0x4CE10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE10Cu;
label_4ce10c:
    // 0x4ce10c: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x4ce10cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x4ce110: 0x8e030414  lw          $v1, 0x414($s0)
    ctx->pc = 0x4ce110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1044)));
label_4ce114:
    // 0x4ce114: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ce114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ce118: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4CE118u;
    {
        const bool branch_taken_0x4ce118 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4ce118) {
            ctx->pc = 0x4CE11Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CE118u;
            // 0x4ce11c: 0x86020bb4  lh          $v0, 0xBB4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2996)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CE124u;
            goto label_4ce124;
        }
    }
    ctx->pc = 0x4CE120u;
    // 0x4ce120: 0x86020bb2  lh          $v0, 0xBB2($s0)
    ctx->pc = 0x4ce120u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2994)));
label_4ce124:
    // 0x4ce124: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x4ce124u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x4ce128: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x4ce128u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x4ce12c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ce12cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ce130: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4ce130u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ce134: 0x0  nop
    ctx->pc = 0x4ce134u;
    // NOP
    // 0x4ce138: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4ce138u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4ce13c: 0x46010082  mul.s       $f2, $f0, $f1
    ctx->pc = 0x4ce13cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4ce140: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4ce140u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4ce144: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ce144u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ce148: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ce148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce14c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ce14cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ce150: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ce150u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ce154: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x4ce154u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x4ce158: 0x46000881  sub.s       $f2, $f1, $f0
    ctx->pc = 0x4ce158u;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4ce15c: 0xc1779b8  jal         func_5DE6E0
    ctx->pc = 0x4CE15Cu;
    SET_GPR_U32(ctx, 31, 0x4CE164u);
    ctx->pc = 0x4CE160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE15Cu;
    // 0x4ce160: 0x4602a302  mul.s       $f12, $f20, $f2 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DE6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DE6E0u, 0x4CE15Cu, 0x4CE164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE164u;
label_4ce164:
    // 0x4ce164: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4ce164u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ce168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ce168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ce16c: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x4ce16cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ce170: 0x3e00008  jr          $ra
    ctx->pc = 0x4CE170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CE174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE170u;
        // 0x4ce174: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CE170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CE178u;
}
