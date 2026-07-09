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

// Function: FUN_00719da0
// Address: 0x719da0 - 0x719ef0
void FUN_00719da0_0x719da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00719da0_0x719da0");
#endif

    switch (ctx->pc) {
        case 0x719dd0u: goto label_719dd0;
        case 0x719e30u: goto label_719e30;
        case 0x719e90u: goto label_719e90;
        case 0x719ea8u: goto label_719ea8;
        default: break;
    }

    ctx->pc = 0x719da0u;

    // 0x719da0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x719da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x719da4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x719da4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x719da8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x719da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x719dac: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x719dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x719db0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x719db0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x719db4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x719db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x719db8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x719db8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x719dbc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x719dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x719dc0: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x719DC0u;
    {
        const bool branch_taken_0x719dc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x719DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719DC0u;
        // 0x719dc4: 0x30b200ff  andi        $s2, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x719dc0) {
            ctx->pc = 0x719E28u;
            goto label_719e28;
        }
    }
    ctx->pc = 0x719DC8u;
    // 0x719dc8: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x719DC8u;
    SET_GPR_U32(ctx, 31, 0x719DD0u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x719DC8u, 0x719DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719DD0u;
label_719dd0:
    // 0x719dd0: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x719dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x719dd4: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x719dd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x719dd8: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x719DD8u;
    {
        const bool branch_taken_0x719dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x719DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719DD8u;
        // 0x719ddc: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719dd8) {
            ctx->pc = 0x719ED0u;
            goto label_719ed0;
        }
    }
    ctx->pc = 0x719DE0u;
    // 0x719de0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x719de0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x719de4: 0x244267d0  addiu       $v0, $v0, 0x67D0
    ctx->pc = 0x719de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26576));
    // 0x719de8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x719de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x719dec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x719decu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x719df0: 0x800008  jr          $a0
    ctx->pc = 0x719DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x719DF8u: goto label_719df8;
            case 0x719E04u: goto label_719e04;
            case 0x719E10u: goto label_719e10;
            case 0x719E1Cu: goto label_719e1c;
            case 0x719ED0u: goto label_719ed0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x719DF0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x719DF8u;
label_719df8:
    // 0x719df8: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x719df8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x719dfc: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x719DFCu;
    {
        const bool branch_taken_0x719dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719DFCu;
        // 0x719e00: 0x24110010  addiu       $s1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719dfc) {
            ctx->pc = 0x719ED0u;
            goto label_719ed0;
        }
    }
    ctx->pc = 0x719E04u;
label_719e04:
    // 0x719e04: 0x24110020  addiu       $s1, $zero, 0x20
    ctx->pc = 0x719e04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x719e08: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x719E08u;
    {
        const bool branch_taken_0x719e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719E08u;
        // 0x719e0c: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719e08) {
            ctx->pc = 0x719ED0u;
            goto label_719ed0;
        }
    }
    ctx->pc = 0x719E10u;
label_719e10:
    // 0x719e10: 0x24110040  addiu       $s1, $zero, 0x40
    ctx->pc = 0x719e10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x719e14: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x719E14u;
    {
        const bool branch_taken_0x719e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719E14u;
        // 0x719e18: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719e14) {
            ctx->pc = 0x719ED0u;
            goto label_719ed0;
        }
    }
    ctx->pc = 0x719E1Cu;
label_719e1c:
    // 0x719e1c: 0x24110080  addiu       $s1, $zero, 0x80
    ctx->pc = 0x719e1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x719e20: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x719E20u;
    {
        const bool branch_taken_0x719e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719E20u;
        // 0x719e24: 0x24100010  addiu       $s0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719e20) {
            ctx->pc = 0x719ED0u;
            goto label_719ed0;
        }
    }
    ctx->pc = 0x719E28u;
label_719e28:
    // 0x719e28: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x719E28u;
    SET_GPR_U32(ctx, 31, 0x719E30u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x719E28u, 0x719E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719E30u;
label_719e30:
    // 0x719e30: 0x2443fffe  addiu       $v1, $v0, -0x2
    ctx->pc = 0x719e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x719e34: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x719e34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x719e38: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x719E38u;
    {
        const bool branch_taken_0x719e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x719E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719E38u;
        // 0x719e3c: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719e38) {
            ctx->pc = 0x719ED0u;
            goto label_719ed0;
        }
    }
    ctx->pc = 0x719E40u;
    // 0x719e40: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x719e40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x719e44: 0x244267f0  addiu       $v0, $v0, 0x67F0
    ctx->pc = 0x719e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26608));
    // 0x719e48: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x719e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x719e4c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x719e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x719e50: 0x800008  jr          $a0
    ctx->pc = 0x719E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x719E58u: goto label_719e58;
            case 0x719E64u: goto label_719e64;
            case 0x719E70u: goto label_719e70;
            case 0x719E7Cu: goto label_719e7c;
            case 0x719E88u: goto label_719e88;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x719E50u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x719E58u;
