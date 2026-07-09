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

// Function: sub_00630980
// Address: 0x630980 - 0x630b60
void sub_00630980_0x630980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00630980_0x630980");
#endif

    switch (ctx->pc) {
        case 0x630ad4u: goto label_630ad4;
        case 0x630aecu: goto label_630aec;
        case 0x630b04u: goto label_630b04;
        case 0x630b18u: goto label_630b18;
        case 0x630b34u: goto label_630b34;
        default: break;
    }

    ctx->pc = 0x630980u;

    // 0x630980: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x630980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x630984: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x630984u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x630988: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x630988u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x63098c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x63098cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x630990: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x630990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x630994: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x630994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x630998: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x630998u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63099c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x63099cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6309a0: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x6309a0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x6309a4: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x6309a4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x6309a8: 0x3c013f70  lui         $at, 0x3F70
    ctx->pc = 0x6309a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16240 << 16));
    // 0x6309ac: 0x3421a3d7  ori         $at, $at, 0xA3D7
    ctx->pc = 0x6309acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)41943);
    // 0x6309b0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6309b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6309b4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x6309b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6309b8: 0x84620ba0  lh          $v0, 0xBA0($v1)
    ctx->pc = 0x6309b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2976)));
    // 0x6309bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6309bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6309c0: 0x0  nop
    ctx->pc = 0x6309c0u;
    // NOP
    // 0x6309c4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6309c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6309c8: 0x46020082  mul.s       $f2, $f0, $f2
    ctx->pc = 0x6309c8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x6309cc: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x6309ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6309d0: 0x0  nop
    ctx->pc = 0x6309d0u;
    // NOP
    // 0x6309d4: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x6309D4u;
    {
        const bool branch_taken_0x6309d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6309d4) {
            ctx->pc = 0x6309F8u;
            goto label_6309f8;
        }
    }
    ctx->pc = 0x6309DCu;
    // 0x6309dc: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x6309dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x6309e0: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x6309e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x6309e4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6309e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6309e8: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x6309e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x6309ec: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x6309ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x6309f0: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x6309F0u;
    {
        const bool branch_taken_0x6309f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6309f0) {
            ctx->pc = 0x630ACCu;
            goto label_630acc;
        }
    }
    ctx->pc = 0x6309F8u;
label_6309f8:
    // 0x6309f8: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x6309f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x6309fc: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6309fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x630a00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x630a00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x630a04: 0x0  nop
    ctx->pc = 0x630a04u;
    // NOP
    // 0x630a08: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x630a08u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x630a0c: 0x0  nop
    ctx->pc = 0x630a0cu;
    // NOP
    // 0x630a10: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x630A10u;
    {
        const bool branch_taken_0x630a10 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x630a10) {
            ctx->pc = 0x630A34u;
            goto label_630a34;
        }
    }
    ctx->pc = 0x630A18u;
    // 0x630a18: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x630a18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x630a1c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x630a1cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x630a20: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x630a20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x630a24: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x630a24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x630a28: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x630a28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x630a2c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x630A2Cu;
    {
        const bool branch_taken_0x630a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x630a2c) {
            ctx->pc = 0x630ACCu;
            goto label_630acc;
        }
    }
    ctx->pc = 0x630A34u;
label_630a34:
    // 0x630a34: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x630a34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x630a38: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x630a38u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x630a3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x630a3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x630a40: 0x0  nop
    ctx->pc = 0x630a40u;
    // NOP
    // 0x630a44: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x630a44u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x630a48: 0x0  nop
    ctx->pc = 0x630a48u;
    // NOP
    // 0x630a4c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x630A4Cu;
    {
        const bool branch_taken_0x630a4c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x630a4c) {
            ctx->pc = 0x630A74u;
            goto label_630a74;
        }
    }
    ctx->pc = 0x630A54u;
    // 0x630a54: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x630a54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x630a58: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x630a58u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x630a5c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x630a5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x630a60: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x630a60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x630a64: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x630a64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x630a68: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x630a68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x630a6c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x630A6Cu;
    {
        const bool branch_taken_0x630a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x630a6c) {
            ctx->pc = 0x630ACCu;
            goto label_630acc;
        }
    }
    ctx->pc = 0x630A74u;
