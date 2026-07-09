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

// Function: FUN_0021e938
// Address: 0x21e938 - 0x21eaf8
void FUN_0021e938_0x21e938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021e938_0x21e938");
#endif

    switch (ctx->pc) {
        case 0x21e978u: goto label_21e978;
        case 0x21e994u: goto label_21e994;
        case 0x21e9a8u: goto label_21e9a8;
        case 0x21e9d8u: goto label_21e9d8;
        case 0x21e9f8u: goto label_21e9f8;
        case 0x21ea0cu: goto label_21ea0c;
        case 0x21ea30u: goto label_21ea30;
        case 0x21ea48u: goto label_21ea48;
        case 0x21eaa4u: goto label_21eaa4;
        case 0x21eabcu: goto label_21eabc;
        case 0x21eaccu: goto label_21eacc;
        default: break;
    }

    ctx->pc = 0x21e938u;

    // 0x21e938: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x21e938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x21e93c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x21e93cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x21e940: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x21e940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x21e944: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x21e944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x21e948: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x21e948u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e94c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x21e94cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e950: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x21e950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x21e954: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x21e954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e958: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x21e958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x21e95c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x21e95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x21e960: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21e960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e964: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x21e964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x21e968: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x21e968u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x21e96c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21e96cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21e970: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x21E970u;
    SET_GPR_U32(ctx, 31, 0x21E978u);
    ctx->pc = 0x21E974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E970u;
    // 0x21e974: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x21E970u, 0x21E978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E978u;
label_21e978:
    // 0x21e978: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x21e978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x21e97c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x21e97cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x21e980: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x21e980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x21e984: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x21e984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e988: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x21e988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x21e98c: 0xc0874ba  jal         func_21D2E8
    ctx->pc = 0x21E98Cu;
    SET_GPR_U32(ctx, 31, 0x21E994u);
    ctx->pc = 0x21E990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E98Cu;
    // 0x21e990: 0xafb00008  sw          $s0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D2E8u, 0x21E98Cu, 0x21E994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E994u;
label_21e994:
    // 0x21e994: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x21e994u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x21e998: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21E998u;
    {
        const bool branch_taken_0x21e998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E998u;
        // 0x21e99c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e998) {
            ctx->pc = 0x21E9B0u;
            goto label_21e9b0;
        }
    }
    ctx->pc = 0x21E9A0u;
    // 0x21e9a0: 0xc087500  jal         func_21D400
    ctx->pc = 0x21E9A0u;
    SET_GPR_U32(ctx, 31, 0x21E9A8u);
    ctx->pc = 0x21E9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E9A0u;
    // 0x21e9a4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D400u, 0x21E9A0u, 0x21E9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E9A8u;
label_21e9a8:
    // 0x21e9a8: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x21E9A8u;
    {
        const bool branch_taken_0x21e9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E9A8u;
        // 0x21e9ac: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e9a8) {
            ctx->pc = 0x21EAD8u;
            goto label_21ead8;
        }
    }
    ctx->pc = 0x21E9B0u;
label_21e9b0:
    // 0x21e9b0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21e9b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21e9b4: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x21e9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x21e9b8: 0x24a50cc8  addiu       $a1, $a1, 0xCC8
    ctx->pc = 0x21e9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3272));
    // 0x21e9bc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21e9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x21e9c0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x21e9c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x21e9c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21e9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e9c8: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x21e9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x21e9cc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21e9ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e9d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21E9D0u;
    SET_GPR_U32(ctx, 31, 0x21E9D8u);
    ctx->pc = 0x21E9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E9D0u;
    // 0x21e9d4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21E9D0u, 0x21E9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E9D8u;
label_21e9d8:
    // 0x21e9d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x21e9d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e9dc: 0x16200020  bnez        $s1, . + 4 + (0x20 << 2)
    ctx->pc = 0x21E9DCu;
    {
        const bool branch_taken_0x21e9dc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x21e9dc) {
            ctx->pc = 0x21EA60u;
            goto label_21ea60;
        }
    }
    ctx->pc = 0x21E9E4u;
    // 0x21e9e4: 0x1240001e  beqz        $s2, . + 4 + (0x1E << 2)
    ctx->pc = 0x21E9E4u;
    {
        const bool branch_taken_0x21e9e4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E9E4u;
        // 0x21e9e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e9e4) {
            ctx->pc = 0x21EA60u;
            goto label_21ea60;
        }
    }
    ctx->pc = 0x21E9ECu;
    // 0x21e9ec: 0x3c150014  lui         $s5, 0x14
    ctx->pc = 0x21e9ecu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)20 << 16));
    // 0x21e9f0: 0x24140063  addiu       $s4, $zero, 0x63
    ctx->pc = 0x21e9f0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x21e9f4: 0x0  nop
    ctx->pc = 0x21e9f4u;
    // NOP
