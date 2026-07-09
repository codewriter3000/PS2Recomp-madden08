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

// Function: FUN_003729e0
// Address: 0x3729e0 - 0x372b04
void FUN_003729e0_0x3729e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003729e0_0x3729e0");
#endif

    switch (ctx->pc) {
        case 0x3729e0u: goto label_3729e0;
        case 0x3729e4u: goto label_3729e4;
        case 0x3729e8u: goto label_3729e8;
        case 0x3729ecu: goto label_3729ec;
        case 0x3729f0u: goto label_3729f0;
        case 0x3729f4u: goto label_3729f4;
        case 0x3729f8u: goto label_3729f8;
        case 0x3729fcu: goto label_3729fc;
        case 0x372a00u: goto label_372a00;
        case 0x372a04u: goto label_372a04;
        case 0x372a08u: goto label_372a08;
        case 0x372a0cu: goto label_372a0c;
        case 0x372a10u: goto label_372a10;
        case 0x372a14u: goto label_372a14;
        case 0x372a18u: goto label_372a18;
        case 0x372a1cu: goto label_372a1c;
        case 0x372a20u: goto label_372a20;
        case 0x372a24u: goto label_372a24;
        case 0x372a28u: goto label_372a28;
        case 0x372a2cu: goto label_372a2c;
        case 0x372a30u: goto label_372a30;
        case 0x372a34u: goto label_372a34;
        case 0x372a38u: goto label_372a38;
        case 0x372a3cu: goto label_372a3c;
        case 0x372a40u: goto label_372a40;
        case 0x372a44u: goto label_372a44;
        case 0x372a48u: goto label_372a48;
        case 0x372a4cu: goto label_372a4c;
        case 0x372a50u: goto label_372a50;
        case 0x372a54u: goto label_372a54;
        case 0x372a58u: goto label_372a58;
        case 0x372a5cu: goto label_372a5c;
        case 0x372a60u: goto label_372a60;
        case 0x372a64u: goto label_372a64;
        case 0x372a68u: goto label_372a68;
        case 0x372a6cu: goto label_372a6c;
        case 0x372a70u: goto label_372a70;
        case 0x372a74u: goto label_372a74;
        case 0x372a78u: goto label_372a78;
        case 0x372a7cu: goto label_372a7c;
        case 0x372a80u: goto label_372a80;
        case 0x372a84u: goto label_372a84;
        case 0x372a88u: goto label_372a88;
        case 0x372a8cu: goto label_372a8c;
        case 0x372a90u: goto label_372a90;
        case 0x372a94u: goto label_372a94;
        case 0x372a98u: goto label_372a98;
        case 0x372a9cu: goto label_372a9c;
        case 0x372aa0u: goto label_372aa0;
        case 0x372aa4u: goto label_372aa4;
        case 0x372aa8u: goto label_372aa8;
        case 0x372aacu: goto label_372aac;
        case 0x372ab0u: goto label_372ab0;
        case 0x372ab4u: goto label_372ab4;
        case 0x372ab8u: goto label_372ab8;
        case 0x372abcu: goto label_372abc;
        case 0x372ac0u: goto label_372ac0;
        case 0x372ac4u: goto label_372ac4;
        case 0x372ac8u: goto label_372ac8;
        case 0x372accu: goto label_372acc;
        case 0x372ad0u: goto label_372ad0;
        case 0x372ad4u: goto label_372ad4;
        case 0x372ad8u: goto label_372ad8;
        case 0x372adcu: goto label_372adc;
        case 0x372ae0u: goto label_372ae0;
        case 0x372ae4u: goto label_372ae4;
        case 0x372ae8u: goto label_372ae8;
        case 0x372aecu: goto label_372aec;
        case 0x372af0u: goto label_372af0;
        case 0x372af4u: goto label_372af4;
        case 0x372af8u: goto label_372af8;
        case 0x372afcu: goto label_372afc;
        case 0x372b00u: goto label_372b00;
        default: break;
    }

    ctx->pc = 0x3729e0u;

