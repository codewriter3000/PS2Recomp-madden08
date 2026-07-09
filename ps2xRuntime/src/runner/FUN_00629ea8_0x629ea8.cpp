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

// Function: FUN_00629ea8
// Address: 0x629ea8 - 0x62a040
void FUN_00629ea8_0x629ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00629ea8_0x629ea8");
#endif

    switch (ctx->pc) {
        case 0x629ec8u: goto label_629ec8;
        case 0x629f38u: goto label_629f38;
        case 0x629f44u: goto label_629f44;
        case 0x629f64u: goto label_629f64;
        case 0x629f70u: goto label_629f70;
        case 0x629f84u: goto label_629f84;
        case 0x629f90u: goto label_629f90;
        case 0x629f98u: goto label_629f98;
        case 0x629fecu: goto label_629fec;
        default: break;
    }

    ctx->pc = 0x629ea8u;

    // 0x629ea8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x629ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x629eac: 0x8f849cec  lw          $a0, -0x6314($gp)
    ctx->pc = 0x629eacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629eb0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x629eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x629eb4: 0x84820010  lh          $v0, 0x10($a0)
    ctx->pc = 0x629eb4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x629eb8: 0x1840001d  blez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x629EB8u;
    {
        const bool branch_taken_0x629eb8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x629EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629EB8u;
        // 0x629ebc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629eb8) {
            ctx->pc = 0x629F30u;
            goto label_629f30;
        }
    }
    ctx->pc = 0x629EC0u;
    // 0x629ec0: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x629ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x629ec4: 0x0  nop
    ctx->pc = 0x629ec4u;
    // NOP
label_629ec8:
    // 0x629ec8: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x629ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x629ecc: 0x728c0  sll         $a1, $a3, 3
    ctx->pc = 0x629eccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x629ed0: 0x24e60001  addiu       $a2, $a3, 0x1
    ctx->pc = 0x629ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x629ed4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x629ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x629ed8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x629ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x629edc: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629edcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629ee0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x629ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x629ee4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x629ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x629ee8: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x629ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x629eec: 0xa0470000  sb          $a3, 0x0($v0)
    ctx->pc = 0x629eecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x629ef0: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x629ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x629ef4: 0xa0870000  sb          $a3, 0x0($a0)
    ctx->pc = 0x629ef4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x629ef8: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x629ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629efc: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x629efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x629f00: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x629f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x629f04: 0xa0470004  sb          $a3, 0x4($v0)
    ctx->pc = 0x629f04u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 7));
    // 0x629f08: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x629f08u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x629f0c: 0x8f829cec  lw          $v0, -0x6314($gp)
    ctx->pc = 0x629f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x629f10: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x629f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x629f14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x629f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x629f18: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x629f18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x629f1c: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x629f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x629f20: 0x84820010  lh          $v0, 0x10($a0)
    ctx->pc = 0x629f20u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x629f24: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x629f24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x629f28: 0x5440ffe7  bnel        $v0, $zero, . + 4 + (-0x19 << 2)
    ctx->pc = 0x629F28u;
    {
        const bool branch_taken_0x629f28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x629f28) {
            ctx->pc = 0x629F2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x629F28u;
            // 0x629f2c: 0x8c83000c  lw          $v1, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x629EC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_629ec8;
        }
    }
    ctx->pc = 0x629F30u;
label_629f30:
    // 0x629f30: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x629F30u;
    SET_GPR_U32(ctx, 31, 0x629F38u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x629F30u, 0x629F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629F38u;
label_629f38:
    // 0x629f38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x629f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x629f3c: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x629F3Cu;
    SET_GPR_U32(ctx, 31, 0x629F44u);
    ctx->pc = 0x629F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x629F3Cu;
    // 0x629f40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x629F3Cu, 0x629F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629F44u;
label_629f44:
    // 0x629f44: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x629f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x629f48: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x629F48u;
    {
        const bool branch_taken_0x629f48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x629F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629F48u;
        // 0x629f4c: 0x8f839cec  lw          $v1, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629f48) {
            ctx->pc = 0x629F5Cu;
            goto label_629f5c;
        }
    }
    ctx->pc = 0x629F50u;
    // 0x629f50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x629f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x629f54: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x629F54u;
    {
        const bool branch_taken_0x629f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x629F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629F54u;
        // 0x629f58: 0xa0620012  sb          $v0, 0x12($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 18), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629f54) {
            ctx->pc = 0x629FE4u;
            goto label_629fe4;
        }
    }
    ctx->pc = 0x629F5Cu;
