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

// Function: FUN_004f1a08
// Address: 0x4f1a08 - 0x4f1d50
void FUN_004f1a08_0x4f1a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004f1a08_0x4f1a08");
#endif

    switch (ctx->pc) {
        case 0x4f1a74u: goto label_4f1a74;
        case 0x4f1a7cu: goto label_4f1a7c;
        case 0x4f1a8cu: goto label_4f1a8c;
        case 0x4f1a9cu: goto label_4f1a9c;
        case 0x4f1b10u: goto label_4f1b10;
        case 0x4f1b8cu: goto label_4f1b8c;
        case 0x4f1b9cu: goto label_4f1b9c;
        case 0x4f1bacu: goto label_4f1bac;
        case 0x4f1bc8u: goto label_4f1bc8;
        case 0x4f1bd0u: goto label_4f1bd0;
        case 0x4f1c0cu: goto label_4f1c0c;
        case 0x4f1c3cu: goto label_4f1c3c;
        case 0x4f1c4cu: goto label_4f1c4c;
        case 0x4f1c54u: goto label_4f1c54;
        case 0x4f1c78u: goto label_4f1c78;
        case 0x4f1c90u: goto label_4f1c90;
        case 0x4f1ca0u: goto label_4f1ca0;
        case 0x4f1cb0u: goto label_4f1cb0;
        case 0x4f1cc0u: goto label_4f1cc0;
        case 0x4f1cd4u: goto label_4f1cd4;
        case 0x4f1cdcu: goto label_4f1cdc;
        case 0x4f1cf8u: goto label_4f1cf8;
        case 0x4f1d08u: goto label_4f1d08;
        case 0x4f1d18u: goto label_4f1d18;
        default: break;
    }

    ctx->pc = 0x4f1a08u;

    // 0x4f1a08: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x4f1a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x4f1a0c: 0xe7b700d8  swc1        $f23, 0xD8($sp)
    ctx->pc = 0x4f1a0cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x4f1a10: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x4f1a10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x4f1a14: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4f1a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4f1a18: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4f1a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4f1a1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4f1a1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1a20: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x4f1a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x4f1a24: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4f1a24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1a28: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x4f1a28u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x4f1a2c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4f1a2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1a30: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4f1a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4f1a34: 0x4600bd06  mov.s       $f20, $f23
    ctx->pc = 0x4f1a34u;
    ctx->f[20] = FPU_MOV_S(ctx->f[23]);
    // 0x4f1a38: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x4f1a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x4f1a3c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4f1a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1a40: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x4f1a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x4f1a44: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x4f1a44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1a48: 0xe7b600d0  swc1        $f22, 0xD0($sp)
    ctx->pc = 0x4f1a48u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x4f1a4c: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x4f1a4cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1a50: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x4f1a50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1a54: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x4f1a54u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x4f1a58: 0xe7b40044  swc1        $f20, 0x44($sp)
    ctx->pc = 0x4f1a58u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x4f1a5c: 0x260601b0  addiu       $a2, $s0, 0x1B0
    ctx->pc = 0x4f1a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4f1a60: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4f1a60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1a64: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x4f1a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x4f1a68: 0xe7b800e0  swc1        $f24, 0xE0($sp)
    ctx->pc = 0x4f1a68u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x4f1a6c: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x4F1A6Cu;
    SET_GPR_U32(ctx, 31, 0x4F1A74u);
    ctx->pc = 0x4F1A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1A6Cu;
    // 0x4f1a70: 0xe7b500c8  swc1        $f21, 0xC8($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x4F1A6Cu, 0x4F1A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1A74u;
label_4f1a74:
    // 0x4f1a74: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4F1A74u;
    SET_GPR_U32(ctx, 31, 0x4F1A7Cu);
    ctx->pc = 0x4F1A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1A74u;
    // 0x4f1a78: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4F1A74u, 0x4F1A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1A7Cu;
label_4f1a7c:
    // 0x4f1a7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f1a7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1a80: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4f1a80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f1a84: 0xc13db0e  jal         func_4F6C38
    ctx->pc = 0x4F1A84u;
    SET_GPR_U32(ctx, 31, 0x4F1A8Cu);
    ctx->pc = 0x4F1A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1A84u;
    // 0x4f1a88: 0x46000586  mov.s       $f22, $f0 (Delay Slot)
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F6C38u, 0x4F1A84u, 0x4F1A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1A8Cu;
label_4f1a8c:
    // 0x4f1a8c: 0x460005c6  mov.s       $f23, $f0
    ctx->pc = 0x4f1a8cu;
    ctx->f[23] = FPU_MOV_S(ctx->f[0]);
    // 0x4f1a90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f1a90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1a94: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4F1A94u;
    SET_GPR_U32(ctx, 31, 0x4F1A9Cu);
    ctx->pc = 0x4F1A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1A94u;
    // 0x4f1a98: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4F1A94u, 0x4F1A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1A9Cu;
