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

// Function: sub_004E8A28
// Address: 0x4e8a28 - 0x4e8fd8
void sub_004E8A28_0x4e8a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E8A28_0x4e8a28");
#endif

    switch (ctx->pc) {
        case 0x4e8a64u: goto label_4e8a64;
        case 0x4e8a9cu: goto label_4e8a9c;
        case 0x4e8aa8u: goto label_4e8aa8;
        case 0x4e8abcu: goto label_4e8abc;
        case 0x4e8ac4u: goto label_4e8ac4;
        case 0x4e8ad4u: goto label_4e8ad4;
        case 0x4e8b38u: goto label_4e8b38;
        case 0x4e8b48u: goto label_4e8b48;
        case 0x4e8b58u: goto label_4e8b58;
        case 0x4e8b64u: goto label_4e8b64;
        case 0x4e8b80u: goto label_4e8b80;
        case 0x4e8bdcu: goto label_4e8bdc;
        case 0x4e8c34u: goto label_4e8c34;
        case 0x4e8c74u: goto label_4e8c74;
        case 0x4e8c84u: goto label_4e8c84;
        case 0x4e8d00u: goto label_4e8d00;
        case 0x4e8d0cu: goto label_4e8d0c;
        case 0x4e8d34u: goto label_4e8d34;
        case 0x4e8d6cu: goto label_4e8d6c;
        case 0x4e8d88u: goto label_4e8d88;
        case 0x4e8dd0u: goto label_4e8dd0;
        case 0x4e8e04u: goto label_4e8e04;
        case 0x4e8e14u: goto label_4e8e14;
        case 0x4e8e24u: goto label_4e8e24;
        case 0x4e8f04u: goto label_4e8f04;
        case 0x4e8f10u: goto label_4e8f10;
        default: break;
    }

    ctx->pc = 0x4e8a28u;

    // 0x4e8a28: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4e8a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4e8a2c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4e8a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4e8a30: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4e8a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4e8a34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4e8a34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8a38: 0xe7b600a0  swc1        $f22, 0xA0($sp)
    ctx->pc = 0x4e8a38u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x4e8a3c: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x4e8a3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4e8a40: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4e8a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4e8a44: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4e8a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4e8a48: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4e8a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4e8a4c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4e8a4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4e8a50: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x4e8a50u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x4e8a54: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4e8a54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4e8a58: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x4e8a58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x4e8a5c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4E8A5Cu;
    SET_GPR_U32(ctx, 31, 0x4E8A64u);
    ctx->pc = 0x4E8A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8A5Cu;
    // 0x4e8a60: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4E8A5Cu, 0x4E8A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8A64u;
label_4e8a64:
    // 0x4e8a64: 0x14500003  bne         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E8A64u;
    {
        const bool branch_taken_0x4e8a64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x4E8A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8A64u;
        // 0x4e8a68: 0x26320150  addiu       $s2, $s1, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8a64) {
            ctx->pc = 0x4E8A74u;
            goto label_4e8a74;
        }
    }
    ctx->pc = 0x4E8A6Cu;
    // 0x4e8a6c: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x4e8a6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x4e8a70: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x4e8a70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_4e8a74:
    // 0x4e8a74: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4e8a74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8a78: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x4e8a78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e8a7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e8a7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8a80: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x4e8a80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e8a84: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4e8a84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8a88: 0xc64c001c  lwc1        $f12, 0x1C($s2)
    ctx->pc = 0x4e8a88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e8a8c: 0x8e450010  lw          $a1, 0x10($s2)
    ctx->pc = 0x4e8a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x4e8a90: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x4e8a90u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4e8a94: 0xc139ed8  jal         func_4E7B60
    ctx->pc = 0x4E8A94u;
    SET_GPR_U32(ctx, 31, 0x4E8A9Cu);
    ctx->pc = 0x4E8A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8A94u;
    // 0x4e8a98: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E7B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E7B60u, 0x4E8A94u, 0x4E8A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8A9Cu;
label_4e8a9c:
    // 0x4e8a9c: 0x26240158  addiu       $a0, $s1, 0x158
    ctx->pc = 0x4e8a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 344));
    // 0x4e8aa0: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x4E8AA0u;
    SET_GPR_U32(ctx, 31, 0x4E8AA8u);
    ctx->pc = 0x4E8AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8AA0u;
    // 0x4e8aa4: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x4E8AA0u, 0x4E8AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8AA8u;
label_4e8aa8:
    // 0x4e8aa8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4e8aa8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4e8aac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4e8aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8ab0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4e8ab0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4e8ab4: 0xc13a1ae  jal         func_4E86B8
    ctx->pc = 0x4E8AB4u;
    SET_GPR_U32(ctx, 31, 0x4E8ABCu);
    ctx->pc = 0x4E8AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8AB4u;
    // 0x4e8ab8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E86B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E86B8u, 0x4E8AB4u, 0x4E8ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8ABCu;
label_4e8abc:
    // 0x4e8abc: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4E8ABCu;
    SET_GPR_U32(ctx, 31, 0x4E8AC4u);
    ctx->pc = 0x4E8AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8ABCu;
    // 0x4e8ac0: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4E8ABCu, 0x4E8AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8AC4u;
