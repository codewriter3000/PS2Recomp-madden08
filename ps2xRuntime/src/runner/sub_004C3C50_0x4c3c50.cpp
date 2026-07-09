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

// Function: sub_004C3C50
// Address: 0x4c3c50 - 0x4c3ff8
void sub_004C3C50_0x4c3c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004C3C50_0x4c3c50");
#endif

    switch (ctx->pc) {
        case 0x4c3ca4u: goto label_4c3ca4;
        case 0x4c3cbcu: goto label_4c3cbc;
        case 0x4c3cf4u: goto label_4c3cf4;
        case 0x4c3d04u: goto label_4c3d04;
        case 0x4c3d3cu: goto label_4c3d3c;
        case 0x4c3d64u: goto label_4c3d64;
        case 0x4c3d74u: goto label_4c3d74;
        case 0x4c3d98u: goto label_4c3d98;
        case 0x4c3db4u: goto label_4c3db4;
        case 0x4c3e0cu: goto label_4c3e0c;
        case 0x4c3e18u: goto label_4c3e18;
        case 0x4c3e2cu: goto label_4c3e2c;
        case 0x4c3e88u: goto label_4c3e88;
        case 0x4c3f10u: goto label_4c3f10;
        case 0x4c3f34u: goto label_4c3f34;
        case 0x4c3f40u: goto label_4c3f40;
        case 0x4c3f4cu: goto label_4c3f4c;
        case 0x4c3f78u: goto label_4c3f78;
        default: break;
    }

    ctx->pc = 0x4c3c50u;

    // 0x4c3c50: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4c3c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4c3c54: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4c3c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4c3c58: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4c3c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4c3c5c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x4c3c5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3c60: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4c3c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4c3c64: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4c3c64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3c68: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4c3c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4c3c6c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4c3c6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3c70: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4c3c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4c3c74: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4c3c74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3c78: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4c3c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4c3c7c: 0x267401b0  addiu       $s4, $s3, 0x1B0
    ctx->pc = 0x4c3c7cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x4c3c80: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x4c3c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x4c3c84: 0x24150021  addiu       $s5, $zero, 0x21
    ctx->pc = 0x4c3c84u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x4c3c88: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x4c3c88u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x4c3c8c: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x4c3c8cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3c90: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4c3c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4c3c94: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x4c3c94u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x4c3c98: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x4c3c98u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x4c3c9c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4C3C9Cu;
    SET_GPR_U32(ctx, 31, 0x4C3CA4u);
    ctx->pc = 0x4C3CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3C9Cu;
    // 0x4c3ca0: 0x8e640324  lw          $a0, 0x324($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4C3C9Cu, 0x4C3CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3CA4u;
label_4c3ca4:
    // 0x4c3ca4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4c3ca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4c3ca8: 0x10550049  beq         $v0, $s5, . + 4 + (0x49 << 2)
    ctx->pc = 0x4C3CA8u;
    {
        const bool branch_taken_0x4c3ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x4c3ca8) {
            ctx->pc = 0x4C3DD0u;
            goto label_4c3dd0;
        }
    }
    ctx->pc = 0x4C3CB0u;
    // 0x4c3cb0: 0x8e850018  lw          $a1, 0x18($s4)
    ctx->pc = 0x4c3cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x4c3cb4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C3CB4u;
    SET_GPR_U32(ctx, 31, 0x4C3CBCu);
    ctx->pc = 0x4C3CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3CB4u;
    // 0x4c3cb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C3CB4u, 0x4C3CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3CBCu;