label_21e9f8:
    // 0x21e9f8: 0x26a50d28  addiu       $a1, $s5, 0xD28
    ctx->pc = 0x21e9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 3368));
    // 0x21e9fc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21e9fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ea00: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x21ea00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21ea04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21EA04u;
    SET_GPR_U32(ctx, 31, 0x21EA0Cu);
    ctx->pc = 0x21EA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21EA04u;
    // 0x21ea08: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21EA04u, 0x21EA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EA0Cu;
label_21ea0c:
    // 0x21ea0c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x21ea0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ea10: 0x16200013  bnez        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x21EA10u;
    {
        const bool branch_taken_0x21ea10 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x21EA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EA10u;
        // 0x21ea14: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ea10) {
            ctx->pc = 0x21EA60u;
            goto label_21ea60;
        }
    }
    ctx->pc = 0x21EA18u;
    // 0x21ea18: 0x2828023  subu        $s0, $s4, $v0
    ctx->pc = 0x21ea18u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x21ea1c: 0x212182a  slt         $v1, $s0, $s2
    ctx->pc = 0x21ea1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x21ea20: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x21EA20u;
    {
        const bool branch_taken_0x21ea20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21EA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EA20u;
        // 0x21ea24: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ea20) {
            ctx->pc = 0x21EA38u;
            goto label_21ea38;
        }
    }
    ctx->pc = 0x21EA28u;
    // 0x21ea28: 0xc0879da  jal         func_21E768
    ctx->pc = 0x21EA28u;
    SET_GPR_U32(ctx, 31, 0x21EA30u);
    ctx->pc = 0x21EA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21EA28u;
    // 0x21ea2c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21E768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E768u, 0x21EA28u, 0x21EA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EA30u;
label_21ea30:
    // 0x21ea30: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21EA30u;
    {
        const bool branch_taken_0x21ea30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EA30u;
        // 0x21ea34: 0x2900b  movn        $s2, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ea30) {
            ctx->pc = 0x21EA50u;
            goto label_21ea50;
        }
    }
    ctx->pc = 0x21EA38u;
label_21ea38:
    // 0x21ea38: 0x1a000005  blez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21EA38u;
    {
        const bool branch_taken_0x21ea38 = (GPR_S32(ctx, 16) <= 0);
        if (branch_taken_0x21ea38) {
            ctx->pc = 0x21EA50u;
            goto label_21ea50;
        }
    }
    ctx->pc = 0x21EA40u;
    // 0x21ea40: 0xc0879da  jal         func_21E768
    ctx->pc = 0x21EA40u;
    SET_GPR_U32(ctx, 31, 0x21EA48u);
    ctx->pc = 0x21EA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21EA40u;
    // 0x21ea44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21E768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E768u, 0x21EA40u, 0x21EA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EA48u;
label_21ea48:
    // 0x21ea48: 0x2501823  subu        $v1, $s2, $s0
    ctx->pc = 0x21ea48u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x21ea4c: 0x62900b  movn        $s2, $v1, $v0
    ctx->pc = 0x21ea4cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_21ea50:
    // 0x21ea50: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21EA50u;
    {
        const bool branch_taken_0x21ea50 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x21ea50) {
            ctx->pc = 0x21EA60u;
            goto label_21ea60;
        }
    }
    ctx->pc = 0x21EA58u;
    // 0x21ea58: 0x1640ffe7  bnez        $s2, . + 4 + (-0x19 << 2)
    ctx->pc = 0x21EA58u;
    {
        const bool branch_taken_0x21ea58 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x21EA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EA58u;
        // 0x21ea5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ea58) {
            ctx->pc = 0x21E9F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21e9f8;
        }
    }
    ctx->pc = 0x21EA60u;
