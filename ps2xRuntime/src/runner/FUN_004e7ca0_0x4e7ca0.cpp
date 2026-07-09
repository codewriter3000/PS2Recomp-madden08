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

// Function: FUN_004e7ca0
// Address: 0x4e7ca0 - 0x4e80c8
void FUN_004e7ca0_0x4e7ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e7ca0_0x4e7ca0");
#endif

    switch (ctx->pc) {
        case 0x4e7ce8u: goto label_4e7ce8;
        case 0x4e7cfcu: goto label_4e7cfc;
        case 0x4e7d0cu: goto label_4e7d0c;
        case 0x4e7d30u: goto label_4e7d30;
        case 0x4e7d78u: goto label_4e7d78;
        case 0x4e7dacu: goto label_4e7dac;
        case 0x4e7e00u: goto label_4e7e00;
        case 0x4e7e08u: goto label_4e7e08;
        case 0x4e7fb8u: goto label_4e7fb8;
        case 0x4e8018u: goto label_4e8018;
        case 0x4e8028u: goto label_4e8028;
        case 0x4e8038u: goto label_4e8038;
        case 0x4e8048u: goto label_4e8048;
        case 0x4e8054u: goto label_4e8054;
        case 0x4e8084u: goto label_4e8084;
        case 0x4e8098u: goto label_4e8098;
        default: break;
    }

    ctx->pc = 0x4e7ca0u;

    // 0x4e7ca0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x4e7ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x4e7ca4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4e7ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4e7ca8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4e7ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4e7cac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4e7cacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7cb0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4e7cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4e7cb4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4e7cb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7cb8: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x4e7cb8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x4e7cbc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x4e7cbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7cc0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4e7cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4e7cc4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x4e7cc4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x4e7cc8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4e7cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4e7ccc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4e7cccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7cd0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4e7cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4e7cd4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4e7cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4e7cd8: 0xe7b600c0  swc1        $f22, 0xC0($sp)
    ctx->pc = 0x4e7cd8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x4e7cdc: 0x26340150  addiu       $s4, $s1, 0x150
    ctx->pc = 0x4e7cdcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4e7ce0: 0xc139eca  jal         func_4E7B28
    ctx->pc = 0x4E7CE0u;
    SET_GPR_U32(ctx, 31, 0x4E7CE8u);
    ctx->pc = 0x4E7CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7CE0u;
    // 0x4e7ce4: 0xe7b500b8  swc1        $f21, 0xB8($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E7B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E7B28u, 0x4E7CE0u, 0x4E7CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7CE8u;
label_4e7ce8:
    // 0x4e7ce8: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4e7ce8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4e7cec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4e7cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7cf0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4e7cf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7cf4: 0xc139eca  jal         func_4E7B28
    ctx->pc = 0x4E7CF4u;
    SET_GPR_U32(ctx, 31, 0x4E7CFCu);
    ctx->pc = 0x4E7CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7CF4u;
    // 0x4e7cf8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E7B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E7B28u, 0x4E7CF4u, 0x4E7CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7CFCu;
label_4e7cfc:
    // 0x4e7cfc: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x4e7cfcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7d00: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e7d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7d04: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4E7D04u;
    SET_GPR_U32(ctx, 31, 0x4E7D0Cu);
    ctx->pc = 0x4E7D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7D04u;
    // 0x4e7d08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4E7D04u, 0x4E7D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7D0Cu;
label_4e7d0c:
    // 0x4e7d0c: 0x4614a502  mul.s       $f20, $f20, $f20
    ctx->pc = 0x4e7d0cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
    // 0x4e7d10: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4e7d10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e7d14: 0x0  nop
    ctx->pc = 0x4e7d14u;
    // NOP
    // 0x4e7d18: 0x450000df  bc1f        . + 4 + (0xDF << 2)
    ctx->pc = 0x4E7D18u;
    {
        const bool branch_taken_0x4e7d18 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E7D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7D18u;
        // 0x4e7d1c: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7d18) {
            ctx->pc = 0x4E8098u;
            goto label_4e8098;
        }
    }
    ctx->pc = 0x4E7D20u;
    // 0x4e7d20: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4e7d20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7d24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e7d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7d28: 0xc139ed0  jal         func_4E7B40
    ctx->pc = 0x4E7D28u;
    SET_GPR_U32(ctx, 31, 0x4E7D30u);
    ctx->pc = 0x4E7D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7D28u;
    // 0x4e7d2c: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E7B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E7B40u, 0x4E7D28u, 0x4E7D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7D30u;
