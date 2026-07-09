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

// Function: sub_0058FA50
// Address: 0x58fa50 - 0x58fb20
void sub_0058FA50_0x58fa50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058FA50_0x58fa50");
#endif

    switch (ctx->pc) {
        case 0x58fa7cu: goto label_58fa7c;
        case 0x58fa90u: goto label_58fa90;
        case 0x58fab0u: goto label_58fab0;
        case 0x58fab8u: goto label_58fab8;
        case 0x58fac8u: goto label_58fac8;
        case 0x58fad0u: goto label_58fad0;
        case 0x58fb08u: goto label_58fb08;
        default: break;
    }

    ctx->pc = 0x58fa50u;

    // 0x58fa50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x58fa50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x58fa54: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x58fa54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x58fa58: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x58fa58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x58fa5c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x58fa5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58fa60: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x58fa60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x58fa64: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x58fa64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58fa68: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x58fa68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x58fa6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x58fa6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58fa70: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x58fa70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58fa74: 0xc183818  jal         func_60E060
    ctx->pc = 0x58FA74u;
    SET_GPR_U32(ctx, 31, 0x58FA7Cu);
    ctx->pc = 0x58FA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FA74u;
    // 0x58fa78: 0x8e240264  lw          $a0, 0x264($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 612)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60E060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E060u, 0x58FA74u, 0x58FA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FA7Cu;
label_58fa7c:
    // 0x58fa7c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x58fa7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58fa80: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x58fa80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58fa84: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x58fa84u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x58fa88: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x58FA88u;
    SET_GPR_U32(ctx, 31, 0x58FA90u);
    ctx->pc = 0x58FA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FA88u;
    // 0x58fa8c: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x58FA88u, 0x58FA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FA90u;
label_58fa90:
    // 0x58fa90: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x58FA90u;
    {
        const bool branch_taken_0x58fa90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58FA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58FA90u;
        // 0x58fa94: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58fa90) {
            ctx->pc = 0x58FAA0u;
            goto label_58faa0;
        }
    }
    ctx->pc = 0x58FA98u;
    // 0x58fa98: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x58fa98u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x58fa9c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x58fa9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_58faa0:
    // 0x58faa0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x58faa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58faa4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x58faa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58faa8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x58FAA8u;
    SET_GPR_U32(ctx, 31, 0x58FAB0u);
    ctx->pc = 0x58FAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FAA8u;
    // 0x58faac: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x58FAA8u, 0x58FAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FAB0u;
label_58fab0:
    // 0x58fab0: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x58FAB0u;
    SET_GPR_U32(ctx, 31, 0x58FAB8u);
    ctx->pc = 0x58FAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FAB0u;
    // 0x58fab4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x58FAB0u, 0x58FAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FAB8u;
label_58fab8:
    // 0x58fab8: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x58fab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x58fabc: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x58fabcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x58fac0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x58FAC0u;
    SET_GPR_U32(ctx, 31, 0x58FAC8u);
    ctx->pc = 0x58FAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FAC0u;
    // 0x58fac4: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x58FAC0u, 0x58FAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FAC8u;
label_58fac8:
    // 0x58fac8: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x58FAC8u;
    SET_GPR_U32(ctx, 31, 0x58FAD0u);
    ctx->pc = 0x58FACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FAC8u;
    // 0x58facc: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x58FAC8u, 0x58FAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FAD0u;
label_58fad0:
    // 0x58fad0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x58FAD0u;
    {
        const bool branch_taken_0x58fad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58FAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58FAD0u;
        // 0x58fad4: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58fad0) {
            ctx->pc = 0x58FAF0u;
            goto label_58faf0;
        }
    }
    ctx->pc = 0x58FAD8u;
    // 0x58fad8: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x58fad8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x58fadc: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x58fadcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x58fae0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x58fae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x58fae4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x58fae4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x58fae8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x58fae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x58faec: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x58faecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_58faf0:
    // 0x58faf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x58faf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58faf4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x58faf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58faf8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58faf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58fafc: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x58fafcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x58fb00: 0xc163d68  jal         func_58F5A0
    ctx->pc = 0x58FB00u;
    SET_GPR_U32(ctx, 31, 0x58FB08u);
    ctx->pc = 0x58FB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FB00u;
    // 0x58fb04: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58F5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58F5A0u, 0x58FB00u, 0x58FB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FB08u;
label_58fb08:
    // 0x58fb08: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x58fb08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x58fb0c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x58fb0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58fb10: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x58fb10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58fb14: 0x3e00008  jr          $ra
    ctx->pc = 0x58FB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58FB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58FB14u;
        // 0x58fb18: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58FB14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58FB1Cu;
    // 0x58fb1c: 0x0  nop
    ctx->pc = 0x58fb1cu;
    // NOP
}