label_4f1a9c:
    // 0x4f1a9c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F1A9Cu;
    {
        const bool branch_taken_0x4f1a9c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4F1AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1A9Cu;
        // 0x4f1aa0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f1a9c) {
            ctx->pc = 0x4F1AB8u;
            goto label_4f1ab8;
        }
    }
    ctx->pc = 0x4F1AA4u;
    // 0x4f1aa4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4f1aa4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f1aa8: 0x0  nop
    ctx->pc = 0x4f1aa8u;
    // NOP
    // 0x4f1aac: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4f1aacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4f1ab0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4F1AB0u;
    {
        const bool branch_taken_0x4f1ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f1ab0) {
            ctx->pc = 0x4F1AD0u;
            goto label_4f1ad0;
        }
    }
    ctx->pc = 0x4F1AB8u;
label_4f1ab8:
    // 0x4f1ab8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4f1ab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4f1abc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4f1abcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4f1ac0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4f1ac0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f1ac4: 0x0  nop
    ctx->pc = 0x4f1ac4u;
    // NOP
    // 0x4f1ac8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4f1ac8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4f1acc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x4f1accu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_4f1ad0:
    // 0x4f1ad0: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x4f1ad0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x4f1ad4: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x4f1ad4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x4f1ad8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f1ad8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f1adc: 0x0  nop
    ctx->pc = 0x4f1adcu;
    // NOP
    // 0x4f1ae0: 0x0  nop
    ctx->pc = 0x4f1ae0u;
    // NOP
    // 0x4f1ae4: 0x4617b543  div.s       $f21, $f22, $f23
    ctx->pc = 0x4f1ae4u;
    if (ctx->f[23] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[22] * 0.0f); } else ctx->f[21] = ctx->f[22] / ctx->f[23];
    // 0x4f1ae8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f1ae8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f1aec: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x4f1aecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x4f1af0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4f1af0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1af4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x4f1af4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4f1af8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4f1af8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1afc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f1afcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1b00: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x4f1b00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1b04: 0x46180000  add.s       $f0, $f0, $f24
    ctx->pc = 0x4f1b04u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[24]);
    // 0x4f1b08: 0xc13c54a  jal         func_4F1528
    ctx->pc = 0x4F1B08u;
    SET_GPR_U32(ctx, 31, 0x4F1B10u);
    ctx->pc = 0x4F1B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1B08u;
    // 0x4f1b0c: 0x4600bdc2  mul.s       $f23, $f23, $f0 (Delay Slot)
    ctx->f[23] = FPU_MUL_S(ctx->f[23], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F1528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F1528u, 0x4F1B08u, 0x4F1B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1B10u;
label_4f1b10:
    // 0x4f1b10: 0x54400040  bnel        $v0, $zero, . + 4 + (0x40 << 2)
    ctx->pc = 0x4F1B10u;
    {
        const bool branch_taken_0x4f1b10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f1b10) {
            ctx->pc = 0x4F1B14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F1B10u;
            // 0x4f1b14: 0x261201b0  addiu       $s2, $s0, 0x1B0 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F1C14u;
            goto label_4f1c14;
        }
    }
    ctx->pc = 0x4F1B18u;
    // 0x4f1b18: 0x8e04031c  lw          $a0, 0x31C($s0)
    ctx->pc = 0x4f1b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4f1b1c: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x4f1b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x4f1b20: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x4f1b20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4f1b24: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4F1B24u;
    {
        const bool branch_taken_0x4f1b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4F1B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1B24u;
        // 0x4f1b28: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f1b24) {
            ctx->pc = 0x4F1B30u;
            goto label_4f1b30;
        }
    }
    ctx->pc = 0x4F1B2Cu;
    // 0x4f1b2c: 0x9214015f  lbu         $s4, 0x15F($s0)
    ctx->pc = 0x4f1b2cu;
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 351)));
label_4f1b30:
    // 0x4f1b30: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x4f1b30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x4f1b34: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4f1b34u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4f1b38: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f1b38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f1b3c: 0x0  nop
    ctx->pc = 0x4f1b3cu;
    // NOP
    // 0x4f1b40: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x4f1b40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f1b44: 0x0  nop
    ctx->pc = 0x4f1b44u;
    // NOP
    // 0x4f1b48: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x4F1B48u;
    {
        const bool branch_taken_0x4f1b48 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F1B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1B48u;
        // 0x4f1b4c: 0x261201b0  addiu       $s2, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f1b48) {
            ctx->pc = 0x4F1BACu;
            goto label_4f1bac;
        }
    }
    ctx->pc = 0x4F1B50u;
    // 0x4f1b50: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x4f1b50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x4f1b54: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4f1b54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4f1b58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f1b58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f1b5c: 0x4615c034  c.lt.s      $f24, $f21
    ctx->pc = 0x4f1b5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[24], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f1b60: 0x0  nop
    ctx->pc = 0x4f1b60u;
    // NOP
    // 0x4f1b64: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x4F1B64u;
    {
        const bool branch_taken_0x4f1b64 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F1B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1B64u;
        // 0x4f1b68: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f1b64) {
            ctx->pc = 0x4F1BACu;
            goto label_4f1bac;
        }
    }
    ctx->pc = 0x4F1B6Cu;
    // 0x4f1b6c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x4f1b6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x4f1b70: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4f1b70u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4f1b74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f1b74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f1b78: 0x4600bd86  mov.s       $f22, $f23
    ctx->pc = 0x4f1b78u;
    ctx->f[22] = FPU_MOV_S(ctx->f[23]);
    // 0x4f1b7c: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4f1b7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f1b80: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x4f1b80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4f1b84: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F1B84u;
    SET_GPR_U32(ctx, 31, 0x4F1B8Cu);
    ctx->pc = 0x4F1B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1B84u;
    // 0x4f1b88: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F1B84u, 0x4F1B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1B8Cu;