label_4e8ac4:
    // 0x4e8ac4: 0x50500007  beql        $v0, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4E8AC4u;
    {
        const bool branch_taken_0x4e8ac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x4e8ac4) {
            ctx->pc = 0x4E8AC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E8AC4u;
            // 0x4e8ac8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E8AE4u;
            goto label_4e8ae4;
        }
    }
    ctx->pc = 0x4E8ACCu;
    // 0x4e8acc: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4E8ACCu;
    SET_GPR_U32(ctx, 31, 0x4E8AD4u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4E8ACCu, 0x4E8AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8AD4u;
label_4e8ad4:
    // 0x4e8ad4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4e8ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4e8ad8: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E8AD8u;
    {
        const bool branch_taken_0x4e8ad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4e8ad8) {
            ctx->pc = 0x4E8ADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E8AD8u;
            // 0x4e8adc: 0x92430002  lbu         $v1, 0x2($s2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E8AE8u;
            goto label_4e8ae8;
        }
    }
    ctx->pc = 0x4E8AE0u;
    // 0x4e8ae0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4e8ae0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4e8ae4:
    // 0x4e8ae4: 0x92430002  lbu         $v1, 0x2($s2)
    ctx->pc = 0x4e8ae4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
label_4e8ae8:
    // 0x4e8ae8: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x4e8ae8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x4e8aec: 0x10400112  beqz        $v0, . + 4 + (0x112 << 2)
    ctx->pc = 0x4E8AECu;
    {
        const bool branch_taken_0x4e8aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E8AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8AECu;
        // 0x4e8af0: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8aec) {
            ctx->pc = 0x4E8F38u;
            goto label_4e8f38;
        }
    }
    ctx->pc = 0x4E8AF4u;
    // 0x4e8af4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4e8af4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4e8af8: 0x244213b0  addiu       $v0, $v0, 0x13B0
    ctx->pc = 0x4e8af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5040));
    // 0x4e8afc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4e8afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4e8b00: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4e8b00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4e8b04: 0x800008  jr          $a0
    ctx->pc = 0x4E8B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4E8B0Cu: goto label_4e8b0c;
            case 0x4E8BA8u: goto label_4e8ba8;
            case 0x4E8C54u: goto label_4e8c54;
            case 0x4E8D54u: goto label_4e8d54;
            case 0x4E8EBCu: goto label_4e8ebc;
            case 0x4E8F38u: goto label_4e8f38;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E8B04u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4E8B0Cu;
label_4e8b0c:
    // 0x4e8b0c: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x4e8b0cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4e8b10: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4e8b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4e8b14: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x4e8b14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4e8b18: 0x1c600107  bgtz        $v1, . + 4 + (0x107 << 2)
    ctx->pc = 0x4E8B18u;
    {
        const bool branch_taken_0x4e8b18 = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x4E8B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8B18u;
        // 0x4e8b1c: 0xa6420000  sh          $v0, 0x0($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8b18) {
            ctx->pc = 0x4E8F38u;
            goto label_4e8f38;
        }
    }
    ctx->pc = 0x4E8B20u;
    // 0x4e8b20: 0x26500018  addiu       $s0, $s2, 0x18
    ctx->pc = 0x4e8b20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x4e8b24: 0xa6400000  sh          $zero, 0x0($s2)
    ctx->pc = 0x4e8b24u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x4e8b28: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4e8b28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8b2c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4e8b2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8b30: 0xc13a064  jal         func_4E8190
    ctx->pc = 0x4E8B30u;
    SET_GPR_U32(ctx, 31, 0x4E8B38u);
    ctx->pc = 0x4E8B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8B30u;
    // 0x4e8b34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E8190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E8190u, 0x4E8B30u, 0x4E8B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8B38u;
label_4e8b38:
    // 0x4e8b38: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4e8b38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8b3c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4e8b3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8b40: 0xc13a100  jal         func_4E8400
    ctx->pc = 0x4E8B40u;
    SET_GPR_U32(ctx, 31, 0x4E8B48u);
    ctx->pc = 0x4E8B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8B40u;
    // 0x4e8b44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E8400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E8400u, 0x4E8B40u, 0x4E8B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8B48u;
label_4e8b48:
    // 0x4e8b48: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4e8b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4e8b4c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4e8b4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8b50: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E8B50u;
    SET_GPR_U32(ctx, 31, 0x4E8B58u);
    ctx->pc = 0x4E8B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8B50u;
    // 0x4e8b54: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E8B50u, 0x4E8B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8B58u;
label_4e8b58:
    // 0x4e8b58: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4e8b58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e8b5c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E8B5Cu;
    SET_GPR_U32(ctx, 31, 0x4E8B64u);
    ctx->pc = 0x4E8B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8B5Cu;
    // 0x4e8b60: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E8B5Cu, 0x4E8B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8B64u;
