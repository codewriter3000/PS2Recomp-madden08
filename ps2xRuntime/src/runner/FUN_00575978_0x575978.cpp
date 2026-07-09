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

// Function: FUN_00575978
// Address: 0x575978 - 0x575b98
void FUN_00575978_0x575978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00575978_0x575978");
#endif

    switch (ctx->pc) {
        case 0x5759acu: goto label_5759ac;
        case 0x5759c4u: goto label_5759c4;
        case 0x5759dcu: goto label_5759dc;
        case 0x5759ecu: goto label_5759ec;
        case 0x575a00u: goto label_575a00;
        case 0x575a2cu: goto label_575a2c;
        case 0x575a54u: goto label_575a54;
        case 0x575a6cu: goto label_575a6c;
        case 0x575b00u: goto label_575b00;
        case 0x575b24u: goto label_575b24;
        case 0x575b58u: goto label_575b58;
        default: break;
    }

    ctx->pc = 0x575978u;

    // 0x575978: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x575978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x57597c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x57597cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x575980: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x575980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x575984: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x575984u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575988: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x575988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x57598c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x57598cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575990: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x575990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x575994: 0xe7b60070  swc1        $f22, 0x70($sp)
    ctx->pc = 0x575994u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x575998: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x575998u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x57599c: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x57599cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x5759a0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5759a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5759a4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5759A4u;
    SET_GPR_U32(ctx, 31, 0x5759ACu);
    ctx->pc = 0x5759A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5759A4u;
    // 0x5759a8: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5759A4u, 0x5759ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5759ACu;
label_5759ac:
    // 0x5759ac: 0x16020058  bne         $s0, $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x5759ACu;
    {
        const bool branch_taken_0x5759ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5759B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5759ACu;
        // 0x5759b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5759ac) {
            ctx->pc = 0x575B10u;
            goto label_575b10;
        }
    }
    ctx->pc = 0x5759B4u;
    // 0x5759b4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5759b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5759b8: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x5759b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5759bc: 0xc15dcd2  jal         func_577348
    ctx->pc = 0x5759BCu;
    SET_GPR_U32(ctx, 31, 0x5759C4u);
    ctx->pc = 0x5759C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5759BCu;
    // 0x5759c0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x577348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x577348u, 0x5759BCu, 0x5759C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5759C4u;
label_5759c4:
    // 0x5759c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5759c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5759c8: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5759C8u;
    {
        const bool branch_taken_0x5759c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5759CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5759C8u;
        // 0x5759cc: 0x4600ad06  mov.s       $f20, $f21 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5759c8) {
            ctx->pc = 0x5759E0u;
            goto label_5759e0;
        }
    }
    ctx->pc = 0x5759D0u;
    // 0x5759d0: 0x262401b0  addiu       $a0, $s1, 0x1B0
    ctx->pc = 0x5759d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5759d4: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x5759D4u;
    SET_GPR_U32(ctx, 31, 0x5759DCu);
    ctx->pc = 0x5759D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5759D4u;
    // 0x5759d8: 0x260501b0  addiu       $a1, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x5759D4u, 0x5759DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5759DCu;
label_5759dc:
    // 0x5759dc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5759dcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_5759e0:
    // 0x5759e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5759e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5759e4: 0xc15dcbc  jal         func_5772F0
    ctx->pc = 0x5759E4u;
    SET_GPR_U32(ctx, 31, 0x5759ECu);
    ctx->pc = 0x5759E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5759E4u;
    // 0x5759e8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5772F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5772F0u, 0x5759E4u, 0x5759ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5759ECu;
