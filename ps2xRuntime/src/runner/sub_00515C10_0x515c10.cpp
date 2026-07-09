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

// Function: sub_00515C10
// Address: 0x515c10 - 0x515e80
void sub_00515C10_0x515c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00515C10_0x515c10");
#endif

    switch (ctx->pc) {
        case 0x515c60u: goto label_515c60;
        case 0x515c84u: goto label_515c84;
        case 0x515ca8u: goto label_515ca8;
        case 0x515cccu: goto label_515ccc;
        case 0x515cf8u: goto label_515cf8;
        case 0x515d14u: goto label_515d14;
        case 0x515d20u: goto label_515d20;
        case 0x515d4cu: goto label_515d4c;
        case 0x515d5cu: goto label_515d5c;
        case 0x515d80u: goto label_515d80;
        case 0x515d8cu: goto label_515d8c;
        case 0x515dc8u: goto label_515dc8;
        case 0x515dd0u: goto label_515dd0;
        case 0x515e00u: goto label_515e00;
        case 0x515e10u: goto label_515e10;
        case 0x515e20u: goto label_515e20;
        case 0x515e30u: goto label_515e30;
        default: break;
    }

    ctx->pc = 0x515c10u;

    // 0x515c10: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x515c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x515c14: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x515c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x515c18: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x515c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x515c1c: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x515c1cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x515c20: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x515c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x515c24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x515c24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515c28: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x515c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x515c2c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x515c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x515c30: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x515c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x515c34: 0x26330150  addiu       $s3, $s1, 0x150
    ctx->pc = 0x515c34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x515c38: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x515c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x515c3c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x515c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x515c40: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x515c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x515c44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x515c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x515c48: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x515c48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x515c4c: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x515c4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x515c50: 0x90650003  lbu         $a1, 0x3($v1)
    ctx->pc = 0x515c50u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x515c54: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x515c54u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x515c58: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x515C58u;
    SET_GPR_U32(ctx, 31, 0x515C60u);
    ctx->pc = 0x515C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515C58u;
    // 0x515c5c: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x515C58u, 0x515C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515C60u;
label_515c60:
    // 0x515c60: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x515c60u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515c64: 0x9263002e  lbu         $v1, 0x2E($s3)
    ctx->pc = 0x515c64u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 46)));
    // 0x515c68: 0x26960150  addiu       $s6, $s4, 0x150
    ctx->pc = 0x515c68u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 336));
    // 0x515c6c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x515c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x515c70: 0x10620060  beq         $v1, $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x515C70u;
    {
        const bool branch_taken_0x515c70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x515C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515C70u;
        // 0x515c74: 0xa2700031  sb          $s0, 0x31($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 49), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515c70) {
            ctx->pc = 0x515DF4u;
            goto label_515df4;
        }
    }
    ctx->pc = 0x515C78u;
    // 0x515c78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x515c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515c7c: 0xc12679a  jal         func_499E68
    ctx->pc = 0x515C7Cu;
    SET_GPR_U32(ctx, 31, 0x515C84u);
    ctx->pc = 0x515C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515C7Cu;
    // 0x515c80: 0x96970bb0  lhu         $s7, 0xBB0($s4) (Delay Slot)
    SET_GPR_U32(ctx, 23, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 2992)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x499E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499E68u, 0x515C7Cu, 0x515C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515C84u;
label_515c84:
    // 0x515c84: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x515C84u;
    {
        const bool branch_taken_0x515c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x515c84) {
            ctx->pc = 0x515C88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x515C84u;
            // 0x515c88: 0x96300b9a  lhu         $s0, 0xB9A($s1) (Delay Slot)
            SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2970)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x515C90u;
            goto label_515c90;
        }
    }
    ctx->pc = 0x515C8Cu;
    // 0x515c8c: 0x96300bae  lhu         $s0, 0xBAE($s1)
    ctx->pc = 0x515c8cu;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2990)));
label_515c90:
    // 0x515c90: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x515c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x515c94: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x515c94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x515c98: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x515C98u;
    {
        const bool branch_taken_0x515c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x515c98) {
            ctx->pc = 0x515C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x515C98u;
            // 0x515c9c: 0x8e82000c  lw          $v0, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x515CB8u;
            goto label_515cb8;
        }
    }
    ctx->pc = 0x515CA0u;
    // 0x515ca0: 0xc186c4e  jal         func_61B138
    ctx->pc = 0x515CA0u;
    SET_GPR_U32(ctx, 31, 0x515CA8u);
    ctx->pc = 0x515CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515CA0u;
    // 0x515ca4: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B138u, 0x515CA0u, 0x515CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515CA8u;