label_4e8b64:
    // 0x4e8b64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4e8b64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8b68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e8b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8b6c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4e8b6cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4e8b70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4e8b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8b74: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4e8b74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8b78: 0xc139ed6  jal         func_4E7B58
    ctx->pc = 0x4E8B78u;
    SET_GPR_U32(ctx, 31, 0x4E8B80u);
    ctx->pc = 0x4E8B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8B78u;
    // 0x4e8b7c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E7B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E7B58u, 0x4E8B78u, 0x4E8B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8B80u;
label_4e8b80:
    // 0x4e8b80: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4E8B80u;
    {
        const bool branch_taken_0x4e8b80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E8B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8B80u;
        // 0x4e8b84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8b80) {
            ctx->pc = 0x4E8B9Cu;
            goto label_4e8b9c;
        }
    }
    ctx->pc = 0x4E8B88u;
    // 0x4e8b88: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4e8b88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4e8b8c: 0xae500004  sw          $s0, 0x4($s2)
    ctx->pc = 0x4e8b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
    // 0x4e8b90: 0xa2420002  sb          $v0, 0x2($s2)
    ctx->pc = 0x4e8b90u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e8b94: 0x100000e8  b           . + 4 + (0xE8 << 2)
    ctx->pc = 0x4E8B94u;
    {
        const bool branch_taken_0x4e8b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E8B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8B94u;
        // 0x4e8b98: 0xa2430003  sb          $v1, 0x3($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8b94) {
            ctx->pc = 0x4E8F38u;
            goto label_4e8f38;
        }
    }
    ctx->pc = 0x4E8B9Cu;
label_4e8b9c:
    // 0x4e8b9c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4e8b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4e8ba0: 0x100000e5  b           . + 4 + (0xE5 << 2)
    ctx->pc = 0x4E8BA0u;
    {
        const bool branch_taken_0x4e8ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E8BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8BA0u;
        // 0x4e8ba4: 0xa2420002  sb          $v0, 0x2($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8ba0) {
            ctx->pc = 0x4E8F38u;
            goto label_4e8f38;
        }
    }
    ctx->pc = 0x4E8BA8u;
label_4e8ba8:
    // 0x4e8ba8: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4e8ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4e8bac: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4e8bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4e8bb0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4E8BB0u;
    {
        const bool branch_taken_0x4e8bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E8BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8BB0u;
        // 0x4e8bb4: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8bb0) {
            ctx->pc = 0x4E8BD4u;
            goto label_4e8bd4;
        }
    }
    ctx->pc = 0x4E8BB8u;
    // 0x4e8bb8: 0xae2001cc  sw          $zero, 0x1CC($s1)
    ctx->pc = 0x4e8bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 460), GPR_U32(ctx, 0));
    // 0x4e8bbc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4e8bbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4e8bc0: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4e8bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4e8bc4: 0x92430003  lbu         $v1, 0x3($s2)
    ctx->pc = 0x4e8bc4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x4e8bc8: 0xa2400003  sb          $zero, 0x3($s2)
    ctx->pc = 0x4e8bc8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x4e8bcc: 0x100000da  b           . + 4 + (0xDA << 2)
    ctx->pc = 0x4E8BCCu;
    {
        const bool branch_taken_0x4e8bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E8BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8BCCu;
        // 0x4e8bd0: 0xa2430002  sb          $v1, 0x2($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8bcc) {
            ctx->pc = 0x4E8F38u;
            goto label_4e8f38;
        }
    }
    ctx->pc = 0x4E8BD4u;
label_4e8bd4:
    // 0x4e8bd4: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4E8BD4u;
    SET_GPR_U32(ctx, 31, 0x4E8BDCu);
    ctx->pc = 0x4E8BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8BD4u;
    // 0x4e8bd8: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4E8BD4u, 0x4E8BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8BDCu;
label_4e8bdc:
    // 0x4e8bdc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4e8bdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4e8be0: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x4e8be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x4e8be4: 0x14430011  bne         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x4E8BE4u;
    {
        const bool branch_taken_0x4e8be4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E8BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8BE4u;
        // 0x4e8be8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8be4) {
            ctx->pc = 0x4E8C2Cu;
            goto label_4e8c2c;
        }
    }
    ctx->pc = 0x4E8BECu;
    // 0x4e8bec: 0x92430002  lbu         $v1, 0x2($s2)
    ctx->pc = 0x4e8becu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x4e8bf0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E8BF0u;
    {
        const bool branch_taken_0x4e8bf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E8BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8BF0u;
        // 0x4e8bf4: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8bf0) {
            ctx->pc = 0x4E8C08u;
            goto label_4e8c08;
        }
    }
    ctx->pc = 0x4E8BF8u;
    // 0x4e8bf8: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4e8bf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4e8bfc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e8bfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e8c00: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4E8C00u;
    {
        const bool branch_taken_0x4e8c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E8C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8C00u;
        // 0x4e8c04: 0x24030007  addiu       $v1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8c00) {
            ctx->pc = 0x4E8C10u;
            goto label_4e8c10;
        }
    }
    ctx->pc = 0x4E8C08u;