label_3729e0:
    // 0x3729e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3729e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3729e4:
    // 0x3729e4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3729e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3729e8:
    // 0x3729e8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3729e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3729ec:
    // 0x3729ec: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3729ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3729f0:
    // 0x3729f0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3729f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3729f4:
    // 0x3729f4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3729f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3729f8:
    // 0x3729f8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3729f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3729fc:
    // 0x3729fc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3729fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_372a00:
    // 0x372a00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x372a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_372a04:
    // 0x372a04: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x372a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_372a08:
    // 0x372a08: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_372a0c:
    if (ctx->pc == 0x372A0Cu) {
        ctx->pc = 0x372A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372A08u;
        // 0x372a0c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372A10u;
        goto label_372a10;
    }
    ctx->pc = 0x372A08u;
    {
        const bool branch_taken_0x372a08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x372A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372A08u;
        // 0x372a0c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372a08) {
            ctx->pc = 0x372A38u;
            goto label_372a38;
        }
    }
    ctx->pc = 0x372A10u;
label_372a10:
    // 0x372a10: 0x5260000a  beql        $s3, $zero, . + 4 + (0xA << 2)
label_372a14:
    if (ctx->pc == 0x372A14u) {
        ctx->pc = 0x372A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372A10u;
        // 0x372a14: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372A18u;
        goto label_372a18;
    }
    ctx->pc = 0x372A10u;
    {
        const bool branch_taken_0x372a10 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x372a10) {
            ctx->pc = 0x372A14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x372A10u;
            // 0x372a14: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x372A3Cu;
            goto label_372a3c;
        }
    }
    ctx->pc = 0x372A18u;
label_372a18:
    // 0x372a18: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x372a18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_372a1c:
    // 0x372a1c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x372a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_372a20:
    // 0x372a20: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x372a20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_372a24:
    // 0x372a24: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x372a24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_372a28:
    // 0x372a28: 0x60f809  jalr        $v1
label_372a2c:
    if (ctx->pc == 0x372A2Cu) {
        ctx->pc = 0x372A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372A28u;
        // 0x372a2c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372A30u;
        goto label_372a30;
    }
    ctx->pc = 0x372A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x372A30u);
        ctx->pc = 0x372A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372A28u;
        // 0x372a2c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372A28u, 0x372A30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372A30u;
label_372a30:
    // 0x372a30: 0x1000002c  b           . + 4 + (0x2C << 2)
label_372a34:
    if (ctx->pc == 0x372A34u) {
        ctx->pc = 0x372A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372A30u;
        // 0x372a34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372A38u;
        goto label_372a38;
    }
    ctx->pc = 0x372A30u;
    {
        const bool branch_taken_0x372a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x372A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372A30u;
        // 0x372a34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372a30) {
            ctx->pc = 0x372AE4u;
            goto label_372ae4;
        }
    }
    ctx->pc = 0x372A38u;
label_372a38:
    // 0x372a38: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x372a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_372a3c:
    // 0x372a3c: 0x2411fff3  addiu       $s1, $zero, -0xD
    ctx->pc = 0x372a3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
label_372a40:
    // 0x372a40: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x372a40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_372a44:
    // 0x372a44: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x372a44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_372a48:
    // 0x372a48: 0xc117a02  jal         func_45E808
label_372a4c:
    if (ctx->pc == 0x372A4Cu) {
        ctx->pc = 0x372A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372A48u;
        // 0x372a4c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372A50u;
        goto label_372a50;
    }
    ctx->pc = 0x372A48u;
    SET_GPR_U32(ctx, 31, 0x372A50u);
    ctx->pc = 0x372A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372A48u;
    // 0x372a4c: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x372A48u, 0x372A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372A50u;
label_372a50:
    // 0x372a50: 0xc117170  jal         func_45C5C0
label_372a54:
    if (ctx->pc == 0x372A54u) {
        ctx->pc = 0x372A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372A50u;
        // 0x372a54: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372A58u;
        goto label_372a58;
    }
    ctx->pc = 0x372A50u;
    SET_GPR_U32(ctx, 31, 0x372A58u);
    ctx->pc = 0x372A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372A50u;
    // 0x372a54: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x372A50u, 0x372A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372A58u;
label_372a58:
    // 0x372a58: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x372a58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372a5c:
    // 0x372a5c: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x372a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_372a60:
    // 0x372a60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x372a60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_372a64:
    // 0x372a64: 0xc115ce6  jal         func_457398
