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

// Function: FUN_00630f68
// Address: 0x630f68 - 0x631180
void FUN_00630f68_0x630f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00630f68_0x630f68");
#endif

    switch (ctx->pc) {
        case 0x630f90u: goto label_630f90;
        case 0x630fb0u: goto label_630fb0;
        case 0x630fd0u: goto label_630fd0;
        case 0x630fdcu: goto label_630fdc;
        case 0x630fecu: goto label_630fec;
        case 0x631038u: goto label_631038;
        case 0x63104cu: goto label_63104c;
        case 0x63105cu: goto label_63105c;
        case 0x63107cu: goto label_63107c;
        case 0x631134u: goto label_631134;
        default: break;
    }

    ctx->pc = 0x630f68u;

    // 0x630f68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x630f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x630f6c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x630f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x630f70: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x630f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x630f74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x630f74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630f78: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x630f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x630f7c: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x630f7cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x630f80: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x630f80u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x630f84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x630f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x630f88: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x630F88u;
    SET_GPR_U32(ctx, 31, 0x630F90u);
    ctx->pc = 0x630F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630F88u;
    // 0x630f8c: 0xe7b50048  swc1        $f21, 0x48($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x630F88u, 0x630F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630F90u;
label_630f90:
    // 0x630f90: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x630f90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x630f94: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x630f94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x630f98: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x630f98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x630f9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x630f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630fa0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x630fa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630fa4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x630fa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630fa8: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x630FA8u;
    SET_GPR_U32(ctx, 31, 0x630FB0u);
    ctx->pc = 0x630FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630FA8u;
    // 0x630fac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x630FA8u, 0x630FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630FB0u;
label_630fb0:
    // 0x630fb0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x630fb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630fb4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x630fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x630fb8: 0x10400067  beqz        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x630FB8u;
    {
        const bool branch_taken_0x630fb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x630FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630FB8u;
        // 0x630fbc: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630fb8) {
            ctx->pc = 0x631158u;
            goto label_631158;
        }
    }
    ctx->pc = 0x630FC0u;
    // 0x630fc0: 0x12020067  beq         $s0, $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x630FC0u;
    {
        const bool branch_taken_0x630fc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x630FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630FC0u;
        // 0x630fc4: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x630fc0) {
            ctx->pc = 0x631160u;
            goto label_631160;
        }
    }
    ctx->pc = 0x630FC8u;
    // 0x630fc8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x630FC8u;
    SET_GPR_U32(ctx, 31, 0x630FD0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x630FC8u, 0x630FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630FD0u;
label_630fd0:
    // 0x630fd0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x630fd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630fd4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x630FD4u;
    SET_GPR_U32(ctx, 31, 0x630FDCu);
    ctx->pc = 0x630FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630FD4u;
    // 0x630fd8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x630FD4u, 0x630FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630FDCu;
label_630fdc:
    // 0x630fdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x630fdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630fe0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x630fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630fe4: 0xc18c0ac  jal         func_6302B0
    ctx->pc = 0x630FE4u;
    SET_GPR_U32(ctx, 31, 0x630FECu);
    ctx->pc = 0x630FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630FE4u;
    // 0x630fe8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6302B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6302B0u, 0x630FE4u, 0x630FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630FECu;
label_630fec:
    // 0x630fec: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x630fecu;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x630ff0: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x630ff0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x630ff4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x630ff4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x630ff8: 0x0  nop
    ctx->pc = 0x630ff8u;
    // NOP
    // 0x630ffc: 0x4600a832  c.eq.s      $f21, $f0
    ctx->pc = 0x630ffcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x631000: 0x0  nop
    ctx->pc = 0x631000u;
    // NOP
    // 0x631004: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x631004u;
    {
        const bool branch_taken_0x631004 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x631008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631004u;
        // 0x631008: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631004) {
            ctx->pc = 0x631030u;
            goto label_631030;
        }
    }
    ctx->pc = 0x63100Cu;
    // 0x63100c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x63100cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x631010: 0xc440004c  lwc1        $f0, 0x4C($v0)
    ctx->pc = 0x631010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x631014: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x631014u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x631018: 0x0  nop
    ctx->pc = 0x631018u;
    // NOP
    // 0x63101c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x63101Cu;
    {
        const bool branch_taken_0x63101c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x63101c) {
            ctx->pc = 0x631030u;
            goto label_631030;
        }
    }
    ctx->pc = 0x631024u;
    // 0x631024: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x631024u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x631028: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x631028u;
    {
        const bool branch_taken_0x631028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63102Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631028u;
        // 0x63102c: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x631028) {
            ctx->pc = 0x631160u;
            goto label_631160;
        }
    }
    ctx->pc = 0x631030u;
label_631030:
    // 0x631030: 0xc18c34e  jal         func_630D38
    ctx->pc = 0x631030u;
    SET_GPR_U32(ctx, 31, 0x631038u);
    ctx->pc = 0x631034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631030u;
    // 0x631034: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x630D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x630D38u, 0x631030u, 0x631038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631038u;
label_631038:
    // 0x631038: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x631038u;
    {
        const bool branch_taken_0x631038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x631038) {
            ctx->pc = 0x63112Cu;
            goto label_63112c;
        }
    }
    ctx->pc = 0x631040u;
    // 0x631040: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x631040u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x631044: 0xc14e186  jal         func_538618
    ctx->pc = 0x631044u;
    SET_GPR_U32(ctx, 31, 0x63104Cu);
    ctx->pc = 0x631048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631044u;
    // 0x631048: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x631044u, 0x63104Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63104Cu;
label_63104c:
    // 0x63104c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63104cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631050: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x631050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x631054: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x631054u;
    SET_GPR_U32(ctx, 31, 0x63105Cu);
    ctx->pc = 0x631058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631054u;
    // 0x631058: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x631054u, 0x63105Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63105Cu;