label_4e7d30:
    // 0x4e7d30: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4e7d30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4e7d34: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4e7d34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4e7d38: 0xc64101d8  lwc1        $f1, 0x1D8($s2)
    ctx->pc = 0x4e7d38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e7d3c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x4e7d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4e7d40: 0xc64001dc  lwc1        $f0, 0x1DC($s2)
    ctx->pc = 0x4e7d40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e7d44: 0xe7a10030  swc1        $f1, 0x30($sp)
    ctx->pc = 0x4e7d44u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4e7d48: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x4e7d48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x4e7d4c: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4e7d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4e7d50: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4e7d50u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4e7d54: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E7D54u;
    {
        const bool branch_taken_0x4e7d54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4E7D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7D54u;
        // 0x4e7d58: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7d54) {
            ctx->pc = 0x4E7D64u;
            goto label_4e7d64;
        }
    }
    ctx->pc = 0x4E7D5Cu;
    // 0x4e7d5c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4e7d5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4e7d60: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4e7d60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4e7d64:
    // 0x4e7d64: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4e7d64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4e7d68: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4e7d68u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4e7d6c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4e7d6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4e7d70: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4E7D70u;
    SET_GPR_U32(ctx, 31, 0x4E7D78u);
    ctx->pc = 0x4E7D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7D70u;
    // 0x4e7d74: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4E7D70u, 0x4E7D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7D78u;
label_4e7d78:
    // 0x4e7d78: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4e7d78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4e7d7c: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4e7d7cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e7d80: 0x3c0140b0  lui         $at, 0x40B0
    ctx->pc = 0x4e7d80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16560 << 16));
    // 0x4e7d84: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4e7d84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4e7d88: 0x46150842  mul.s       $f1, $f1, $f21
    ctx->pc = 0x4e7d88u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[21]);
    // 0x4e7d8c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4e7d8cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4e7d90: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x4e7d90u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x4e7d94: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x4e7d94u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e7d98: 0x0  nop
    ctx->pc = 0x4e7d98u;
    // NOP
    // 0x4e7d9c: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
    ctx->pc = 0x4E7D9Cu;
    {
        const bool branch_taken_0x4e7d9c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e7d9c) {
            ctx->pc = 0x4E7DA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E7D9Cu;
            // 0x4e7da0: 0x46001d46  mov.s       $f21, $f3 (Delay Slot)
            ctx->f[21] = FPU_MOV_S(ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E7DC4u;
            goto label_4e7dc4;
        }
    }
    ctx->pc = 0x4E7DA4u;
    // 0x4e7da4: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4E7DA4u;
    SET_GPR_U32(ctx, 31, 0x4E7DACu);
    ctx->pc = 0x4E7DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7DA4u;
    // 0x4e7da8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4E7DA4u, 0x4E7DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7DACu;