label_4e8c08:
    // 0x4e8c08: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e8c08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e8c0c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e8c0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4e8c10:
    // 0x4e8c10: 0xa2230214  sb          $v1, 0x214($s1)
    ctx->pc = 0x4e8c10u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e8c14: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x4e8c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4e8c18: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x4e8c18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x4e8c1c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x4e8c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4e8c20: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x4e8c20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x4e8c24: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x4E8C24u;
    {
        const bool branch_taken_0x4e8c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E8C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8C24u;
        // 0x4e8c28: 0xae230210  sw          $v1, 0x210($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8c24) {
            ctx->pc = 0x4E8F38u;
            goto label_4e8f38;
        }
    }
    ctx->pc = 0x4E8C2Cu;
label_4e8c2c:
    // 0x4e8c2c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4E8C2Cu;
    SET_GPR_U32(ctx, 31, 0x4E8C34u);
    ctx->pc = 0x4E8C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8C2Cu;
    // 0x4e8c30: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4E8C2Cu, 0x4E8C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8C34u;
label_4e8c34:
    // 0x4e8c34: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4e8c34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4e8c38: 0x24030073  addiu       $v1, $zero, 0x73
    ctx->pc = 0x4e8c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x4e8c3c: 0x504300bf  beql        $v0, $v1, . + 4 + (0xBF << 2)
    ctx->pc = 0x4E8C3Cu;
    {
        const bool branch_taken_0x4e8c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4e8c3c) {
            ctx->pc = 0x4E8C40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E8C3Cu;
            // 0x4e8c40: 0x92420002  lbu         $v0, 0x2($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E8F3Cu;
            goto label_4e8f3c;
        }
    }
    ctx->pc = 0x4E8C44u;
    // 0x4e8c44: 0x92420003  lbu         $v0, 0x3($s2)
    ctx->pc = 0x4e8c44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x4e8c48: 0xa2400003  sb          $zero, 0x3($s2)
    ctx->pc = 0x4e8c48u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x4e8c4c: 0x100000ba  b           . + 4 + (0xBA << 2)
    ctx->pc = 0x4E8C4Cu;
    {
        const bool branch_taken_0x4e8c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E8C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8C4Cu;
        // 0x4e8c50: 0xa2420002  sb          $v0, 0x2($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8c4c) {
            ctx->pc = 0x4E8F38u;
            goto label_4e8f38;
        }
    }
    ctx->pc = 0x4E8C54u;
label_4e8c54:
    // 0x4e8c54: 0x4614b034  c.lt.s      $f22, $f20
    ctx->pc = 0x4e8c54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e8c58: 0x0  nop
    ctx->pc = 0x4e8c58u;
    // NOP
    // 0x4e8c5c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x4E8C5Cu;
    {
        const bool branch_taken_0x4e8c5c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E8C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8C5Cu;
        // 0x4e8c60: 0x26500018  addiu       $s0, $s2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8c5c) {
            ctx->pc = 0x4E8C8Cu;
            goto label_4e8c8c;
        }
    }
    ctx->pc = 0x4E8C64u;
    // 0x4e8c64: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4e8c64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8c68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e8c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8c6c: 0xc13a064  jal         func_4E8190
    ctx->pc = 0x4E8C6Cu;
    SET_GPR_U32(ctx, 31, 0x4E8C74u);
    ctx->pc = 0x4E8C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8C6Cu;
    // 0x4e8c70: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E8190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E8190u, 0x4E8C6Cu, 0x4E8C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8C74u;
label_4e8c74:
    // 0x4e8c74: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4e8c74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8c78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e8c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8c7c: 0xc13a100  jal         func_4E8400
    ctx->pc = 0x4E8C7Cu;
    SET_GPR_U32(ctx, 31, 0x4E8C84u);
    ctx->pc = 0x4E8C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8C7Cu;
    // 0x4e8c80: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E8400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E8400u, 0x4E8C7Cu, 0x4E8C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8C84u;
label_4e8c84:
    // 0x4e8c84: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4E8C84u;
    {
        const bool branch_taken_0x4e8c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E8C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8C84u;
        // 0x4e8c88: 0xc6550018  lwc1        $f21, 0x18($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8c84) {
            ctx->pc = 0x4E8CB0u;
            goto label_4e8cb0;
        }
    }
    ctx->pc = 0x4E8C8Cu;
label_4e8c8c:
    // 0x4e8c8c: 0x12600009  beqz        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x4E8C8Cu;
    {
        const bool branch_taken_0x4e8c8c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E8C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8C8Cu;
        // 0x4e8c90: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8c8c) {
            ctx->pc = 0x4E8CB4u;
            goto label_4e8cb4;
        }
    }
    ctx->pc = 0x4E8C94u;
    // 0x4e8c94: 0x92220238  lbu         $v0, 0x238($s1)
    ctx->pc = 0x4e8c94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 568)));
    // 0x4e8c98: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4E8C98u;
    {
        const bool branch_taken_0x4e8c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e8c98) {
            ctx->pc = 0x4E8CB4u;
            goto label_4e8cb4;
        }
    }
    ctx->pc = 0x4E8CA0u;
    // 0x4e8ca0: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4e8ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e8ca4: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x4e8ca4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x4e8ca8: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4e8ca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e8cac: 0xe641000c  swc1        $f1, 0xC($s2)
    ctx->pc = 0x4e8cacu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