label_4c3cbc:
    // 0x4c3cbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4c3cbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3cc0: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x4c3cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x4c3cc4: 0x34427777  ori         $v0, $v0, 0x7777
    ctx->pc = 0x4c3cc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30583);
    // 0x4c3cc8: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x4c3cc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x4c3ccc: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x4C3CCCu;
    {
        const bool branch_taken_0x4c3ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c3ccc) {
            ctx->pc = 0x4C3DD0u;
            goto label_4c3dd0;
        }
    }
    ctx->pc = 0x4C3CD4u;
    // 0x4c3cd4: 0x12200033  beqz        $s1, . + 4 + (0x33 << 2)
    ctx->pc = 0x4C3CD4u;
    {
        const bool branch_taken_0x4c3cd4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C3CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3CD4u;
        // 0x4c3cd8: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3cd4) {
            ctx->pc = 0x4C3DA4u;
            goto label_4c3da4;
        }
    }
    ctx->pc = 0x4C3CDCu;
    // 0x4c3cdc: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4c3cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4c3ce0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4c3ce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4c3ce4: 0x10430030  beq         $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x4C3CE4u;
    {
        const bool branch_taken_0x4c3ce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4C3CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3CE4u;
        // 0x4c3ce8: 0x1027c2  srl         $a0, $s0, 31 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3ce4) {
            ctx->pc = 0x4C3DA8u;
            goto label_4c3da8;
        }
    }
    ctx->pc = 0x4C3CECu;
    // 0x4c3cec: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x4C3CECu;
    SET_GPR_U32(ctx, 31, 0x4C3CF4u);
    ctx->pc = 0x4C3CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3CECu;
    // 0x4c3cf0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x4C3CECu, 0x4C3CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3CF4u;
label_4c3cf4:
    // 0x4c3cf4: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x4C3CF4u;
    {
        const bool branch_taken_0x4c3cf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C3CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3CF4u;
        // 0x4c3cf8: 0x1027c2  srl         $a0, $s0, 31 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3cf4) {
            ctx->pc = 0x4C3DA8u;
            goto label_4c3da8;
        }
    }
    ctx->pc = 0x4C3CFCu;
    // 0x4c3cfc: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4C3CFCu;
    SET_GPR_U32(ctx, 31, 0x4C3D04u);
    ctx->pc = 0x4C3D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3CFCu;
    // 0x4c3d00: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4C3CFCu, 0x4C3D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3D04u;
label_4c3d04:
    // 0x4c3d04: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4c3d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4c3d08: 0x54550011  bnel        $v0, $s5, . + 4 + (0x11 << 2)
    ctx->pc = 0x4C3D08u;
    {
        const bool branch_taken_0x4c3d08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x4c3d08) {
            ctx->pc = 0x4C3D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C3D08u;
            // 0x4c3d0c: 0x8e840018  lw          $a0, 0x18($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C3D50u;
            goto label_4c3d50;
        }
    }
    ctx->pc = 0x4C3D10u;
    // 0x4c3d10: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4c3d10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4c3d14: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c3d14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c3d18: 0x0  nop
    ctx->pc = 0x4c3d18u;
    // NOP
    // 0x4c3d1c: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x4c3d1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c3d20: 0x0  nop
    ctx->pc = 0x4c3d20u;
    // NOP
    // 0x4c3d24: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x4C3D24u;
    {
        const bool branch_taken_0x4c3d24 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c3d24) {
            ctx->pc = 0x4C3D28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C3D24u;
            // 0x4c3d28: 0x8e840018  lw          $a0, 0x18($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C3D50u;
            goto label_4c3d50;
        }
    }
    ctx->pc = 0x4C3D2Cu;
    // 0x4c3d2c: 0x1027c2  srl         $a0, $s0, 31
    ctx->pc = 0x4c3d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
    // 0x4c3d30: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x4c3d30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x4c3d34: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x4C3D34u;
    SET_GPR_U32(ctx, 31, 0x4C3D3Cu);
    ctx->pc = 0x4C3D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3D34u;
    // 0x4c3d38: 0x42043  sra         $a0, $a0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x4C3D34u, 0x4C3D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3D3Cu;
label_4c3d3c:
    // 0x4c3d3c: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4c3d3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4c3d40: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4c3d40u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4c3d44: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c3d44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c3d48: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x4C3D48u;
    {
        const bool branch_taken_0x4c3d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C3D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3D48u;
        // 0x4c3d4c: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3d48) {
            ctx->pc = 0x4C3DC8u;
            goto label_4c3dc8;
        }
    }
    ctx->pc = 0x4C3D50u;
label_4c3d50:
    // 0x4c3d50: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4c3d50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4c3d54: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4c3d54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4c3d58: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4c3d58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4c3d5c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C3D5Cu;
    SET_GPR_U32(ctx, 31, 0x4C3D64u);
    ctx->pc = 0x4C3D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3D5Cu;
    // 0x4c3d60: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C3D5Cu, 0x4C3D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3D64u;
