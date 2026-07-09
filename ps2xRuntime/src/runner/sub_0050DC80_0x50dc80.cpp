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

// Function: sub_0050DC80
// Address: 0x50dc80 - 0x50e250
void sub_0050DC80_0x50dc80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0050DC80_0x50dc80");
#endif

    switch (ctx->pc) {
        case 0x50dd34u: goto label_50dd34;
        case 0x50dd5cu: goto label_50dd5c;
        case 0x50dd74u: goto label_50dd74;
        case 0x50ddc0u: goto label_50ddc0;
        case 0x50ddccu: goto label_50ddcc;
        case 0x50dde0u: goto label_50dde0;
        case 0x50ddecu: goto label_50ddec;
        case 0x50de5cu: goto label_50de5c;
        case 0x50de70u: goto label_50de70;
        case 0x50de8cu: goto label_50de8c;
        case 0x50de94u: goto label_50de94;
        case 0x50dea4u: goto label_50dea4;
        case 0x50debcu: goto label_50debc;
        case 0x50ded0u: goto label_50ded0;
        case 0x50deecu: goto label_50deec;
        case 0x50df10u: goto label_50df10;
        case 0x50df70u: goto label_50df70;
        case 0x50df7cu: goto label_50df7c;
        case 0x50df88u: goto label_50df88;
        case 0x50e028u: goto label_50e028;
        case 0x50e080u: goto label_50e080;
        case 0x50e0c4u: goto label_50e0c4;
        case 0x50e0dcu: goto label_50e0dc;
        case 0x50e134u: goto label_50e134;
        case 0x50e194u: goto label_50e194;
        case 0x50e1a4u: goto label_50e1a4;
        case 0x50e1e0u: goto label_50e1e0;
        default: break;
    }

    ctx->pc = 0x50dc80u;

    // 0x50dc80: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x50dc80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x50dc84: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x50dc84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x50dc88: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x50dc88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x50dc8c: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x50dc8cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50dc90: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x50dc90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x50dc94: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x50dc94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50dc98: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x50dc98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x50dc9c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x50dc9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50dca0: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x50dca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x50dca4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x50dca4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50dca8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x50dca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x50dcac: 0x27d501b0  addiu       $s5, $fp, 0x1B0
    ctx->pc = 0x50dcacu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 30), 432));
    // 0x50dcb0: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x50dcb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x50dcb4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x50dcb4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50dcb8: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x50dcb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x50dcbc: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x50dcbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x50dcc0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x50dcc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x50dcc4: 0xe7b500d8  swc1        $f21, 0xD8($sp)
    ctx->pc = 0x50dcc4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x50dcc8: 0x10e0000e  beqz        $a3, . + 4 + (0xE << 2)
    ctx->pc = 0x50DCC8u;
    {
        const bool branch_taken_0x50dcc8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x50DCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50DCC8u;
        // 0x50dccc: 0xe7b400d0  swc1        $f20, 0xD0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50dcc8) {
            ctx->pc = 0x50DD04u;
            goto label_50dd04;
        }
    }
    ctx->pc = 0x50DCD0u;
    // 0x50dcd0: 0xc4ec0014  lwc1        $f12, 0x14($a3)
    ctx->pc = 0x50dcd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50dcd4: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x50dcd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x50dcd8: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x50dcd8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x50dcdc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50dcdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50dce0: 0x0  nop
    ctx->pc = 0x50dce0u;
    // NOP
    // 0x50dce4: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x50dce4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50dce8: 0x0  nop
    ctx->pc = 0x50dce8u;
    // NOP
    // 0x50dcec: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x50DCECu;
    {
        const bool branch_taken_0x50dcec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50DCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50DCECu;
        // 0x50dcf0: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50dcec) {
            ctx->pc = 0x50DD0Cu;
            goto label_50dd0c;
        }
    }
    ctx->pc = 0x50DCF4u;
    // 0x50dcf4: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x50dcf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x50dcf8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50dcf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50dcfc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x50DCFCu;
    {
        const bool branch_taken_0x50dcfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50DD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50DCFCu;
        // 0x50dd00: 0x46006569  min.s       $f21, $f12, $f0 (Delay Slot)
        ctx->f[21] = std::min(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50dcfc) {
            ctx->pc = 0x50DD0Cu;
            goto label_50dd0c;
        }
    }
    ctx->pc = 0x50DD04u;
