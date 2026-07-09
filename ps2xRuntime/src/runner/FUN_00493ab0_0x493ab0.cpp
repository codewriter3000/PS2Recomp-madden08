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

// Function: FUN_00493ab0
// Address: 0x493ab0 - 0x493e30
void FUN_00493ab0_0x493ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00493ab0_0x493ab0");
#endif

    switch (ctx->pc) {
        case 0x493ae8u: goto label_493ae8;
        case 0x493af0u: goto label_493af0;
        case 0x493af8u: goto label_493af8;
        case 0x493b14u: goto label_493b14;
        case 0x493b28u: goto label_493b28;
        case 0x493b40u: goto label_493b40;
        case 0x493b54u: goto label_493b54;
        case 0x493b98u: goto label_493b98;
        case 0x493be0u: goto label_493be0;
        case 0x493bf8u: goto label_493bf8;
        case 0x493c30u: goto label_493c30;
        case 0x493c70u: goto label_493c70;
        case 0x493cc8u: goto label_493cc8;
        case 0x493d20u: goto label_493d20;
        case 0x493d78u: goto label_493d78;
        case 0x493dd0u: goto label_493dd0;
        default: break;
    }

    ctx->pc = 0x493ab0u;

    // 0x493ab0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x493ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x493ab4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x493ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x493ab8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x493ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x493abc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x493abcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493ac0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x493ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x493ac4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x493ac4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493ac8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x493ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x493acc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x493accu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493ad0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x493ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x493ad4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x493ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x493ad8: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x493ad8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x493adc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x493adcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x493ae0: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x493AE0u;
    SET_GPR_U32(ctx, 31, 0x493AE8u);
    ctx->pc = 0x493AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493AE0u;
    // 0x493ae4: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x493AE0u, 0x493AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493AE8u;
label_493ae8:
    // 0x493ae8: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x493AE8u;
    SET_GPR_U32(ctx, 31, 0x493AF0u);
    ctx->pc = 0x493AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493AE8u;
    // 0x493aec: 0x8c520048  lw          $s2, 0x48($v0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x493AE8u, 0x493AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493AF0u;
label_493af0:
    // 0x493af0: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x493AF0u;
    SET_GPR_U32(ctx, 31, 0x493AF8u);
    ctx->pc = 0x493AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493AF0u;
    // 0x493af4: 0x80530055  lb          $s3, 0x55($v0) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x493AF0u, 0x493AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493AF8u;
label_493af8:
    // 0x493af8: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x493af8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x493afc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x493afcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493b00: 0x24a5dca8  addiu       $a1, $a1, -0x2358
    ctx->pc = 0x493b00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958248));
    // 0x493b04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x493b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493b08: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x493b08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493b0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x493B0Cu;
    SET_GPR_U32(ctx, 31, 0x493B14u);
    ctx->pc = 0x493B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493B0Cu;
    // 0x493b10: 0xc4540020  lwc1        $f20, 0x20($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x493B0Cu, 0x493B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493B14u;
label_493b14:
    // 0x493b14: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x493b14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493b18: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x493b18u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x493b1c: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x493b1cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x493b20: 0xc124e4c  jal         func_493930
    ctx->pc = 0x493B20u;
    SET_GPR_U32(ctx, 31, 0x493B28u);
    ctx->pc = 0x493B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493B20u;
    // 0x493b24: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x493930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x493930u, 0x493B20u, 0x493B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493B28u;
label_493b28:
    // 0x493b28: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x493b28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x493b2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x493b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493b30: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x493b30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493b34: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x493b34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493b38: 0xc124d44  jal         func_493510
    ctx->pc = 0x493B38u;
    SET_GPR_U32(ctx, 31, 0x493B40u);
    ctx->pc = 0x493B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493B38u;
    // 0x493b3c: 0xa22200e8  sb          $v0, 0xE8($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 232), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x493510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x493510u, 0x493B38u, 0x493B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493B40u;
label_493b40:
    // 0x493b40: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x493b40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x493b44: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x493b44u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x493b48: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x493b48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x493b4c: 0xc11bc40  jal         func_46F100
    ctx->pc = 0x493B4Cu;
    SET_GPR_U32(ctx, 31, 0x493B54u);
    ctx->pc = 0x493B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493B4Cu;
    // 0x493b50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F100u, 0x493B4Cu, 0x493B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493B54u;