label_4e7dac:
    // 0x4e7dac: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4e7dacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4e7db0: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x4e7db0u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e7db4: 0x46150842  mul.s       $f1, $f1, $f21
    ctx->pc = 0x4e7db4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[21]);
    // 0x4e7db8: 0x0  nop
    ctx->pc = 0x4e7db8u;
    // NOP
    // 0x4e7dbc: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4e7dbcu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4e7dc0: 0x4600a540  add.s       $f21, $f20, $f0
    ctx->pc = 0x4e7dc0u;
    ctx->f[21] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_4e7dc4:
    // 0x4e7dc4: 0xc62001cc  lwc1        $f0, 0x1CC($s1)
    ctx->pc = 0x4e7dc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e7dc8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4e7dc8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e7dcc: 0x0  nop
    ctx->pc = 0x4e7dccu;
    // NOP
    // 0x4e7dd0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4e7dd0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e7dd4: 0x0  nop
    ctx->pc = 0x4e7dd4u;
    // NOP
    // 0x4e7dd8: 0x45030011  bc1tl       . + 4 + (0x11 << 2)
    ctx->pc = 0x4E7DD8u;
    {
        const bool branch_taken_0x4e7dd8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e7dd8) {
            ctx->pc = 0x4E7DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E7DD8u;
            // 0x4e7ddc: 0xc7a10030  lwc1        $f1, 0x30($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E7E20u;
            goto label_4e7e20;
        }
    }
    ctx->pc = 0x4E7DE0u;
    // 0x4e7de0: 0xc64001cc  lwc1        $f0, 0x1CC($s2)
    ctx->pc = 0x4e7de0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e7de4: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4e7de4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e7de8: 0x0  nop
    ctx->pc = 0x4e7de8u;
    // NOP
    // 0x4e7dec: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x4E7DECu;
    {
        const bool branch_taken_0x4e7dec = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E7DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7DECu;
        // 0x4e7df0: 0xc7a10030  lwc1        $f1, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7dec) {
            ctx->pc = 0x4E7E20u;
            goto label_4e7e20;
        }
    }
    ctx->pc = 0x4E7DF4u;
    // 0x4e7df4: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x4e7df4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4e7df8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E7DF8u;
    SET_GPR_U32(ctx, 31, 0x4E7E00u);
    ctx->pc = 0x4E7DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7DF8u;
    // 0x4e7dfc: 0x8e4501d0  lw          $a1, 0x1D0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E7DF8u, 0x4E7E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7E00u;
label_4e7e00:
    // 0x4e7e00: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x4E7E00u;
    SET_GPR_U32(ctx, 31, 0x4E7E08u);
    ctx->pc = 0x4E7E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7E00u;
    // 0x4e7e04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x4E7E00u, 0x4E7E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7E08u;
label_4e7e08:
    // 0x4e7e08: 0x4600ad41  sub.s       $f21, $f21, $f0
    ctx->pc = 0x4e7e08u;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x4e7e0c: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4e7e0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4e7e10: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e7e10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e7e14: 0x0  nop
    ctx->pc = 0x4e7e14u;
    // NOP
    // 0x4e7e18: 0x4600ad68  max.s       $f21, $f21, $f0
    ctx->pc = 0x4e7e18u;
    ctx->f[21] = std::max(ctx->f[21], ctx->f[0]);
    // 0x4e7e1c: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x4e7e1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4e7e20:
    // 0x4e7e20: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x4e7e20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e7e24: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x4e7e24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4e7e28: 0x46000941  sub.s       $f5, $f1, $f0
    ctx->pc = 0x4e7e28u;
    ctx->f[5] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4e7e2c: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x4e7e2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x4e7e30: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x4e7e30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x4e7e34: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4e7e34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4e7e38: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4e7e38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e7e3c: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x4e7e3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4e7e40: 0x46001201  sub.s       $f8, $f2, $f0
    ctx->pc = 0x4e7e40u;
    ctx->f[8] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x4e7e44: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4e7e44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e7e48: 0xc7a20034  lwc1        $f2, 0x34($sp)
    ctx->pc = 0x4e7e48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4e7e4c: 0x46042834  c.lt.s      $f5, $f4
    ctx->pc = 0x4e7e4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e7e50: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4e7e50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e7e54: 0x46011841  sub.s       $f1, $f3, $f1
    ctx->pc = 0x4e7e54u;
    ctx->f[1] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x4e7e58: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4E7E58u;
    {
        const bool branch_taken_0x4e7e58 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E7E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7E58u;
        // 0x4e7e5c: 0x460011c1  sub.s       $f7, $f2, $f0 (Delay Slot)
        ctx->f[7] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7e58) {
            ctx->pc = 0x4E7E84u;
            goto label_4e7e84;
        }
    }
    ctx->pc = 0x4E7E60u;
    // 0x4e7e60: 0x3c01b3d6  lui         $at, 0xB3D6
    ctx->pc = 0x4e7e60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)46038 << 16));
    // 0x4e7e64: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x4e7e64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x4e7e68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e7e68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e7e6c: 0x0  nop
    ctx->pc = 0x4e7e6cu;
    // NOP
    // 0x4e7e70: 0x46050034  c.lt.s      $f0, $f5
    ctx->pc = 0x4e7e70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e7e74: 0x0  nop
    ctx->pc = 0x4e7e74u;
    // NOP
    // 0x4e7e78: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4E7E78u;
    {
        const bool branch_taken_0x4e7e78 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e7e78) {
            ctx->pc = 0x4E7E84u;
            goto label_4e7e84;
        }
    }
    ctx->pc = 0x4E7E80u;
    // 0x4e7e80: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x4e7e80u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