label_50dd04:
    // 0x50dd04: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x50dd04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x50dd08: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x50dd08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_50dd0c:
    // 0x50dd0c: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x50dd0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
    // 0x50dd10: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x50dd10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x50dd14: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x50dd14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x50dd18: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x50dd18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x50dd1c: 0x8e870024  lw          $a3, 0x24($s4)
    ctx->pc = 0x50dd1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x50dd20: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x50dd20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50dd24: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x50dd24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x50dd28: 0x34c65555  ori         $a2, $a2, 0x5555
    ctx->pc = 0x50dd28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21845);
    // 0x50dd2c: 0xc18bd94  jal         func_62F650
    ctx->pc = 0x50DD2Cu;
    SET_GPR_U32(ctx, 31, 0x50DD34u);
    ctx->pc = 0x50DD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50DD2Cu;
    // 0x50dd30: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F650u, 0x50DD2Cu, 0x50DD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50DD34u;
label_50dd34:
    // 0x50dd34: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x50dd34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50dd38: 0x12600136  beqz        $s3, . + 4 + (0x136 << 2)
    ctx->pc = 0x50DD38u;
    {
        const bool branch_taken_0x50dd38 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x50DD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50DD38u;
        // 0x50dd3c: 0xae130000  sw          $s3, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50dd38) {
            ctx->pc = 0x50E214u;
            goto label_50e214;
        }
    }
    ctx->pc = 0x50DD40u;
    // 0x50dd40: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x50dd40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50dd44: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x50dd44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50dd48: 0x0  nop
    ctx->pc = 0x50dd48u;
    // NOP
    // 0x50dd4c: 0x45000131  bc1f        . + 4 + (0x131 << 2)
    ctx->pc = 0x50DD4Cu;
    {
        const bool branch_taken_0x50dd4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50DD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50DD4Cu;
        // 0x50dd50: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50dd4c) {
            ctx->pc = 0x50E214u;
            goto label_50e214;
        }
    }
    ctx->pc = 0x50DD54u;
    // 0x50dd54: 0xc181888  jal         func_606220
    ctx->pc = 0x50DD54u;
    SET_GPR_U32(ctx, 31, 0x50DD5Cu);
    ctx->pc = 0x50DD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50DD54u;
    // 0x50dd58: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x50DD54u, 0x50DD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50DD5Cu;
label_50dd5c:
    // 0x50dd5c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x50dd5cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50dd60: 0x12e0006d  beqz        $s7, . + 4 + (0x6D << 2)
    ctx->pc = 0x50DD60u;
    {
        const bool branch_taken_0x50dd60 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x50DD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50DD60u;
        // 0x50dd64: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50dd60) {
            ctx->pc = 0x50DF18u;
            goto label_50df18;
        }
    }
    ctx->pc = 0x50DD68u;
    // 0x50dd68: 0x26640404  addiu       $a0, $s3, 0x404
    ctx->pc = 0x50dd68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1028));
    // 0x50dd6c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x50DD6Cu;
    SET_GPR_U32(ctx, 31, 0x50DD74u);
    ctx->pc = 0x50DD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50DD6Cu;
    // 0x50dd70: 0x267101b0  addiu       $s1, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x50DD6Cu, 0x50DD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50DD74u;
label_50dd74:
    // 0x50dd74: 0xafb10028  sw          $s1, 0x28($sp)
    ctx->pc = 0x50dd74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 17));
    // 0x50dd78: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x50dd78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50dd7c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x50dd7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x50dd80: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50dd80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50dd84: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x50dd84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x50dd88: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x50dd88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50dd8c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x50dd8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50dd90: 0xc66101b0  lwc1        $f1, 0x1B0($s3)
    ctx->pc = 0x50dd90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50dd94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50dd94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50dd98: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x50dd98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50dd9c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x50dd9cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x50dda0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x50dda0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x50dda4: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x50dda4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x50dda8: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x50dda8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50ddac: 0xc66001b4  lwc1        $f0, 0x1B4($s3)
    ctx->pc = 0x50ddacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50ddb0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x50ddb0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x50ddb4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x50ddb4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x50ddb8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50DDB8u;
    SET_GPR_U32(ctx, 31, 0x50DDC0u);
    ctx->pc = 0x50DDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50DDB8u;
    // 0x50ddbc: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50DDB8u, 0x50DDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50DDC0u;
label_50ddc0:
    // 0x50ddc0: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x50ddc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50ddc4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50DDC4u;
    SET_GPR_U32(ctx, 31, 0x50DDCCu);
    ctx->pc = 0x50DDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50DDC4u;
    // 0x50ddc8: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50DDC4u, 0x50DDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50DDCCu;