label_515ca8:
    // 0x515ca8: 0x92630030  lbu         $v1, 0x30($s3)
    ctx->pc = 0x515ca8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x515cac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x515cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x515cb0: 0xa2630030  sb          $v1, 0x30($s3)
    ctx->pc = 0x515cb0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 48), (uint8_t)GPR_U32(ctx, 3));
    // 0x515cb4: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x515cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_515cb8:
    // 0x515cb8: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x515cb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x515cbc: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x515CBCu;
    {
        const bool branch_taken_0x515cbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x515cbc) {
            ctx->pc = 0x515CC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x515CBCu;
            // 0x515cc0: 0x9262002f  lbu         $v0, 0x2F($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 47)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x515CDCu;
            goto label_515cdc;
        }
    }
    ctx->pc = 0x515CC4u;
    // 0x515cc4: 0xc186c4e  jal         func_61B138
    ctx->pc = 0x515CC4u;
    SET_GPR_U32(ctx, 31, 0x515CCCu);
    ctx->pc = 0x515CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515CC4u;
    // 0x515cc8: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B138u, 0x515CC4u, 0x515CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515CCCu;
label_515ccc:
    // 0x515ccc: 0x92c3000e  lbu         $v1, 0xE($s6)
    ctx->pc = 0x515cccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 14)));
    // 0x515cd0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x515cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x515cd4: 0xa2c3000e  sb          $v1, 0xE($s6)
    ctx->pc = 0x515cd4u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 14), (uint8_t)GPR_U32(ctx, 3));
    // 0x515cd8: 0x9262002f  lbu         $v0, 0x2F($s3)
    ctx->pc = 0x515cd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 47)));
label_515cdc:
    // 0x515cdc: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x515CDCu;
    {
        const bool branch_taken_0x515cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x515cdc) {
            ctx->pc = 0x515CE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x515CDCu;
            // 0x515ce0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x515CF0u;
            goto label_515cf0;
        }
    }
    ctx->pc = 0x515CE4u;
    // 0x515ce4: 0x2415fffc  addiu       $s5, $zero, -0x4
    ctx->pc = 0x515ce4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x515ce8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x515CE8u;
    {
        const bool branch_taken_0x515ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x515CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515CE8u;
        // 0x515cec: 0x24120004  addiu       $s2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515ce8) {
            ctx->pc = 0x515D00u;
            goto label_515d00;
        }
    }
    ctx->pc = 0x515CF0u;
label_515cf0:
    // 0x515cf0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x515CF0u;
    SET_GPR_U32(ctx, 31, 0x515CF8u);
    ctx->pc = 0x515CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515CF0u;
    // 0x515cf4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x515CF0u, 0x515CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515CF8u;
label_515cf8:
    // 0x515cf8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x515cf8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515cfc: 0x2655ffff  addiu       $s5, $s2, -0x1
    ctx->pc = 0x515cfcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_515d00:
    // 0x515d00: 0x92640030  lbu         $a0, 0x30($s3)
    ctx->pc = 0x515d00u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x515d04: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x515d04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515d08: 0x92c6000e  lbu         $a2, 0xE($s6)
    ctx->pc = 0x515d08u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 14)));
    // 0x515d0c: 0xc1452cc  jal         func_514B30
    ctx->pc = 0x515D0Cu;
    SET_GPR_U32(ctx, 31, 0x515D14u);
    ctx->pc = 0x515D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515D0Cu;
    // 0x515d10: 0x32e700ff  andi        $a3, $s7, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x514B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x514B30u, 0x515D0Cu, 0x515D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515D14u;
label_515d14:
    // 0x515d14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x515d14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515d18: 0xc126714  jal         func_499C50
    ctx->pc = 0x515D18u;
    SET_GPR_U32(ctx, 31, 0x515D20u);
    ctx->pc = 0x515D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515D18u;
    // 0x515d1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x499C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499C50u, 0x515D18u, 0x515D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515D20u;
