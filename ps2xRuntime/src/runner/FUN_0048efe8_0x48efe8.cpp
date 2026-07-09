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

// Function: FUN_0048efe8
// Address: 0x48efe8 - 0x48f0f0
void FUN_0048efe8_0x48efe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048efe8_0x48efe8");
#endif

    ctx->pc = 0x48efe8u;

    // 0x48efe8: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x48efe8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x48efec: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x48efecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x48eff0: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x48eff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x48eff4: 0x1440003c  bnez        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x48EFF4u;
    {
        const bool branch_taken_0x48eff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x48eff4) {
            ctx->pc = 0x48F0E8u;
            goto label_48f0e8;
        }
    }
    ctx->pc = 0x48EFFCu;
    // 0x48effc: 0x9082003c  lbu         $v0, 0x3C($a0)
    ctx->pc = 0x48effcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x48f000: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x48F000u;
    {
        const bool branch_taken_0x48f000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x48f000) {
            ctx->pc = 0x48F004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48F000u;
            // 0x48f004: 0xc481000c  lwc1        $f1, 0xC($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x48F08Cu;
            goto label_48f08c;
        }
    }
    ctx->pc = 0x48F008u;
    // 0x48f008: 0x4e00006  bltz        $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x48F008u;
    {
        const bool branch_taken_0x48f008 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x48F00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F008u;
        // 0x48f00c: 0x30e20001  andi        $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f008) {
            ctx->pc = 0x48F024u;
            goto label_48f024;
        }
    }
    ctx->pc = 0x48F010u;
    // 0x48f010: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x48f010u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48f014: 0x0  nop
    ctx->pc = 0x48f014u;
    // NOP
    // 0x48f018: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x48f018u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x48f01c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x48F01Cu;
    {
        const bool branch_taken_0x48f01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x48f01c) {
            ctx->pc = 0x48F03Cu;
            goto label_48f03c;
        }
    }
    ctx->pc = 0x48F024u;
label_48f024:
    // 0x48f024: 0x71842  srl         $v1, $a3, 1
    ctx->pc = 0x48f024u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
    // 0x48f028: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x48f028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x48f02c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x48f02cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48f030: 0x0  nop
    ctx->pc = 0x48f030u;
    // NOP
    // 0x48f034: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x48f034u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x48f038: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x48f038u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_48f03c:
    // 0x48f03c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x48f03cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x48f040: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x48f040u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48f044: 0x24820024  addiu       $v0, $a0, 0x24
    ctx->pc = 0x48f044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    // 0x48f048: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x48f048u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x48f04c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x48f04cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48f050: 0x0  nop
    ctx->pc = 0x48f050u;
    // NOP
    // 0x48f054: 0x0  nop
    ctx->pc = 0x48f054u;
    // NOP
    // 0x48f058: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x48f058u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x48f05c: 0xe481000c  swc1        $f1, 0xC($a0)
    ctx->pc = 0x48f05cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x48f060: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x48f060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x48f064: 0xe4800018  swc1        $f0, 0x18($a0)
    ctx->pc = 0x48f064u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
    // 0x48f068: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x48f068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x48f06c: 0xe481001c  swc1        $f1, 0x1C($a0)
    ctx->pc = 0x48f06cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
    // 0x48f070: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x48f070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x48f074: 0xe4800020  swc1        $f0, 0x20($a0)
    ctx->pc = 0x48f074u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
    // 0x48f078: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x48f078u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x48f07c: 0xe4420008  swc1        $f2, 0x8($v0)
    ctx->pc = 0x48f07cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x48f080: 0xe4820024  swc1        $f2, 0x24($a0)
    ctx->pc = 0x48f080u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
    // 0x48f084: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x48F084u;
    {
        const bool branch_taken_0x48f084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48F088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F084u;
        // 0x48f088: 0xa083003c  sb          $v1, 0x3C($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 60), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f084) {
            ctx->pc = 0x48F0A0u;
            goto label_48f0a0;
        }
    }
    ctx->pc = 0x48F08Cu;
label_48f08c:
    // 0x48f08c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x48f08cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x48f090: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48f090u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48f094: 0x0  nop
    ctx->pc = 0x48f094u;
    // NOP
    // 0x48f098: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x48f098u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x48f09c: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x48f09cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
label_48f0a0:
    // 0x48f0a0: 0x4e00006  bltz        $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x48F0A0u;
    {
        const bool branch_taken_0x48f0a0 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x48F0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F0A0u;
        // 0x48f0a4: 0x71842  srl         $v1, $a3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f0a0) {
            ctx->pc = 0x48F0BCu;
            goto label_48f0bc;
        }
    }
    ctx->pc = 0x48F0A8u;
    // 0x48f0a8: 0x44870800  mtc1        $a3, $f1
    ctx->pc = 0x48f0a8u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48f0ac: 0x0  nop
    ctx->pc = 0x48f0acu;
    // NOP
    // 0x48f0b0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x48f0b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x48f0b4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x48F0B4u;
    {
        const bool branch_taken_0x48f0b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x48f0b4) {
            ctx->pc = 0x48F0D4u;
            goto label_48f0d4;
        }
    }
    ctx->pc = 0x48F0BCu;
label_48f0bc:
    // 0x48f0bc: 0x30e20001  andi        $v0, $a3, 0x1
    ctx->pc = 0x48f0bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x48f0c0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x48f0c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x48f0c4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x48f0c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48f0c8: 0x0  nop
    ctx->pc = 0x48f0c8u;
    // NOP
    // 0x48f0cc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x48f0ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x48f0d0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x48f0d0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_48f0d4:
    // 0x48f0d4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x48f0d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x48f0d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48f0d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48f0dc: 0x0  nop
    ctx->pc = 0x48f0dcu;
    // NOP
    // 0x48f0e0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x48f0e0u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x48f0e4: 0xe4800010  swc1        $f0, 0x10($a0)
    ctx->pc = 0x48f0e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
label_48f0e8:
    // 0x48f0e8: 0x3e00008  jr          $ra
    ctx->pc = 0x48F0E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48F0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F0E8u;
        // 0x48f0ec: 0xac860014  sw          $a2, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48F0E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48F0F0u;
}
