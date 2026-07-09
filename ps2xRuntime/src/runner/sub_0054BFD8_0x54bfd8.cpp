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

// Function: sub_0054BFD8
// Address: 0x54bfd8 - 0x54c100
void sub_0054BFD8_0x54bfd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054BFD8_0x54bfd8");
#endif

    switch (ctx->pc) {
        case 0x54bff8u: goto label_54bff8;
        case 0x54c018u: goto label_54c018;
        case 0x54c020u: goto label_54c020;
        case 0x54c034u: goto label_54c034;
        case 0x54c088u: goto label_54c088;
        case 0x54c0d0u: goto label_54c0d0;
        case 0x54c0e4u: goto label_54c0e4;
        default: break;
    }

    ctx->pc = 0x54bfd8u;

    // 0x54bfd8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x54bfd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x54bfdc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x54bfdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x54bfe0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x54bfe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54bfe4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x54bfe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x54bfe8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x54bfe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x54bfec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54bfecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54bff0: 0xc14df08  jal         func_537C20
    ctx->pc = 0x54BFF0u;
    SET_GPR_U32(ctx, 31, 0x54BFF8u);
    ctx->pc = 0x54BFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54BFF0u;
    // 0x54bff4: 0x30b100ff  andi        $s1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C20u, 0x54BFF0u, 0x54BFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54BFF8u;
label_54bff8:
    // 0x54bff8: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x54bff8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x54bffc: 0x8c636db8  lw          $v1, 0x6DB8($v1)
    ctx->pc = 0x54bffcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x906DB8u));
    // 0x54c000: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x54c000u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x54c004: 0x26040208  addiu       $a0, $s0, 0x208
    ctx->pc = 0x54c004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 520));
    // 0x54c008: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x54c008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x54c00c: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x54c00cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x54c010: 0xc16e5ce  jal         func_5B9738
    ctx->pc = 0x54C010u;
    SET_GPR_U32(ctx, 31, 0x54C018u);
    ctx->pc = 0x54C014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C010u;
    // 0x54c014: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9738u, 0x54C010u, 0x54C018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C018u;
label_54c018:
    // 0x54c018: 0xc16e5ce  jal         func_5B9738
    ctx->pc = 0x54C018u;
    SET_GPR_U32(ctx, 31, 0x54C020u);
    ctx->pc = 0x54C01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C018u;
    // 0x54c01c: 0x26040218  addiu       $a0, $s0, 0x218 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9738u, 0x54C018u, 0x54C020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C020u;
label_54c020:
    // 0x54c020: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x54c020u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c024: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x54c024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x54c028: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x54c028u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x54c02c: 0xc14df5c  jal         func_537D70
    ctx->pc = 0x54C02Cu;
    SET_GPR_U32(ctx, 31, 0x54C034u);
    ctx->pc = 0x54C030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C02Cu;
    // 0x54c030: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D70u, 0x54C02Cu, 0x54C034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C034u;