label_4e7e84:
    // 0x4e7e84: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x4e7e84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x4e7e88: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x4e7e88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x4e7e8c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e7e8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e7e90: 0x0  nop
    ctx->pc = 0x4e7e90u;
    // NOP
    // 0x4e7e94: 0x46003834  c.lt.s      $f7, $f0
    ctx->pc = 0x4e7e94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[7], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e7e98: 0x0  nop
    ctx->pc = 0x4e7e98u;
    // NOP
    // 0x4e7e9c: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4E7E9Cu;
    {
        const bool branch_taken_0x4e7e9c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e7e9c) {
            ctx->pc = 0x4E7EC8u;
            goto label_4e7ec8;
        }
    }
    ctx->pc = 0x4E7EA4u;
    // 0x4e7ea4: 0x3c01b3d6  lui         $at, 0xB3D6
    ctx->pc = 0x4e7ea4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)46038 << 16));
    // 0x4e7ea8: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x4e7ea8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x4e7eac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e7eacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e7eb0: 0x0  nop
    ctx->pc = 0x4e7eb0u;
    // NOP
    // 0x4e7eb4: 0x46070034  c.lt.s      $f0, $f7
    ctx->pc = 0x4e7eb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e7eb8: 0x0  nop
    ctx->pc = 0x4e7eb8u;
    // NOP
    // 0x4e7ebc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4E7EBCu;
    {
        const bool branch_taken_0x4e7ebc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e7ebc) {
            ctx->pc = 0x4E7EC8u;
            goto label_4e7ec8;
        }
    }
    ctx->pc = 0x4E7EC4u;
    // 0x4e7ec4: 0x44803800  mtc1        $zero, $f7
    ctx->pc = 0x4e7ec4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
label_4e7ec8:
    // 0x4e7ec8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x4e7ec8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e7ecc: 0x0  nop
    ctx->pc = 0x4e7eccu;
    // NOP
    // 0x4e7ed0: 0x460c2832  c.eq.s      $f5, $f12
    ctx->pc = 0x4e7ed0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[5], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e7ed4: 0x0  nop
    ctx->pc = 0x4e7ed4u;
    // NOP
    // 0x4e7ed8: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4E7ED8u;
    {
        const bool branch_taken_0x4e7ed8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e7ed8) {
            ctx->pc = 0x4E7EDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E7ED8u;
            // 0x4e7edc: 0x46010882  mul.s       $f2, $f1, $f1 (Delay Slot)
            ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E7EF4u;
            goto label_4e7ef4;
        }
    }
    ctx->pc = 0x4E7EE0u;
    // 0x4e7ee0: 0x460c3832  c.eq.s      $f7, $f12
    ctx->pc = 0x4e7ee0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[7], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e7ee4: 0x0  nop
    ctx->pc = 0x4e7ee4u;
    // NOP
    // 0x4e7ee8: 0x4503006c  bc1tl       . + 4 + (0x6C << 2)
    ctx->pc = 0x4E7EE8u;
    {
        const bool branch_taken_0x4e7ee8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e7ee8) {
            ctx->pc = 0x4E7EECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E7EE8u;
            // 0x4e7eec: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E809Cu;
            goto label_4e809c;
        }
    }
    ctx->pc = 0x4E7EF0u;
    // 0x4e7ef0: 0x46010882  mul.s       $f2, $f1, $f1
    ctx->pc = 0x4e7ef0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