label_493b54:
    // 0x493b54: 0x2e420007  sltiu       $v0, $s2, 0x7
    ctx->pc = 0x493b54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x493b58: 0x104000ab  beqz        $v0, . + 4 + (0xAB << 2)
    ctx->pc = 0x493B58u;
    {
        const bool branch_taken_0x493b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x493B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493B58u;
        // 0x493b5c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493b58) {
            ctx->pc = 0x493E08u;
            goto label_493e08;
        }
    }
    ctx->pc = 0x493B60u;
    // 0x493b60: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x493b60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x493b64: 0x2442dce0  addiu       $v0, $v0, -0x2320
    ctx->pc = 0x493b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958304));
    // 0x493b68: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x493b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x493b6c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x493b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x493b70: 0x800008  jr          $a0
    ctx->pc = 0x493B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x493B78u: goto label_493b78;
            case 0x493C04u: goto label_493c04;
            case 0x493C44u: goto label_493c44;
            case 0x493C9Cu: goto label_493c9c;
            case 0x493CF4u: goto label_493cf4;
            case 0x493D4Cu: goto label_493d4c;
            case 0x493DA4u: goto label_493da4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x493B70u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x493B78u;
label_493b78:
    // 0x493b78: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x493b78u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x493b7c: 0x0  nop
    ctx->pc = 0x493b7cu;
    // NOP
    // 0x493b80: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x493b80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x493b84: 0x0  nop
    ctx->pc = 0x493b84u;
    // NOP
    // 0x493b88: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x493B88u;
    {
        const bool branch_taken_0x493b88 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x493B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493B88u;
        // 0x493b8c: 0x24020033  addiu       $v0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493b88) {
            ctx->pc = 0x493BC8u;
            goto label_493bc8;
        }
    }
    ctx->pc = 0x493B90u;
    // 0x493b90: 0xc11db18  jal         func_476C60
    ctx->pc = 0x493B90u;
    SET_GPR_U32(ctx, 31, 0x493B98u);
    ctx->pc = 0x493B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493B90u;
    // 0x493b94: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476C60u, 0x493B90u, 0x493B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493B98u;
label_493b98:
    // 0x493b98: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x493B98u;
    {
        const bool branch_taken_0x493b98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x493B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493B98u;
        // 0x493b9c: 0x24020033  addiu       $v0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493b98) {
            ctx->pc = 0x493BC8u;
            goto label_493bc8;
        }
    }
    ctx->pc = 0x493BA0u;
    // 0x493ba0: 0x2a620021  slti        $v0, $s3, 0x21
    ctx->pc = 0x493ba0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x493ba4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x493BA4u;
    {
        const bool branch_taken_0x493ba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x493BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493BA4u;
        // 0x493ba8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493ba4) {
            ctx->pc = 0x493BB4u;
            goto label_493bb4;
        }
    }
    ctx->pc = 0x493BACu;
    // 0x493bac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x493BACu;
    {
        const bool branch_taken_0x493bac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x493BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493BACu;
        // 0x493bb0: 0x24030035  addiu       $v1, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493bac) {
            ctx->pc = 0x493BBCu;
            goto label_493bbc;
        }
    }
    ctx->pc = 0x493BB4u;
label_493bb4:
    // 0x493bb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x493bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x493bb8: 0x24030034  addiu       $v1, $zero, 0x34
    ctx->pc = 0x493bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
label_493bbc:
    // 0x493bbc: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x493bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x493bc0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x493BC0u;
    {
        const bool branch_taken_0x493bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x493BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493BC0u;
        // 0x493bc4: 0xae230018  sw          $v1, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493bc0) {
            ctx->pc = 0x493BD0u;
            goto label_493bd0;
        }
    }
    ctx->pc = 0x493BC8u;
label_493bc8:
    // 0x493bc8: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x493bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x493bcc: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x493bccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
label_493bd0:
    // 0x493bd0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x493bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493bd4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x493bd4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x493bd8: 0xc124e5a  jal         func_493968
    ctx->pc = 0x493BD8u;
    SET_GPR_U32(ctx, 31, 0x493BE0u);
    ctx->pc = 0x493BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493BD8u;
    // 0x493bdc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x493968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x493968u, 0x493BD8u, 0x493BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493BE0u;