label_4f1b8c:
    // 0x4f1b8c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4f1b8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1b90: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4f1b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1b94: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4F1B94u;
    SET_GPR_U32(ctx, 31, 0x4F1B9Cu);
    ctx->pc = 0x4F1B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1B94u;
    // 0x4f1b98: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4F1B94u, 0x4F1B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1B9Cu;
label_4f1b9c:
    // 0x4f1b9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f1b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1ba0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4f1ba0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1ba4: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4F1BA4u;
    SET_GPR_U32(ctx, 31, 0x4F1BACu);
    ctx->pc = 0x4F1BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1BA4u;
    // 0x4f1ba8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4F1BA4u, 0x4F1BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1BACu;
label_4f1bac:
    // 0x4f1bac: 0xc6ad0000  lwc1        $f13, 0x0($s5)
    ctx->pc = 0x4f1bacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4f1bb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f1bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1bb4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4f1bb4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4f1bb8: 0x4600b386  mov.s       $f14, $f22
    ctx->pc = 0x4f1bb8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    // 0x4f1bbc: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x4f1bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x4f1bc0: 0xc13c63e  jal         func_4F18F8
    ctx->pc = 0x4F1BC0u;
    SET_GPR_U32(ctx, 31, 0x4F1BC8u);
    ctx->pc = 0x4F1BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1BC0u;
    // 0x4f1bc4: 0x27a60044  addiu       $a2, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F18F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F18F8u, 0x4F1BC0u, 0x4F1BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1BC8u;
label_4f1bc8:
    // 0x4f1bc8: 0xc13c5da  jal         func_4F1768
    ctx->pc = 0x4F1BC8u;
    SET_GPR_U32(ctx, 31, 0x4F1BD0u);
    ctx->pc = 0x4F1BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1BC8u;
    // 0x4f1bcc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F1768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F1768u, 0x4F1BC8u, 0x4F1BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1BD0u;