label_4e7ef4:
    // 0x4e7ef4: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4e7ef4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4e7ef8: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x4e7ef8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x4e7efc: 0x46084002  mul.s       $f0, $f8, $f8
    ctx->pc = 0x4e7efcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[8], ctx->f[8]);
    // 0x4e7f00: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x4e7f00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x4e7f04: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x4e7f04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x4e7f08: 0x44814800  mtc1        $at, $f9
    ctx->pc = 0x4e7f08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x4e7f0c: 0x4615a8c2  mul.s       $f3, $f21, $f21
    ctx->pc = 0x4e7f0cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[21], ctx->f[21]);
    // 0x4e7f10: 0x46054102  mul.s       $f4, $f8, $f5
    ctx->pc = 0x4e7f10u;
    ctx->f[4] = FPU_MUL_S(ctx->f[8], ctx->f[5]);
    // 0x4e7f14: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4e7f14u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4e7f18: 0x46070842  mul.s       $f1, $f1, $f7
    ctx->pc = 0x4e7f18u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[7]);
    // 0x4e7f1c: 0x46052942  mul.s       $f5, $f5, $f5
    ctx->pc = 0x4e7f1cu;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[5]);
    // 0x4e7f20: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x4e7f20u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x4e7f24: 0x46073882  mul.s       $f2, $f7, $f7
    ctx->pc = 0x4e7f24u;
    ctx->f[2] = FPU_MUL_S(ctx->f[7], ctx->f[7]);
    // 0x4e7f28: 0x46012100  add.s       $f4, $f4, $f1
    ctx->pc = 0x4e7f28u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x4e7f2c: 0x46060002  mul.s       $f0, $f0, $f6
    ctx->pc = 0x4e7f2cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x4e7f30: 0x46022880  add.s       $f2, $f5, $f2
    ctx->pc = 0x4e7f30u;
    ctx->f[2] = FPU_ADD_S(ctx->f[5], ctx->f[2]);
    // 0x4e7f34: 0x46042042  mul.s       $f1, $f4, $f4
    ctx->pc = 0x4e7f34u;
    ctx->f[1] = FPU_MUL_S(ctx->f[4], ctx->f[4]);
    // 0x4e7f38: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x4e7f38u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x4e7f3c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4e7f3cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4e7f40: 0x46014836  c.le.s      $f9, $f1
    ctx->pc = 0x4e7f40u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[9], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e7f44: 0x0  nop
    ctx->pc = 0x4e7f44u;
    // NOP
    // 0x4e7f48: 0x45020054  bc1fl       . + 4 + (0x54 << 2)
    ctx->pc = 0x4E7F48u;
    {
        const bool branch_taken_0x4e7f48 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e7f48) {
            ctx->pc = 0x4E7F4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E7F48u;
            // 0x4e7f4c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E809Cu;
            goto label_4e809c;
        }
    }
    ctx->pc = 0x4E7F50u;
    // 0x4e7f50: 0x0  nop
    ctx->pc = 0x4e7f50u;
    // NOP
    // 0x4e7f54: 0x0  nop
    ctx->pc = 0x4e7f54u;
    // NOP
    // 0x4e7f58: 0x460100c4  c1          0x100C4
    ctx->pc = 0x4e7f58u;
    ctx->f[3] = FPU_SQRT_S(ctx->f[0]);
    // 0x4e7f5c: 0x460910a8  max.s       $f2, $f2, $f9
    ctx->pc = 0x4e7f5cu;
    ctx->f[2] = std::max(ctx->f[2], ctx->f[9]);
    // 0x4e7f60: 0x46002007  neg.s       $f0, $f4
    ctx->pc = 0x4e7f60u;
    ctx->f[0] = FPU_NEG_S(ctx->f[4]);
    // 0x4e7f64: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x4e7f64u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
    // 0x4e7f68: 0x46030041  sub.s       $f1, $f0, $f3
    ctx->pc = 0x4e7f68u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x4e7f6c: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x4e7f6cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x4e7f70: 0x0  nop
    ctx->pc = 0x4e7f70u;
    // NOP
    // 0x4e7f74: 0x0  nop
    ctx->pc = 0x4e7f74u;
    // NOP
    // 0x4e7f78: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x4e7f78u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[2];
    // 0x4e7f7c: 0x0  nop
    ctx->pc = 0x4e7f7cu;
    // NOP
    // 0x4e7f80: 0x0  nop
    ctx->pc = 0x4e7f80u;
    // NOP
    // 0x4e7f84: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x4e7f84u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
    // 0x4e7f88: 0x460c0834  c.lt.s      $f1, $f12
    ctx->pc = 0x4e7f88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e7f8c: 0x0  nop
    ctx->pc = 0x4e7f8cu;
    // NOP
    // 0x4e7f90: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4E7F90u;
    {
        const bool branch_taken_0x4e7f90 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E7F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7F90u;
        // 0x4e7f94: 0x46000d06  mov.s       $f20, $f1 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7f90) {
            ctx->pc = 0x4E7FACu;
            goto label_4e7fac;
        }
    }
    ctx->pc = 0x4E7F98u;
    // 0x4e7f98: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x4e7f98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e7f9c: 0x0  nop
    ctx->pc = 0x4e7f9cu;
    // NOP
    // 0x4e7fa0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4E7FA0u;
    {
        const bool branch_taken_0x4e7fa0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E7FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7FA0u;
        // 0x4e7fa4: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7fa0) {
            ctx->pc = 0x4E7FACu;
            goto label_4e7fac;
        }
    }
    ctx->pc = 0x4E7FA8u;
    // 0x4e7fa8: 0x46000d06  mov.s       $f20, $f1
    ctx->pc = 0x4e7fa8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[1]);
