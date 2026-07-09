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

// Function: FUN_0038f980
// Address: 0x38f980 - 0x38fa80
void FUN_0038f980_0x38f980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038f980_0x38f980");
#endif

    switch (ctx->pc) {
        case 0x38f980u: goto label_38f980;
        case 0x38f984u: goto label_38f984;
        case 0x38f988u: goto label_38f988;
        case 0x38f98cu: goto label_38f98c;
        case 0x38f990u: goto label_38f990;
        case 0x38f994u: goto label_38f994;
        case 0x38f998u: goto label_38f998;
        case 0x38f99cu: goto label_38f99c;
        case 0x38f9a0u: goto label_38f9a0;
        case 0x38f9a4u: goto label_38f9a4;
        case 0x38f9a8u: goto label_38f9a8;
        case 0x38f9acu: goto label_38f9ac;
        case 0x38f9b0u: goto label_38f9b0;
        case 0x38f9b4u: goto label_38f9b4;
        case 0x38f9b8u: goto label_38f9b8;
        case 0x38f9bcu: goto label_38f9bc;
        case 0x38f9c0u: goto label_38f9c0;
        case 0x38f9c4u: goto label_38f9c4;
        case 0x38f9c8u: goto label_38f9c8;
        case 0x38f9ccu: goto label_38f9cc;
        case 0x38f9d0u: goto label_38f9d0;
        case 0x38f9d4u: goto label_38f9d4;
        case 0x38f9d8u: goto label_38f9d8;
        case 0x38f9dcu: goto label_38f9dc;
        case 0x38f9e0u: goto label_38f9e0;
        case 0x38f9e4u: goto label_38f9e4;
        case 0x38f9e8u: goto label_38f9e8;
        case 0x38f9ecu: goto label_38f9ec;
        case 0x38f9f0u: goto label_38f9f0;
        case 0x38f9f4u: goto label_38f9f4;
        case 0x38f9f8u: goto label_38f9f8;
        case 0x38f9fcu: goto label_38f9fc;
        case 0x38fa00u: goto label_38fa00;
        case 0x38fa04u: goto label_38fa04;
        case 0x38fa08u: goto label_38fa08;
        case 0x38fa0cu: goto label_38fa0c;
        case 0x38fa10u: goto label_38fa10;
        case 0x38fa14u: goto label_38fa14;
        case 0x38fa18u: goto label_38fa18;
        case 0x38fa1cu: goto label_38fa1c;
        case 0x38fa20u: goto label_38fa20;
        case 0x38fa24u: goto label_38fa24;
        case 0x38fa28u: goto label_38fa28;
        case 0x38fa2cu: goto label_38fa2c;
        case 0x38fa30u: goto label_38fa30;
        case 0x38fa34u: goto label_38fa34;
        case 0x38fa38u: goto label_38fa38;
        case 0x38fa3cu: goto label_38fa3c;
        case 0x38fa40u: goto label_38fa40;
        case 0x38fa44u: goto label_38fa44;
        case 0x38fa48u: goto label_38fa48;
        case 0x38fa4cu: goto label_38fa4c;
        case 0x38fa50u: goto label_38fa50;
        case 0x38fa54u: goto label_38fa54;
        case 0x38fa58u: goto label_38fa58;
        case 0x38fa5cu: goto label_38fa5c;
        case 0x38fa60u: goto label_38fa60;
        case 0x38fa64u: goto label_38fa64;
        case 0x38fa68u: goto label_38fa68;
        case 0x38fa6cu: goto label_38fa6c;
        case 0x38fa70u: goto label_38fa70;
        case 0x38fa74u: goto label_38fa74;
        case 0x38fa78u: goto label_38fa78;
        case 0x38fa7cu: goto label_38fa7c;
        default: break;
    }

    ctx->pc = 0x38f980u;

label_38f980:
    // 0x38f980: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x38f980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_38f984:
    // 0x38f984: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x38f984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_38f988:
    // 0x38f988: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x38f988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_38f98c:
    // 0x38f98c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38f98cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38f990:
    // 0x38f990: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x38f990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_38f994:
    // 0x38f994: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x38f994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_38f998:
    // 0x38f998: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