label_50ddcc:
    // 0x50ddcc: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x50ddccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ddd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50ddd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ddd4: 0x264501b0  addiu       $a1, $s2, 0x1B0
    ctx->pc = 0x50ddd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x50ddd8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50DDD8u;
    SET_GPR_U32(ctx, 31, 0x50DDE0u);
    ctx->pc = 0x50DDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50DDD8u;
    // 0x50dddc: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50DDD8u, 0x50DDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50DDE0u;
label_50dde0:
    // 0x50dde0: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x50dde0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50dde4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50DDE4u;
    SET_GPR_U32(ctx, 31, 0x50DDECu);
    ctx->pc = 0x50DDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50DDE4u;
    // 0x50dde8: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50DDE4u, 0x50DDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50DDECu;
label_50ddec:
    // 0x50ddec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x50ddecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ddf0: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x50ddf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x50ddf4: 0x2d11023  subu        $v0, $s6, $s1
    ctx->pc = 0x50ddf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
    // 0x50ddf8: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x50ddf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x50ddfc: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x50ddfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x50de00: 0x442824  and         $a1, $v0, $a0
    ctx->pc = 0x50de00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x50de04: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x50de04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x50de08: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x50de08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x50de0c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x50DE0Cu;
    {
        const bool branch_taken_0x50de0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50de0c) {
            ctx->pc = 0x50DE10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50DE0Cu;
            // 0x50de10: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50DE2Cu;
            goto label_50de2c;
        }
    }
    ctx->pc = 0x50DE14u;
    // 0x50de14: 0x8e820024  lw          $v0, 0x24($s4)
    ctx->pc = 0x50de14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x50de18: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x50de18u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x50de1c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x50de1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x50de20: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x50de20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50de24: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x50DE24u;
    {
        const bool branch_taken_0x50de24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50DE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50DE24u;
        // 0x50de28: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50de24) {
            ctx->pc = 0x50DE50u;
            goto label_50de50;
        }
    }
    ctx->pc = 0x50DE2Cu;
label_50de2c:
    // 0x50de2c: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x50de2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x50de30: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x50DE30u;
    {
        const bool branch_taken_0x50de30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50de30) {
            ctx->pc = 0x50DE34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50DE30u;
            // 0x50de34: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50DE7Cu;
            goto label_50de7c;
        }
    }
    ctx->pc = 0x50DE38u;
    // 0x50de38: 0x8e820024  lw          $v0, 0x24($s4)
    ctx->pc = 0x50de38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x50de3c: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x50de3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x50de40: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x50de40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x50de44: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x50de44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50de48: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x50DE48u;
    {
        const bool branch_taken_0x50de48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50de48) {
            ctx->pc = 0x50DE4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50DE48u;
            // 0x50de4c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50DE7Cu;
            goto label_50de7c;
        }
    }
    ctx->pc = 0x50DE50u;
label_50de50:
    // 0x50de50: 0x2d12023  subu        $a0, $s6, $s1
    ctx->pc = 0x50de50u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
    // 0x50de54: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50DE54u;
    SET_GPR_U32(ctx, 31, 0x50DE5Cu);
    ctx->pc = 0x50DE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50DE54u;
    // 0x50de58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50DE54u, 0x50DE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50DE5Cu;
label_50de5c:
    // 0x50de5c: 0x8e840024  lw          $a0, 0x24($s4)
    ctx->pc = 0x50de5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x50de60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x50de60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50de64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x50de64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50de68: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50DE68u;
    SET_GPR_U32(ctx, 31, 0x50DE70u);
    ctx->pc = 0x50DE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50DE68u;
    // 0x50de6c: 0x912023  subu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50DE68u, 0x50DE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50DE70u;
label_50de70:
    // 0x50de70: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x50de70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x50de74: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x50de74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x50de78: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x50de78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_50de7c:
    // 0x50de7c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x50de7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x50de80: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x50de80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50de84: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50DE84u;
    SET_GPR_U32(ctx, 31, 0x50DE8Cu);
    ctx->pc = 0x50DE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50DE84u;
    // 0x50de88: 0x265001b0  addiu       $s0, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50DE84u, 0x50DE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50DE8Cu;
label_50de8c:
    // 0x50de8c: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x50DE8Cu;
    SET_GPR_U32(ctx, 31, 0x50DE94u);
    ctx->pc = 0x50DE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50DE8Cu;
    // 0x50de90: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x50DE8Cu, 0x50DE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50DE94u;