label_4f1bd0:
    // 0x4f1bd0: 0x1280000a  beqz        $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x4F1BD0u;
    {
        const bool branch_taken_0x4f1bd0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F1BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1BD0u;
        // 0x4f1bd4: 0xc7a20044  lwc1        $f2, 0x44($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f1bd0) {
            ctx->pc = 0x4F1BFCu;
            goto label_4f1bfc;
        }
    }
    ctx->pc = 0x4F1BD8u;
    // 0x4f1bd8: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x4f1bd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f1bdc: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x4f1bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x4f1be0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4f1be0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f1be4: 0x0  nop
    ctx->pc = 0x4f1be4u;
    // NOP
    // 0x4f1be8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4f1be8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f1bec: 0x0  nop
    ctx->pc = 0x4f1becu;
    // NOP
    // 0x4f1bf0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4F1BF0u;
    {
        const bool branch_taken_0x4f1bf0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F1BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1BF0u;
        // 0x4f1bf4: 0xe7a20040  swc1        $f2, 0x40($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f1bf0) {
            ctx->pc = 0x4F1BFCu;
            goto label_4f1bfc;
        }
    }
    ctx->pc = 0x4F1BF8u;
    // 0x4f1bf8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4f1bf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4f1bfc:
    // 0x4f1bfc: 0xc7ac0040  lwc1        $f12, 0x40($sp)
    ctx->pc = 0x4f1bfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f1c00: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4f1c00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1c04: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4F1C04u;
    SET_GPR_U32(ctx, 31, 0x4F1C0Cu);
    ctx->pc = 0x4F1C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1C04u;
    // 0x4f1c08: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4F1C04u, 0x4F1C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1C0Cu;
label_4f1c0c:
    // 0x4f1c0c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4F1C0Cu;
    {
        const bool branch_taken_0x4f1c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F1C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1C0Cu;
        // 0x4f1c10: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f1c0c) {
            ctx->pc = 0x4F1C2Cu;
            goto label_4f1c2c;
        }
    }
    ctx->pc = 0x4F1C14u;
label_4f1c14:
    // 0x4f1c14: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4f1c14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f1c18: 0x0  nop
    ctx->pc = 0x4f1c18u;
    // NOP
    // 0x4f1c1c: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4f1c1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4f1c20: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x4f1c20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x4f1c24: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4f1c24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4f1c28: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x4f1c28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_4f1c2c:
    // 0x4f1c2c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4f1c2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1c30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f1c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1c34: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4F1C34u;
    SET_GPR_U32(ctx, 31, 0x4F1C3Cu);
    ctx->pc = 0x4F1C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1C34u;
    // 0x4f1c38: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4F1C34u, 0x4F1C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1C3Cu;
label_4f1c3c:
    // 0x4f1c3c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4f1c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4f1c40: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4f1c40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1c44: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F1C44u;
    SET_GPR_U32(ctx, 31, 0x4F1C4Cu);
    ctx->pc = 0x4F1C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1C44u;
    // 0x4f1c48: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F1C44u, 0x4F1C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1C4Cu;
label_4f1c4c:
    // 0x4f1c4c: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4F1C4Cu;
    SET_GPR_U32(ctx, 31, 0x4F1C54u);
    ctx->pc = 0x4F1C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1C4Cu;
    // 0x4f1c50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4F1C4Cu, 0x4F1C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1C54u;
label_4f1c54:
    // 0x4f1c54: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x4f1c54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f1c58: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x4f1c58u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x4f1c5c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4f1c5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f1c60: 0x0  nop
    ctx->pc = 0x4f1c60u;
    // NOP
    // 0x4f1c64: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x4F1C64u;
    {
        const bool branch_taken_0x4f1c64 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F1C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1C64u;
        // 0x4f1c68: 0xc7b40040  lwc1        $f20, 0x40($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f1c64) {
            ctx->pc = 0x4F1CB0u;
            goto label_4f1cb0;
        }
    }
    ctx->pc = 0x4F1C6Cu;
    // 0x4f1c6c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4f1c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1c70: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4F1C70u;
    SET_GPR_U32(ctx, 31, 0x4F1C78u);
    ctx->pc = 0x4F1C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1C70u;
    // 0x4f1c74: 0x4614a502  mul.s       $f20, $f20, $f20 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4F1C70u, 0x4F1C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1C78u;
label_4f1c78:
    // 0x4f1c78: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4f1c78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f1c7c: 0x0  nop
    ctx->pc = 0x4f1c7cu;
    // NOP
    // 0x4f1c80: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x4F1C80u;
    {
        const bool branch_taken_0x4f1c80 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F1C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1C80u;
        // 0x4f1c84: 0xc7ac0034  lwc1        $f12, 0x34($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f1c80) {
            ctx->pc = 0x4F1CB0u;
            goto label_4f1cb0;
        }
    }
    ctx->pc = 0x4F1C88u;
    // 0x4f1c88: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F1C88u;
    SET_GPR_U32(ctx, 31, 0x4F1C90u);
    ctx->pc = 0x4F1C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1C88u;
    // 0x4f1c8c: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F1C88u, 0x4F1C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1C90u;