label_4e7fac:
    // 0x4e7fac: 0x262401b0  addiu       $a0, $s1, 0x1B0
    ctx->pc = 0x4e7facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4e7fb0: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x4E7FB0u;
    SET_GPR_U32(ctx, 31, 0x4E7FB8u);
    ctx->pc = 0x4E7FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7FB0u;
    // 0x4e7fb4: 0x264501b0  addiu       $a1, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x4E7FB0u, 0x4E7FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7FB8u;
label_4e7fb8:
    // 0x4e7fb8: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x4e7fb8u;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x4e7fbc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4e7fbcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e7fc0: 0x0  nop
    ctx->pc = 0x4e7fc0u;
    // NOP
    // 0x4e7fc4: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x4e7fc4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e7fc8: 0x0  nop
    ctx->pc = 0x4e7fc8u;
    // NOP
    // 0x4e7fcc: 0x45020033  bc1fl       . + 4 + (0x33 << 2)
    ctx->pc = 0x4E7FCCu;
    {
        const bool branch_taken_0x4e7fcc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e7fcc) {
            ctx->pc = 0x4E7FD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E7FCCu;
            // 0x4e7fd0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E809Cu;
            goto label_4e809c;
        }
    }
    ctx->pc = 0x4E7FD4u;
    // 0x4e7fd4: 0xc6800028  lwc1        $f0, 0x28($s4)
    ctx->pc = 0x4e7fd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e7fd8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4e7fd8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e7fdc: 0x0  nop
    ctx->pc = 0x4e7fdcu;
    // NOP
    // 0x4e7fe0: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x4E7FE0u;
    {
        const bool branch_taken_0x4e7fe0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E7FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7FE0u;
        // 0x4e7fe4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7fe0) {
            ctx->pc = 0x4E800Cu;
            goto label_4e800c;
        }
    }
    ctx->pc = 0x4E7FE8u;
    // 0x4e7fe8: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x4e7fe8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e7fec: 0x0  nop
    ctx->pc = 0x4e7fecu;
    // NOP
    // 0x4e7ff0: 0x4502002a  bc1fl       . + 4 + (0x2A << 2)
    ctx->pc = 0x4E7FF0u;
    {
        const bool branch_taken_0x4e7ff0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e7ff0) {
            ctx->pc = 0x4E7FF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E7FF0u;
            // 0x4e7ff4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E809Cu;
            goto label_4e809c;
        }
    }
    ctx->pc = 0x4E7FF8u;
    // 0x4e7ff8: 0xc680002c  lwc1        $f0, 0x2C($s4)
    ctx->pc = 0x4e7ff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e7ffc: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x4e7ffcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e8000: 0x0  nop
    ctx->pc = 0x4e8000u;
    // NOP
    // 0x4e8004: 0x45020025  bc1fl       . + 4 + (0x25 << 2)
    ctx->pc = 0x4E8004u;
    {
        const bool branch_taken_0x4e8004 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e8004) {
            ctx->pc = 0x4E8008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E8004u;
            // 0x4e8008: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E809Cu;
            goto label_4e809c;
        }
    }
    ctx->pc = 0x4E800Cu;