label_515d20:
    // 0x515d20: 0x242800b  movn        $s0, $s2, $v0
    ctx->pc = 0x515d20u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 18));
    // 0x515d24: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x515d24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x515d28: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x515D28u;
    {
        const bool branch_taken_0x515d28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x515D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515D28u;
        // 0x515d2c: 0x2b0102a  slt         $v0, $s5, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x515d28) {
            ctx->pc = 0x515D94u;
            goto label_515d94;
        }
    }
    ctx->pc = 0x515D30u;
    // 0x515d30: 0x8e230484  lw          $v1, 0x484($s1)
    ctx->pc = 0x515d30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1156)));
    // 0x515d34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x515d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x515d38: 0xa2220496  sb          $v0, 0x496($s1)
    ctx->pc = 0x515d38u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1174), (uint8_t)GPR_U32(ctx, 2));
    // 0x515d3c: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x515d3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x515d40: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x515d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x515d44: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x515D44u;
    SET_GPR_U32(ctx, 31, 0x515D4Cu);
    ctx->pc = 0x515D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515D44u;
    // 0x515d48: 0xae230484  sw          $v1, 0x484($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 1156), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x515D44u, 0x515D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515D4Cu;
label_515d4c:
    // 0x515d4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x515d4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515d50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x515d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515d54: 0xc14df54  jal         func_537D50
    ctx->pc = 0x515D54u;
    SET_GPR_U32(ctx, 31, 0x515D5Cu);
    ctx->pc = 0x515D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515D54u;
    // 0x515d58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x515D54u, 0x515D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515D5Cu;
label_515d5c:
    // 0x515d5c: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x515d5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x515d60: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x515d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x515d64: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x515d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515d68: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x515d68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x515d6c: 0xe6010010  swc1        $f1, 0x10($s0)
    ctx->pc = 0x515d6cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x515d70: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x515d70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x515d74: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x515d74u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x515d78: 0xc14df54  jal         func_537D50
    ctx->pc = 0x515D78u;
    SET_GPR_U32(ctx, 31, 0x515D80u);
    ctx->pc = 0x515D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515D78u;
    // 0x515d7c: 0xe6000014  swc1        $f0, 0x14($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x515D78u, 0x515D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515D80u;
label_515d80:
    // 0x515d80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x515d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x515d84: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x515D84u;
    SET_GPR_U32(ctx, 31, 0x515D8Cu);
    ctx->pc = 0x515D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515D84u;
    // 0x515d88: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x515D84u, 0x515D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515D8Cu;
label_515d8c:
    // 0x515d8c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x515D8Cu;
    {
        const bool branch_taken_0x515d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x515d8c) {
            ctx->pc = 0x515DC8u;
            goto label_515dc8;
        }
    }
    ctx->pc = 0x515D94u;
label_515d94:
    // 0x515d94: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x515D94u;
    {
        const bool branch_taken_0x515d94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x515D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515D94u;
        // 0x515d98: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515d94) {
            ctx->pc = 0x515DD8u;
            goto label_515dd8;
        }
    }
    ctx->pc = 0x515D9Cu;
    // 0x515d9c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x515d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x515da0: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x515da0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x515da4: 0x3c03ffef  lui         $v1, 0xFFEF
    ctx->pc = 0x515da4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65519 << 16));
    // 0x515da8: 0xa2200496  sb          $zero, 0x496($s1)
    ctx->pc = 0x515da8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1174), (uint8_t)GPR_U32(ctx, 0));
    // 0x515dac: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x515dacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x515db0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x515db0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x515db4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x515db4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x515db8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x515db8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515dbc: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x515dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x515dc0: 0xc1783c0  jal         func_5E0F00
    ctx->pc = 0x515DC0u;
    SET_GPR_U32(ctx, 31, 0x515DC8u);
    ctx->pc = 0x515DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515DC0u;
    // 0x515dc4: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F00u, 0x515DC0u, 0x515DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515DC8u;
label_515dc8:
    // 0x515dc8: 0xc1a0c92  jal         func_683248
    ctx->pc = 0x515DC8u;
    SET_GPR_U32(ctx, 31, 0x515DD0u);
    ctx->pc = 0x515DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515DC8u;
    // 0x515dcc: 0x8f84a688  lw          $a0, -0x5978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683248u, 0x515DC8u, 0x515DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515DD0u;