label_372a68:
    if (ctx->pc == 0x372A68u) {
        ctx->pc = 0x372A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372A64u;
        // 0x372a68: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372A6Cu;
        goto label_372a6c;
    }
    ctx->pc = 0x372A64u;
    SET_GPR_U32(ctx, 31, 0x372A6Cu);
    ctx->pc = 0x372A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372A64u;
    // 0x372a68: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x372A64u, 0x372A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372A6Cu;
label_372a6c:
    // 0x372a6c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x372a6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_372a70:
    // 0x372a70: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x372a70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_372a74:
    // 0x372a74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x372a74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372a78:
    // 0x372a78: 0xc0dc7d0  jal         func_371F40
label_372a7c:
    if (ctx->pc == 0x372A7Cu) {
        ctx->pc = 0x372A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372A78u;
        // 0x372a7c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372A80u;
        goto label_372a80;
    }
    ctx->pc = 0x372A78u;
    SET_GPR_U32(ctx, 31, 0x372A80u);
    ctx->pc = 0x372A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372A78u;
    // 0x372a7c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x371F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x371F40u, 0x372A78u, 0x372A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372A80u;
label_372a80:
    // 0x372a80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x372a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_372a84:
    // 0x372a84: 0xc117a4c  jal         func_45E930
label_372a88:
    if (ctx->pc == 0x372A88u) {
        ctx->pc = 0x372A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372A84u;
        // 0x372a88: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372A8Cu;
        goto label_372a8c;
    }
    ctx->pc = 0x372A84u;
    SET_GPR_U32(ctx, 31, 0x372A8Cu);
    ctx->pc = 0x372A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372A84u;
    // 0x372a88: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x372A84u, 0x372A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372A8Cu;
label_372a8c:
    // 0x372a8c: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x372a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_372a90:
    // 0x372a90: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x372a90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_372a94:
    // 0x372a94: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x372a94u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_372a98:
    // 0x372a98: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x372a98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_372a9c:
    // 0x372a9c: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x372a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_372aa0:
    // 0x372aa0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x372aa0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_372aa4:
    // 0x372aa4: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x372aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_372aa8:
    // 0x372aa8: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x372aa8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_372aac:
    // 0x372aac: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x372aacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_372ab0:
    // 0x372ab0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x372ab0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_372ab4:
    // 0x372ab4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x372ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_372ab8:
    // 0x372ab8: 0x40f809  jalr        $v0
label_372abc:
    if (ctx->pc == 0x372ABCu) {
        ctx->pc = 0x372ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372AB8u;
        // 0x372abc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372AC0u;
        goto label_372ac0;
    }
    ctx->pc = 0x372AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x372AC0u);
        ctx->pc = 0x372ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372AB8u;
        // 0x372abc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372AB8u, 0x372AC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x372AC0u;
label_372ac0:
    // 0x372ac0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x372ac0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372ac4:
    // 0x372ac4: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x372ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_372ac8:
    // 0x372ac8: 0xc115d5a  jal         func_457568
label_372acc:
    if (ctx->pc == 0x372ACCu) {
        ctx->pc = 0x372ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372AC8u;
        // 0x372acc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372AD0u;
        goto label_372ad0;
    }
    ctx->pc = 0x372AC8u;
    SET_GPR_U32(ctx, 31, 0x372AD0u);
    ctx->pc = 0x372ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372AC8u;
    // 0x372acc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x372AC8u, 0x372AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372AD0u;
label_372ad0:
    // 0x372ad0: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x372ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_372ad4:
    // 0x372ad4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x372ad4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_372ad8:
    // 0x372ad8: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x372ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_372adc:
    // 0x372adc: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x372adcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_372ae0:
    // 0x372ae0: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x372ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_372ae4:
    // 0x372ae4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x372ae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_372ae8:
    // 0x372ae8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x372ae8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_372aec:
    // 0x372aec: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x372aecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_372af0:
    // 0x372af0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x372af0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_372af4:
    // 0x372af4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x372af4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_372af8:
    // 0x372af8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x372af8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_372afc:
    // 0x372afc: 0x3e00008  jr          $ra
label_372b00:
    if (ctx->pc == 0x372B00u) {
        ctx->pc = 0x372B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372AFCu;
        // 0x372b00: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372B04u;
        goto label_fallthrough_0x372afc;
    }
    ctx->pc = 0x372AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x372B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372AFCu;
        // 0x372b00: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x372afc:
    ctx->pc = 0x372B04u;
}