label_50de94:
    // 0x50de94: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x50de94u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x50de98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50de98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50de9c: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x50DE9Cu;
    SET_GPR_U32(ctx, 31, 0x50DEA4u);
    ctx->pc = 0x50DEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50DE9Cu;
    // 0x50dea0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x50DE9Cu, 0x50DEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50DEA4u;
label_50dea4:
    // 0x50dea4: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x50dea4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50dea8: 0x0  nop
    ctx->pc = 0x50dea8u;
    // NOP
    // 0x50deac: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x50DEACu;
    {
        const bool branch_taken_0x50deac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50DEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50DEACu;
        // 0x50deb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50deac) {
            ctx->pc = 0x50DEC4u;
            goto label_50dec4;
        }
    }
    ctx->pc = 0x50DEB4u;
    // 0x50deb4: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x50DEB4u;
    SET_GPR_U32(ctx, 31, 0x50DEBCu);
    ctx->pc = 0x50DEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50DEB4u;
    // 0x50deb8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x50DEB4u, 0x50DEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50DEBCu;
label_50debc:
    // 0x50debc: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x50DEBCu;
    {
        const bool branch_taken_0x50debc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50DEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50DEBCu;
        // 0x50dec0: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50debc) {
            ctx->pc = 0x50DF88u;
            goto label_50df88;
        }
    }
    ctx->pc = 0x50DEC4u;
label_50dec4:
    // 0x50dec4: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x50dec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x50dec8: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x50DEC8u;
    SET_GPR_U32(ctx, 31, 0x50DED0u);
    ctx->pc = 0x50DECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50DEC8u;
    // 0x50decc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x50DEC8u, 0x50DED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50DED0u;
label_50ded0:
    // 0x50ded0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x50ded0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50ded4: 0x0  nop
    ctx->pc = 0x50ded4u;
    // NOP
    // 0x50ded8: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x50DED8u;
    {
        const bool branch_taken_0x50ded8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50DEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50DED8u;
        // 0x50dedc: 0x8fa40028  lw          $a0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ded8) {
            ctx->pc = 0x50DEF4u;
            goto label_50def4;
        }
    }
    ctx->pc = 0x50DEE0u;
    // 0x50dee0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x50dee0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50dee4: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x50DEE4u;
    SET_GPR_U32(ctx, 31, 0x50DEECu);
    ctx->pc = 0x50DEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50DEE4u;
    // 0x50dee8: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x50DEE4u, 0x50DEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50DEECu;
label_50deec:
    // 0x50deec: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x50DEECu;
    {
        const bool branch_taken_0x50deec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50DEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50DEECu;
        // 0x50def0: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50deec) {
            ctx->pc = 0x50DF8Cu;
            goto label_50df8c;
        }
    }
    ctx->pc = 0x50DEF4u;
label_50def4:
    // 0x50def4: 0x0  nop
    ctx->pc = 0x50def4u;
    // NOP
    // 0x50def8: 0x0  nop
    ctx->pc = 0x50def8u;
    // NOP
    // 0x50defc: 0x46140004  c1          0x140004
    ctx->pc = 0x50defcu;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x50df00: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x50df00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50df04: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x50df04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x50df08: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50DF08u;
    SET_GPR_U32(ctx, 31, 0x50DF10u);
    ctx->pc = 0x50DF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50DF08u;
    // 0x50df0c: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50DF08u, 0x50DF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50DF10u;
label_50df10:
    // 0x50df10: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x50DF10u;
    {
        const bool branch_taken_0x50df10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50DF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50DF10u;
        // 0x50df14: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50df10) {
            ctx->pc = 0x50DF8Cu;
            goto label_50df8c;
        }
    }
    ctx->pc = 0x50DF18u;
label_50df18:
    // 0x50df18: 0x6a6201b7  ldl         $v0, 0x1B7($s3)
    ctx->pc = 0x50df18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 439); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x50df1c: 0x6e6201b0  ldr         $v0, 0x1B0($s3)
    ctx->pc = 0x50df1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 432); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x50df20: 0x8e6301b8  lw          $v1, 0x1B8($s3)
    ctx->pc = 0x50df20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 440)));
    // 0x50df24: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x50df24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x50df28: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x50df28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x50df2c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x50df2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x50df30: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x50df30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x50df34: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x50df34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x50df38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50df38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50df3c: 0xc66001d8  lwc1        $f0, 0x1D8($s3)
    ctx->pc = 0x50df3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50df40: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x50df40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50df44: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x50df44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50df48: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x50df48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50df4c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x50df4cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x50df50: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x50df50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x50df54: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x50df54u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x50df58: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x50df58u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x50df5c: 0xc66001dc  lwc1        $f0, 0x1DC($s3)
    ctx->pc = 0x50df5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50df60: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x50df60u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x50df64: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x50df64u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x50df68: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50DF68u;
    SET_GPR_U32(ctx, 31, 0x50DF70u);
    ctx->pc = 0x50DF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50DF68u;
    // 0x50df6c: 0xe7a20004  swc1        $f2, 0x4($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50DF68u, 0x50DF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50DF70u;