label_515dd0:
    // 0x515dd0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x515DD0u;
    {
        const bool branch_taken_0x515dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x515DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515DD0u;
        // 0x515dd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515dd0) {
            ctx->pc = 0x515DDCu;
            goto label_515ddc;
        }
    }
    ctx->pc = 0x515DD8u;
label_515dd8:
    // 0x515dd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x515dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_515ddc:
    // 0x515ddc: 0x16420006  bne         $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x515DDCu;
    {
        const bool branch_taken_0x515ddc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x515ddc) {
            ctx->pc = 0x515DF8u;
            goto label_515df8;
        }
    }
    ctx->pc = 0x515DE4u;
    // 0x515de4: 0x9262002f  lbu         $v0, 0x2F($s3)
    ctx->pc = 0x515de4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 47)));
    // 0x515de8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x515de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x515dec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x515DECu;
    {
        const bool branch_taken_0x515dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x515DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515DECu;
        // 0x515df0: 0xa262002f  sb          $v0, 0x2F($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 47), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515dec) {
            ctx->pc = 0x515DF8u;
            goto label_515df8;
        }
    }
    ctx->pc = 0x515DF4u;
label_515df4:
    // 0x515df4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x515df4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_515df8:
    // 0x515df8: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x515DF8u;
    SET_GPR_U32(ctx, 31, 0x515E00u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x515DF8u, 0x515E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515E00u;
label_515e00:
    // 0x515e00: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x515E00u;
    {
        const bool branch_taken_0x515e00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x515E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515E00u;
        // 0x515e04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515e00) {
            ctx->pc = 0x515E28u;
            goto label_515e28;
        }
    }
    ctx->pc = 0x515E08u;
    // 0x515e08: 0xc147480  jal         func_51D200
    ctx->pc = 0x515E08u;
    SET_GPR_U32(ctx, 31, 0x515E10u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x515E08u, 0x515E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515E10u;
label_515e10:
    // 0x515e10: 0x5051000d  beql        $v0, $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x515E10u;
    {
        const bool branch_taken_0x515e10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x515e10) {
            ctx->pc = 0x515E14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x515E10u;
            // 0x515e14: 0xa2d2000f  sb          $s2, 0xF($s6) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 22), 15), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x515E48u;
            goto label_515e48;
        }
    }
    ctx->pc = 0x515E18u;
    // 0x515e18: 0xc147480  jal         func_51D200
    ctx->pc = 0x515E18u;
    SET_GPR_U32(ctx, 31, 0x515E20u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x515E18u, 0x515E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515E20u;
label_515e20:
    // 0x515e20: 0x10540008  beq         $v0, $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x515E20u;
    {
        const bool branch_taken_0x515e20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x515E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515E20u;
        // 0x515e24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515e20) {
            ctx->pc = 0x515E44u;
            goto label_515e44;
        }
    }
    ctx->pc = 0x515E28u;
label_515e28:
    // 0x515e28: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x515E28u;
    SET_GPR_U32(ctx, 31, 0x515E30u);
    ctx->pc = 0x515E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515E28u;
    // 0x515e2c: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x515E28u, 0x515E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515E30u;
label_515e30:
    // 0x515e30: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x515e30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x515e34: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x515e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x515e38: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x515e38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x515e3c: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x515e3cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x515e40: 0x83900a  movz        $s2, $a0, $v1
    ctx->pc = 0x515e40u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 4));
label_515e44:
    // 0x515e44: 0xa2d2000f  sb          $s2, 0xF($s6)
    ctx->pc = 0x515e44u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 15), (uint8_t)GPR_U32(ctx, 18));
label_515e48:
    // 0x515e48: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x515e48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515e4c: 0xa272002e  sb          $s2, 0x2E($s3)
    ctx->pc = 0x515e4cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 46), (uint8_t)GPR_U32(ctx, 18));
    // 0x515e50: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x515e50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x515e54: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x515e54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x515e58: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x515e58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x515e5c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x515e5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x515e60: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x515e60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x515e64: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x515e64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x515e68: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x515e68u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x515e6c: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x515e6cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x515e70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x515e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x515e74: 0x3e00008  jr          $ra
    ctx->pc = 0x515E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x515E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515E74u;
        // 0x515e78: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x515E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x515E7Cu;
    // 0x515e7c: 0x0  nop
    ctx->pc = 0x515e7cu;
    // NOP
}