label_38f99c:
    if (ctx->pc == 0x38F99Cu) {
        ctx->pc = 0x38F99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F998u;
        // 0x38f99c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F9A0u;
        goto label_38f9a0;
    }
    ctx->pc = 0x38F998u;
    {
        const bool branch_taken_0x38f998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x38F99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F998u;
        // 0x38f99c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38f998) {
            ctx->pc = 0x38FA70u;
            goto label_38fa70;
        }
    }
    ctx->pc = 0x38F9A0u;
label_38f9a0:
    // 0x38f9a0: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x38f9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
label_38f9a4:
    // 0x38f9a4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x38f9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_38f9a8:
    // 0x38f9a8: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x38f9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_38f9ac:
    // 0x38f9ac: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x38f9acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_38f9b0:
    // 0x38f9b0: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x38f9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
label_38f9b4:
    // 0x38f9b4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x38f9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_38f9b8:
    // 0x38f9b8: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x38f9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
label_38f9bc:
    // 0x38f9bc: 0xc1171a0  jal         func_45C680
label_38f9c0:
    if (ctx->pc == 0x38F9C0u) {
        ctx->pc = 0x38F9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F9BCu;
        // 0x38f9c0: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38F9C4u;
        goto label_38f9c4;
    }
    ctx->pc = 0x38F9BCu;
    SET_GPR_U32(ctx, 31, 0x38F9C4u);
    ctx->pc = 0x38F9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38F9BCu;
    // 0x38f9c0: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x38F9BCu, 0x38F9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38F9C4u;
label_38f9c4:
    // 0x38f9c4: 0x8c4a0000  lw          $t2, 0x0($v0)
    ctx->pc = 0x38f9c4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38f9c8:
    // 0x38f9c8: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x38f9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_38f9cc:
    // 0x38f9cc: 0x24630f80  addiu       $v1, $v1, 0xF80
    ctx->pc = 0x38f9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3968));
label_38f9d0:
    // 0x38f9d0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x38f9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_38f9d4:
    // 0x38f9d4: 0x85440018  lh          $a0, 0x18($t2)
    ctx->pc = 0x38f9d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 24)));
label_38f9d8:
    // 0x38f9d8: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x38f9d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_38f9dc:
    // 0x38f9dc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x38f9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_38f9e0:
    // 0x38f9e0: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x38f9e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
label_38f9e4:
    // 0x38f9e4: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x38f9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_38f9e8:
    // 0x38f9e8: 0x27a8001c  addiu       $t0, $sp, 0x1C
    ctx->pc = 0x38f9e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
label_38f9ec:
    // 0x38f9ec: 0x8d42001c  lw          $v0, 0x1C($t2)
    ctx->pc = 0x38f9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 28)));
label_38f9f0:
    // 0x38f9f0: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x38f9f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_38f9f4:
    // 0x38f9f4: 0x27aa0024  addiu       $t2, $sp, 0x24
    ctx->pc = 0x38f9f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
label_38f9f8:
    // 0x38f9f8: 0x40f809  jalr        $v0
label_38f9fc:
    if (ctx->pc == 0x38F9FCu) {
        ctx->pc = 0x38F9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F9F8u;
        // 0x38f9fc: 0x27ab0028  addiu       $t3, $sp, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FA00u;
        goto label_38fa00;
    }
    ctx->pc = 0x38F9F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38FA00u);
        ctx->pc = 0x38F9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38F9F8u;
        // 0x38f9fc: 0x27ab0028  addiu       $t3, $sp, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38F9F8u, 0x38FA00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38FA00u;
label_38fa00:
    // 0x38fa00: 0x8e250048  lw          $a1, 0x48($s1)
    ctx->pc = 0x38fa00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_38fa04:
    // 0x38fa04: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38fa04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38fa08:
    // 0x38fa08: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x38fa08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_38fa0c:
    // 0x38fa0c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x38fa0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_38fa10:
    // 0x38fa10: 0x40f809  jalr        $v0