label_4c3d64:
    // 0x4c3d64: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x4c3d64u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x4c3d68: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4c3d68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4c3d6c: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x4C3D6Cu;
    SET_GPR_U32(ctx, 31, 0x4C3D74u);
    ctx->pc = 0x4C3D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3D6Cu;
    // 0x4c3d70: 0x42043  sra         $a0, $a0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x4C3D6Cu, 0x4C3D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3D74u;
label_4c3d74:
    // 0x4c3d74: 0x3c013eae  lui         $at, 0x3EAE
    ctx->pc = 0x4c3d74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16046 << 16));
    // 0x4c3d78: 0x3421147b  ori         $at, $at, 0x147B
    ctx->pc = 0x4c3d78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)5243);
    // 0x4c3d7c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c3d7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c3d80: 0x1027c2  srl         $a0, $s0, 31
    ctx->pc = 0x4c3d80u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
    // 0x4c3d84: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x4c3d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x4c3d88: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4c3d88u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4c3d8c: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x4c3d8cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    // 0x4c3d90: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x4C3D90u;
    SET_GPR_U32(ctx, 31, 0x4C3D98u);
    ctx->pc = 0x4C3D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3D90u;
    // 0x4c3d94: 0x46140500  add.s       $f20, $f0, $f20 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x4C3D90u, 0x4C3D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3D98u;
label_4c3d98:
    // 0x4c3d98: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x4c3d98u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x4c3d9c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4C3D9Cu;
    {
        const bool branch_taken_0x4c3d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C3DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3D9Cu;
        // 0x4c3da0: 0xe6540000  swc1        $f20, 0x0($s2) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3d9c) {
            ctx->pc = 0x4C3DCCu;
            goto label_4c3dcc;
        }
    }
    ctx->pc = 0x4C3DA4u;
label_4c3da4:
    // 0x4c3da4: 0x1027c2  srl         $a0, $s0, 31
    ctx->pc = 0x4c3da4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
label_4c3da8:
    // 0x4c3da8: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x4c3da8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x4c3dac: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x4C3DACu;
    SET_GPR_U32(ctx, 31, 0x4C3DB4u);
    ctx->pc = 0x4C3DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3DACu;
    // 0x4c3db0: 0x42043  sra         $a0, $a0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x4C3DACu, 0x4C3DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3DB4u;
label_4c3db4:
    // 0x4c3db4: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4c3db4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4c3db8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4c3db8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4c3dbc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c3dbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c3dc0: 0x0  nop
    ctx->pc = 0x4c3dc0u;
    // NOP
    // 0x4c3dc4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4c3dc4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_4c3dc8:
    // 0x4c3dc8: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x4c3dc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_4c3dcc:
    // 0x4c3dcc: 0xa2400013  sb          $zero, 0x13($s2)
    ctx->pc = 0x4c3dccu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 19), (uint8_t)GPR_U32(ctx, 0));
label_4c3dd0:
    // 0x4c3dd0: 0x3c014088  lui         $at, 0x4088
    ctx->pc = 0x4c3dd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16520 << 16));
    // 0x4c3dd4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c3dd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c3dd8: 0x0  nop
    ctx->pc = 0x4c3dd8u;
    // NOP
    // 0x4c3ddc: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x4c3ddcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c3de0: 0x0  nop
    ctx->pc = 0x4c3de0u;
    // NOP
    // 0x4c3de4: 0x45020030  bc1fl       . + 4 + (0x30 << 2)
    ctx->pc = 0x4C3DE4u;
    {
        const bool branch_taken_0x4c3de4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c3de4) {
            ctx->pc = 0x4C3DE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C3DE4u;
            // 0x4c3de8: 0x8e62000c  lw          $v0, 0xC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C3EA8u;
            goto label_4c3ea8;
        }
    }
    ctx->pc = 0x4C3DECu;
    // 0x4c3dec: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C3DECu;
    {
        const bool branch_taken_0x4c3dec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C3DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3DECu;
        // 0x4c3df0: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3dec) {
            ctx->pc = 0x4C3E04u;
            goto label_4c3e04;
        }
    }
    ctx->pc = 0x4C3DF4u;
    // 0x4c3df4: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4c3df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4c3df8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4c3df8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4c3dfc: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x4C3DFCu;
    {
        const bool branch_taken_0x4c3dfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4c3dfc) {
            ctx->pc = 0x4C3E38u;
            goto label_4c3e38;
        }
    }
    ctx->pc = 0x4C3E04u;