label_719e58:
    // 0x719e58: 0x24100020  addiu       $s0, $zero, 0x20
    ctx->pc = 0x719e58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x719e5c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x719E5Cu;
    {
        const bool branch_taken_0x719e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719E5Cu;
        // 0x719e60: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719e5c) {
            ctx->pc = 0x719ED0u;
            goto label_719ed0;
        }
    }
    ctx->pc = 0x719E64u;
label_719e64:
    // 0x719e64: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x719e64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x719e68: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x719E68u;
    {
        const bool branch_taken_0x719e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719E68u;
        // 0x719e6c: 0x24100040  addiu       $s0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719e68) {
            ctx->pc = 0x719ED0u;
            goto label_719ed0;
        }
    }
    ctx->pc = 0x719E70u;
label_719e70:
    // 0x719e70: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x719e70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x719e74: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x719E74u;
    {
        const bool branch_taken_0x719e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719E74u;
        // 0x719e78: 0x24100080  addiu       $s0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719e74) {
            ctx->pc = 0x719ED0u;
            goto label_719ed0;
        }
    }
    ctx->pc = 0x719E7Cu;
label_719e7c:
    // 0x719e7c: 0x24110200  addiu       $s1, $zero, 0x200
    ctx->pc = 0x719e7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x719e80: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x719E80u;
    {
        const bool branch_taken_0x719e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719E80u;
        // 0x719e84: 0x24100100  addiu       $s0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719e80) {
            ctx->pc = 0x719ED0u;
            goto label_719ed0;
        }
    }
    ctx->pc = 0x719E88u;
label_719e88:
    // 0x719e88: 0xc175738  jal         func_5D5CE0
    ctx->pc = 0x719E88u;
    SET_GPR_U32(ctx, 31, 0x719E90u);
    ctx->pc = 0x5D5CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CE0u, 0x719E88u, 0x719E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719E90u;
label_719e90:
    // 0x719e90: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x719e90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x719e94: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x719E94u;
    {
        const bool branch_taken_0x719e94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x719E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719E94u;
        // 0x719e98: 0x24100400  addiu       $s0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719e94) {
            ctx->pc = 0x719ECCu;
            goto label_719ecc;
        }
    }
    ctx->pc = 0x719E9Cu;
    // 0x719e9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x719e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x719ea0: 0xc178416  jal         func_5E1058
    ctx->pc = 0x719EA0u;
    SET_GPR_U32(ctx, 31, 0x719EA8u);
    ctx->pc = 0x719EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719EA0u;
    // 0x719ea4: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x719EA0u, 0x719EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719EA8u;
label_719ea8:
    // 0x719ea8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x719ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x719eac: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x719eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x719eb0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x719EB0u;
    {
        const bool branch_taken_0x719eb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x719EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719EB0u;
        // 0x719eb4: 0x24110100  addiu       $s1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719eb0) {
            ctx->pc = 0x719EC4u;
            goto label_719ec4;
        }
    }
    ctx->pc = 0x719EB8u;
    // 0x719eb8: 0x24110008  addiu       $s1, $zero, 0x8
    ctx->pc = 0x719eb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x719ebc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x719EBCu;
    {
        const bool branch_taken_0x719ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719EBCu;
        // 0x719ec0: 0x24100100  addiu       $s0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719ebc) {
            ctx->pc = 0x719ED0u;
            goto label_719ed0;
        }
    }
    ctx->pc = 0x719EC4u;
label_719ec4:
    // 0x719ec4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x719EC4u;
    {
        const bool branch_taken_0x719ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x719EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719EC4u;
        // 0x719ec8: 0x24100400  addiu       $s0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719ec4) {
            ctx->pc = 0x719ED0u;
            goto label_719ed0;
        }
    }
    ctx->pc = 0x719ECCu;
label_719ecc:
    // 0x719ecc: 0x24110100  addiu       $s1, $zero, 0x100
    ctx->pc = 0x719eccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_719ed0:
    // 0x719ed0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x719ed0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x719ed4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x719ed4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x719ed8: 0x212100b  movn        $v0, $s0, $s2
    ctx->pc = 0x719ed8u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x719edc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x719edcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x719ee0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x719ee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x719ee4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x719ee4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x719ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x719EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x719EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719EE8u;
        // 0x719eec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x719EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x719EF0u;
}