label_50df70:
    // 0x50df70: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x50df70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50df74: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50DF74u;
    SET_GPR_U32(ctx, 31, 0x50DF7Cu);
    ctx->pc = 0x50DF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50DF74u;
    // 0x50df78: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50DF74u, 0x50DF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50DF7Cu;
label_50df7c:
    // 0x50df7c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x50df7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50df80: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x50DF80u;
    SET_GPR_U32(ctx, 31, 0x50DF88u);
    ctx->pc = 0x50DF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50DF80u;
    // 0x50df84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x50DF80u, 0x50DF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50DF88u;
label_50df88:
    // 0x50df88: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x50df88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_50df8c:
    // 0x50df8c: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x50df8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50df90: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x50df90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50df94: 0x0  nop
    ctx->pc = 0x50df94u;
    // NOP
    // 0x50df98: 0x4500009e  bc1f        . + 4 + (0x9E << 2)
    ctx->pc = 0x50DF98u;
    {
        const bool branch_taken_0x50df98 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50DF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50DF98u;
        // 0x50df9c: 0x3c0400ff  lui         $a0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50df98) {
            ctx->pc = 0x50E214u;
            goto label_50e214;
        }
    }
    ctx->pc = 0x50DFA0u;
    // 0x50dfa0: 0x0  nop
    ctx->pc = 0x50dfa0u;
    // NOP
    // 0x50dfa4: 0x0  nop
    ctx->pc = 0x50dfa4u;
    // NOP
    // 0x50dfa8: 0x46150543  div.s       $f21, $f0, $f21
    ctx->pc = 0x50dfa8u;
    if (ctx->f[21] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[21] = ctx->f[0] / ctx->f[21];
    // 0x50dfac: 0x8e850024  lw          $a1, 0x24($s4)
    ctx->pc = 0x50dfacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x50dfb0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50dfb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x50dfb4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50dfb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50dfb8: 0x2451023  subu        $v0, $s2, $a1
    ctx->pc = 0x50dfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x50dfbc: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x50dfbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x50dfc0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x50dfc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x50dfc4: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x50dfc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x50dfc8: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x50dfc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50dfcc: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x50DFCCu;
    {
        const bool branch_taken_0x50dfcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50DFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50DFCCu;
        // 0x50dfd0: 0x4600ad69  min.s       $f21, $f21, $f0 (Delay Slot)
        ctx->f[21] = std::min(ctx->f[21], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50dfcc) {
            ctx->pc = 0x50E030u;
            goto label_50e030;
        }
    }
    ctx->pc = 0x50DFD4u;
    // 0x50dfd4: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x50dfd4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x50dfd8: 0x3c014a55  lui         $at, 0x4A55
    ctx->pc = 0x50dfd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19029 << 16));
    // 0x50dfdc: 0x34215554  ori         $at, $at, 0x5554
    ctx->pc = 0x50dfdcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21844);
    // 0x50dfe0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50dfe0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50dfe4: 0x0  nop
    ctx->pc = 0x50dfe4u;
    // NOP
    // 0x50dfe8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x50dfe8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x50dfec: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50dfecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x50dff0: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x50dff0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x50dff4: 0x12e00023  beqz        $s7, . + 4 + (0x23 << 2)
    ctx->pc = 0x50DFF4u;
    {
        const bool branch_taken_0x50dff4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x50DFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50DFF4u;
        // 0x50dff8: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50dff4) {
            ctx->pc = 0x50E084u;
            goto label_50e084;
        }
    }
    ctx->pc = 0x50DFFCu;
    // 0x50dffc: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x50DFFCu;
    {
        const bool branch_taken_0x50dffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50E000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50DFFCu;
        // 0x50e000: 0x2d21823  subu        $v1, $s6, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50dffc) {
            ctx->pc = 0x50E084u;
            goto label_50e084;
        }
    }
    ctx->pc = 0x50E004u;
    // 0x50e004: 0x3c02007f  lui         $v0, 0x7F
    ctx->pc = 0x50e004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
    // 0x50e008: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x50e008u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x50e00c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x50e00cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x50e010: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x50e010u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x50e014: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x50E014u;
    {
        const bool branch_taken_0x50e014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50E018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E014u;
        // 0x50e018: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e014) {
            ctx->pc = 0x50E020u;
            goto label_50e020;
        }
    }
    ctx->pc = 0x50E01Cu;
    // 0x50e01c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x50e01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_50e020:
    // 0x50e020: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50E020u;
    SET_GPR_U32(ctx, 31, 0x50E028u);
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50E020u, 0x50E028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E028u;
label_50e028:
    // 0x50e028: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x50E028u;
    {
        const bool branch_taken_0x50e028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50E02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E028u;
        // 0x50e02c: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e028) {
            ctx->pc = 0x50E084u;
            goto label_50e084;
        }
    }
    ctx->pc = 0x50E030u;