label_629f5c:
    // 0x629f5c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x629F5Cu;
    SET_GPR_U32(ctx, 31, 0x629F64u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x629F5Cu, 0x629F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629F64u;
label_629f64:
    // 0x629f64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x629f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x629f68: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x629F68u;
    SET_GPR_U32(ctx, 31, 0x629F70u);
    ctx->pc = 0x629F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x629F68u;
    // 0x629f6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x629F68u, 0x629F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629F70u;
label_629f70:
    // 0x629f70: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x629f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x629f74: 0x1443001a  bne         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x629F74u;
    {
        const bool branch_taken_0x629f74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x629F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629F74u;
        // 0x629f78: 0x8f829cec  lw          $v0, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629f74) {
            ctx->pc = 0x629FE0u;
            goto label_629fe0;
        }
    }
    ctx->pc = 0x629F7Cu;
    // 0x629f7c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x629F7Cu;
    SET_GPR_U32(ctx, 31, 0x629F84u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x629F7Cu, 0x629F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629F84u;
label_629f84:
    // 0x629f84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x629f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x629f88: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x629F88u;
    SET_GPR_U32(ctx, 31, 0x629F90u);
    ctx->pc = 0x629F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x629F88u;
    // 0x629f8c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x629F88u, 0x629F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629F90u;
label_629f90:
    // 0x629f90: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x629F90u;
    SET_GPR_U32(ctx, 31, 0x629F98u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x629F90u, 0x629F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629F98u;
label_629f98:
    // 0x629f98: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x629f98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x629f9c: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x629f9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x629fa0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x629fa0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x629fa4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x629fa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x629fa8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x629fa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x629fac: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x629facu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x629fb0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x629fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x629fb4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x629fb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x629fb8: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x629fb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x629fbc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x629fbcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x629fc0: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x629fc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x629fc4: 0x0  nop
    ctx->pc = 0x629fc4u;
    // NOP
    // 0x629fc8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x629FC8u;
    {
        const bool branch_taken_0x629fc8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x629FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629FC8u;
        // 0x629fcc: 0x8f839cec  lw          $v1, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629fc8) {
            ctx->pc = 0x629FDCu;
            goto label_629fdc;
        }
    }
    ctx->pc = 0x629FD0u;
    // 0x629fd0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x629fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x629fd4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x629FD4u;
    {
        const bool branch_taken_0x629fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x629FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629FD4u;
        // 0x629fd8: 0xa0620012  sb          $v0, 0x12($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 18), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x629fd4) {
            ctx->pc = 0x629FE4u;
            goto label_629fe4;
        }
    }
    ctx->pc = 0x629FDCu;
label_629fdc:
    // 0x629fdc: 0x8f829cec  lw          $v0, -0x6314($gp)
    ctx->pc = 0x629fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
label_629fe0:
    // 0x629fe0: 0xa0400012  sb          $zero, 0x12($v0)
    ctx->pc = 0x629fe0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 18), (uint8_t)GPR_U32(ctx, 0));
label_629fe4:
    // 0x629fe4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x629FE4u;
    SET_GPR_U32(ctx, 31, 0x629FECu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x629FE4u, 0x629FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629FECu;
label_629fec:
    // 0x629fec: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x629fecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x629ff0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x629ff0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x629ff4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x629ff4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x629ff8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x629ff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x629ffc: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x629ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x62a000: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x62a000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x62a004: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x62a004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62a008: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x62a008u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62a00c: 0x0  nop
    ctx->pc = 0x62a00cu;
    // NOP
    // 0x62a010: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x62A010u;
    {
        const bool branch_taken_0x62a010 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62A014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A010u;
        // 0x62a014: 0x8f829cec  lw          $v0, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a010) {
            ctx->pc = 0x62A020u;
            goto label_62a020;
        }
    }
    ctx->pc = 0x62A018u;
    // 0x62a018: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x62A018u;
    {
        const bool branch_taken_0x62a018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62A01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A018u;
        // 0x62a01c: 0xa0400013  sb          $zero, 0x13($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 19), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62a018) {
            ctx->pc = 0x62A02Cu;
            goto label_62a02c;
        }
    }
    ctx->pc = 0x62A020u;
label_62a020:
    // 0x62a020: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x62a020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x62a024: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x62a024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x62a028: 0xa0620013  sb          $v0, 0x13($v1)
    ctx->pc = 0x62a028u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 19), (uint8_t)GPR_U32(ctx, 2));
label_62a02c:
    // 0x62a02c: 0x8f829cec  lw          $v0, -0x6314($gp)
    ctx->pc = 0x62a02cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x62a030: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x62a030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62a034: 0xa0400014  sb          $zero, 0x14($v0)
    ctx->pc = 0x62a034u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x62a038: 0x3e00008  jr          $ra
    ctx->pc = 0x62A038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62A03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62A038u;
        // 0x62a03c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62A038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62A040u;
}
