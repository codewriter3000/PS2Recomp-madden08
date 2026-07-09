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

// Function: FUN_00368a10
// Address: 0x368a10 - 0x368b00
void FUN_00368a10_0x368a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00368a10_0x368a10");
#endif

    switch (ctx->pc) {
        case 0x368a10u: goto label_368a10;
        case 0x368a14u: goto label_368a14;
        case 0x368a18u: goto label_368a18;
        case 0x368a1cu: goto label_368a1c;
        case 0x368a20u: goto label_368a20;
        case 0x368a24u: goto label_368a24;
        case 0x368a28u: goto label_368a28;
        case 0x368a2cu: goto label_368a2c;
        case 0x368a30u: goto label_368a30;
        case 0x368a34u: goto label_368a34;
        case 0x368a38u: goto label_368a38;
        case 0x368a3cu: goto label_368a3c;
        case 0x368a40u: goto label_368a40;
        case 0x368a44u: goto label_368a44;
        case 0x368a48u: goto label_368a48;
        case 0x368a4cu: goto label_368a4c;
        case 0x368a50u: goto label_368a50;
        case 0x368a54u: goto label_368a54;
        case 0x368a58u: goto label_368a58;
        case 0x368a5cu: goto label_368a5c;
        case 0x368a60u: goto label_368a60;
        case 0x368a64u: goto label_368a64;
        case 0x368a68u: goto label_368a68;
        case 0x368a6cu: goto label_368a6c;
        case 0x368a70u: goto label_368a70;
        case 0x368a74u: goto label_368a74;
        case 0x368a78u: goto label_368a78;
        case 0x368a7cu: goto label_368a7c;
        case 0x368a80u: goto label_368a80;
        case 0x368a84u: goto label_368a84;
        case 0x368a88u: goto label_368a88;
        case 0x368a8cu: goto label_368a8c;
        case 0x368a90u: goto label_368a90;
        case 0x368a94u: goto label_368a94;
        case 0x368a98u: goto label_368a98;
        case 0x368a9cu: goto label_368a9c;
        case 0x368aa0u: goto label_368aa0;
        case 0x368aa4u: goto label_368aa4;
        case 0x368aa8u: goto label_368aa8;
        case 0x368aacu: goto label_368aac;
        case 0x368ab0u: goto label_368ab0;
        case 0x368ab4u: goto label_368ab4;
        case 0x368ab8u: goto label_368ab8;
        case 0x368abcu: goto label_368abc;
        case 0x368ac0u: goto label_368ac0;
        case 0x368ac4u: goto label_368ac4;
        case 0x368ac8u: goto label_368ac8;
        case 0x368accu: goto label_368acc;
        case 0x368ad0u: goto label_368ad0;
        case 0x368ad4u: goto label_368ad4;
        case 0x368ad8u: goto label_368ad8;
        case 0x368adcu: goto label_368adc;
        case 0x368ae0u: goto label_368ae0;
        case 0x368ae4u: goto label_368ae4;
        case 0x368ae8u: goto label_368ae8;
        case 0x368aecu: goto label_368aec;
        case 0x368af0u: goto label_368af0;
        case 0x368af4u: goto label_368af4;
        case 0x368af8u: goto label_368af8;
        case 0x368afcu: goto label_368afc;
        default: break;
    }

    ctx->pc = 0x368a10u;

label_368a10:
    // 0x368a10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x368a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_368a14:
    // 0x368a14: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x368a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_368a18:
    // 0x368a18: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x368a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_368a1c:
    // 0x368a1c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x368a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_368a20:
    // 0x368a20: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x368a20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_368a24:
    // 0x368a24: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x368a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_368a28:
    // 0x368a28: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x368a28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_368a2c:
    // 0x368a2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x368a2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_368a30:
    // 0x368a30: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x368a30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_368a34:
    // 0x368a34: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x368a34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_368a38:
    // 0x368a38: 0xc0d74c0  jal         func_35D300