label_50e030:
    // 0x50e030: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x50e030u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x50e034: 0x3c014a55  lui         $at, 0x4A55
    ctx->pc = 0x50e034u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19029 << 16));
    // 0x50e038: 0x34215554  ori         $at, $at, 0x5554
    ctx->pc = 0x50e038u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21844);
    // 0x50e03c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50e03cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50e040: 0x0  nop
    ctx->pc = 0x50e040u;
    // NOP
    // 0x50e044: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x50e044u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x50e048: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x50e048u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x50e04c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50e04cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x50e050: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x50e050u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x50e054: 0x12e0000b  beqz        $s7, . + 4 + (0xB << 2)
    ctx->pc = 0x50E054u;
    {
        const bool branch_taken_0x50e054 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x50E058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E054u;
        // 0x50e058: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e054) {
            ctx->pc = 0x50E084u;
            goto label_50e084;
        }
    }
    ctx->pc = 0x50E05Cu;
    // 0x50e05c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x50E05Cu;
    {
        const bool branch_taken_0x50e05c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50E060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E05Cu;
        // 0x50e060: 0x2d21023  subu        $v0, $s6, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e05c) {
            ctx->pc = 0x50E084u;
            goto label_50e084;
        }
    }
    ctx->pc = 0x50E064u;
    // 0x50e064: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x50e064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x50e068: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x50e068u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50e06c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x50E06Cu;
    {
        const bool branch_taken_0x50e06c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50E070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E06Cu;
        // 0x50e070: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e06c) {
            ctx->pc = 0x50E078u;
            goto label_50e078;
        }
    }
    ctx->pc = 0x50E074u;
    // 0x50e074: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x50e074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_50e078:
    // 0x50e078: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50E078u;
    SET_GPR_U32(ctx, 31, 0x50E080u);
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50E078u, 0x50E080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E080u;
label_50e080:
    // 0x50e080: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x50e080u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_50e084:
    // 0x50e084: 0x8e840024  lw          $a0, 0x24($s4)
    ctx->pc = 0x50e084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x50e088: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x50e088u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x50e08c: 0x92650001  lbu         $a1, 0x1($s3)
    ctx->pc = 0x50e08cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x50e090: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x50e090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x50e094: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x50e094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x50e098: 0x93c60001  lbu         $a2, 0x1($fp)
    ctx->pc = 0x50e098u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
    // 0x50e09c: 0x3c10003c  lui         $s0, 0x3C
    ctx->pc = 0x50e09cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)60 << 16));
    // 0x50e0a0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x50e0a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x50e0a4: 0xa62826  xor         $a1, $a1, $a2
    ctx->pc = 0x50e0a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 6));
    // 0x50e0a8: 0x3442e38e  ori         $v0, $v0, 0xE38E
    ctx->pc = 0x50e0a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)58254);
    // 0x50e0ac: 0x361071c7  ori         $s0, $s0, 0x71C7
    ctx->pc = 0x50e0acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)29127);
    // 0x50e0b0: 0x838824  and         $s1, $a0, $v1
    ctx->pc = 0x50e0b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x50e0b4: 0x45800a  movz        $s0, $v0, $a1
    ctx->pc = 0x50e0b4u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x50e0b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x50e0b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e0bc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50E0BCu;
    SET_GPR_U32(ctx, 31, 0x50E0C4u);
    ctx->pc = 0x50E0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E0BCu;
    // 0x50e0c0: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50E0BCu, 0x50E0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E0C4u;