label_4f1c90:
    // 0x4f1c90: 0xc7ac0044  lwc1        $f12, 0x44($sp)
    ctx->pc = 0x4f1c90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f1c94: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4f1c94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1c98: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4F1C98u;
    SET_GPR_U32(ctx, 31, 0x4F1CA0u);
    ctx->pc = 0x4F1C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1C98u;
    // 0x4f1c9c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4F1C98u, 0x4F1CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1CA0u;
label_4f1ca0:
    // 0x4f1ca0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4f1ca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1ca4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4f1ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1ca8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F1CA8u;
    SET_GPR_U32(ctx, 31, 0x4F1CB0u);
    ctx->pc = 0x4F1CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1CA8u;
    // 0x4f1cac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F1CA8u, 0x4F1CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1CB0u;
label_4f1cb0:
    // 0x4f1cb0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4f1cb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1cb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f1cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1cb8: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4F1CB8u;
    SET_GPR_U32(ctx, 31, 0x4F1CC0u);
    ctx->pc = 0x4F1CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1CB8u;
    // 0x4f1cbc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4F1CB8u, 0x4F1CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1CC0u;
label_4f1cc0:
    // 0x4f1cc0: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4f1cc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4f1cc4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4f1cc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1cc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f1cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1ccc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F1CCCu;
    SET_GPR_U32(ctx, 31, 0x4F1CD4u);
    ctx->pc = 0x4F1CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1CCCu;
    // 0x4f1cd0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F1CCCu, 0x4F1CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1CD4u;
label_4f1cd4:
    // 0x4f1cd4: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4F1CD4u;
    SET_GPR_U32(ctx, 31, 0x4F1CDCu);
    ctx->pc = 0x4F1CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1CD4u;
    // 0x4f1cd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4F1CD4u, 0x4F1CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1CDCu;
label_4f1cdc:
    // 0x4f1cdc: 0x4617b842  mul.s       $f1, $f23, $f23
    ctx->pc = 0x4f1cdcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[23], ctx->f[23]);
    // 0x4f1ce0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4f1ce0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f1ce4: 0x0  nop
    ctx->pc = 0x4f1ce4u;
    // NOP
    // 0x4f1ce8: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x4F1CE8u;
    {
        const bool branch_taken_0x4f1ce8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F1CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1CE8u;
        // 0x4f1cec: 0xc7ac0014  lwc1        $f12, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f1ce8) {
            ctx->pc = 0x4F1D18u;
            goto label_4f1d18;
        }
    }
    ctx->pc = 0x4F1CF0u;
    // 0x4f1cf0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F1CF0u;
    SET_GPR_U32(ctx, 31, 0x4F1CF8u);
    ctx->pc = 0x4F1CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1CF0u;
    // 0x4f1cf4: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F1CF0u, 0x4F1CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1CF8u;
label_4f1cf8:
    // 0x4f1cf8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4f1cf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1cfc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f1cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1d00: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4F1D00u;
    SET_GPR_U32(ctx, 31, 0x4F1D08u);
    ctx->pc = 0x4F1D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1D00u;
    // 0x4f1d04: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4F1D00u, 0x4F1D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1D08u;
label_4f1d08:
    // 0x4f1d08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f1d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1d0c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4f1d0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1d10: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4F1D10u;
    SET_GPR_U32(ctx, 31, 0x4F1D18u);
    ctx->pc = 0x4F1D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1D10u;
    // 0x4f1d14: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4F1D10u, 0x4F1D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1D18u;
label_4f1d18:
    // 0x4f1d18: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4f1d18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4f1d1c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4f1d1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4f1d20: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4f1d20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4f1d24: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4f1d24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4f1d28: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4f1d28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4f1d2c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x4f1d2cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4f1d30: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x4f1d30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f1d34: 0xc7b800e0  lwc1        $f24, 0xE0($sp)
    ctx->pc = 0x4f1d34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x4f1d38: 0xc7b700d8  lwc1        $f23, 0xD8($sp)
    ctx->pc = 0x4f1d38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x4f1d3c: 0xc7b600d0  lwc1        $f22, 0xD0($sp)
    ctx->pc = 0x4f1d3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4f1d40: 0xc7b500c8  lwc1        $f21, 0xC8($sp)
    ctx->pc = 0x4f1d40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4f1d44: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x4f1d44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f1d48: 0x3e00008  jr          $ra
    ctx->pc = 0x4F1D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F1D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1D48u;
        // 0x4f1d4c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F1D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F1D50u;
}