label_493be0:
    // 0x493be0: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x493be0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x493be4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x493be4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493be8: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x493be8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x493bec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x493becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493bf0: 0xc124e8a  jal         func_493A28
    ctx->pc = 0x493BF0u;
    SET_GPR_U32(ctx, 31, 0x493BF8u);
    ctx->pc = 0x493BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493BF0u;
    // 0x493bf4: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x493A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x493A28u, 0x493BF0u, 0x493BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493BF8u;
label_493bf8:
    // 0x493bf8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x493bf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x493bfc: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x493BFCu;
    {
        const bool branch_taken_0x493bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x493C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493BFCu;
        // 0x493c00: 0xae300014  sw          $s0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493bfc) {
            ctx->pc = 0x493E08u;
            goto label_493e08;
        }
    }
    ctx->pc = 0x493C04u;
label_493c04:
    // 0x493c04: 0x2a620020  slti        $v0, $s3, 0x20
    ctx->pc = 0x493c04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x493c08: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x493C08u;
    {
        const bool branch_taken_0x493c08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x493C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493C08u;
        // 0x493c0c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493c08) {
            ctx->pc = 0x493C84u;
            goto label_493c84;
        }
    }
    ctx->pc = 0x493C10u;
    // 0x493c10: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x493c10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x493c14: 0x0  nop
    ctx->pc = 0x493c14u;
    // NOP
    // 0x493c18: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x493c18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x493c1c: 0x0  nop
    ctx->pc = 0x493c1cu;
    // NOP
    // 0x493c20: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x493C20u;
    {
        const bool branch_taken_0x493c20 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x493C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493C20u;
        // 0x493c24: 0x2404002d  addiu       $a0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493c20) {
            ctx->pc = 0x493C88u;
            goto label_493c88;
        }
    }
    ctx->pc = 0x493C28u;
    // 0x493c28: 0xc11db18  jal         func_476C60
    ctx->pc = 0x493C28u;
    SET_GPR_U32(ctx, 31, 0x493C30u);
    ctx->pc = 0x493C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493C28u;
    // 0x493c2c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476C60u, 0x493C28u, 0x493C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493C30u;
label_493c30:
    // 0x493c30: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x493C30u;
    {
        const bool branch_taken_0x493c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x493C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493C30u;
        // 0x493c34: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493c30) {
            ctx->pc = 0x493C84u;
            goto label_493c84;
        }
    }
    ctx->pc = 0x493C38u;
    // 0x493c38: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x493c38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x493c3c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x493C3Cu;
    {
        const bool branch_taken_0x493c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x493C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493C3Cu;
        // 0x493c40: 0x24030035  addiu       $v1, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493c3c) {
            ctx->pc = 0x493C8Cu;
            goto label_493c8c;
        }
    }
    ctx->pc = 0x493C44u;
label_493c44:
    // 0x493c44: 0x2a620020  slti        $v0, $s3, 0x20
    ctx->pc = 0x493c44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x493c48: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x493C48u;
    {
        const bool branch_taken_0x493c48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x493C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493C48u;
        // 0x493c4c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493c48) {
            ctx->pc = 0x493C84u;
            goto label_493c84;
        }
    }
    ctx->pc = 0x493C50u;
    // 0x493c50: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x493c50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x493c54: 0x0  nop
    ctx->pc = 0x493c54u;
    // NOP
    // 0x493c58: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x493c58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x493c5c: 0x0  nop
    ctx->pc = 0x493c5cu;
    // NOP
    // 0x493c60: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x493C60u;
    {
        const bool branch_taken_0x493c60 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x493C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493C60u;
        // 0x493c64: 0x2404002d  addiu       $a0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493c60) {
            ctx->pc = 0x493C88u;
            goto label_493c88;
        }
    }
    ctx->pc = 0x493C68u;
    // 0x493c68: 0xc11db18  jal         func_476C60
    ctx->pc = 0x493C68u;
    SET_GPR_U32(ctx, 31, 0x493C70u);
    ctx->pc = 0x493C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493C68u;
    // 0x493c6c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476C60u, 0x493C68u, 0x493C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493C70u;
label_493c70:
    // 0x493c70: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x493C70u;
    {
        const bool branch_taken_0x493c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x493C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493C70u;
        // 0x493c74: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493c70) {
            ctx->pc = 0x493C84u;
            goto label_493c84;
        }
    }
    ctx->pc = 0x493C78u;
    // 0x493c78: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x493c78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x493c7c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x493C7Cu;
    {
        const bool branch_taken_0x493c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x493C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493C7Cu;
        // 0x493c80: 0x24030035  addiu       $v1, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493c7c) {
            ctx->pc = 0x493C8Cu;
            goto label_493c8c;
        }
    }
    ctx->pc = 0x493C84u;
