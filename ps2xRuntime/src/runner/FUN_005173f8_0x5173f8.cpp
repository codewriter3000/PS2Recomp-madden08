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

// Function: FUN_005173f8
// Address: 0x5173f8 - 0x5174a8
void FUN_005173f8_0x5173f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005173f8_0x5173f8");
#endif

    switch (ctx->pc) {
        case 0x517484u: goto label_517484;
        case 0x517490u: goto label_517490;
        default: break;
    }

    ctx->pc = 0x5173f8u;

    // 0x5173f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5173f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5173fc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x5173fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517400: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x517400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x517404: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x517404u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x517408: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x517408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x51740c: 0x24f00150  addiu       $s0, $a3, 0x150
    ctx->pc = 0x51740cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), 336));
    // 0x517410: 0xa4e00150  sh          $zero, 0x150($a3)
    ctx->pc = 0x517410u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 336), (uint16_t)GPR_U32(ctx, 0));
    // 0x517414: 0x24e601b0  addiu       $a2, $a3, 0x1B0
    ctx->pc = 0x517414u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 432));
    // 0x517418: 0x8ce3031c  lw          $v1, 0x31C($a3)
    ctx->pc = 0x517418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 796)));
    // 0x51741c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51741cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517420: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x517420u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x517424: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x517424u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x517428: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x517428u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51742c: 0x24e50154  addiu       $a1, $a3, 0x154
    ctx->pc = 0x51742cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 340));
    // 0x517430: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x517430u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x517434: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x517434u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x517438: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x517438u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x51743c: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x51743cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x517440: 0x8ce3031c  lw          $v1, 0x31C($a3)
    ctx->pc = 0x517440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 796)));
    // 0x517444: 0x80620002  lb          $v0, 0x2($v1)
    ctx->pc = 0x517444u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x517448: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x517448u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51744c: 0x0  nop
    ctx->pc = 0x51744cu;
    // NOP
    // 0x517450: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x517450u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x517454: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x517454u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x517458: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x517458u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x51745c: 0x8ce2031c  lw          $v0, 0x31C($a3)
    ctx->pc = 0x51745cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 796)));
    // 0x517460: 0x80430003  lb          $v1, 0x3($v0)
    ctx->pc = 0x517460u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x517464: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x517464u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x517468: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x517468u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51746c: 0x0  nop
    ctx->pc = 0x51746cu;
    // NOP
    // 0x517470: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x517470u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x517474: 0xa2080014  sb          $t0, 0x14($s0)
    ctx->pc = 0x517474u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 8));
    // 0x517478: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x517478u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x51747c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x51747Cu;
    SET_GPR_U32(ctx, 31, 0x517484u);
    ctx->pc = 0x517480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51747Cu;
    // 0x517480: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x51747Cu, 0x517484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517484u;
label_517484:
    // 0x517484: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x517484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x517488: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x517488u;
    SET_GPR_U32(ctx, 31, 0x517490u);
    ctx->pc = 0x51748Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517488u;
    // 0x51748c: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x517488u, 0x517490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517490u;
label_517490:
    // 0x517490: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x517490u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x517494: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x517494u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x517498: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x517498u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51749c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x51749cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5174a0: 0x3e00008  jr          $ra
    ctx->pc = 0x5174A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5174A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5174A0u;
        // 0x5174a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5174A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5174A8u;
}