label_63105c:
    // 0x63105c: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x63105cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x631060: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x631060u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631064: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x631064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x631068: 0x337c2  srl         $a2, $v1, 31
    ctx->pc = 0x631068u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x63106c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x63106cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x631070: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x631070u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x631074: 0xc18c12c  jal         func_6304B0
    ctx->pc = 0x631074u;
    SET_GPR_U32(ctx, 31, 0x63107Cu);
    ctx->pc = 0x631078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x631074u;
    // 0x631078: 0x438023  subu        $s0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6304B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6304B0u, 0x631074u, 0x63107Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63107Cu;
label_63107c:
    // 0x63107c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63107Cu;
    {
        const bool branch_taken_0x63107c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x631080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63107Cu;
        // 0x631080: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63107c) {
            ctx->pc = 0x631094u;
            goto label_631094;
        }
    }
    ctx->pc = 0x631084u;
    // 0x631084: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x631084u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x631088: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x631088u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x63108c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x63108Cu;
    {
        const bool branch_taken_0x63108c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x631090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63108Cu;
        // 0x631090: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x63108c) {
            ctx->pc = 0x631160u;
            goto label_631160;
        }
    }
    ctx->pc = 0x631094u;
label_631094:
    // 0x631094: 0x3c0134c0  lui         $at, 0x34C0
    ctx->pc = 0x631094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13504 << 16));
    // 0x631098: 0x34210003  ori         $at, $at, 0x3
    ctx->pc = 0x631098u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)3);
    // 0x63109c: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x63109cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x6310a0: 0x3442aaaa  ori         $v0, $v0, 0xAAAA
    ctx->pc = 0x6310a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43690);
    // 0x6310a4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6310a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6310a8: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x6310a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x6310ac: 0x50182a  slt         $v1, $v0, $s0
    ctx->pc = 0x6310acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x6310b0: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x6310b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x6310b4: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x6310b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x6310b8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x6310b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x6310bc: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x6310bcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x6310c0: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x6310c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x6310c4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6310c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6310c8: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x6310c8u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6310cc: 0x0  nop
    ctx->pc = 0x6310ccu;
    // NOP
    // 0x6310d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6310d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6310d4: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x6310d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x6310d8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x6310d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x6310dc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6310dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6310e0: 0x4601a832  c.eq.s      $f21, $f1
    ctx->pc = 0x6310e0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6310e4: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x6310e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x6310e8: 0x46002801  sub.s       $f0, $f5, $f0
    ctx->pc = 0x6310e8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[5], ctx->f[0]);
    // 0x6310ec: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x6310ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x6310f0: 0x45010019  bc1t        . + 4 + (0x19 << 2)
    ctx->pc = 0x6310F0u;
    {
        const bool branch_taken_0x6310f0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6310F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6310F0u;
        // 0x6310f4: 0x46020500  add.s       $f20, $f0, $f2 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6310f0) {
            ctx->pc = 0x631158u;
            goto label_631158;
        }
    }
    ctx->pc = 0x6310F8u;
    // 0x6310f8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6310f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6310fc: 0x0  nop
    ctx->pc = 0x6310fcu;
    // NOP
    // 0x631100: 0x4600a832  c.eq.s      $f21, $f0
    ctx->pc = 0x631100u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x631104: 0x0  nop
    ctx->pc = 0x631104u;
    // NOP
    // 0x631108: 0x45010015  bc1t        . + 4 + (0x15 << 2)
    ctx->pc = 0x631108u;
    {
        const bool branch_taken_0x631108 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x63110Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631108u;
        // 0x63110c: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x631108) {
            ctx->pc = 0x631160u;
            goto label_631160;
        }
    }
    ctx->pc = 0x631110u;
    // 0x631110: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x631110u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x631114: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x631114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x631118: 0xc440004c  lwc1        $f0, 0x4C($v0)
    ctx->pc = 0x631118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x63111c: 0x46150003  div.s       $f0, $f0, $f21
    ctx->pc = 0x63111cu;
    if (ctx->f[21] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[21];
    // 0x631120: 0x46002801  sub.s       $f0, $f5, $f0
    ctx->pc = 0x631120u;
    ctx->f[0] = FPU_SUB_S(ctx->f[5], ctx->f[0]);
    // 0x631124: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x631124u;
    {
        const bool branch_taken_0x631124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x631128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631124u;
        // 0x631128: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x631124) {
            ctx->pc = 0x631158u;
            goto label_631158;
        }
    }
    ctx->pc = 0x63112Cu;
label_63112c:
    // 0x63112c: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x63112Cu;
    SET_GPR_U32(ctx, 31, 0x631134u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x63112Cu, 0x631134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x631134u;
label_631134:
    // 0x631134: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x631134u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x631138: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x631138u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x63113c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x63113cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x631140: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x631140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x631144: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x631144u;
    {
        const bool branch_taken_0x631144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x631148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631144u;
        // 0x631148: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x631144) {
            ctx->pc = 0x631160u;
            goto label_631160;
        }
    }
    ctx->pc = 0x63114Cu;
    // 0x63114c: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x63114cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x631150: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x631150u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x631154: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x631154u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_631158:
    // 0x631158: 0x0  nop
    ctx->pc = 0x631158u;
    // NOP
    // 0x63115c: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x63115cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_631160:
    // 0x631160: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x631160u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x631164: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x631164u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x631168: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x631168u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x63116c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x63116cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x631170: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x631170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x631174: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x631174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x631178: 0x3e00008  jr          $ra
    ctx->pc = 0x631178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63117Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631178u;
        // 0x63117c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x631178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x631180u;
}