label_4c3e04:
    // 0x4c3e04: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4C3E04u;
    SET_GPR_U32(ctx, 31, 0x4C3E0Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4C3E04u, 0x4C3E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3E0Cu;
label_4c3e0c:
    // 0x4c3e0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c3e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3e10: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4C3E10u;
    SET_GPR_U32(ctx, 31, 0x4C3E18u);
    ctx->pc = 0x4C3E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3E10u;
    // 0x4c3e14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4C3E10u, 0x4C3E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3E18u;
label_4c3e18:
    // 0x4c3e18: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4c3e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4c3e1c: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C3E1Cu;
    {
        const bool branch_taken_0x4c3e1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4c3e1c) {
            ctx->pc = 0x4C3E38u;
            goto label_4c3e38;
        }
    }
    ctx->pc = 0x4C3E24u;
    // 0x4c3e24: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4C3E24u;
    SET_GPR_U32(ctx, 31, 0x4C3E2Cu);
    ctx->pc = 0x4C3E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3E24u;
    // 0x4c3e28: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4C3E24u, 0x4C3E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3E2Cu;
label_4c3e2c:
    // 0x4c3e2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4c3e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c3e30: 0x5443001d  bnel        $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x4C3E30u;
    {
        const bool branch_taken_0x4c3e30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4c3e30) {
            ctx->pc = 0x4C3E34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C3E30u;
            // 0x4c3e34: 0x8e62000c  lw          $v0, 0xC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C3EA8u;
            goto label_4c3ea8;
        }
    }
    ctx->pc = 0x4C3E38u;
label_4c3e38:
    // 0x4c3e38: 0x3c014008  lui         $at, 0x4008
    ctx->pc = 0x4c3e38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16392 << 16));
    // 0x4c3e3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c3e3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c3e40: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x4c3e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4c3e44: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4c3e44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4c3e48: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4c3e48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4c3e4c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c3e4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c3e50: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x4c3e50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c3e54: 0xa2420013  sb          $v0, 0x13($s2)
    ctx->pc = 0x4c3e54u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 19), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c3e58: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4C3E58u;
    {
        const bool branch_taken_0x4c3e58 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C3E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3E58u;
        // 0x4c3e5c: 0xe6410000  swc1        $f1, 0x0($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3e58) {
            ctx->pc = 0x4C3E64u;
            goto label_4c3e64;
        }
    }
    ctx->pc = 0x4C3E60u;
    // 0x4c3e60: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x4c3e60u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_4c3e64:
    // 0x4c3e64: 0x3c013fe0  lui         $at, 0x3FE0
    ctx->pc = 0x4c3e64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16352 << 16));
    // 0x4c3e68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c3e68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c3e6c: 0x0  nop
    ctx->pc = 0x4c3e6cu;
    // NOP
    // 0x4c3e70: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x4c3e70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c3e74: 0x0  nop
    ctx->pc = 0x4c3e74u;
    // NOP
    // 0x4c3e78: 0x4502000b  bc1fl       . + 4 + (0xB << 2)
    ctx->pc = 0x4C3E78u;
    {
        const bool branch_taken_0x4c3e78 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c3e78) {
            ctx->pc = 0x4C3E7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C3E78u;
            // 0x4c3e7c: 0x8e62000c  lw          $v0, 0xC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C3EA8u;
            goto label_4c3ea8;
        }
    }
    ctx->pc = 0x4C3E80u;
    // 0x4c3e80: 0xc181888  jal         func_606220
    ctx->pc = 0x4C3E80u;
    SET_GPR_U32(ctx, 31, 0x4C3E88u);
    ctx->pc = 0x4C3E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3E80u;
    // 0x4c3e84: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x4C3E80u, 0x4C3E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3E88u;