label_4e8cb0:
    // 0x4e8cb0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4e8cb0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4e8cb4:
    // 0x4e8cb4: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x4e8cb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x4e8cb8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4e8cb8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4e8cbc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e8cbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e8cc0: 0x16740003  bne         $s3, $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E8CC0u;
    {
        const bool branch_taken_0x4e8cc0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 20));
        if (branch_taken_0x4e8cc0) {
            ctx->pc = 0x4E8CD0u;
            goto label_4e8cd0;
        }
    }
    ctx->pc = 0x4E8CC8u;
    // 0x4e8cc8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e8cc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e8ccc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e8cccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4e8cd0:
    // 0x4e8cd0: 0x0  nop
    ctx->pc = 0x4e8cd0u;
    // NOP
    // 0x4e8cd4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4e8cd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e8cd8: 0x0  nop
    ctx->pc = 0x4e8cd8u;
    // NOP
    // 0x4e8cdc: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4E8CDCu;
    {
        const bool branch_taken_0x4e8cdc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E8CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8CDCu;
        // 0x4e8ce0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8cdc) {
            ctx->pc = 0x4E8CF0u;
            goto label_4e8cf0;
        }
    }
    ctx->pc = 0x4E8CE4u;
    // 0x4e8ce4: 0xae2001cc  sw          $zero, 0x1CC($s1)
    ctx->pc = 0x4e8ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 460), GPR_U32(ctx, 0));
    // 0x4e8ce8: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x4E8CE8u;
    {
        const bool branch_taken_0x4e8ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E8CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8CE8u;
        // 0x4e8cec: 0xa2420002  sb          $v0, 0x2($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8ce8) {
            ctx->pc = 0x4E8F38u;
            goto label_4e8f38;
        }
    }
    ctx->pc = 0x4E8CF0u;
label_4e8cf0:
    // 0x4e8cf0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4e8cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4e8cf4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4e8cf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8cf8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E8CF8u;
    SET_GPR_U32(ctx, 31, 0x4E8D00u);
    ctx->pc = 0x4E8CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8CF8u;
    // 0x4e8cfc: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E8CF8u, 0x4E8D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8D00u;
label_4e8d00:
    // 0x4e8d00: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4e8d00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e8d04: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E8D04u;
    SET_GPR_U32(ctx, 31, 0x4E8D0Cu);
    ctx->pc = 0x4E8D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8D04u;
    // 0x4e8d08: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E8D04u, 0x4E8D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8D0Cu;
label_4e8d0c:
    // 0x4e8d0c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e8d0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e8d10: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e8d10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e8d14: 0x0  nop
    ctx->pc = 0x4e8d14u;
    // NOP
    // 0x4e8d18: 0x4600a832  c.eq.s      $f21, $f0
    ctx->pc = 0x4e8d18u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e8d1c: 0x0  nop
    ctx->pc = 0x4e8d1cu;
    // NOP
    // 0x4e8d20: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4E8D20u;
    {
        const bool branch_taken_0x4e8d20 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E8D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8D20u;
        // 0x4e8d24: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8d20) {
            ctx->pc = 0x4E8D2Cu;
            goto label_4e8d2c;
        }
    }
    ctx->pc = 0x4E8D28u;
    // 0x4e8d28: 0xa2340215  sb          $s4, 0x215($s1)
    ctx->pc = 0x4e8d28u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 20));
label_4e8d2c:
    // 0x4e8d2c: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4E8D2Cu;
    SET_GPR_U32(ctx, 31, 0x4E8D34u);
    ctx->pc = 0x4E8D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8D2Cu;
    // 0x4e8d30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4E8D2Cu, 0x4E8D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8D34u;
label_4e8d34:
    // 0x4e8d34: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4E8D34u;
    {
        const bool branch_taken_0x4e8d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E8D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8D34u;
        // 0x4e8d38: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8d34) {
            ctx->pc = 0x4E8D40u;
            goto label_4e8d40;
        }
    }
    ctx->pc = 0x4E8D3Cu;
    // 0x4e8d3c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x4e8d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_4e8d40:
    // 0x4e8d40: 0xe6350208  swc1        $f21, 0x208($s1)
    ctx->pc = 0x4e8d40u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x4e8d44: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x4e8d44u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e8d48: 0xae30020c  sw          $s0, 0x20C($s1)
    ctx->pc = 0x4e8d48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 16));
    // 0x4e8d4c: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x4E8D4Cu;
    {
        const bool branch_taken_0x4e8d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E8D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8D4Cu;
        // 0x4e8d50: 0xae300210  sw          $s0, 0x210($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8d4c) {
            ctx->pc = 0x4E8F38u;
            goto label_4e8f38;
        }
    }
    ctx->pc = 0x4E8D54u;
