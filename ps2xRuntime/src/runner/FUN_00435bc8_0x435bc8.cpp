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

// Function: FUN_00435bc8
// Address: 0x435bc8 - 0x435c70
void FUN_00435bc8_0x435bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00435bc8_0x435bc8");
#endif

    switch (ctx->pc) {
        case 0x435becu: goto label_435bec;
        case 0x435c00u: goto label_435c00;
        default: break;
    }

    ctx->pc = 0x435bc8u;

    // 0x435bc8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x435bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x435bcc: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x435bccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
    // 0x435bd0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x435bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x435bd4: 0x24c687c8  addiu       $a2, $a2, -0x7838
    ctx->pc = 0x435bd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936520));
    // 0x435bd8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x435bd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x435bdc: 0x24d0fff8  addiu       $s0, $a2, -0x8
    ctx->pc = 0x435bdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967288));
    // 0x435be0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x435be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x435be4: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x435BE4u;
    SET_GPR_U32(ctx, 31, 0x435BECu);
    ctx->pc = 0x435BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x435BE4u;
    // 0x435be8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x435BE4u, 0x435BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x435BECu;
label_435bec:
    // 0x435bec: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x435becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x435bf0: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x435bf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x435bf4: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x435bf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x435bf8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x435BF8u;
    SET_GPR_U32(ctx, 31, 0x435C00u);
    ctx->pc = 0x435BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x435BF8u;
    // 0x435bfc: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x435BF8u, 0x435C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x435C00u;
label_435c00:
    // 0x435c00: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x435c00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x435c04: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x435c04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x435c08: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x435C08u;
    {
        const bool branch_taken_0x435c08 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x435C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435C08u;
        // 0x435c0c: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x435c08) {
            ctx->pc = 0x435C24u;
            goto label_435c24;
        }
    }
    ctx->pc = 0x435C10u;
    // 0x435c10: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x435c10u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x435c14: 0x0  nop
    ctx->pc = 0x435c14u;
    // NOP
    // 0x435c18: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x435c18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x435c1c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x435C1Cu;
    {
        const bool branch_taken_0x435c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x435c1c) {
            ctx->pc = 0x435C40u;
            goto label_435c40;
        }
    }
    ctx->pc = 0x435C24u;
label_435c24:
    // 0x435c24: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x435c24u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x435c28: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x435c28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x435c2c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x435c2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x435c30: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x435c30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x435c34: 0x0  nop
    ctx->pc = 0x435c34u;
    // NOP
    // 0x435c38: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x435c38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x435c3c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x435c3cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_435c40:
    // 0x435c40: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x435c40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x435c44: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x435c44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x435c48: 0x3c013c88  lui         $at, 0x3C88
    ctx->pc = 0x435c48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15496 << 16));
    // 0x435c4c: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x435c4cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x435c50: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x435c50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x435c54: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x435c54u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
    // 0x435c58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x435c58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x435c5c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x435c5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x435c60: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x435c60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x435c64: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x435c64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x435c68: 0x3e00008  jr          $ra
    ctx->pc = 0x435C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x435C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435C68u;
        // 0x435c6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x435C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x435C70u;
}
