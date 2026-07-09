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

// Function: sub_00761EA0
// Address: 0x761ea0 - 0x761f90
void sub_00761EA0_0x761ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00761EA0_0x761ea0");
#endif

    switch (ctx->pc) {
        case 0x761ebcu: goto label_761ebc;
        case 0x761ef8u: goto label_761ef8;
        case 0x761f28u: goto label_761f28;
        case 0x761f44u: goto label_761f44;
        case 0x761f50u: goto label_761f50;
        case 0x761f6cu: goto label_761f6c;
        default: break;
    }

    ctx->pc = 0x761ea0u;

    // 0x761ea0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x761ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x761ea4: 0xe7b50018  swc1        $f21, 0x18($sp)
    ctx->pc = 0x761ea4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x761ea8: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x761ea8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x761eac: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x761eacu;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x761eb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x761eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x761eb4: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x761EB4u;
    SET_GPR_U32(ctx, 31, 0x761EBCu);
    ctx->pc = 0x761EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x761EB4u;
    // 0x761eb8: 0xe7b60020  swc1        $f22, 0x20($sp) (Delay Slot)
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x761EB4u, 0x761EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761EBCu;
label_761ebc:
    // 0x761ebc: 0xc4540020  lwc1        $f20, 0x20($v0)
    ctx->pc = 0x761ebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x761ec0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x761ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x761ec4: 0x8c422d70  lw          $v0, 0x2D70($v0)
    ctx->pc = 0x761ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912D70u));
    // 0x761ec8: 0x5040002a  beql        $v0, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x761EC8u;
    {
        const bool branch_taken_0x761ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x761ec8) {
            ctx->pc = 0x761ECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x761EC8u;
            // 0x761ecc: 0xaf80d1d0  sw          $zero, -0x2E30($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294955472), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x761F74u;
            goto label_761f74;
        }
    }
    ctx->pc = 0x761ED0u;
    // 0x761ed0: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x761ed0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x761ed4: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x761ed4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x761ed8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x761ed8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x761edc: 0x0  nop
    ctx->pc = 0x761edcu;
    // NOP
    // 0x761ee0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x761ee0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x761ee4: 0x0  nop
    ctx->pc = 0x761ee4u;
    // NOP
    // 0x761ee8: 0x45020022  bc1fl       . + 4 + (0x22 << 2)
    ctx->pc = 0x761EE8u;
    {
        const bool branch_taken_0x761ee8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x761ee8) {
            ctx->pc = 0x761EECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x761EE8u;
            // 0x761eec: 0xaf80d1d0  sw          $zero, -0x2E30($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294955472), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x761F74u;
            goto label_761f74;
        }
    }
    ctx->pc = 0x761EF0u;
    // 0x761ef0: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x761EF0u;
    SET_GPR_U32(ctx, 31, 0x761EF8u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x761EF0u, 0x761EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761EF8u;
label_761ef8:
    // 0x761ef8: 0xc4560014  lwc1        $f22, 0x14($v0)
    ctx->pc = 0x761ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x761efc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x761efcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x761f00: 0x8c632d70  lw          $v1, 0x2D70($v1)
    ctx->pc = 0x761f00u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912D70u));
    // 0x761f04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x761f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x761f08: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x761F08u;
    {
        const bool branch_taken_0x761f08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x761F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761F08u;
        // 0x761f0c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x761f08) {
            ctx->pc = 0x761F18u;
            goto label_761f18;
        }
    }
    ctx->pc = 0x761F10u;
    // 0x761f10: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x761F10u;
    {
        const bool branch_taken_0x761f10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x761f10) {
            ctx->pc = 0x761F2Cu;
            goto label_761f2c;
        }
    }
    ctx->pc = 0x761F18u;
label_761f18:
    // 0x761f18: 0x3c0142c0  lui         $at, 0x42C0
    ctx->pc = 0x761f18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17088 << 16));
    // 0x761f1c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x761f1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x761f20: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x761F20u;
    SET_GPR_U32(ctx, 31, 0x761F28u);
    ctx->pc = 0x761F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x761F20u;
    // 0x761f24: 0x460ca302  mul.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x761F20u, 0x761F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761F28u;
label_761f28:
    // 0x761f28: 0xaf82d1d0  sw          $v0, -0x2E30($gp)
    ctx->pc = 0x761f28u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294955472), GPR_U32(ctx, 2));
label_761f2c:
    // 0x761f2c: 0x3c013e91  lui         $at, 0x3E91
    ctx->pc = 0x761f2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16017 << 16));
    // 0x761f30: 0x3421eb85  ori         $at, $at, 0xEB85
    ctx->pc = 0x761f30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)60293);
    // 0x761f34: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x761f34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x761f38: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x761f38u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x761f3c: 0xc1d85ee  jal         func_7617B8
    ctx->pc = 0x761F3Cu;
    SET_GPR_U32(ctx, 31, 0x761F44u);
    ctx->pc = 0x761F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x761F3Cu;
    // 0x761f40: 0x4600ab86  mov.s       $f14, $f21 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7617B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7617B8u, 0x761F3Cu, 0x761F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761F44u;
label_761f44:
    // 0x761f44: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x761f44u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x761f48: 0xc1d8638  jal         func_7618E0
    ctx->pc = 0x761F48u;
    SET_GPR_U32(ctx, 31, 0x761F50u);
    ctx->pc = 0x761F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x761F48u;
    // 0x761f4c: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7618E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7618E0u, 0x761F48u, 0x761F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761F50u;
label_761f50:
    // 0x761f50: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x761f50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x761f54: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x761f54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x761f58: 0xc42c2d80  lwc1        $f12, 0x2D80($at)
    ctx->pc = 0x761f58u;
    { uint32_t bits = FAST_READ32(0x912D80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x761f5c: 0x2484ab10  addiu       $a0, $a0, -0x54F0
    ctx->pc = 0x761f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945552));
    // 0x761f60: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x761f60u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x761f64: 0xc1d82bc  jal         func_760AF0
    ctx->pc = 0x761F64u;
    SET_GPR_U32(ctx, 31, 0x761F6Cu);
    ctx->pc = 0x761F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x761F64u;
    // 0x761f68: 0x24050060  addiu       $a1, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x760AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x760AF0u, 0x761F64u, 0x761F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761F6Cu;
label_761f6c:
    // 0x761f6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x761F6Cu;
    {
        const bool branch_taken_0x761f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x761F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761F6Cu;
        // 0x761f70: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x761f6c) {
            ctx->pc = 0x761F78u;
            goto label_761f78;
        }
    }
    ctx->pc = 0x761F74u;
label_761f74:
    // 0x761f74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x761f74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_761f78:
    // 0x761f78: 0xc7b60020  lwc1        $f22, 0x20($sp)
    ctx->pc = 0x761f78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x761f7c: 0xc7b50018  lwc1        $f21, 0x18($sp)
    ctx->pc = 0x761f7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x761f80: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x761f80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x761f84: 0x3e00008  jr          $ra
    ctx->pc = 0x761F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x761F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761F84u;
        // 0x761f88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x761F84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x761F8Cu;
    // 0x761f8c: 0x0  nop
    ctx->pc = 0x761f8cu;
    // NOP
}