label_4e8d54:
    // 0x4e8d54: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4e8d54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e8d58: 0x12700056  beq         $s3, $s0, . + 4 + (0x56 << 2)
    ctx->pc = 0x4E8D58u;
    {
        const bool branch_taken_0x4e8d58 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 16));
        ctx->pc = 0x4E8D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8D58u;
        // 0x4e8d5c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8d58) {
            ctx->pc = 0x4E8EB4u;
            goto label_4e8eb4;
        }
    }
    ctx->pc = 0x4E8D60u;
    // 0x4e8d60: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x4e8d60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x4e8d64: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E8D64u;
    SET_GPR_U32(ctx, 31, 0x4E8D6Cu);
    ctx->pc = 0x4E8D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8D64u;
    // 0x4e8d68: 0x8e2501c8  lw          $a1, 0x1C8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E8D64u, 0x4E8D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8D6Cu;
label_4e8d6c:
    // 0x4e8d6c: 0x3403b60b  ori         $v1, $zero, 0xB60B
    ctx->pc = 0x4e8d6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)46603);
    // 0x4e8d70: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4e8d70u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e8d74: 0x1060004f  beqz        $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x4E8D74u;
    {
        const bool branch_taken_0x4e8d74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E8D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8D74u;
        // 0x4e8d78: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8d74) {
            ctx->pc = 0x4E8EB4u;
            goto label_4e8eb4;
        }
    }
    ctx->pc = 0x4E8D7Cu;
    // 0x4e8d7c: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x4e8d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4e8d80: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E8D80u;
    SET_GPR_U32(ctx, 31, 0x4E8D88u);
    ctx->pc = 0x4E8D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8D80u;
    // 0x4e8d84: 0x8e450010  lw          $a1, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E8D80u, 0x4E8D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8D88u;
label_4e8d88:
    // 0x4e8d88: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4e8d88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4e8d8c: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x4e8d8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x4e8d90: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4e8d90u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e8d94: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x4E8D94u;
    {
        const bool branch_taken_0x4e8d94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E8D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8D94u;
        // 0x4e8d98: 0x24040056  addiu       $a0, $zero, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8d94) {
            ctx->pc = 0x4E8DC8u;
            goto label_4e8dc8;
        }
    }
    ctx->pc = 0x4E8D9Cu;
    // 0x4e8d9c: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4e8d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4e8da0: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x4e8da0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4e8da4: 0x10640043  beq         $v1, $a0, . + 4 + (0x43 << 2)
    ctx->pc = 0x4E8DA4u;
    {
        const bool branch_taken_0x4e8da4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4E8DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8DA4u;
        // 0x4e8da8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8da4) {
            ctx->pc = 0x4E8EB4u;
            goto label_4e8eb4;
        }
    }
    ctx->pc = 0x4E8DACu;
    // 0x4e8dac: 0xa2300214  sb          $s0, 0x214($s1)
    ctx->pc = 0x4e8dacu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 16));
    // 0x4e8db0: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x4e8db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x4e8db4: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x4e8db4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x4e8db8: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x4e8db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x4e8dbc: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x4e8dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
    // 0x4e8dc0: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x4E8DC0u;
    {
        const bool branch_taken_0x4e8dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E8DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8DC0u;
        // 0x4e8dc4: 0xae230210  sw          $v1, 0x210($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8dc0) {
            ctx->pc = 0x4E8F38u;
            goto label_4e8f38;
        }
    }
    ctx->pc = 0x4E8DC8u;
label_4e8dc8:
    // 0x4e8dc8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4E8DC8u;
    SET_GPR_U32(ctx, 31, 0x4E8DD0u);
    ctx->pc = 0x4E8DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8DC8u;
    // 0x4e8dcc: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4E8DC8u, 0x4E8DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8DD0u;
label_4e8dd0:
    // 0x4e8dd0: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4e8dd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4e8dd4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4e8dd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4e8dd8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E8DD8u;
    {
        const bool branch_taken_0x4e8dd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E8DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8DD8u;
        // 0x4e8ddc: 0x8e430010  lw          $v1, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8dd8) {
            ctx->pc = 0x4E8DE8u;
            goto label_4e8de8;
        }
    }
    ctx->pc = 0x4E8DE0u;
    // 0x4e8de0: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4e8de0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4e8de4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4e8de4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4e8de8:
    // 0x4e8de8: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x4e8de8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4e8dec: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x4e8decu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4e8df0: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x4e8df0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    // 0x4e8df4: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4e8df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4e8df8: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4e8df8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4e8dfc: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4E8DFCu;
    SET_GPR_U32(ctx, 31, 0x4E8E04u);
    ctx->pc = 0x4E8E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8DFCu;
    // 0x4e8e00: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4E8DFCu, 0x4E8E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8E04u;