label_21ea60:
    // 0x21ea60: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x21EA60u;
    {
        const bool branch_taken_0x21ea60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EA60u;
        // 0x21ea64: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ea60) {
            ctx->pc = 0x21EA84u;
            goto label_21ea84;
        }
    }
    ctx->pc = 0x21EA68u;
    // 0x21ea68: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x21ea68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x21ea6c: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21EA6Cu;
    {
        const bool branch_taken_0x21ea6c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x21EA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EA6Cu;
        // 0x21ea70: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ea6c) {
            ctx->pc = 0x21EA84u;
            goto label_21ea84;
        }
    }
    ctx->pc = 0x21EA74u;
    // 0x21ea74: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21EA74u;
    {
        const bool branch_taken_0x21ea74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x21EA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EA74u;
        // 0x21ea78: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ea74) {
            ctx->pc = 0x21EA84u;
            goto label_21ea84;
        }
    }
    ctx->pc = 0x21EA7Cu;
    // 0x21ea7c: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21EA7Cu;
    {
        const bool branch_taken_0x21ea7c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x21EA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EA7Cu;
        // 0x21ea80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ea7c) {
            ctx->pc = 0x21EA8Cu;
            goto label_21ea8c;
        }
    }
    ctx->pc = 0x21EA84u;
label_21ea84:
    // 0x21ea84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21ea84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21ea88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21ea88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_21ea8c:
    // 0x21ea8c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21EA8Cu;
    {
        const bool branch_taken_0x21ea8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x21EA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EA8Cu;
        // 0x21ea90: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ea8c) {
            ctx->pc = 0x21EAACu;
            goto label_21eaac;
        }
    }
    ctx->pc = 0x21EA94u;
    // 0x21ea94: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x21EA94u;
    {
        const bool branch_taken_0x21ea94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EA94u;
        // 0x21ea98: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ea94) {
            ctx->pc = 0x21EABCu;
            goto label_21eabc;
        }
    }
    ctx->pc = 0x21EA9Cu;
    // 0x21ea9c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21EA9Cu;
    SET_GPR_U32(ctx, 31, 0x21EAA4u);
    ctx->pc = 0x21EAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21EA9Cu;
    // 0x21eaa0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21EA9Cu, 0x21EAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EAA4u;
label_21eaa4:
    // 0x21eaa4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21EAA4u;
    {
        const bool branch_taken_0x21eaa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21EAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EAA4u;
        // 0x21eaa8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21eaa4) {
            ctx->pc = 0x21EABCu;
            goto label_21eabc;
        }
    }
    ctx->pc = 0x21EAACu;
label_21eaac:
    // 0x21eaac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21EAACu;
    {
        const bool branch_taken_0x21eaac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21eaac) {
            ctx->pc = 0x21EABCu;
            goto label_21eabc;
        }
    }
    ctx->pc = 0x21EAB4u;
    // 0x21eab4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21EAB4u;
    SET_GPR_U32(ctx, 31, 0x21EABCu);
    ctx->pc = 0x21EAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21EAB4u;
    // 0x21eab8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21EAB4u, 0x21EABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EABCu;
label_21eabc:
    // 0x21eabc: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x21EABCu;
    {
        const bool branch_taken_0x21eabc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x21EAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EABCu;
        // 0x21eac0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21eabc) {
            ctx->pc = 0x21EAD4u;
            goto label_21ead4;
        }
    }
    ctx->pc = 0x21EAC4u;
    // 0x21eac4: 0xc0877b6  jal         func_21DED8
    ctx->pc = 0x21EAC4u;
    SET_GPR_U32(ctx, 31, 0x21EACCu);
    ctx->pc = 0x21EAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21EAC4u;
    // 0x21eac8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DED8u, 0x21EAC4u, 0x21EACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21EACCu;
label_21eacc:
    // 0x21eacc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x21eaccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ead0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x21ead0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_21ead4:
    // 0x21ead4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x21ead4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_21ead8:
    // 0x21ead8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x21ead8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21eadc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x21eadcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21eae0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x21eae0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21eae4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x21eae4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21eae8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x21eae8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21eaec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21eaecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21eaf0: 0x3e00008  jr          $ra
    ctx->pc = 0x21EAF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21EAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21EAF0u;
        // 0x21eaf4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21EAF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21EAF8u;
}