label_4c3e88:
    // 0x4c3e88: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C3E88u;
    {
        const bool branch_taken_0x4c3e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c3e88) {
            ctx->pc = 0x4C3E8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C3E88u;
            // 0x4c3e8c: 0x8e62000c  lw          $v0, 0xC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C3EA8u;
            goto label_4c3ea8;
        }
    }
    ctx->pc = 0x4C3E90u;
    // 0x4c3e90: 0x3c013e6b  lui         $at, 0x3E6B
    ctx->pc = 0x4c3e90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15979 << 16));
    // 0x4c3e94: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4c3e94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4c3e98: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c3e98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c3e9c: 0x0  nop
    ctx->pc = 0x4c3e9cu;
    // NOP
    // 0x4c3ea0: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x4c3ea0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x4c3ea4: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x4c3ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_4c3ea8:
    // 0x4c3ea8: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x4c3ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x4c3eac: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4c3eacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4c3eb0: 0x10430045  beq         $v0, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x4C3EB0u;
    {
        const bool branch_taken_0x4c3eb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4C3EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3EB0u;
        // 0x4c3eb4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3eb0) {
            ctx->pc = 0x4C3FC8u;
            goto label_4c3fc8;
        }
    }
    ctx->pc = 0x4C3EB8u;
    // 0x4c3eb8: 0x12200043  beqz        $s1, . + 4 + (0x43 << 2)
    ctx->pc = 0x4C3EB8u;
    {
        const bool branch_taken_0x4c3eb8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C3EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3EB8u;
        // 0x4c3ebc: 0x24040023  addiu       $a0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3eb8) {
            ctx->pc = 0x4C3FC8u;
            goto label_4c3fc8;
        }
    }
    ctx->pc = 0x4C3EC0u;
    // 0x4c3ec0: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4c3ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4c3ec4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4c3ec4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4c3ec8: 0x54640040  bnel        $v1, $a0, . + 4 + (0x40 << 2)
    ctx->pc = 0x4C3EC8u;
    {
        const bool branch_taken_0x4c3ec8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4c3ec8) {
            ctx->pc = 0x4C3ECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C3EC8u;
            // 0x4c3ecc: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C3FCCu;
            goto label_4c3fcc;
        }
    }
    ctx->pc = 0x4C3ED0u;
    // 0x4c3ed0: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4c3ed0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4c3ed4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c3ed4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c3ed8: 0x0  nop
    ctx->pc = 0x4c3ed8u;
    // NOP
    // 0x4c3edc: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x4c3edcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c3ee0: 0x0  nop
    ctx->pc = 0x4c3ee0u;
    // NOP
    // 0x4c3ee4: 0x45020039  bc1fl       . + 4 + (0x39 << 2)
    ctx->pc = 0x4C3EE4u;
    {
        const bool branch_taken_0x4c3ee4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c3ee4) {
            ctx->pc = 0x4C3EE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C3EE4u;
            // 0x4c3ee8: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C3FCCu;
            goto label_4c3fcc;
        }
    }
    ctx->pc = 0x4C3EECu;
    // 0x4c3eec: 0xc6810004  lwc1        $f1, 0x4($s4)
    ctx->pc = 0x4c3eecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c3ef0: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x4c3ef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c3ef4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c3ef4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c3ef8: 0x0  nop
    ctx->pc = 0x4c3ef8u;
    // NOP
    // 0x4c3efc: 0x45020033  bc1fl       . + 4 + (0x33 << 2)
    ctx->pc = 0x4C3EFCu;
    {
        const bool branch_taken_0x4c3efc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c3efc) {
            ctx->pc = 0x4C3F00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C3EFCu;
            // 0x4c3f00: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C3FCCu;
            goto label_4c3fcc;
        }
    }
    ctx->pc = 0x4C3F04u;
    // 0x4c3f04: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x4c3f04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4c3f08: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C3F08u;
    SET_GPR_U32(ctx, 31, 0x4C3F10u);
    ctx->pc = 0x4C3F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3F08u;
    // 0x4c3f0c: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C3F08u, 0x4C3F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3F10u;
label_4c3f10:
    // 0x4c3f10: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x4c3f10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x4c3f14: 0x346371c6  ori         $v1, $v1, 0x71C6
    ctx->pc = 0x4c3f14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29126);
    // 0x4c3f18: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c3f18u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c3f1c: 0x5460002a  bnel        $v1, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x4C3F1Cu;
    {
        const bool branch_taken_0x4c3f1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c3f1c) {
            ctx->pc = 0x4C3F20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C3F1Cu;
            // 0x4c3f20: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C3FC8u;
            goto label_4c3fc8;
        }
    }
    ctx->pc = 0x4C3F24u;
    // 0x4c3f24: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4c3f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3f28: 0x266601b0  addiu       $a2, $s3, 0x1B0
    ctx->pc = 0x4c3f28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x4c3f2c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C3F2Cu;
    SET_GPR_U32(ctx, 31, 0x4C3F34u);
    ctx->pc = 0x4C3F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3F2Cu;
    // 0x4c3f30: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C3F2Cu, 0x4C3F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3F34u;