label_4e8e04:
    // 0x4e8e04: 0x10500017  beq         $v0, $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4E8E04u;
    {
        const bool branch_taken_0x4e8e04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x4E8E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8E04u;
        // 0x4e8e08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8e04) {
            ctx->pc = 0x4E8E64u;
            goto label_4e8e64;
        }
    }
    ctx->pc = 0x4E8E0Cu;
    // 0x4e8e0c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x4E8E0Cu;
    SET_GPR_U32(ctx, 31, 0x4E8E14u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x4E8E0Cu, 0x4E8E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8E14u;
label_4e8e14:
    // 0x4e8e14: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4E8E14u;
    {
        const bool branch_taken_0x4e8e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E8E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8E14u;
        // 0x4e8e18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8e14) {
            ctx->pc = 0x4E8E64u;
            goto label_4e8e64;
        }
    }
    ctx->pc = 0x4E8E1Cu;
    // 0x4e8e1c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4E8E1Cu;
    SET_GPR_U32(ctx, 31, 0x4E8E24u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4E8E1Cu, 0x4E8E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8E24u;
label_4e8e24:
    // 0x4e8e24: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4e8e24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4e8e28: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4e8e28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e8e2c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4e8e2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4e8e30: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4e8e30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4e8e34: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4e8e34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4e8e38: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4e8e38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4e8e3c: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4e8e3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e8e40: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4e8e40u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4e8e44: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4e8e44u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4e8e48: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4e8e48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e8e4c: 0x0  nop
    ctx->pc = 0x4e8e4cu;
    // NOP
    // 0x4e8e50: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4E8E50u;
    {
        const bool branch_taken_0x4e8e50 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E8E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8E50u;
        // 0x4e8e54: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8e50) {
            ctx->pc = 0x4E8E5Cu;
            goto label_4e8e5c;
        }
    }
    ctx->pc = 0x4E8E58u;
    // 0x4e8e58: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4e8e58u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4e8e5c:
    // 0x4e8e5c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4E8E5Cu;
    {
        const bool branch_taken_0x4e8e5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E8E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8E5Cu;
        // 0x4e8e60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8e5c) {
            ctx->pc = 0x4E8E7Cu;
            goto label_4e8e7c;
        }
    }
    ctx->pc = 0x4E8E64u;
label_4e8e64:
    // 0x4e8e64: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4e8e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4e8e68: 0xa2420002  sb          $v0, 0x2($s2)
    ctx->pc = 0x4e8e68u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e8e6c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e8e6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e8e70: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e8e70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e8e74: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4E8E74u;
    {
        const bool branch_taken_0x4e8e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E8E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8E74u;
        // 0x4e8e78: 0xa2230214  sb          $v1, 0x214($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8e74) {
            ctx->pc = 0x4E8E94u;
            goto label_4e8e94;
        }
    }
    ctx->pc = 0x4E8E7Cu;
label_4e8e7c:
    // 0x4e8e7c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4e8e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e8e80: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x4e8e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4e8e84: 0xa2420002  sb          $v0, 0x2($s2)
    ctx->pc = 0x4e8e84u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e8e88: 0xa2230214  sb          $v1, 0x214($s1)
    ctx->pc = 0x4e8e88u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e8e8c: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4e8e8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4e8e90: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e8e90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4e8e94:
    // 0x4e8e94: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x4e8e94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x4e8e98: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x4e8e98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x4e8e9c: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x4e8e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x4e8ea0: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x4e8ea0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x4e8ea4: 0xae230210  sw          $v1, 0x210($s1)
    ctx->pc = 0x4e8ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 3));
    // 0x4e8ea8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4e8ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4e8eac: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x4E8EACu;
    {
        const bool branch_taken_0x4e8eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E8EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8EACu;
        // 0x4e8eb0: 0xa2420003  sb          $v0, 0x3($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8eac) {
            ctx->pc = 0x4E8F38u;
            goto label_4e8f38;
        }
    }
    ctx->pc = 0x4E8EB4u;
label_4e8eb4:
    // 0x4e8eb4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x4E8EB4u;
    {
        const bool branch_taken_0x4e8eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E8EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8EB4u;
        // 0x4e8eb8: 0xa2420002  sb          $v0, 0x2($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8eb4) {
            ctx->pc = 0x4E8F38u;
            goto label_4e8f38;
        }
    }
    ctx->pc = 0x4E8EBCu;
label_4e8ebc:
    // 0x4e8ebc: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x4e8ebcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x4e8ec0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4e8ec0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4e8ec4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e8ec4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e8ec8: 0x0  nop
    ctx->pc = 0x4e8ec8u;
    // NOP
    // 0x4e8ecc: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4e8eccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e8ed0: 0x0  nop
    ctx->pc = 0x4e8ed0u;
    // NOP
    // 0x4e8ed4: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4E8ED4u;
    {
        const bool branch_taken_0x4e8ed4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e8ed4) {
            ctx->pc = 0x4E8ED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E8ED4u;
            // 0x4e8ed8: 0xae2001cc  sw          $zero, 0x1CC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 460), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E8EECu;
            goto label_4e8eec;
        }
    }
    ctx->pc = 0x4E8EDCu;
    // 0x4e8edc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e8edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e8ee0: 0x16620005  bne         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E8EE0u;
    {
        const bool branch_taken_0x4e8ee0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E8EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8EE0u;
        // 0x4e8ee4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8ee0) {
            ctx->pc = 0x4E8EF8u;
            goto label_4e8ef8;
        }
    }
    ctx->pc = 0x4E8EE8u;
    // 0x4e8ee8: 0xae2001cc  sw          $zero, 0x1CC($s1)
    ctx->pc = 0x4e8ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 460), GPR_U32(ctx, 0));