label_5759ec:
    // 0x5759ec: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5759ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5759f0: 0x1260002d  beqz        $s3, . + 4 + (0x2D << 2)
    ctx->pc = 0x5759F0u;
    {
        const bool branch_taken_0x5759f0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5759F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5759F0u;
        // 0x5759f4: 0x262401b0  addiu       $a0, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5759f0) {
            ctx->pc = 0x575AA8u;
            goto label_575aa8;
        }
    }
    ctx->pc = 0x5759F8u;
    // 0x5759f8: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x5759F8u;
    SET_GPR_U32(ctx, 31, 0x575A00u);
    ctx->pc = 0x5759FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5759F8u;
    // 0x5759fc: 0x266501b0  addiu       $a1, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x5759F8u, 0x575A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575A00u;
label_575a00:
    // 0x575a00: 0x12000034  beqz        $s0, . + 4 + (0x34 << 2)
    ctx->pc = 0x575A00u;
    {
        const bool branch_taken_0x575a00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x575A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575A00u;
        // 0x575a04: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x575a00) {
            ctx->pc = 0x575AD4u;
            goto label_575ad4;
        }
    }
    ctx->pc = 0x575A08u;
    // 0x575a08: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x575a08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x575a0c: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x575a0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x575a10: 0x4614a829  min.s       $f0, $f21, $f20
    ctx->pc = 0x575a10u;
    ctx->f[0] = std::min(ctx->f[21], ctx->f[20]);
    // 0x575a14: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x575a14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x575a18: 0x0  nop
    ctx->pc = 0x575a18u;
    // NOP
    // 0x575a1c: 0x45010053  bc1t        . + 4 + (0x53 << 2)
    ctx->pc = 0x575A1Cu;
    {
        const bool branch_taken_0x575a1c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x575A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575A1Cu;
        // 0x575a20: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575a1c) {
            ctx->pc = 0x575B6Cu;
            goto label_575b6c;
        }
    }
    ctx->pc = 0x575A24u;
    // 0x575a24: 0xc181888  jal         func_606220
    ctx->pc = 0x575A24u;
    SET_GPR_U32(ctx, 31, 0x575A2Cu);
    ctx->pc = 0x575A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575A24u;
    // 0x575a28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x575A24u, 0x575A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575A2Cu;
label_575a2c:
    // 0x575a2c: 0x1440004f  bnez        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x575A2Cu;
    {
        const bool branch_taken_0x575a2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x575A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575A2Cu;
        // 0x575a30: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575a2c) {
            ctx->pc = 0x575B6Cu;
            goto label_575b6c;
        }
    }
    ctx->pc = 0x575A34u;
    // 0x575a34: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x575a34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x575a38: 0x0  nop
    ctx->pc = 0x575a38u;
    // NOP
    // 0x575a3c: 0x4501004b  bc1t        . + 4 + (0x4B << 2)
    ctx->pc = 0x575A3Cu;
    {
        const bool branch_taken_0x575a3c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x575A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575A3Cu;
        // 0x575a40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575a3c) {
            ctx->pc = 0x575B6Cu;
            goto label_575b6c;
        }
    }
    ctx->pc = 0x575A44u;
    // 0x575a44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x575a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575a48: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x575a48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575a4c: 0xc18bbd8  jal         func_62EF60
    ctx->pc = 0x575A4Cu;
    SET_GPR_U32(ctx, 31, 0x575A54u);
    ctx->pc = 0x575A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575A4Cu;
    // 0x575a50: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EF60u, 0x575A4Cu, 0x575A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575A54u;
label_575a54:
    // 0x575a54: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x575A54u;
    {
        const bool branch_taken_0x575a54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x575a54) {
            ctx->pc = 0x575A58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x575A54u;
            // 0x575a58: 0x4614a801  sub.s       $f0, $f21, $f20 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x575A74u;
            goto label_575a74;
        }
    }
    ctx->pc = 0x575A5Cu;
    // 0x575a5c: 0x4614b034  c.lt.s      $f22, $f20
    ctx->pc = 0x575a5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x575a60: 0x0  nop
    ctx->pc = 0x575a60u;
    // NOP
    // 0x575a64: 0x45000041  bc1f        . + 4 + (0x41 << 2)
    ctx->pc = 0x575A64u;
    {
        const bool branch_taken_0x575a64 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x575A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575A64u;
        // 0x575a68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575a64) {
            ctx->pc = 0x575B6Cu;
            goto label_575b6c;
        }
    }
    ctx->pc = 0x575A6Cu;
