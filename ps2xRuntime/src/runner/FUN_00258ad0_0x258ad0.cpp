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

// Function: FUN_00258ad0
// Address: 0x258ad0 - 0x258c80
void FUN_00258ad0_0x258ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00258ad0_0x258ad0");
#endif

    switch (ctx->pc) {
        case 0x258afcu: goto label_258afc;
        case 0x258b08u: goto label_258b08;
        case 0x258b28u: goto label_258b28;
        case 0x258b38u: goto label_258b38;
        case 0x258b50u: goto label_258b50;
        case 0x258b68u: goto label_258b68;
        case 0x258b7cu: goto label_258b7c;
        case 0x258c10u: goto label_258c10;
        case 0x258c30u: goto label_258c30;
        case 0x258c44u: goto label_258c44;
        case 0x258c5cu: goto label_258c5c;
        case 0x258c64u: goto label_258c64;
        default: break;
    }

    ctx->pc = 0x258ad0u;

    // 0x258ad0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x258ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x258ad4: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x258ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x258ad8: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x258ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x258adc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x258adcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258ae0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x258ae0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258ae4: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x258ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x258ae8: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x258ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x258aec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x258aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258af0: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x258af0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x258af4: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x258AF4u;
    SET_GPR_U32(ctx, 31, 0x258AFCu);
    ctx->pc = 0x258AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258AF4u;
    // 0x258af8: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x258AF4u, 0x258AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258AFCu;
label_258afc:
    // 0x258afc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x258afcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258b00: 0xc194700  jal         func_651C00
    ctx->pc = 0x258B00u;
    SET_GPR_U32(ctx, 31, 0x258B08u);
    ctx->pc = 0x258B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258B00u;
    // 0x258b04: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x258B00u, 0x258B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258B08u;
label_258b08:
    // 0x258b08: 0x8f83e76c  lw          $v1, -0x1894($gp)
    ctx->pc = 0x258b08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961004)));
    // 0x258b0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x258b0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258b10: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x258b10u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x258b14: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x258B14u;
    {
        const bool branch_taken_0x258b14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x258b14) {
            ctx->pc = 0x258B18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x258B14u;
            // 0x258b18: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x258B30u;
            goto label_258b30;
        }
    }
    ctx->pc = 0x258B1Cu;
    // 0x258b1c: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x258b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x258b20: 0xc194700  jal         func_651C00
    ctx->pc = 0x258B20u;
    SET_GPR_U32(ctx, 31, 0x258B28u);
    ctx->pc = 0x258B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258B20u;
    // 0x258b24: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x258B20u, 0x258B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258B28u;
label_258b28:
    // 0x258b28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x258b28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258b2c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x258b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_258b30:
    // 0x258b30: 0xc19ea28  jal         func_67A8A0
    ctx->pc = 0x258B30u;
    SET_GPR_U32(ctx, 31, 0x258B38u);
    ctx->pc = 0x258B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258B30u;
    // 0x258b34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A8A0u, 0x258B30u, 0x258B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258B38u;
label_258b38:
    // 0x258b38: 0x2e430005  sltiu       $v1, $s2, 0x5
    ctx->pc = 0x258b38u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x258b3c: 0x50600008  beql        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x258B3Cu;
    {
        const bool branch_taken_0x258b3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x258b3c) {
            ctx->pc = 0x258B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x258B3Cu;
            // 0x258b40: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x258B60u;
            goto label_258b60;
        }
    }
    ctx->pc = 0x258B44u;
    // 0x258b44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x258b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258b48: 0xc154ad0  jal         func_552B40
    ctx->pc = 0x258B48u;
    SET_GPR_U32(ctx, 31, 0x258B50u);
    ctx->pc = 0x258B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258B48u;
    // 0x258b4c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552B40u, 0x258B48u, 0x258B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258B50u;
label_258b50:
    // 0x258b50: 0x8f82e76c  lw          $v0, -0x1894($gp)
    ctx->pc = 0x258b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961004)));
    // 0x258b54: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x258b54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x258b58: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x258B58u;
    {
        const bool branch_taken_0x258b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258B58u;
        // 0x258b5c: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258b58) {
            ctx->pc = 0x258B74u;
            goto label_258b74;
        }
    }
    ctx->pc = 0x258B60u;
label_258b60:
    // 0x258b60: 0xc154ad0  jal         func_552B40
    ctx->pc = 0x258B60u;
    SET_GPR_U32(ctx, 31, 0x258B68u);
    ctx->pc = 0x258B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258B60u;
    // 0x258b64: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552B40u, 0x258B60u, 0x258B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258B68u;
label_258b68:
    // 0x258b68: 0x8f82e76c  lw          $v0, -0x1894($gp)
    ctx->pc = 0x258b68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961004)));
    // 0x258b6c: 0xafb00014  sw          $s0, 0x14($sp)
    ctx->pc = 0x258b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 16));
    // 0x258b70: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x258b70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_258b74:
    // 0x258b74: 0xc154ace  jal         func_552B38
    ctx->pc = 0x258B74u;
    SET_GPR_U32(ctx, 31, 0x258B7Cu);
    ctx->pc = 0x258B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258B74u;
    // 0x258b78: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552B38u, 0x258B74u, 0x258B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258B7Cu;