label_493c84:
    // 0x493c84: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x493c84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_493c88:
    // 0x493c88: 0x24030036  addiu       $v1, $zero, 0x36
    ctx->pc = 0x493c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
label_493c8c:
    // 0x493c8c: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x493c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x493c90: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x493c90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
    // 0x493c94: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x493C94u;
    {
        const bool branch_taken_0x493c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x493C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493C94u;
        // 0x493c98: 0xae240014  sw          $a0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493c94) {
            ctx->pc = 0x493E08u;
            goto label_493e08;
        }
    }
    ctx->pc = 0x493C9Cu;
label_493c9c:
    // 0x493c9c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x493c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x493ca0: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x493ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x493ca4: 0x24020037  addiu       $v0, $zero, 0x37
    ctx->pc = 0x493ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x493ca8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x493ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x493cac: 0x2407002f  addiu       $a3, $zero, 0x2F
    ctx->pc = 0x493cacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x493cb0: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x493cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x493cb4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x493cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x493cb8: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x493cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
    // 0x493cbc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x493cbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x493cc0: 0xc11bc40  jal         func_46F100
    ctx->pc = 0x493CC0u;
    SET_GPR_U32(ctx, 31, 0x493CC8u);
    ctx->pc = 0x493CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493CC0u;
    // 0x493cc4: 0xae270014  sw          $a3, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F100u, 0x493CC0u, 0x493CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493CC8u;
label_493cc8:
    // 0x493cc8: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x493cc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x493ccc: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x493cccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x493cd0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x493cd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x493cd4: 0x3c013ee1  lui         $at, 0x3EE1
    ctx->pc = 0x493cd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16097 << 16));
    // 0x493cd8: 0x342147ae  ori         $at, $at, 0x47AE
    ctx->pc = 0x493cd8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18350);
    // 0x493cdc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x493cdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x493ce0: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x493ce0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x493ce4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x493ce4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x493ce8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x493ce8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x493cec: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x493CECu;
    {
        const bool branch_taken_0x493cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x493CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493CECu;
        // 0x493cf0: 0x8f82826c  lw          $v0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493cec) {
            ctx->pc = 0x493DFCu;
            goto label_493dfc;
        }
    }
    ctx->pc = 0x493CF4u;
label_493cf4:
    // 0x493cf4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x493cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x493cf8: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x493cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x493cfc: 0x24020037  addiu       $v0, $zero, 0x37
    ctx->pc = 0x493cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x493d00: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x493d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x493d04: 0x24070030  addiu       $a3, $zero, 0x30
    ctx->pc = 0x493d04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x493d08: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x493d08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x493d0c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x493d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x493d10: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x493d10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
    // 0x493d14: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x493d14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x493d18: 0xc11bc40  jal         func_46F100
    ctx->pc = 0x493D18u;
    SET_GPR_U32(ctx, 31, 0x493D20u);
    ctx->pc = 0x493D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493D18u;
    // 0x493d1c: 0xae270014  sw          $a3, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F100u, 0x493D18u, 0x493D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493D20u;
label_493d20:
    // 0x493d20: 0x3c013f51  lui         $at, 0x3F51
    ctx->pc = 0x493d20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16209 << 16));
    // 0x493d24: 0x3421eb85  ori         $at, $at, 0xEB85
    ctx->pc = 0x493d24u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)60293);
    // 0x493d28: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x493d28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x493d2c: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x493d2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x493d30: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x493d30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x493d34: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x493d34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x493d38: 0x3c013ef5  lui         $at, 0x3EF5
    ctx->pc = 0x493d38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16117 << 16));
    // 0x493d3c: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x493d3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x493d40: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x493d40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x493d44: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x493D44u;
    {
        const bool branch_taken_0x493d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x493D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493D44u;
        // 0x493d48: 0x8f82826c  lw          $v0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493d44) {
            ctx->pc = 0x493DFCu;
            goto label_493dfc;
        }
    }
    ctx->pc = 0x493D4Cu;