label_575a6c:
    // 0x575a6c: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x575A6Cu;
    {
        const bool branch_taken_0x575a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x575A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575A6Cu;
        // 0x575a70: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575a6c) {
            ctx->pc = 0x575B6Cu;
            goto label_575b6c;
        }
    }
    ctx->pc = 0x575A74u;
label_575a74:
    // 0x575a74: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x575a74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x575a78: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x575a78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x575a7c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x575a7cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x575a80: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x575a80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x575a84: 0x0  nop
    ctx->pc = 0x575a84u;
    // NOP
    // 0x575a88: 0x45010038  bc1t        . + 4 + (0x38 << 2)
    ctx->pc = 0x575A88u;
    {
        const bool branch_taken_0x575a88 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x575A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575A88u;
        // 0x575a8c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575a88) {
            ctx->pc = 0x575B6Cu;
            goto label_575b6c;
        }
    }
    ctx->pc = 0x575A90u;
    // 0x575a90: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x575a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x575a94: 0x1053fff5  beq         $v0, $s3, . + 4 + (-0xB << 2)
    ctx->pc = 0x575A94u;
    {
        const bool branch_taken_0x575a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x575A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575A94u;
        // 0x575a98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575a94) {
            ctx->pc = 0x575A6Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_575a6c;
        }
    }
    ctx->pc = 0x575A9Cu;
    // 0x575a9c: 0x4614b034  c.lt.s      $f22, $f20
    ctx->pc = 0x575a9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x575aa0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x575AA0u;
    {
        const bool branch_taken_0x575aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x575aa0) {
            ctx->pc = 0x575AC0u;
            goto label_575ac0;
        }
    }
    ctx->pc = 0x575AA8u;
label_575aa8:
    // 0x575aa8: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x575AA8u;
    {
        const bool branch_taken_0x575aa8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x575AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575AA8u;
        // 0x575aac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575aa8) {
            ctx->pc = 0x575AD4u;
            goto label_575ad4;
        }
    }
    ctx->pc = 0x575AB0u;
    // 0x575ab0: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x575ab0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x575ab4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x575ab4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x575ab8: 0x0  nop
    ctx->pc = 0x575ab8u;
    // NOP
    // 0x575abc: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x575abcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_575ac0:
    // 0x575ac0: 0x0  nop
    ctx->pc = 0x575ac0u;
    // NOP
    // 0x575ac4: 0x45030029  bc1tl       . + 4 + (0x29 << 2)
    ctx->pc = 0x575AC4u;
    {
        const bool branch_taken_0x575ac4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x575ac4) {
            ctx->pc = 0x575AC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x575AC4u;
            // 0x575ac8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x575B6Cu;
            goto label_575b6c;
        }
    }
    ctx->pc = 0x575ACCu;
    // 0x575acc: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x575ACCu;
    {
        const bool branch_taken_0x575acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x575AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575ACCu;
        // 0x575ad0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575acc) {
            ctx->pc = 0x575B70u;
            goto label_575b70;
        }
    }
    ctx->pc = 0x575AD4u;
label_575ad4:
    // 0x575ad4: 0x12600008  beqz        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x575AD4u;
    {
        const bool branch_taken_0x575ad4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x575AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575AD4u;
        // 0x575ad8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575ad4) {
            ctx->pc = 0x575AF8u;
            goto label_575af8;
        }
    }
    ctx->pc = 0x575ADCu;
    // 0x575adc: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x575adcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x575ae0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x575ae0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x575ae4: 0x0  nop
    ctx->pc = 0x575ae4u;
    // NOP
    // 0x575ae8: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x575ae8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x575aec: 0x0  nop
    ctx->pc = 0x575aecu;
    // NOP
    // 0x575af0: 0x4502001e  bc1fl       . + 4 + (0x1E << 2)
    ctx->pc = 0x575AF0u;
    {
        const bool branch_taken_0x575af0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x575af0) {
            ctx->pc = 0x575AF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x575AF0u;
            // 0x575af4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x575B6Cu;
            goto label_575b6c;
        }
    }
    ctx->pc = 0x575AF8u;