label_38fa14:
    if (ctx->pc == 0x38FA14u) {
        ctx->pc = 0x38FA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FA10u;
        // 0x38fa14: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FA18u;
        goto label_38fa18;
    }
    ctx->pc = 0x38FA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38FA18u);
        ctx->pc = 0x38FA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FA10u;
        // 0x38fa14: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38FA10u, 0x38FA18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38FA18u;
label_38fa18:
    // 0x38fa18: 0x8c4c0004  lw          $t4, 0x4($v0)
    ctx->pc = 0x38fa18u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38fa1c:
    // 0x38fa1c: 0x2623001c  addiu       $v1, $s1, 0x1C
    ctx->pc = 0x38fa1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_38fa20:
    // 0x38fa20: 0x8fa80028  lw          $t0, 0x28($sp)
    ctx->pc = 0x38fa20u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_38fa24:
    // 0x38fa24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38fa24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38fa28:
    // 0x38fa28: 0x85840068  lh          $a0, 0x68($t4)
    ctx->pc = 0x38fa28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 104)));
label_38fa2c:
    // 0x38fa2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x38fa2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38fa30:
    // 0x38fa30: 0xafa80008  sw          $t0, 0x8($sp)
    ctx->pc = 0x38fa30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 8));
label_38fa34:
    // 0x38fa34: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x38fa34u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38fa38:
    // 0x38fa38: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x38fa38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_38fa3c:
    // 0x38fa3c: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x38fa3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_38fa40:
    // 0x38fa40: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x38fa40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_38fa44:
    // 0x38fa44: 0x8fa80018  lw          $t0, 0x18($sp)
    ctx->pc = 0x38fa44u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_38fa48:
    // 0x38fa48: 0x8fa9001c  lw          $t1, 0x1C($sp)
    ctx->pc = 0x38fa48u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_38fa4c:
    // 0x38fa4c: 0x8d82006c  lw          $v0, 0x6C($t4)
    ctx->pc = 0x38fa4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 108)));
label_38fa50:
    // 0x38fa50: 0x40f809  jalr        $v0
label_38fa54:
    if (ctx->pc == 0x38FA54u) {
        ctx->pc = 0x38FA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FA50u;
        // 0x38fa54: 0x8faa0020  lw          $t2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FA58u;
        goto label_38fa58;
    }
    ctx->pc = 0x38FA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38FA58u);
        ctx->pc = 0x38FA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FA50u;
        // 0x38fa54: 0x8faa0020  lw          $t2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38FA50u, 0x38FA58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38FA58u;
label_38fa58:
    // 0x38fa58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38fa58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38fa5c:
    // 0x38fa5c: 0x8e240034  lw          $a0, 0x34($s1)
    ctx->pc = 0x38fa5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_38fa60:
    // 0x38fa60: 0xc115d5a  jal         func_457568
label_38fa64:
    if (ctx->pc == 0x38FA64u) {
        ctx->pc = 0x38FA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FA60u;
        // 0x38fa64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FA68u;
        goto label_38fa68;
    }
    ctx->pc = 0x38FA60u;
    SET_GPR_U32(ctx, 31, 0x38FA68u);
    ctx->pc = 0x38FA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38FA60u;
    // 0x38fa64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38FA60u, 0x38FA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FA68u;
label_38fa68:
    // 0x38fa68: 0xae300034  sw          $s0, 0x34($s1)
    ctx->pc = 0x38fa68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 16));
label_38fa6c:
    // 0x38fa6c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x38fa6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_38fa70:
    // 0x38fa70: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x38fa70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38fa74:
    // 0x38fa74: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x38fa74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_38fa78:
    // 0x38fa78: 0x3e00008  jr          $ra
label_38fa7c:
    if (ctx->pc == 0x38FA7Cu) {
        ctx->pc = 0x38FA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FA78u;
        // 0x38fa7c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FA80u;
        goto label_fallthrough_0x38fa78;
    }
    ctx->pc = 0x38FA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38FA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FA78u;
        // 0x38fa7c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38FA78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38fa78:
    ctx->pc = 0x38FA80u;
}