label_4c3f34:
    // 0x4c3f34: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4c3f34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c3f38: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C3F38u;
    SET_GPR_U32(ctx, 31, 0x4C3F40u);
    ctx->pc = 0x4C3F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3F38u;
    // 0x4c3f3c: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C3F38u, 0x4C3F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3F40u;
label_4c3f40:
    // 0x4c3f40: 0x8e840020  lw          $a0, 0x20($s4)
    ctx->pc = 0x4c3f40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x4c3f44: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C3F44u;
    SET_GPR_U32(ctx, 31, 0x4C3F4Cu);
    ctx->pc = 0x4C3F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3F44u;
    // 0x4c3f48: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C3F44u, 0x4C3F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3F4Cu;
label_4c3f4c:
    // 0x4c3f4c: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x4c3f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x4c3f50: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c3f50u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c3f54: 0x5060001c  beql        $v1, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x4C3F54u;
    {
        const bool branch_taken_0x4c3f54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c3f54) {
            ctx->pc = 0x4C3F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C3F54u;
            // 0x4c3f58: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C3FC8u;
            goto label_4c3fc8;
        }
    }
    ctx->pc = 0x4C3F5Cu;
    // 0x4c3f5c: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4c3f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4c3f60: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x4c3f60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x4c3f64: 0x8e840020  lw          $a0, 0x20($s4)
    ctx->pc = 0x4c3f64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x4c3f68: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x4c3f68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4c3f6c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x4c3f6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x4c3f70: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C3F70u;
    SET_GPR_U32(ctx, 31, 0x4C3F78u);
    ctx->pc = 0x4C3F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3F70u;
    // 0x4c3f74: 0x2280b  movn        $a1, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C3F70u, 0x4C3F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3F78u;
label_4c3f78:
    // 0x4c3f78: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x4c3f78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x4c3f7c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c3f7cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c3f80: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x4C3F80u;
    {
        const bool branch_taken_0x4c3f80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C3F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3F80u;
        // 0x4c3f84: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3f80) {
            ctx->pc = 0x4C3FC8u;
            goto label_4c3fc8;
        }
    }
    ctx->pc = 0x4C3F88u;
    // 0x4c3f88: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x4c3f88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c3f8c: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4c3f8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4c3f90: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4c3f90u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4c3f94: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c3f94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c3f98: 0x0  nop
    ctx->pc = 0x4c3f98u;
    // NOP
    // 0x4c3f9c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c3f9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c3fa0: 0x0  nop
    ctx->pc = 0x4c3fa0u;
    // NOP
    // 0x4c3fa4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4C3FA4u;
    {
        const bool branch_taken_0x4c3fa4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C3FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3FA4u;
        // 0x4c3fa8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3fa4) {
            ctx->pc = 0x4C3FC0u;
            goto label_4c3fc0;
        }
    }
    ctx->pc = 0x4C3FACu;
    // 0x4c3fac: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4c3facu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4c3fb0: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4c3fb0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4c3fb4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c3fb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c3fb8: 0x0  nop
    ctx->pc = 0x4c3fb8u;
    // NOP
    // 0x4c3fbc: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x4c3fbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_4c3fc0:
    // 0x4c3fc0: 0xa2420013  sb          $v0, 0x13($s2)
    ctx->pc = 0x4c3fc0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 19), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c3fc4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4c3fc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4c3fc8:
    // 0x4c3fc8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4c3fc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4c3fcc:
    // 0x4c3fcc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4c3fccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4c3fd0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4c3fd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c3fd4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4c3fd4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c3fd8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4c3fd8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c3fdc: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x4c3fdcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c3fe0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4c3fe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c3fe4: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x4c3fe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4c3fe8: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x4c3fe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4c3fec: 0x3e00008  jr          $ra
    ctx->pc = 0x4C3FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C3FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3FECu;
        // 0x4c3ff0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C3FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C3FF4u;
    // 0x4c3ff4: 0x0  nop
    ctx->pc = 0x4c3ff4u;
    // NOP
}