label_575af8:
    // 0x575af8: 0xc15d9ae  jal         func_5766B8
    ctx->pc = 0x575AF8u;
    SET_GPR_U32(ctx, 31, 0x575B00u);
    ctx->pc = 0x575AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575AF8u;
    // 0x575afc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5766B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5766B8u, 0x575AF8u, 0x575B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575B00u;
label_575b00:
    // 0x575b00: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x575b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x575b04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x575b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x575b08: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x575B08u;
    {
        const bool branch_taken_0x575b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x575B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575B08u;
        // 0x575b0c: 0x62200b  movn        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575b08) {
            ctx->pc = 0x575B6Cu;
            goto label_575b6c;
        }
    }
    ctx->pc = 0x575B10u;
label_575b10:
    // 0x575b10: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x575b10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x575b14: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x575b14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575b18: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x575b18u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x575b1c: 0xc15da38  jal         func_5768E0
    ctx->pc = 0x575B1Cu;
    SET_GPR_U32(ctx, 31, 0x575B24u);
    ctx->pc = 0x575B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575B1Cu;
    // 0x575b20: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5768E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5768E0u, 0x575B1Cu, 0x575B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575B24u;
label_575b24:
    // 0x575b24: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x575B24u;
    {
        const bool branch_taken_0x575b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x575B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575B24u;
        // 0x575b28: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x575b24) {
            ctx->pc = 0x575B68u;
            goto label_575b68;
        }
    }
    ctx->pc = 0x575B2Cu;
    // 0x575b2c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x575b2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x575b30: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x575b30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x575b34: 0x0  nop
    ctx->pc = 0x575b34u;
    // NOP
    // 0x575b38: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x575b38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x575b3c: 0x0  nop
    ctx->pc = 0x575b3cu;
    // NOP
    // 0x575b40: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x575B40u;
    {
        const bool branch_taken_0x575b40 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x575B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575B40u;
        // 0x575b44: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575b40) {
            ctx->pc = 0x575B6Cu;
            goto label_575b6c;
        }
    }
    ctx->pc = 0x575B48u;
    // 0x575b48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x575b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575b4c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x575b4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575b50: 0xc18bbd8  jal         func_62EF60
    ctx->pc = 0x575B50u;
    SET_GPR_U32(ctx, 31, 0x575B58u);
    ctx->pc = 0x575B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x575B50u;
    // 0x575b54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EF60u, 0x575B50u, 0x575B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x575B58u;
label_575b58:
    // 0x575b58: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x575b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x575b5c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x575b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x575b60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x575B60u;
    {
        const bool branch_taken_0x575b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x575B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575B60u;
        // 0x575b64: 0x62200b  movn        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x575b60) {
            ctx->pc = 0x575B6Cu;
            goto label_575b6c;
        }
    }
    ctx->pc = 0x575B68u;
label_575b68:
    // 0x575b68: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x575b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_575b6c:
    // 0x575b6c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x575b6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_575b70:
    // 0x575b70: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x575b70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x575b74: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x575b74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x575b78: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x575b78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x575b7c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x575b7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x575b80: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x575b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x575b84: 0xc7b60070  lwc1        $f22, 0x70($sp)
    ctx->pc = 0x575b84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x575b88: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x575b88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x575b8c: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x575b8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x575b90: 0x3e00008  jr          $ra
    ctx->pc = 0x575B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x575B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x575B90u;
        // 0x575b94: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x575B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x575B98u;
}