label_54c034:
    // 0x54c034: 0x26050a78  addiu       $a1, $s0, 0xA78
    ctx->pc = 0x54c034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 2680));
    // 0x54c038: 0x260608e4  addiu       $a2, $s0, 0x8E4
    ctx->pc = 0x54c038u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 2276));
    // 0x54c03c: 0x26070400  addiu       $a3, $s0, 0x400
    ctx->pc = 0x54c03cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    // 0x54c040: 0x2608040c  addiu       $t0, $s0, 0x40C
    ctx->pc = 0x54c040u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 1036));
    // 0x54c044: 0x26090cc0  addiu       $t1, $s0, 0xCC0
    ctx->pc = 0x54c044u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 3264));
    // 0x54c048: 0x260a0ac4  addiu       $t2, $s0, 0xAC4
    ctx->pc = 0x54c048u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 2756));
    // 0x54c04c: 0x260b0ad0  addiu       $t3, $s0, 0xAD0
    ctx->pc = 0x54c04cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 2768));
    // 0x54c050: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x54c050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54c054: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x54c054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x54c058: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x54c058u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x54c05c: 0xa2030009  sb          $v1, 0x9($s0)
    ctx->pc = 0x54c05cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 3));
    // 0x54c060: 0x2604033c  addiu       $a0, $s0, 0x33C
    ctx->pc = 0x54c060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 828));
    // 0x54c064: 0xae05031c  sw          $a1, 0x31C($s0)
    ctx->pc = 0x54c064u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 796), GPR_U32(ctx, 5));
    // 0x54c068: 0xae060324  sw          $a2, 0x324($s0)
    ctx->pc = 0x54c068u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 804), GPR_U32(ctx, 6));
    // 0x54c06c: 0xae070328  sw          $a3, 0x328($s0)
    ctx->pc = 0x54c06cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 808), GPR_U32(ctx, 7));
    // 0x54c070: 0xae08032c  sw          $t0, 0x32C($s0)
    ctx->pc = 0x54c070u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 812), GPR_U32(ctx, 8));
    // 0x54c074: 0xae090330  sw          $t1, 0x330($s0)
    ctx->pc = 0x54c074u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 816), GPR_U32(ctx, 9));
    // 0x54c078: 0xae0a0334  sw          $t2, 0x334($s0)
    ctx->pc = 0x54c078u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 820), GPR_U32(ctx, 10));
    // 0x54c07c: 0xae0b0338  sw          $t3, 0x338($s0)
    ctx->pc = 0x54c07cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 824), GPR_U32(ctx, 11));
    // 0x54c080: 0xc123bd8  jal         func_48EF60
    ctx->pc = 0x54C080u;
    SET_GPR_U32(ctx, 31, 0x54C088u);
    ctx->pc = 0x54C084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C080u;
    // 0x54c084: 0xa2020008  sb          $v0, 0x8($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48EF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48EF60u, 0x54C080u, 0x54C088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C088u;
label_54c088:
    // 0x54c088: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x54c088u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54c08c: 0x0  nop
    ctx->pc = 0x54c08cu;
    // NOP
    // 0x54c090: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x54c090u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x54c094: 0x3c01c1d8  lui         $at, 0xC1D8
    ctx->pc = 0x54c094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49624 << 16));
    // 0x54c098: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x54c098u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x54c09c: 0x3c01432a  lui         $at, 0x432A
    ctx->pc = 0x54c09cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17194 << 16));
    // 0x54c0a0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x54c0a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x54c0a4: 0x2642002c  addiu       $v0, $s2, 0x2C
    ctx->pc = 0x54c0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    // 0x54c0a8: 0xae0001b8  sw          $zero, 0x1B8($s0)
    ctx->pc = 0x54c0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 440), GPR_U32(ctx, 0));
    // 0x54c0ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54c0acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c0b0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x54c0b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x54c0b4: 0xae0200f0  sw          $v0, 0xF0($s0)
    ctx->pc = 0x54c0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 2));
    // 0x54c0b8: 0xe60101b0  swc1        $f1, 0x1B0($s0)
    ctx->pc = 0x54c0b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 432), bits); }
    // 0x54c0bc: 0xe6020204  swc1        $f2, 0x204($s0)
    ctx->pc = 0x54c0bcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 516), bits); }
    // 0x54c0c0: 0xe60001b4  swc1        $f0, 0x1B4($s0)
    ctx->pc = 0x54c0c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 436), bits); }
    // 0x54c0c4: 0xae020038  sw          $v0, 0x38($s0)
    ctx->pc = 0x54c0c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
    // 0x54c0c8: 0xc1544e0  jal         func_551380
    ctx->pc = 0x54C0C8u;
    SET_GPR_U32(ctx, 31, 0x54C0D0u);
    ctx->pc = 0x54C0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C0C8u;
    // 0x54c0cc: 0xae020094  sw          $v0, 0x94($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551380u, 0x54C0C8u, 0x54C0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C0D0u;
label_54c0d0:
    // 0x54c0d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x54c0d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c0d4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x54c0d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c0d8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x54c0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x54c0dc: 0xc124980  jal         func_492600
    ctx->pc = 0x54C0DCu;
    SET_GPR_U32(ctx, 31, 0x54C0E4u);
    ctx->pc = 0x54C0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C0DCu;
    // 0x54c0e0: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492600u, 0x54C0DCu, 0x54C0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C0E4u;
label_54c0e4:
    // 0x54c0e4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x54c0e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54c0e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x54c0e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54c0ec: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x54c0ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54c0f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54c0f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54c0f4: 0x3e00008  jr          $ra
    ctx->pc = 0x54C0F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54C0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C0F4u;
        // 0x54c0f8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54C0F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54C0FCu;
    // 0x54c0fc: 0x0  nop
    ctx->pc = 0x54c0fcu;
    // NOP
}
