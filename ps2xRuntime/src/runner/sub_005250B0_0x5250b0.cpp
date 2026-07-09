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

// Function: sub_005250B0
// Address: 0x5250b0 - 0x525198
void sub_005250B0_0x5250b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005250B0_0x5250b0");
#endif

    switch (ctx->pc) {
        case 0x5250d4u: goto label_5250d4;
        case 0x525100u: goto label_525100;
        default: break;
    }

    ctx->pc = 0x5250b0u;

    // 0x5250b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5250b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5250b4: 0x8f838d48  lw          $v1, -0x72B8($gp)
    ctx->pc = 0x5250b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937928)));
    // 0x5250b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5250b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5250bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5250bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5250c0: 0x90620060  lbu         $v0, 0x60($v1)
    ctx->pc = 0x5250c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 96)));
    // 0x5250c4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5250C4u;
    {
        const bool branch_taken_0x5250c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5250C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5250C4u;
        // 0x5250c8: 0x241000ff  addiu       $s0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5250c4) {
            ctx->pc = 0x525110u;
            goto label_525110;
        }
    }
    ctx->pc = 0x5250CCu;
    // 0x5250cc: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5250CCu;
    SET_GPR_U32(ctx, 31, 0x5250D4u);
    ctx->pc = 0x5250D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5250CCu;
    // 0x5250d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5250CCu, 0x5250D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5250D4u;
label_5250d4:
    // 0x5250d4: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x5250d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x5250d8: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x5250d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x5250dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5250dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5250e0: 0x0  nop
    ctx->pc = 0x5250e0u;
    // NOP
    // 0x5250e4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5250e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5250e8: 0x0  nop
    ctx->pc = 0x5250e8u;
    // NOP
    // 0x5250ec: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x5250ECu;
    {
        const bool branch_taken_0x5250ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5250F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5250ECu;
        // 0x5250f0: 0x8f828d48  lw          $v0, -0x72B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937928)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5250ec) {
            ctx->pc = 0x525110u;
            goto label_525110;
        }
    }
    ctx->pc = 0x5250F4u;
    // 0x5250f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5250f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5250f8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5250F8u;
    SET_GPR_U32(ctx, 31, 0x525100u);
    ctx->pc = 0x5250FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5250F8u;
    // 0x5250fc: 0x90450060  lbu         $a1, 0x60($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5250F8u, 0x525100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525100u;
label_525100:
    // 0x525100: 0x8f838d48  lw          $v1, -0x72B8($gp)
    ctx->pc = 0x525100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937928)));
    // 0x525104: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x525104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x525108: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x525108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x52510c: 0x9070005c  lbu         $s0, 0x5C($v1)
    ctx->pc = 0x52510cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 92)));
label_525110:
    // 0x525110: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x525110u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x525114: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x525114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x525118: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x525118u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52511c: 0x3e00008  jr          $ra
    ctx->pc = 0x52511Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x525120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52511Cu;
        // 0x525120: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52511Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x525124u;
    // 0x525124: 0x0  nop
    ctx->pc = 0x525124u;
    // NOP
    // 0x525128: 0x8c830094  lw          $v1, 0x94($a0)
    ctx->pc = 0x525128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
    // 0x52512c: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x52512cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x525130: 0x24426fa0  addiu       $v0, $v0, 0x6FA0
    ctx->pc = 0x525130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28576));
    // 0x525134: 0x3c050092  lui         $a1, 0x92
    ctx->pc = 0x525134u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)146 << 16));
    // 0x525138: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x525138u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x52513c: 0xac8200dc  sw          $v0, 0xDC($a0)
    ctx->pc = 0x52513cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 220), GPR_U32(ctx, 2));
    // 0x525140: 0xac830094  sw          $v1, 0x94($a0)
    ctx->pc = 0x525140u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 148), GPR_U32(ctx, 3));
    // 0x525144: 0x24a5b378  addiu       $a1, $a1, -0x4C88
    ctx->pc = 0x525144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947704));
    // 0x525148: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x525148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x52514c: 0xaca0006c  sw          $zero, 0x6C($a1)
    ctx->pc = 0x52514cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91B3E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91B3E4u, _value); } while (0);
    // 0x525150: 0x90a3008f  lbu         $v1, 0x8F($a1)
    ctx->pc = 0x525150u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x91B407u));
    // 0x525154: 0xa4a20082  sh          $v0, 0x82($a1)
    ctx->pc = 0x525154u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x91B3FAu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x91B3FAu, _value); } while (0);
    // 0x525158: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x525158u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x52515c: 0xaca00070  sw          $zero, 0x70($a1)
    ctx->pc = 0x52515cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 112), GPR_U32(ctx, 0));
    // 0x525160: 0xaca00078  sw          $zero, 0x78($a1)
    ctx->pc = 0x525160u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 120), GPR_U32(ctx, 0));
    // 0x525164: 0xaca00084  sw          $zero, 0x84($a1)
    ctx->pc = 0x525164u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 132), GPR_U32(ctx, 0));
    // 0x525168: 0xaca00088  sw          $zero, 0x88($a1)
    ctx->pc = 0x525168u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 136), GPR_U32(ctx, 0));
    // 0x52516c: 0xa0a0008c  sb          $zero, 0x8C($a1)
    ctx->pc = 0x52516cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 140), (uint8_t)GPR_U32(ctx, 0));
    // 0x525170: 0xa0a0008d  sb          $zero, 0x8D($a1)
    ctx->pc = 0x525170u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 141), (uint8_t)GPR_U32(ctx, 0));
    // 0x525174: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x525174u;
    {
        const bool branch_taken_0x525174 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x525178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525174u;
        // 0x525178: 0xa0a0008e  sb          $zero, 0x8E($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 142), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x525174) {
            ctx->pc = 0x525180u;
            goto label_525180;
        }
    }
    ctx->pc = 0x52517Cu;
    // 0x52517c: 0xa0a0008f  sb          $zero, 0x8F($a1)
    ctx->pc = 0x52517cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 143), (uint8_t)GPR_U32(ctx, 0));
label_525180:
    // 0x525180: 0xa0a00091  sb          $zero, 0x91($a1)
    ctx->pc = 0x525180u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 145), (uint8_t)GPR_U32(ctx, 0));
    // 0x525184: 0x3e00008  jr          $ra
    ctx->pc = 0x525184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x525188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525184u;
        // 0x525188: 0xa0a00090  sb          $zero, 0x90($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 144), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x525184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52518Cu;
    // 0x52518c: 0x0  nop
    ctx->pc = 0x52518cu;
    // NOP
    // 0x525190: 0x3e00008  jr          $ra
    ctx->pc = 0x525190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x525190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x525198u;
}