label_4e800c:
    // 0x4e800c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4e800cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8010: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x4E8010u;
    SET_GPR_U32(ctx, 31, 0x4E8018u);
    ctx->pc = 0x4E8014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8010u;
    // 0x4e8014: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x4E8010u, 0x4E8018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8018u;
label_4e8018:
    // 0x4e8018: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e8018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e801c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4e801cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8020: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4E8020u;
    SET_GPR_U32(ctx, 31, 0x4E8028u);
    ctx->pc = 0x4E8024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8020u;
    // 0x4e8024: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4E8020u, 0x4E8028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8028u;
label_4e8028:
    // 0x4e8028: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4e8028u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4e802c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e802cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8030: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x4E8030u;
    SET_GPR_U32(ctx, 31, 0x4E8038u);
    ctx->pc = 0x4E8034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8030u;
    // 0x4e8034: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x4E8030u, 0x4E8038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8038u;
label_4e8038:
    // 0x4e8038: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4e8038u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e803c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4e803cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8040: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4E8040u;
    SET_GPR_U32(ctx, 31, 0x4E8048u);
    ctx->pc = 0x4E8044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8040u;
    // 0x4e8044: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4E8040u, 0x4E8048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8048u;
label_4e8048:
    // 0x4e8048: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e8048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e804c: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x4E804Cu;
    SET_GPR_U32(ctx, 31, 0x4E8054u);
    ctx->pc = 0x4E8050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E804Cu;
    // 0x4e8050: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x4E804Cu, 0x4E8054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8054u;
label_4e8054:
    // 0x4e8054: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x4e8054u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x4e8058: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x4e8058u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x4e805c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e805cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e8060: 0x0  nop
    ctx->pc = 0x4e8060u;
    // NOP
    // 0x4e8064: 0x4601a840  add.s       $f1, $f21, $f1
    ctx->pc = 0x4e8064u;
    ctx->f[1] = FPU_ADD_S(ctx->f[21], ctx->f[1]);
    // 0x4e8068: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e8068u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e806c: 0x0  nop
    ctx->pc = 0x4e806cu;
    // NOP
    // 0x4e8070: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4E8070u;
    {
        const bool branch_taken_0x4e8070 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E8074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8070u;
        // 0x4e8074: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8070) {
            ctx->pc = 0x4E8098u;
            goto label_4e8098;
        }
    }
    ctx->pc = 0x4E8078u;
    // 0x4e8078: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4e8078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e807c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E807Cu;
    SET_GPR_U32(ctx, 31, 0x4E8084u);
    ctx->pc = 0x4E8080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E807Cu;
    // 0x4e8080: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E807Cu, 0x4E8084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8084u;
label_4e8084:
    // 0x4e8084: 0xe6940028  swc1        $f20, 0x28($s4)
    ctx->pc = 0x4e8084u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 40), bits); }
    // 0x4e8088: 0x26840020  addiu       $a0, $s4, 0x20
    ctx->pc = 0x4e8088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
    // 0x4e808c: 0xe696002c  swc1        $f22, 0x2C($s4)
    ctx->pc = 0x4e808cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 44), bits); }
    // 0x4e8090: 0xc1fcdac  jal         func_7F36B0
    ctx->pc = 0x4E8090u;
    SET_GPR_U32(ctx, 31, 0x4E8098u);
    ctx->pc = 0x4E8094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8090u;
    // 0x4e8094: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F36B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F36B0u, 0x4E8090u, 0x4E8098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8098u;
label_4e8098:
    // 0x4e8098: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4e8098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_4e809c:
    // 0x4e809c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4e809cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4e80a0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4e80a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4e80a4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4e80a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4e80a8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4e80a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e80ac: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4e80acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e80b0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4e80b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e80b4: 0xc7b600c0  lwc1        $f22, 0xC0($sp)
    ctx->pc = 0x4e80b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4e80b8: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x4e80b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4e80bc: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x4e80bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4e80c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4E80C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E80C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E80C0u;
        // 0x4e80c4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E80C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E80C8u;
}