label_493d4c:
    // 0x493d4c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x493d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x493d50: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x493d50u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x493d54: 0x24020039  addiu       $v0, $zero, 0x39
    ctx->pc = 0x493d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x493d58: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x493d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x493d5c: 0x24070031  addiu       $a3, $zero, 0x31
    ctx->pc = 0x493d5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x493d60: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x493d60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x493d64: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x493d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x493d68: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x493d68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
    // 0x493d6c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x493d6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x493d70: 0xc11bc40  jal         func_46F100
    ctx->pc = 0x493D70u;
    SET_GPR_U32(ctx, 31, 0x493D78u);
    ctx->pc = 0x493D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493D70u;
    // 0x493d74: 0xae270014  sw          $a3, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F100u, 0x493D70u, 0x493D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493D78u;
label_493d78:
    // 0x493d78: 0x3c013f78  lui         $at, 0x3F78
    ctx->pc = 0x493d78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16248 << 16));
    // 0x493d7c: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x493d7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x493d80: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x493d80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x493d84: 0x3c013f57  lui         $at, 0x3F57
    ctx->pc = 0x493d84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16215 << 16));
    // 0x493d88: 0x34210a3d  ori         $at, $at, 0xA3D
    ctx->pc = 0x493d88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2621);
    // 0x493d8c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x493d8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x493d90: 0x3c013ee6  lui         $at, 0x3EE6
    ctx->pc = 0x493d90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16102 << 16));
    // 0x493d94: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x493d94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x493d98: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x493d98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x493d9c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x493D9Cu;
    {
        const bool branch_taken_0x493d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x493DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493D9Cu;
        // 0x493da0: 0x8f82826c  lw          $v0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493d9c) {
            ctx->pc = 0x493DFCu;
            goto label_493dfc;
        }
    }
    ctx->pc = 0x493DA4u;
label_493da4:
    // 0x493da4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x493da4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x493da8: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x493da8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x493dac: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x493dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x493db0: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x493db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x493db4: 0x24070032  addiu       $a3, $zero, 0x32
    ctx->pc = 0x493db4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x493db8: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x493db8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x493dbc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x493dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x493dc0: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x493dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
    // 0x493dc4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x493dc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x493dc8: 0xc11bc40  jal         func_46F100
    ctx->pc = 0x493DC8u;
    SET_GPR_U32(ctx, 31, 0x493DD0u);
    ctx->pc = 0x493DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493DC8u;
    // 0x493dcc: 0xae270014  sw          $a3, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F100u, 0x493DC8u, 0x493DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493DD0u;
label_493dd0:
    // 0x493dd0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x493dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x493dd4: 0x8c4259dc  lw          $v0, 0x59DC($v0)
    ctx->pc = 0x493dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9059DCu));
    // 0x493dd8: 0x3c013f73  lui         $at, 0x3F73
    ctx->pc = 0x493dd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16243 << 16));
    // 0x493ddc: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x493ddcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x493de0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x493de0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x493de4: 0x3c013f7a  lui         $at, 0x3F7A
    ctx->pc = 0x493de4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16250 << 16));
    // 0x493de8: 0x3421e148  ori         $at, $at, 0xE148
    ctx->pc = 0x493de8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)57672);
    // 0x493dec: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x493decu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x493df0: 0x3c013f7d  lui         $at, 0x3F7D
    ctx->pc = 0x493df0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16253 << 16));
    // 0x493df4: 0x342170a4  ori         $at, $at, 0x70A4
    ctx->pc = 0x493df4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)28836);
    // 0x493df8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x493df8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_493dfc:
    // 0x493dfc: 0xe441013c  swc1        $f1, 0x13C($v0)
    ctx->pc = 0x493dfcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 316), bits); }
    // 0x493e00: 0xe4400144  swc1        $f0, 0x144($v0)
    ctx->pc = 0x493e00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 324), bits); }
    // 0x493e04: 0xe4420140  swc1        $f2, 0x140($v0)
    ctx->pc = 0x493e04u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 320), bits); }
label_493e08:
    // 0x493e08: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x493e08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x493e0c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x493e0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x493e10: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x493e10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x493e14: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x493e14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x493e18: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x493e18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x493e1c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x493e1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x493e20: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x493e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x493e24: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x493e24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x493e28: 0x3e00008  jr          $ra
    ctx->pc = 0x493E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x493E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493E28u;
        // 0x493e2c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x493E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x493E30u;
}
