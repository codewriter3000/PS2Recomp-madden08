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

// Function: sub_004929F0
// Address: 0x4929f0 - 0x492ba0
void sub_004929F0_0x4929f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004929F0_0x4929f0");
#endif

    switch (ctx->pc) {
        case 0x492a18u: goto label_492a18;
        case 0x492a38u: goto label_492a38;
        case 0x492a4cu: goto label_492a4c;
        case 0x492a60u: goto label_492a60;
        case 0x492aacu: goto label_492aac;
        case 0x492b00u: goto label_492b00;
        case 0x492b14u: goto label_492b14;
        case 0x492b74u: goto label_492b74;
        case 0x492b88u: goto label_492b88;
        default: break;
    }

    ctx->pc = 0x4929f0u;

    // 0x4929f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4929f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4929f4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4929f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4929f8: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x4929f8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x4929fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4929fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x492a00: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x492a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x492a04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x492a04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492a08: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x492A08u;
    {
        const bool branch_taken_0x492a08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x492A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492A08u;
        // 0x492a0c: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x492a08) {
            ctx->pc = 0x492A20u;
            goto label_492a20;
        }
    }
    ctx->pc = 0x492A10u;
    // 0x492a10: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x492A10u;
    SET_GPR_U32(ctx, 31, 0x492A18u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x492A10u, 0x492A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492A18u;
label_492a18:
    // 0x492a18: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x492A18u;
    {
        const bool branch_taken_0x492a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x492A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492A18u;
        // 0x492a1c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x492a18) {
            ctx->pc = 0x492A28u;
            goto label_492a28;
        }
    }
    ctx->pc = 0x492A20u;
label_492a20:
    // 0x492a20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x492a20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492a24: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x492a24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_492a28:
    // 0x492a28: 0x54400058  bnel        $v0, $zero, . + 4 + (0x58 << 2)
    ctx->pc = 0x492A28u;
    {
        const bool branch_taken_0x492a28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x492a28) {
            ctx->pc = 0x492A2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x492A28u;
            // 0x492a2c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x492B8Cu;
            goto label_492b8c;
        }
    }
    ctx->pc = 0x492A30u;
    // 0x492a30: 0xc15709a  jal         func_55C268
    ctx->pc = 0x492A30u;
    SET_GPR_U32(ctx, 31, 0x492A38u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x492A30u, 0x492A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492A38u;
label_492a38:
    // 0x492a38: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x492a38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x492a3c: 0x5043000b  beql        $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x492A3Cu;
    {
        const bool branch_taken_0x492a3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x492a3c) {
            ctx->pc = 0x492A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x492A3Cu;
            // 0x492a40: 0xc60001b0  lwc1        $f0, 0x1B0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x492A6Cu;
            goto label_492a6c;
        }
    }
    ctx->pc = 0x492A44u;
    // 0x492a44: 0xc15709a  jal         func_55C268
    ctx->pc = 0x492A44u;
    SET_GPR_U32(ctx, 31, 0x492A4Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x492A44u, 0x492A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492A4Cu;
label_492a4c:
    // 0x492a4c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x492a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x492a50: 0x5443004e  bnel        $v0, $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x492A50u;
    {
        const bool branch_taken_0x492a50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x492a50) {
            ctx->pc = 0x492A54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x492A50u;
            // 0x492a54: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x492B8Cu;
            goto label_492b8c;
        }
    }
    ctx->pc = 0x492A58u;
    // 0x492a58: 0xc170df6  jal         func_5C37D8
    ctx->pc = 0x492A58u;
    SET_GPR_U32(ctx, 31, 0x492A60u);
    ctx->pc = 0x492A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492A58u;
    // 0x492a5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C37D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C37D8u, 0x492A58u, 0x492A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492A60u;
