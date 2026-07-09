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

// Function: sub_00832EB8
// Address: 0x832eb8 - 0x832fb8
void sub_00832EB8_0x832eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00832EB8_0x832eb8");
#endif

    switch (ctx->pc) {
        case 0x832ed4u: goto label_832ed4;
        case 0x832ef0u: goto label_832ef0;
        case 0x832f00u: goto label_832f00;
        case 0x832f34u: goto label_832f34;
        case 0x832f54u: goto label_832f54;
        case 0x832f64u: goto label_832f64;
        case 0x832f80u: goto label_832f80;
        case 0x832f90u: goto label_832f90;
        default: break;
    }

    ctx->pc = 0x832eb8u;

    // 0x832eb8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x832eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x832ebc: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x832ebcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x832ec0: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x832ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x832ec4: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x832ec4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x832ec8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x832ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x832ecc: 0xc20cf36  jal         func_833CD8
    ctx->pc = 0x832ECCu;
    SET_GPR_U32(ctx, 31, 0x832ED4u);
    ctx->pc = 0x832ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832ECCu;
    // 0x832ed0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x833CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x833CD8u, 0x832ECCu, 0x832ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832ED4u;
label_832ed4:
    // 0x832ed4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x832ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x832ed8: 0x8c50f5c0  lw          $s0, -0xA40($v0)
    ctx->pc = 0x832ed8u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x8FF5C0u));
    // 0x832edc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x832edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x832ee0: 0x1203002d  beq         $s0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x832EE0u;
    {
        const bool branch_taken_0x832ee0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x832EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832EE0u;
        // 0x832ee4: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x832ee0) {
            ctx->pc = 0x832F98u;
            goto label_832f98;
        }
    }
    ctx->pc = 0x832EE8u;
    // 0x832ee8: 0xc1e240a  jal         func_789028
    ctx->pc = 0x832EE8u;
    SET_GPR_U32(ctx, 31, 0x832EF0u);
    ctx->pc = 0x832EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832EE8u;
    // 0x832eec: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x789028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789028u, 0x832EE8u, 0x832EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832EF0u;
label_832ef0:
    // 0x832ef0: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x832EF0u;
    {
        const bool branch_taken_0x832ef0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x832EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832EF0u;
        // 0x832ef4: 0x4600a806  mov.s       $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x832ef0) {
            ctx->pc = 0x832F9Cu;
            goto label_832f9c;
        }
    }
    ctx->pc = 0x832EF8u;
    // 0x832ef8: 0xc1e23f8  jal         func_788FE0
    ctx->pc = 0x832EF8u;
    SET_GPR_U32(ctx, 31, 0x832F00u);
    ctx->pc = 0x832EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832EF8u;
    // 0x832efc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x788FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x788FE0u, 0x832EF8u, 0x832F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832F00u;
label_832f00:
    // 0x832f00: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x832f00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x832f04: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x832f04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x832f08: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x832f08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x832f0c: 0x0  nop
    ctx->pc = 0x832f0cu;
    // NOP
    // 0x832f10: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x832F10u;
    {
        const bool branch_taken_0x832f10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x832F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832F10u;
        // 0x832f14: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832f10) {
            ctx->pc = 0x832F98u;
            goto label_832f98;
        }
    }
    ctx->pc = 0x832F18u;
    // 0x832f18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x832f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x832f1c: 0x24424238  addiu       $v0, $v0, 0x4238
    ctx->pc = 0x832f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16952));
    // 0x832f20: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x832f20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x832f24: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x832f24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x832f28: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x832f28u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x832f2c: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x832F2Cu;
    SET_GPR_U32(ctx, 31, 0x832F34u);
    ctx->pc = 0x832F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832F2Cu;
    // 0x832f30: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x832F2Cu, 0x832F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832F34u;
label_832f34:
    // 0x832f34: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x832f34u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x832f38: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x832f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x832f3c: 0xffa30018  sd          $v1, 0x18($sp)
    ctx->pc = 0x832f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 3));
    // 0x832f40: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x832f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x832f44: 0x12030005  beq         $s0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x832F44u;
    {
        const bool branch_taken_0x832f44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x832F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832F44u;
        // 0x832f48: 0xffa20010  sd          $v0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832f44) {
            ctx->pc = 0x832F5Cu;
            goto label_832f5c;
        }
    }
    ctx->pc = 0x832F4Cu;
    // 0x832f4c: 0xc1e236e  jal         func_788DB8
    ctx->pc = 0x832F4Cu;
    SET_GPR_U32(ctx, 31, 0x832F54u);
    ctx->pc = 0x832F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832F4Cu;
    // 0x832f50: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x788DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x788DB8u, 0x832F4Cu, 0x832F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832F54u;
label_832f54:
    // 0x832f54: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x832F54u;
    {
        const bool branch_taken_0x832f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x832F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832F54u;
        // 0x832f58: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832f54) {
            ctx->pc = 0x832F70u;
            goto label_832f70;
        }
    }
    ctx->pc = 0x832F5Cu;
label_832f5c:
    // 0x832f5c: 0xc1eb516  jal         func_7AD458
    ctx->pc = 0x832F5Cu;
    SET_GPR_U32(ctx, 31, 0x832F64u);
    ctx->pc = 0x7AD458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD458u, 0x832F5Cu, 0x832F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832F64u;
label_832f64:
    // 0x832f64: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x832f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x832f68: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x832f68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x832f6c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x832f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_832f70:
    // 0x832f70: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x832F70u;
    {
        const bool branch_taken_0x832f70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x832f70) {
            ctx->pc = 0x832F88u;
            goto label_832f88;
        }
    }
    ctx->pc = 0x832F78u;
    // 0x832f78: 0xc1eb516  jal         func_7AD458
    ctx->pc = 0x832F78u;
    SET_GPR_U32(ctx, 31, 0x832F80u);
    ctx->pc = 0x7AD458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD458u, 0x832F78u, 0x832F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832F80u;
label_832f80:
    // 0x832f80: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x832f80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x832f84: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x832f84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_832f88:
    // 0x832f88: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x832F88u;
    SET_GPR_U32(ctx, 31, 0x832F90u);
    ctx->pc = 0x832F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832F88u;
    // 0x832f8c: 0xdfa40018  ld          $a0, 0x18($sp) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x832F88u, 0x832F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832F90u;
label_832f90:
    // 0x832f90: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x832F90u;
    {
        const bool branch_taken_0x832f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x832F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832F90u;
        // 0x832f94: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x832f90) {
            ctx->pc = 0x832FA0u;
            goto label_832fa0;
        }
    }
    ctx->pc = 0x832F98u;
label_832f98:
    // 0x832f98: 0x4600a806  mov.s       $f0, $f21
    ctx->pc = 0x832f98u;
    ctx->f[0] = FPU_MOV_S(ctx->f[21]);
label_832f9c:
    // 0x832f9c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x832f9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_832fa0:
    // 0x832fa0: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x832fa0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x832fa4: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x832fa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x832fa8: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x832fa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x832fac: 0x3e00008  jr          $ra
    ctx->pc = 0x832FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x832FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832FACu;
        // 0x832fb0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x832FACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x832FB4u;
    // 0x832fb4: 0x0  nop
    ctx->pc = 0x832fb4u;
    // NOP
}