label_50e0c4:
    // 0x50e0c4: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x50e0c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x50e0c8: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x50E0C8u;
    {
        const bool branch_taken_0x50e0c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50e0c8) {
            ctx->pc = 0x50E168u;
            goto label_50e168;
        }
    }
    ctx->pc = 0x50E0D0u;
    // 0x50e0d0: 0x8e850024  lw          $a1, 0x24($s4)
    ctx->pc = 0x50e0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x50e0d4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50E0D4u;
    SET_GPR_U32(ctx, 31, 0x50E0DCu);
    ctx->pc = 0x50E0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E0D4u;
    // 0x50e0d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50E0D4u, 0x50E0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E0DCu;
label_50e0dc:
    // 0x50e0dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x50e0dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e0e0: 0x3c02002e  lui         $v0, 0x2E
    ctx->pc = 0x50e0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)46 << 16));
    // 0x50e0e4: 0x344238e2  ori         $v0, $v0, 0x38E2
    ctx->pc = 0x50e0e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14562);
    // 0x50e0e8: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x50e0e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x50e0ec: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x50E0ECu;
    {
        const bool branch_taken_0x50e0ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50e0ec) {
            ctx->pc = 0x50E168u;
            goto label_50e168;
        }
    }
    ctx->pc = 0x50E0F4u;
    // 0x50e0f4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50e0f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x50e0f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50e0f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50e0fc: 0x3c014a55  lui         $at, 0x4A55
    ctx->pc = 0x50e0fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19029 << 16));
    // 0x50e100: 0x34215554  ori         $at, $at, 0x5554
    ctx->pc = 0x50e100u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21844);
    // 0x50e104: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50e104u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50e108: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x50e108u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x50e10c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x50e10cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x50e110: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50e110u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x50e114: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x50e114u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x50e118: 0x205102a  slt         $v0, $s0, $a1
    ctx->pc = 0x50e118u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x50e11c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x50E11Cu;
    {
        const bool branch_taken_0x50e11c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50e11c) {
            ctx->pc = 0x50E12Cu;
            goto label_50e12c;
        }
    }
    ctx->pc = 0x50E124u;
    // 0x50e124: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x50E124u;
    {
        const bool branch_taken_0x50e124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50E128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E124u;
        // 0x50e128: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e124) {
            ctx->pc = 0x50E138u;
            goto label_50e138;
        }
    }
    ctx->pc = 0x50E12Cu;
label_50e12c:
    // 0x50e12c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50E12Cu;
    SET_GPR_U32(ctx, 31, 0x50E134u);
    ctx->pc = 0x50E130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E12Cu;
    // 0x50e130: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50E12Cu, 0x50E134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E134u;
label_50e134:
    // 0x50e134: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x50e134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_50e138:
    // 0x50e138: 0x8e860024  lw          $a2, 0x24($s4)
    ctx->pc = 0x50e138u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x50e13c: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x50e13cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x50e140: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x50e140u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x50e144: 0x3c02007f  lui         $v0, 0x7F
    ctx->pc = 0x50e144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
    // 0x50e148: 0x2461823  subu        $v1, $s2, $a2
    ctx->pc = 0x50e148u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
    // 0x50e14c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x50e14cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x50e150: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x50e150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x50e154: 0x102823  negu        $a1, $s0
    ctx->pc = 0x50e154u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    // 0x50e158: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x50e158u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x50e15c: 0xa2800a  movz        $s0, $a1, $v0
    ctx->pc = 0x50e15cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
    // 0x50e160: 0xd03021  addu        $a2, $a2, $s0
    ctx->pc = 0x50e160u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x50e164: 0xc48824  and         $s1, $a2, $a0
    ctx->pc = 0x50e164u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
label_50e168:
    // 0x50e168: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50e168u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x50e16c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x50e16cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x50e170: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x50e170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e174: 0xae910024  sw          $s1, 0x24($s4)
    ctx->pc = 0x50e174u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 36), GPR_U32(ctx, 17));
    // 0x50e178: 0x4615a501  sub.s       $f20, $f20, $f21
    ctx->pc = 0x50e178u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x50e17c: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x50e17cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x50e180: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x50e180u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x50e184: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50e184u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50e188: 0x8ea40020  lw          $a0, 0x20($s5)
    ctx->pc = 0x50e188u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x50e18c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50E18Cu;
    SET_GPR_U32(ctx, 31, 0x50E194u);
    ctx->pc = 0x50E190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E18Cu;
    // 0x50e190: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50E18Cu, 0x50E194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E194u;