label_492a60:
    // 0x492a60: 0x5440004a  bnel        $v0, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x492A60u;
    {
        const bool branch_taken_0x492a60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x492a60) {
            ctx->pc = 0x492A64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x492A60u;
            // 0x492a64: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x492B8Cu;
            goto label_492b8c;
        }
    }
    ctx->pc = 0x492A68u;
    // 0x492a68: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x492a68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_492a6c:
    // 0x492a6c: 0x3c0141cd  lui         $at, 0x41CD
    ctx->pc = 0x492a6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16845 << 16));
    // 0x492a70: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x492a70u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x492a74: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x492a74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x492a78: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x492a78u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x492a7c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x492a7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x492a80: 0x0  nop
    ctx->pc = 0x492a80u;
    // NOP
    // 0x492a84: 0x45000040  bc1f        . + 4 + (0x40 << 2)
    ctx->pc = 0x492A84u;
    {
        const bool branch_taken_0x492a84 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x492A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492A84u;
        // 0x492a88: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492a84) {
            ctx->pc = 0x492B88u;
            goto label_492b88;
        }
    }
    ctx->pc = 0x492A8Cu;
    // 0x492a8c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x492a8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x492a90: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x492a90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x492a94: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x492a94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x492a98: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x492a98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x492a9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x492a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492aa0: 0x3c060020  lui         $a2, 0x20
    ctx->pc = 0x492aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32 << 16));
    // 0x492aa4: 0xc1249e2  jal         func_492788
    ctx->pc = 0x492AA4u;
    SET_GPR_U32(ctx, 31, 0x492AACu);
    ctx->pc = 0x492AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492AA4u;
    // 0x492aa8: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x492788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492788u, 0x492AA4u, 0x492AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492AACu;
label_492aac:
    // 0x492aac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x492aacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492ab0: 0x10a00035  beqz        $a1, . + 4 + (0x35 << 2)
    ctx->pc = 0x492AB0u;
    {
        const bool branch_taken_0x492ab0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x492AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492AB0u;
        // 0x492ab4: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x492ab0) {
            ctx->pc = 0x492B88u;
            goto label_492b88;
        }
    }
    ctx->pc = 0x492AB8u;
    // 0x492ab8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x492ab8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x492abc: 0x0  nop
    ctx->pc = 0x492abcu;
    // NOP
    // 0x492ac0: 0x45020016  bc1fl       . + 4 + (0x16 << 2)
    ctx->pc = 0x492AC0u;
    {
        const bool branch_taken_0x492ac0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x492ac0) {
            ctx->pc = 0x492AC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x492AC0u;
            // 0x492ac4: 0xc60101cc  lwc1        $f1, 0x1CC($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x492B1Cu;
            goto label_492b1c;
        }
    }
    ctx->pc = 0x492AC8u;
    // 0x492ac8: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x492ac8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x492acc: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x492accu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x492ad0: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x492ad0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x492ad4: 0x1060002c  beqz        $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x492AD4u;
    {
        const bool branch_taken_0x492ad4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x492AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492AD4u;
        // 0x492ad8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492ad4) {
            ctx->pc = 0x492B88u;
            goto label_492b88;
        }
    }
    ctx->pc = 0x492ADCu;
    // 0x492adc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x492adcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x492ae0: 0x2442d920  addiu       $v0, $v0, -0x26E0
    ctx->pc = 0x492ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957344));
    // 0x492ae4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x492ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x492ae8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x492ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x492aec: 0x800008  jr          $a0
    ctx->pc = 0x492AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x492AF4u: goto label_492af4;
            case 0x492B08u: goto label_492b08;
            case 0x492B88u: goto label_492b88;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x492AECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x492AF4u;
label_492af4:
    // 0x492af4: 0x94a50006  lhu         $a1, 0x6($a1)
    ctx->pc = 0x492af4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x492af8: 0xc152cb0  jal         func_54B2C0
    ctx->pc = 0x492AF8u;
    SET_GPR_U32(ctx, 31, 0x492B00u);
    ctx->pc = 0x492AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492AF8u;
    // 0x492afc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54B2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54B2C0u, 0x492AF8u, 0x492B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492B00u;
label_492b00:
    // 0x492b00: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x492B00u;
    {
        const bool branch_taken_0x492b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x492B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492B00u;
        // 0x492b04: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492b00) {
            ctx->pc = 0x492B8Cu;
            goto label_492b8c;
        }
    }
    ctx->pc = 0x492B08u;