label_368a3c:
    if (ctx->pc == 0x368A3Cu) {
        ctx->pc = 0x368A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368A38u;
        // 0x368a3c: 0x8ca40010  lw          $a0, 0x10($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368A40u;
        goto label_368a40;
    }
    ctx->pc = 0x368A38u;
    SET_GPR_U32(ctx, 31, 0x368A40u);
    ctx->pc = 0x368A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368A38u;
    // 0x368a3c: 0x8ca40010  lw          $a0, 0x10($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D300u, 0x368A38u, 0x368A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368A40u;
label_368a40:
    // 0x368a40: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_368a44:
    if (ctx->pc == 0x368A44u) {
        ctx->pc = 0x368A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368A40u;
        // 0x368a44: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368A48u;
        goto label_368a48;
    }
    ctx->pc = 0x368A40u;
    {
        const bool branch_taken_0x368a40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x368a40) {
            ctx->pc = 0x368A44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x368A40u;
            // 0x368a44: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x368A6Cu;
            goto label_368a6c;
        }
    }
    ctx->pc = 0x368A48u;
label_368a48:
    // 0x368a48: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_368a4c:
    if (ctx->pc == 0x368A4Cu) {
        ctx->pc = 0x368A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368A48u;
        // 0x368a4c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368A50u;
        goto label_368a50;
    }
    ctx->pc = 0x368A48u;
    {
        const bool branch_taken_0x368a48 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x368A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368A48u;
        // 0x368a4c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368a48) {
            ctx->pc = 0x368A64u;
            goto label_368a64;
        }
    }
    ctx->pc = 0x368A50u;
label_368a50:
    // 0x368a50: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x368a50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_368a54:
    // 0x368a54: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x368a54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_368a58:
    // 0x368a58: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x368a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_368a5c:
    // 0x368a5c: 0x60f809  jalr        $v1
label_368a60:
    if (ctx->pc == 0x368A60u) {
        ctx->pc = 0x368A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368A5Cu;
        // 0x368a60: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368A64u;
        goto label_368a64;
    }
    ctx->pc = 0x368A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x368A64u);
        ctx->pc = 0x368A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368A5Cu;
        // 0x368a60: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368A5Cu, 0x368A64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368A64u;
label_368a64:
    // 0x368a64: 0x10000020  b           . + 4 + (0x20 << 2)
label_368a68:
    if (ctx->pc == 0x368A68u) {
        ctx->pc = 0x368A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368A64u;
        // 0x368a68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368A6Cu;
        goto label_368a6c;
    }
    ctx->pc = 0x368A64u;
    {
        const bool branch_taken_0x368a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x368A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368A64u;
        // 0x368a68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368a64) {
            ctx->pc = 0x368AE8u;
            goto label_368ae8;
        }
    }
    ctx->pc = 0x368A6Cu;
label_368a6c:
    // 0x368a6c: 0xc0da750  jal         func_369D40
label_368a70:
    if (ctx->pc == 0x368A70u) {
        ctx->pc = 0x368A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368A6Cu;
        // 0x368a70: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368A74u;
        goto label_368a74;
    }
    ctx->pc = 0x368A6Cu;
    SET_GPR_U32(ctx, 31, 0x368A74u);
    ctx->pc = 0x368A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368A6Cu;
    // 0x368a70: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x369D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x369D40u, 0x368A6Cu, 0x368A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368A74u;
label_368a74:
    // 0x368a74: 0xc117a02  jal         func_45E808