label_4e8eec:
    // 0x4e8eec: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4e8eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4e8ef0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4E8EF0u;
    {
        const bool branch_taken_0x4e8ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E8EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8EF0u;
        // 0x4e8ef4: 0xa2420002  sb          $v0, 0x2($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8ef0) {
            ctx->pc = 0x4E8F38u;
            goto label_4e8f38;
        }
    }
    ctx->pc = 0x4E8EF8u;
label_4e8ef8:
    // 0x4e8ef8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4e8ef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8efc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E8EFCu;
    SET_GPR_U32(ctx, 31, 0x4E8F04u);
    ctx->pc = 0x4E8F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8EFCu;
    // 0x4e8f00: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E8EFCu, 0x4E8F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8F04u;
label_4e8f04:
    // 0x4e8f04: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4e8f04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e8f08: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E8F08u;
    SET_GPR_U32(ctx, 31, 0x4E8F10u);
    ctx->pc = 0x4E8F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8F08u;
    // 0x4e8f0c: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E8F08u, 0x4E8F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8F10u;
label_4e8f10:
    // 0x4e8f10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4e8f10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8f14: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x4e8f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x4e8f18: 0x16030002  bne         $s0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4E8F18u;
    {
        const bool branch_taken_0x4e8f18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E8F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8F18u;
        // 0x4e8f1c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8f18) {
            ctx->pc = 0x4E8F24u;
            goto label_4e8f24;
        }
    }
    ctx->pc = 0x4E8F20u;
    // 0x4e8f20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e8f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4e8f24:
    // 0x4e8f24: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x4e8f24u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e8f28: 0xae30020c  sw          $s0, 0x20C($s1)
    ctx->pc = 0x4e8f28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 16));
    // 0x4e8f2c: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x4e8f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x4e8f30: 0xe6350208  swc1        $f21, 0x208($s1)
    ctx->pc = 0x4e8f30u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x4e8f34: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x4e8f34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
label_4e8f38:
    // 0x4e8f38: 0x92420002  lbu         $v0, 0x2($s2)
    ctx->pc = 0x4e8f38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
label_4e8f3c:
    // 0x4e8f3c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4e8f3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4e8f40: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x4e8f40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x4e8f44: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4e8f44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4e8f48: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4e8f48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e8f4c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x4e8f4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4e8f50: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4e8f50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e8f54: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4e8f54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e8f58: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4e8f58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e8f5c: 0xc7b600a0  lwc1        $f22, 0xA0($sp)
    ctx->pc = 0x4e8f5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4e8f60: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x4e8f60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4e8f64: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x4e8f64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4e8f68: 0x3e00008  jr          $ra
    ctx->pc = 0x4E8F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E8F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8F68u;
        // 0x4e8f6c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E8F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E8F70u;
    // 0x4e8f70: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x4e8f70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8f74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e8f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e8f78: 0x14a20015  bne         $a1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4E8F78u;
    {
        const bool branch_taken_0x4e8f78 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E8F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8F78u;
        // 0x4e8f7c: 0x24e60150  addiu       $a2, $a3, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8f78) {
            ctx->pc = 0x4E8FD0u;
            goto label_4e8fd0;
        }
    }
    ctx->pc = 0x4E8F80u;
    // 0x4e8f80: 0xc4c10008  lwc1        $f1, 0x8($a2)
    ctx->pc = 0x4e8f80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e8f84: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x4e8f84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x4e8f88: 0xc4c0000c  lwc1        $f0, 0xC($a2)
    ctx->pc = 0x4e8f88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e8f8c: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4e8f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4e8f90: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x4e8f90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x4e8f94: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x4e8f94u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x4e8f98: 0x8cc20010  lw          $v0, 0x10($a2)
    ctx->pc = 0x4e8f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x4e8f9c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x4e8f9cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x4e8fa0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x4e8fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x4e8fa4: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4e8fa4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4e8fa8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x4e8fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4e8fac: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4e8facu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4e8fb0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4e8fb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4e8fb4: 0x90c50002  lbu         $a1, 0x2($a2)
    ctx->pc = 0x4e8fb4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x4e8fb8: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x4e8fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x4e8fbc: 0xacc20010  sw          $v0, 0x10($a2)
    ctx->pc = 0x4e8fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 2));
    // 0x4e8fc0: 0xe4c10008  swc1        $f1, 0x8($a2)
    ctx->pc = 0x4e8fc0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x4e8fc4: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4E8FC4u;
    {
        const bool branch_taken_0x4e8fc4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E8FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8FC4u;
        // 0x4e8fc8: 0xe4c0000c  swc1        $f0, 0xC($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8fc4) {
            ctx->pc = 0x4E8FD0u;
            goto label_4e8fd0;
        }
    }
    ctx->pc = 0x4E8FCCu;
    // 0x4e8fcc: 0xa4e00150  sh          $zero, 0x150($a3)
    ctx->pc = 0x4e8fccu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 336), (uint16_t)GPR_U32(ctx, 0));
label_4e8fd0:
    // 0x4e8fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x4E8FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E8FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8FD0u;
        // 0x4e8fd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E8FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E8FD8u;
}
