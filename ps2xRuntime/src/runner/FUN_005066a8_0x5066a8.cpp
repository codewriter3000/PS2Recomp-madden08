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

// Function: FUN_005066a8
// Address: 0x5066a8 - 0x5067c0
void FUN_005066a8_0x5066a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005066a8_0x5066a8");
#endif

    switch (ctx->pc) {
        case 0x506700u: goto label_506700;
        case 0x50670cu: goto label_50670c;
        case 0x506734u: goto label_506734;
        case 0x506780u: goto label_506780;
        case 0x506798u: goto label_506798;
        default: break;
    }

    ctx->pc = 0x5066a8u;

    // 0x5066a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5066a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5066ac: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x5066acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5066b0: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x5066b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5066b4: 0x248601b0  addiu       $a2, $a0, 0x1B0
    ctx->pc = 0x5066b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    // 0x5066b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5066b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5066bc: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5066BCu;
    {
        const bool branch_taken_0x5066bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5066C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5066BCu;
        // 0x5066c0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5066bc) {
            ctx->pc = 0x50673Cu;
            goto label_50673c;
        }
    }
    ctx->pc = 0x5066C4u;
    // 0x5066c4: 0xc44301d8  lwc1        $f3, 0x1D8($v0)
    ctx->pc = 0x5066c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5066c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5066c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5066cc: 0xc44201dc  lwc1        $f2, 0x1DC($v0)
    ctx->pc = 0x5066ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5066d0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5066d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5066d4: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5066d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5066d8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x5066d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x5066dc: 0xc44101b4  lwc1        $f1, 0x1B4($v0)
    ctx->pc = 0x5066dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5066e0: 0x460418c2  mul.s       $f3, $f3, $f4
    ctx->pc = 0x5066e0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x5066e4: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x5066e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5066e8: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x5066e8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x5066ec: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x5066ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x5066f0: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x5066f0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x5066f4: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x5066f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5066f8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5066F8u;
    SET_GPR_U32(ctx, 31, 0x506700u);
    ctx->pc = 0x5066FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5066F8u;
    // 0x5066fc: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5066F8u, 0x506700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506700u;
label_506700:
    // 0x506700: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x506700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x506704: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x506704u;
    SET_GPR_U32(ctx, 31, 0x50670Cu);
    ctx->pc = 0x506708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506704u;
    // 0x506708: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x506704u, 0x50670Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50670Cu;
label_50670c:
    // 0x50670c: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x50670cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x506710: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x506710u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x506714: 0x0  nop
    ctx->pc = 0x506714u;
    // NOP
    // 0x506718: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x506718u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50671c: 0x0  nop
    ctx->pc = 0x50671cu;
    // NOP
    // 0x506720: 0x45010022  bc1t        . + 4 + (0x22 << 2)
    ctx->pc = 0x506720u;
    {
        const bool branch_taken_0x506720 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x506724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506720u;
        // 0x506724: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506720) {
            ctx->pc = 0x5067ACu;
            goto label_5067ac;
        }
    }
    ctx->pc = 0x506728u;
    // 0x506728: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x506728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50672c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x50672Cu;
    SET_GPR_U32(ctx, 31, 0x506734u);
    ctx->pc = 0x506730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50672Cu;
    // 0x506730: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x50672Cu, 0x506734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506734u;
label_506734:
    // 0x506734: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x506734u;
    {
        const bool branch_taken_0x506734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x506738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506734u;
        // 0x506738: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506734) {
            ctx->pc = 0x5067ACu;
            goto label_5067ac;
        }
    }
    ctx->pc = 0x50673Cu;
label_50673c:
    // 0x50673c: 0x84820bc8  lh          $v0, 0xBC8($a0)
    ctx->pc = 0x50673cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 3016)));
    // 0x506740: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x506740u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x506744: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x506744u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x506748: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x506748u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50674c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x50674cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x506750: 0x0  nop
    ctx->pc = 0x506750u;
    // NOP
    // 0x506754: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x506754u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x506758: 0x3c013f59  lui         $at, 0x3F59
    ctx->pc = 0x506758u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16217 << 16));
    // 0x50675c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x50675cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x506760: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x506760u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x506764: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x506764u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x506768: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x506768u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50676c: 0x0  nop
    ctx->pc = 0x50676cu;
    // NOP
    // 0x506770: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x506770u;
    {
        const bool branch_taken_0x506770 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x506774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506770u;
        // 0x506774: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506770) {
            ctx->pc = 0x50678Cu;
            goto label_50678c;
        }
    }
    ctx->pc = 0x506778u;
    // 0x506778: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x506778u;
    SET_GPR_U32(ctx, 31, 0x506780u);
    ctx->pc = 0x50677Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506778u;
    // 0x50677c: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x506778u, 0x506780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506780u;
label_506780:
    // 0x506780: 0x2c420019  sltiu       $v0, $v0, 0x19
    ctx->pc = 0x506780u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x506784: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x506784u;
    {
        const bool branch_taken_0x506784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x506788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x506784u;
        // 0x506788: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x506784) {
            ctx->pc = 0x5067ACu;
            goto label_5067ac;
        }
    }
    ctx->pc = 0x50678Cu;
label_50678c:
    // 0x50678c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x50678cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x506790: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x506790u;
    SET_GPR_U32(ctx, 31, 0x506798u);
    ctx->pc = 0x506794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x506790u;
    // 0x506794: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x506790u, 0x506798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x506798u;
label_506798:
    // 0x506798: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x506798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x50679c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x50679cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5067a0: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x5067a0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5067a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5067a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5067a8: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x5067a8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_5067ac:
    // 0x5067ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5067acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5067b0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x5067b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5067b4: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x5067b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5067b8: 0x3e00008  jr          $ra
    ctx->pc = 0x5067B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5067BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5067B8u;
        // 0x5067bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5067B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5067C0u;
}