label_50e194:
    // 0x50e194: 0x3c040040  lui         $a0, 0x40
    ctx->pc = 0x50e194u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    // 0x50e198: 0x82182a  slt         $v1, $a0, $v0
    ctx->pc = 0x50e198u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50e19c: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x50E19Cu;
    SET_GPR_U32(ctx, 31, 0x50E1A4u);
    ctx->pc = 0x50E1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E19Cu;
    // 0x50e1a0: 0x43200a  movz        $a0, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x50E19Cu, 0x50E1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E1A4u;
label_50e1a4:
    // 0x50e1a4: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x50e1a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x50e1a8: 0xc681002c  lwc1        $f1, 0x2C($s4)
    ctx->pc = 0x50e1a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50e1ac: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x50e1acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x50e1b0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x50e1b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x50e1b4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50e1b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50e1b8: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x50e1b8u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x50e1bc: 0x46140d02  mul.s       $f20, $f1, $f20
    ctx->pc = 0x50e1bcu;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x50e1c0: 0x46140841  sub.s       $f1, $f1, $f20
    ctx->pc = 0x50e1c0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x50e1c4: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x50e1c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50e1c8: 0x0  nop
    ctx->pc = 0x50e1c8u;
    // NOP
    // 0x50e1cc: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x50E1CCu;
    {
        const bool branch_taken_0x50e1cc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x50E1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E1CCu;
        // 0x50e1d0: 0xe681002c  swc1        $f1, 0x2C($s4) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 44), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e1cc) {
            ctx->pc = 0x50E210u;
            goto label_50e210;
        }
    }
    ctx->pc = 0x50E1D4u;
    // 0x50e1d4: 0x8ea50018  lw          $a1, 0x18($s5)
    ctx->pc = 0x50e1d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x50e1d8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50E1D8u;
    SET_GPR_U32(ctx, 31, 0x50E1E0u);
    ctx->pc = 0x50E1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E1D8u;
    // 0x50e1dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50E1D8u, 0x50E1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E1E0u;
label_50e1e0:
    // 0x50e1e0: 0x3c03000e  lui         $v1, 0xE
    ctx->pc = 0x50e1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14 << 16));
    // 0x50e1e4: 0x346338e2  ori         $v1, $v1, 0x38E2
    ctx->pc = 0x50e1e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14562);
    // 0x50e1e8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50e1e8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50e1ec: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x50E1ECu;
    {
        const bool branch_taken_0x50e1ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50E1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E1ECu;
        // 0x50e1f0: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e1ec) {
            ctx->pc = 0x50E218u;
            goto label_50e218;
        }
    }
    ctx->pc = 0x50E1F4u;
    // 0x50e1f4: 0x92630001  lbu         $v1, 0x1($s3)
    ctx->pc = 0x50e1f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x50e1f8: 0x93c20001  lbu         $v0, 0x1($fp)
    ctx->pc = 0x50e1f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 1)));
    // 0x50e1fc: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x50E1FCu;
    {
        const bool branch_taken_0x50e1fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x50E200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E1FCu;
        // 0x50e200: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e1fc) {
            ctx->pc = 0x50E218u;
            goto label_50e218;
        }
    }
    ctx->pc = 0x50E204u;
    // 0x50e204: 0x8fc20264  lw          $v0, 0x264($fp)
    ctx->pc = 0x50e204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 612)));
    // 0x50e208: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x50E208u;
    {
        const bool branch_taken_0x50e208 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x50E20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E208u;
        // 0x50e20c: 0x7bb100b0  lq          $s1, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e208) {
            ctx->pc = 0x50E21Cu;
            goto label_50e21c;
        }
    }
    ctx->pc = 0x50E210u;
label_50e210:
    // 0x50e210: 0xa2800032  sb          $zero, 0x32($s4)
    ctx->pc = 0x50e210u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 50), (uint8_t)GPR_U32(ctx, 0));
label_50e214:
    // 0x50e214: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x50e214u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_50e218:
    // 0x50e218: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x50e218u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_50e21c:
    // 0x50e21c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x50e21cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x50e220: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x50e220u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x50e224: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x50e224u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x50e228: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x50e228u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x50e22c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x50e22cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x50e230: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x50e230u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x50e234: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x50e234u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x50e238: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x50e238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50e23c: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x50e23cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x50e240: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x50e240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x50e244: 0x3e00008  jr          $ra
    ctx->pc = 0x50E244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50E248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E244u;
        // 0x50e248: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50E244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50E24Cu;
    // 0x50e24c: 0x0  nop
    ctx->pc = 0x50e24cu;
    // NOP
}