label_492b08:
    // 0x492b08: 0x94a50006  lhu         $a1, 0x6($a1)
    ctx->pc = 0x492b08u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x492b0c: 0xc14e9ee  jal         func_53A7B8
    ctx->pc = 0x492B0Cu;
    SET_GPR_U32(ctx, 31, 0x492B14u);
    ctx->pc = 0x492B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492B0Cu;
    // 0x492b10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A7B8u, 0x492B0Cu, 0x492B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492B14u;
label_492b14:
    // 0x492b14: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x492B14u;
    {
        const bool branch_taken_0x492b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x492B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492B14u;
        // 0x492b18: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492b14) {
            ctx->pc = 0x492B8Cu;
            goto label_492b8c;
        }
    }
    ctx->pc = 0x492B1Cu;
label_492b1c:
    // 0x492b1c: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x492b1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x492b20: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x492b20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x492b24: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x492b24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x492b28: 0x0  nop
    ctx->pc = 0x492b28u;
    // NOP
    // 0x492b2c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x492b2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x492b30: 0x0  nop
    ctx->pc = 0x492b30u;
    // NOP
    // 0x492b34: 0x45020015  bc1fl       . + 4 + (0x15 << 2)
    ctx->pc = 0x492B34u;
    {
        const bool branch_taken_0x492b34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x492b34) {
            ctx->pc = 0x492B38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x492B34u;
            // 0x492b38: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x492B8Cu;
            goto label_492b8c;
        }
    }
    ctx->pc = 0x492B3Cu;
    // 0x492b3c: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x492b3cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x492b40: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x492b40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x492b44: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x492b44u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x492b48: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x492B48u;
    {
        const bool branch_taken_0x492b48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x492B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492B48u;
        // 0x492b4c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492b48) {
            ctx->pc = 0x492B88u;
            goto label_492b88;
        }
    }
    ctx->pc = 0x492B50u;
    // 0x492b50: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x492b50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x492b54: 0x2442d950  addiu       $v0, $v0, -0x26B0
    ctx->pc = 0x492b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957392));
    // 0x492b58: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x492b58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x492b5c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x492b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x492b60: 0x800008  jr          $a0
    ctx->pc = 0x492B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x492B68u: goto label_492b68;
            case 0x492B7Cu: goto label_492b7c;
            case 0x492B88u: goto label_492b88;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x492B60u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x492B68u;
label_492b68:
    // 0x492b68: 0x94a50006  lhu         $a1, 0x6($a1)
    ctx->pc = 0x492b68u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x492b6c: 0xc152c7c  jal         func_54B1F0
    ctx->pc = 0x492B6Cu;
    SET_GPR_U32(ctx, 31, 0x492B74u);
    ctx->pc = 0x492B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492B6Cu;
    // 0x492b70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54B1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54B1F0u, 0x492B6Cu, 0x492B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492B74u;
label_492b74:
    // 0x492b74: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x492B74u;
    {
        const bool branch_taken_0x492b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x492B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492B74u;
        // 0x492b78: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492b74) {
            ctx->pc = 0x492B8Cu;
            goto label_492b8c;
        }
    }
    ctx->pc = 0x492B7Cu;
label_492b7c:
    // 0x492b7c: 0x94a50006  lhu         $a1, 0x6($a1)
    ctx->pc = 0x492b7cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x492b80: 0xc14e9c6  jal         func_53A718
    ctx->pc = 0x492B80u;
    SET_GPR_U32(ctx, 31, 0x492B88u);
    ctx->pc = 0x492B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492B80u;
    // 0x492b84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A718u, 0x492B80u, 0x492B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492B88u;
label_492b88:
    // 0x492b88: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x492b88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_492b8c:
    // 0x492b8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x492b8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x492b90: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x492b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x492b94: 0x3e00008  jr          $ra
    ctx->pc = 0x492B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x492B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492B94u;
        // 0x492b98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x492B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x492B9Cu;
    // 0x492b9c: 0x0  nop
    ctx->pc = 0x492b9cu;
    // NOP
}