label_258b7c:
    // 0x258b7c: 0x3c01c1a0  lui         $at, 0xC1A0
    ctx->pc = 0x258b7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49568 << 16));
    // 0x258b80: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x258b80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x258b84: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x258b84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x258b88: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x258b88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x258b8c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x258b8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x258b90: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x258b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x258b94: 0xafa40024  sw          $a0, 0x24($sp)
    ctx->pc = 0x258b94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 4));
    // 0x258b98: 0x2409012c  addiu       $t1, $zero, 0x12C
    ctx->pc = 0x258b98u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    // 0x258b9c: 0x24070258  addiu       $a3, $zero, 0x258
    ctx->pc = 0x258b9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
    // 0x258ba0: 0x2408004e  addiu       $t0, $zero, 0x4E
    ctx->pc = 0x258ba0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x258ba4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x258ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x258ba8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x258ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x258bac: 0xafb10020  sw          $s1, 0x20($sp)
    ctx->pc = 0x258bacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
    // 0x258bb0: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x258bb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x258bb4: 0xafa9003c  sw          $t1, 0x3C($sp)
    ctx->pc = 0x258bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 9));
    // 0x258bb8: 0x24a55038  addiu       $a1, $a1, 0x5038
    ctx->pc = 0x258bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20536));
    // 0x258bbc: 0xafa70044  sw          $a3, 0x44($sp)
    ctx->pc = 0x258bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 7));
    // 0x258bc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x258bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258bc4: 0xafa80050  sw          $t0, 0x50($sp)
    ctx->pc = 0x258bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 8));
    // 0x258bc8: 0xafa9002c  sw          $t1, 0x2C($sp)
    ctx->pc = 0x258bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 9));
    // 0x258bcc: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x258bccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x258bd0: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x258bd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x258bd4: 0xe7a10038  swc1        $f1, 0x38($sp)
    ctx->pc = 0x258bd4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x258bd8: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x258bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x258bdc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x258bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x258be0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x258be0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x258be4: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x258be4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x258be8: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x258be8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x258bec: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x258becu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x258bf0: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x258bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x258bf4: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x258bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x258bf8: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x258bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x258bfc: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x258bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x258c00: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x258c00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x258c04: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x258c04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x258c08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x258C08u;
    SET_GPR_U32(ctx, 31, 0x258C10u);
    ctx->pc = 0x258C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258C08u;
    // 0x258c0c: 0xafa00080  sw          $zero, 0x80($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x258C08u, 0x258C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258C10u;
label_258c10:
    // 0x258c10: 0x8fa90080  lw          $t1, 0x80($sp)
    ctx->pc = 0x258c10u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x258c14: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x258c14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x258c18: 0x24080024  addiu       $t0, $zero, 0x24
    ctx->pc = 0x258c18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x258c1c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x258c1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258c20: 0x24a55660  addiu       $a1, $a1, 0x5660
    ctx->pc = 0x258c20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22112));
    // 0x258c24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x258c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258c28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x258C28u;
    SET_GPR_U32(ctx, 31, 0x258C30u);
    ctx->pc = 0x258C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258C28u;
    // 0x258c2c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x258C28u, 0x258C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258C30u;
label_258c30:
    // 0x258c30: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x258c30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x258c34: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x258c34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258c38: 0x24a556b0  addiu       $a1, $a1, 0x56B0
    ctx->pc = 0x258c38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22192));
    // 0x258c3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x258C3Cu;
    SET_GPR_U32(ctx, 31, 0x258C44u);
    ctx->pc = 0x258C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258C3Cu;
    // 0x258c40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x258C3Cu, 0x258C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258C44u;
label_258c44:
    // 0x258c44: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x258c44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x258c48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x258c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258c4c: 0x24a556d0  addiu       $a1, $a1, 0x56D0
    ctx->pc = 0x258c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22224));
    // 0x258c50: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x258c50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258c54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x258C54u;
    SET_GPR_U32(ctx, 31, 0x258C5Cu);
    ctx->pc = 0x258C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258C54u;
    // 0x258c58: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x258C54u, 0x258C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258C5Cu;
label_258c5c:
    // 0x258c5c: 0xc154ad2  jal         func_552B48
    ctx->pc = 0x258C5Cu;
    SET_GPR_U32(ctx, 31, 0x258C64u);
    ctx->pc = 0x258C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258C5Cu;
    // 0x258c60: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552B48u, 0x258C5Cu, 0x258C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258C64u;
label_258c64:
    // 0x258c64: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x258c64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x258c68: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x258c68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x258c6c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x258c6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x258c70: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x258c70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x258c74: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x258c74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x258c78: 0x3e00008  jr          $ra
    ctx->pc = 0x258C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258C78u;
        // 0x258c7c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258C78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258C80u;
}