label_368a78:
    if (ctx->pc == 0x368A78u) {
        ctx->pc = 0x368A7Cu;
        goto label_368a7c;
    }
    ctx->pc = 0x368A74u;
    SET_GPR_U32(ctx, 31, 0x368A7Cu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x368A74u, 0x368A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368A7Cu;
label_368a7c:
    // 0x368a7c: 0xc117170  jal         func_45C5C0
label_368a80:
    if (ctx->pc == 0x368A80u) {
        ctx->pc = 0x368A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368A7Cu;
        // 0x368a80: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368A84u;
        goto label_368a84;
    }
    ctx->pc = 0x368A7Cu;
    SET_GPR_U32(ctx, 31, 0x368A84u);
    ctx->pc = 0x368A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368A7Cu;
    // 0x368a80: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x368A7Cu, 0x368A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368A84u;
label_368a84:
    // 0x368a84: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x368a84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368a88:
    // 0x368a88: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x368a88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_368a8c:
    // 0x368a8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x368a8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368a90:
    // 0x368a90: 0xc115ce6  jal         func_457398
label_368a94:
    if (ctx->pc == 0x368A94u) {
        ctx->pc = 0x368A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368A90u;
        // 0x368a94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368A98u;
        goto label_368a98;
    }
    ctx->pc = 0x368A90u;
    SET_GPR_U32(ctx, 31, 0x368A98u);
    ctx->pc = 0x368A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368A90u;
    // 0x368a94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x368A90u, 0x368A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368A98u;
label_368a98:
    // 0x368a98: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x368a98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_368a9c:
    // 0x368a9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x368a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368aa0:
    // 0x368aa0: 0xc0d9a1a  jal         func_366868
label_368aa4:
    if (ctx->pc == 0x368AA4u) {
        ctx->pc = 0x368AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368AA0u;
        // 0x368aa4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368AA8u;
        goto label_368aa8;
    }
    ctx->pc = 0x368AA0u;
    SET_GPR_U32(ctx, 31, 0x368AA8u);
    ctx->pc = 0x368AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368AA0u;
    // 0x368aa4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x366868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x366868u, 0x368AA0u, 0x368AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368AA8u;
label_368aa8:
    // 0x368aa8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x368aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_368aac:
    // 0x368aac: 0xc117a4c  jal         func_45E930
label_368ab0:
    if (ctx->pc == 0x368AB0u) {
        ctx->pc = 0x368AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368AACu;
        // 0x368ab0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368AB4u;
        goto label_368ab4;
    }
    ctx->pc = 0x368AACu;
    SET_GPR_U32(ctx, 31, 0x368AB4u);
    ctx->pc = 0x368AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368AACu;
    // 0x368ab0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x368AACu, 0x368AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368AB4u;
label_368ab4:
    // 0x368ab4: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x368ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_368ab8:
    // 0x368ab8: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x368ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_368abc:
    // 0x368abc: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x368abcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_368ac0:
    // 0x368ac0: 0x24053a98  addiu       $a1, $zero, 0x3A98
    ctx->pc = 0x368ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15000));
label_368ac4:
    // 0x368ac4: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x368ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_368ac8:
    // 0x368ac8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x368ac8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368acc:
    // 0x368acc: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x368accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_368ad0:
    // 0x368ad0: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x368ad0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_368ad4:
    // 0x368ad4: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x368ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_368ad8:
    // 0x368ad8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x368ad8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_368adc:
    // 0x368adc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x368adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_368ae0:
    // 0x368ae0: 0x40f809  jalr        $v0
label_368ae4:
    if (ctx->pc == 0x368AE4u) {
        ctx->pc = 0x368AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368AE0u;
        // 0x368ae4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368AE8u;
        goto label_368ae8;
    }
    ctx->pc = 0x368AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x368AE8u);
        ctx->pc = 0x368AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368AE0u;
        // 0x368ae4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368AE0u, 0x368AE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368AE8u;
label_368ae8:
    // 0x368ae8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x368ae8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_368aec:
    // 0x368aec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x368aecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_368af0:
    // 0x368af0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x368af0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_368af4:
    // 0x368af4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x368af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_368af8:
    // 0x368af8: 0x3e00008  jr          $ra
label_368afc:
    if (ctx->pc == 0x368AFCu) {
        ctx->pc = 0x368AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368AF8u;
        // 0x368afc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368B00u;
        goto label_fallthrough_0x368af8;
    }
    ctx->pc = 0x368AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368AF8u;
        // 0x368afc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x368af8:
    ctx->pc = 0x368B00u;
}