label_630a74:
    // 0x630a74: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x630a74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x630a78: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x630a78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x630a7c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x630a7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x630a80: 0x0  nop
    ctx->pc = 0x630a80u;
    // NOP
    // 0x630a84: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x630a84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x630a88: 0x0  nop
    ctx->pc = 0x630a88u;
    // NOP
    // 0x630a8c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x630A8Cu;
    {
        const bool branch_taken_0x630a8c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x630a8c) {
            ctx->pc = 0x630AB4u;
            goto label_630ab4;
        }
    }
    ctx->pc = 0x630A94u;
    // 0x630a94: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x630a94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x630a98: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x630a98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x630a9c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x630a9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x630aa0: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x630aa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x630aa4: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x630aa4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x630aa8: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x630aa8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x630aac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x630AACu;
    {
        const bool branch_taken_0x630aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x630aac) {
            ctx->pc = 0x630ACCu;
            goto label_630acc;
        }
    }
    ctx->pc = 0x630AB4u;
label_630ab4:
    // 0x630ab4: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x630ab4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x630ab8: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x630ab8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x630abc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x630abcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x630ac0: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x630ac0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x630ac4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x630ac4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x630ac8: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x630ac8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_630acc:
    // 0x630acc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x630ACCu;
    SET_GPR_U32(ctx, 31, 0x630AD4u);
    ctx->pc = 0x630AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630ACCu;
    // 0x630ad0: 0x26300044  addiu       $s0, $s1, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x630ACCu, 0x630AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630AD4u;
label_630ad4:
    // 0x630ad4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x630ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x630ad8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x630ad8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x630adc: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x630ADCu;
    {
        const bool branch_taken_0x630adc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x630adc) {
            ctx->pc = 0x630B10u;
            goto label_630b10;
        }
    }
    ctx->pc = 0x630AE4u;
    // 0x630ae4: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x630AE4u;
    SET_GPR_U32(ctx, 31, 0x630AECu);
    ctx->pc = 0x630AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630AE4u;
    // 0x630ae8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x630AE4u, 0x630AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630AECu;
label_630aec:
    // 0x630aec: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x630aecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x630af0: 0x0  nop
    ctx->pc = 0x630af0u;
    // NOP
    // 0x630af4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x630AF4u;
    {
        const bool branch_taken_0x630af4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x630af4) {
            ctx->pc = 0x630B10u;
            goto label_630b10;
        }
    }
    ctx->pc = 0x630AFCu;
    // 0x630afc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x630AFCu;
    SET_GPR_U32(ctx, 31, 0x630B04u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x630AFCu, 0x630B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630B04u;
label_630b04:
    // 0x630b04: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x630b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x630b08: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x630b08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x630b0c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x630b0cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_630b10:
    // 0x630b10: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x630B10u;
    SET_GPR_U32(ctx, 31, 0x630B18u);
    ctx->pc = 0x630B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630B10u;
    // 0x630b14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x630B10u, 0x630B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630B18u;
label_630b18:
    // 0x630b18: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x630b18u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x630b1c: 0x0  nop
    ctx->pc = 0x630b1cu;
    // NOP
    // 0x630b20: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x630B20u;
    {
        const bool branch_taken_0x630b20 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x630B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630B20u;
        // 0x630b24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630b20) {
            ctx->pc = 0x630B3Cu;
            goto label_630b3c;
        }
    }
    ctx->pc = 0x630B28u;
    // 0x630b28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x630b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630b2c: 0xc18c2d8  jal         func_630B60
    ctx->pc = 0x630B2Cu;
    SET_GPR_U32(ctx, 31, 0x630B34u);
    ctx->pc = 0x630B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630B2Cu;
    // 0x630b30: 0xa2220046  sb          $v0, 0x46($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 70), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x630B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x630B60u, 0x630B2Cu, 0x630B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630B34u;
label_630b34:
    // 0x630b34: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x630B34u;
    {
        const bool branch_taken_0x630b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x630B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630B34u;
        // 0x630b38: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630b34) {
            ctx->pc = 0x630B44u;
            goto label_630b44;
        }
    }
    ctx->pc = 0x630B3Cu;
label_630b3c:
    // 0x630b3c: 0xa2200046  sb          $zero, 0x46($s1)
    ctx->pc = 0x630b3cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 70), (uint8_t)GPR_U32(ctx, 0));
    // 0x630b40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x630b40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_630b44:
    // 0x630b44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x630b44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x630b48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x630b48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x630b4c: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x630b4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x630b50: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x630b50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x630b54: 0x3e00008  jr          $ra
    ctx->pc = 0x630B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x630B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630B54u;
        // 0x630b58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x630B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x630B5Cu;
    // 0x630b5c: 0x0  nop
    ctx->pc = 0x630b5cu;
    // NOP
}
