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

// Function: FUN_004cd968
// Address: 0x4cd968 - 0x4cdba8
void FUN_004cd968_0x4cd968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004cd968_0x4cd968");
#endif

    switch (ctx->pc) {
        case 0x4cd9a0u: goto label_4cd9a0;
        case 0x4cd9a8u: goto label_4cd9a8;
        case 0x4cd9b0u: goto label_4cd9b0;
        case 0x4cd9b8u: goto label_4cd9b8;
        case 0x4cd9c0u: goto label_4cd9c0;
        case 0x4cd9e8u: goto label_4cd9e8;
        case 0x4cd9f4u: goto label_4cd9f4;
        case 0x4cda0cu: goto label_4cda0c;
        case 0x4cda24u: goto label_4cda24;
        case 0x4cda38u: goto label_4cda38;
        case 0x4cda44u: goto label_4cda44;
        case 0x4cda50u: goto label_4cda50;
        case 0x4cda80u: goto label_4cda80;
        case 0x4cda94u: goto label_4cda94;
        case 0x4cdaa4u: goto label_4cdaa4;
        case 0x4cdae0u: goto label_4cdae0;
        case 0x4cdafcu: goto label_4cdafc;
        case 0x4cdb10u: goto label_4cdb10;
        case 0x4cdb30u: goto label_4cdb30;
        case 0x4cdb4cu: goto label_4cdb4c;
        case 0x4cdb60u: goto label_4cdb60;
        default: break;
    }

    ctx->pc = 0x4cd968u;

    // 0x4cd968: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4cd968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4cd96c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4cd96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x4cd970: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x4cd970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x4cd974: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x4cd974u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cd978: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4cd978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4cd97c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4cd97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4cd980: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4cd980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4cd984: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4cd984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4cd988: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4cd988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4cd98c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4cd98cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4cd990: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4cd990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4cd994: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4cd994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4cd998: 0xc189820  jal         func_626080
    ctx->pc = 0x4CD998u;
    SET_GPR_U32(ctx, 31, 0x4CD9A0u);
    ctx->pc = 0x4CD99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD998u;
    // 0x4cd99c: 0x3c1e00ff  lui         $fp, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626080u, 0x4CD998u, 0x4CD9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD9A0u;
label_4cd9a0:
    // 0x4cd9a0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4CD9A0u;
    SET_GPR_U32(ctx, 31, 0x4CD9A8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4CD9A0u, 0x4CD9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD9A8u;
label_4cd9a8:
    // 0x4cd9a8: 0xc189852  jal         func_626148
    ctx->pc = 0x4CD9A8u;
    SET_GPR_U32(ctx, 31, 0x4CD9B0u);
    ctx->pc = 0x4CD9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD9A8u;
    // 0x4cd9ac: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626148u, 0x4CD9A8u, 0x4CD9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD9B0u;
label_4cd9b0:
    // 0x4cd9b0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x4cd9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4cd9b4: 0x0  nop
    ctx->pc = 0x4cd9b4u;
    // NOP
label_4cd9b8:
    // 0x4cd9b8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4CD9B8u;
    SET_GPR_U32(ctx, 31, 0x4CD9C0u);
    ctx->pc = 0x4CD9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD9B8u;
    // 0x4cd9bc: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4CD9B8u, 0x4CD9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD9C0u;
label_4cd9c0:
    // 0x4cd9c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4cd9c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cd9c4: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4cd9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4cd9c8: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x4cd9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x4cd9cc: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x4cd9ccu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4cd9d0: 0x14820065  bne         $a0, $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x4CD9D0u;
    {
        const bool branch_taken_0x4cd9d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4CD9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD9D0u;
        // 0x4cd9d4: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd9d0) {
            ctx->pc = 0x4CDB68u;
            goto label_4cdb68;
        }
    }
    ctx->pc = 0x4CD9D8u;
    // 0x4cd9d8: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4cd9d8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4cd9dc: 0x26340150  addiu       $s4, $s1, 0x150
    ctx->pc = 0x4cd9dcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4cd9e0: 0xc16895c  jal         func_5A2570
    ctx->pc = 0x4CD9E0u;
    SET_GPR_U32(ctx, 31, 0x4CD9E8u);
    ctx->pc = 0x4CD9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD9E0u;
    // 0x4cd9e4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2570u, 0x4CD9E0u, 0x4CD9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD9E8u;
label_4cd9e8:
    // 0x4cd9e8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4cd9e8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cd9ec: 0xc17202e  jal         func_5C80B8
    ctx->pc = 0x4CD9ECu;
    SET_GPR_U32(ctx, 31, 0x4CD9F4u);
    ctx->pc = 0x4CD9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CD9ECu;
    // 0x4cd9f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C80B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C80B8u, 0x4CD9ECu, 0x4CD9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CD9F4u;
label_4cd9f4:
    // 0x4cd9f4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4cd9f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cd9f8: 0x16600006  bnez        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x4CD9F8u;
    {
        const bool branch_taken_0x4cd9f8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CD9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CD9F8u;
        // 0x4cd9fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cd9f8) {
            ctx->pc = 0x4CDA14u;
            goto label_4cda14;
        }
    }
    ctx->pc = 0x4CDA00u;
    // 0x4cda00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4cda00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cda04: 0xc168916  jal         func_5A2458
    ctx->pc = 0x4CDA04u;
    SET_GPR_U32(ctx, 31, 0x4CDA0Cu);
    ctx->pc = 0x4CDA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDA04u;
    // 0x4cda08: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x4CDA04u, 0x4CDA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDA0Cu;
label_4cda0c:
    // 0x4cda0c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x4CDA0Cu;
    {
        const bool branch_taken_0x4cda0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CDA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDA0Cu;
        // 0x4cda10: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cda0c) {
            ctx->pc = 0x4CDAA8u;
            goto label_4cdaa8;
        }
    }
    ctx->pc = 0x4CDA14u;
label_4cda14:
    // 0x4cda14: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4cda14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cda18: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x4cda18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x4cda1c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4CDA1Cu;
    SET_GPR_U32(ctx, 31, 0x4CDA24u);
    ctx->pc = 0x4CDA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDA1Cu;
    // 0x4cda20: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4CDA1Cu, 0x4CDA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDA24u;
label_4cda24:
    // 0x4cda24: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x4cda24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4cda28: 0x54430020  bnel        $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x4CDA28u;
    {
        const bool branch_taken_0x4cda28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4cda28) {
            ctx->pc = 0x4CDA2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CDA28u;
            // 0x4cda2c: 0x92620000  lbu         $v0, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CDAACu;
            goto label_4cdaac;
        }
    }
    ctx->pc = 0x4CDA30u;
    // 0x4cda30: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4CDA30u;
    SET_GPR_U32(ctx, 31, 0x4CDA38u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4CDA30u, 0x4CDA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDA38u;
label_4cda38:
    // 0x4cda38: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4cda38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cda3c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CDA3Cu;
    SET_GPR_U32(ctx, 31, 0x4CDA44u);
    ctx->pc = 0x4CDA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDA3Cu;
    // 0x4cda40: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CDA3Cu, 0x4CDA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDA44u;
label_4cda44:
    // 0x4cda44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4cda44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cda48: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x4CDA48u;
    SET_GPR_U32(ctx, 31, 0x4CDA50u);
    ctx->pc = 0x4CDA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDA48u;
    // 0x4cda4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x4CDA48u, 0x4CDA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDA50u;
label_4cda50:
    // 0x4cda50: 0x16c00005  bnez        $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x4CDA50u;
    {
        const bool branch_taken_0x4cda50 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CDA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDA50u;
        // 0x4cda54: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cda50) {
            ctx->pc = 0x4CDA68u;
            goto label_4cda68;
        }
    }
    ctx->pc = 0x4CDA58u;
    // 0x4cda58: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x4cda58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4cda5c: 0x5e1024  and         $v0, $v0, $fp
    ctx->pc = 0x4cda5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 30));
    // 0x4cda60: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4CDA60u;
    {
        const bool branch_taken_0x4cda60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CDA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDA60u;
        // 0x4cda64: 0x23402  srl         $a2, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cda60) {
            ctx->pc = 0x4CDA84u;
            goto label_4cda84;
        }
    }
    ctx->pc = 0x4CDA68u;
label_4cda68:
    // 0x4cda68: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x4cda68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4cda6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4cda6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cda70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4cda70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cda74: 0xbe2824  and         $a1, $a1, $fp
    ctx->pc = 0x4cda74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 30));
    // 0x4cda78: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4CDA78u;
    SET_GPR_U32(ctx, 31, 0x4CDA80u);
    ctx->pc = 0x4CDA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDA78u;
    // 0x4cda7c: 0x52c02  srl         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4CDA78u, 0x4CDA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDA80u;
label_4cda80:
    // 0x4cda80: 0x90460028  lbu         $a2, 0x28($v0)
    ctx->pc = 0x4cda80u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
label_4cda84:
    // 0x4cda84: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4cda84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cda88: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4cda88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cda8c: 0xc16866a  jal         func_5A19A8
    ctx->pc = 0x4CDA8Cu;
    SET_GPR_U32(ctx, 31, 0x4CDA94u);
    ctx->pc = 0x4CDA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDA8Cu;
    // 0x4cda90: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A19A8u, 0x4CDA8Cu, 0x4CDA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDA94u;
label_4cda94:
    // 0x4cda94: 0x92250b30  lbu         $a1, 0xB30($s1)
    ctx->pc = 0x4cda94u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x4cda98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4cda98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cda9c: 0xc189cfc  jal         func_6273F0
    ctx->pc = 0x4CDA9Cu;
    SET_GPR_U32(ctx, 31, 0x4CDAA4u);
    ctx->pc = 0x4CDAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDA9Cu;
    // 0x4cdaa0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6273F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6273F0u, 0x4CDA9Cu, 0x4CDAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDAA4u;
label_4cdaa4:
    // 0x4cdaa4: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x4cdaa4u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4cdaa8:
    // 0x4cdaa8: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x4cdaa8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_4cdaac:
    // 0x4cdaac: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x4cdaacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x4cdab0: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x4cdab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x4cdab4: 0x14430017  bne         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x4CDAB4u;
    {
        const bool branch_taken_0x4cdab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4cdab4) {
            ctx->pc = 0x4CDB14u;
            goto label_4cdb14;
        }
    }
    ctx->pc = 0x4CDABCu;
    // 0x4cdabc: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x4cdabcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x4cdac0: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x4cdac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x4cdac4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4CDAC4u;
    {
        const bool branch_taken_0x4cdac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cdac4) {
            ctx->pc = 0x4CDAD8u;
            goto label_4cdad8;
        }
    }
    ctx->pc = 0x4CDACCu;
    // 0x4cdacc: 0x8e82001c  lw          $v0, 0x1C($s4)
    ctx->pc = 0x4cdaccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x4cdad0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4CDAD0u;
    {
        const bool branch_taken_0x4cdad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cdad0) {
            ctx->pc = 0x4CDAF4u;
            goto label_4cdaf4;
        }
    }
    ctx->pc = 0x4CDAD8u;
label_4cdad8:
    // 0x4cdad8: 0xc183fb2  jal         func_60FEC8
    ctx->pc = 0x4CDAD8u;
    SET_GPR_U32(ctx, 31, 0x4CDAE0u);
    ctx->pc = 0x4CDADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDAD8u;
    // 0x4cdadc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FEC8u, 0x4CDAD8u, 0x4CDAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDAE0u;
label_4cdae0:
    // 0x4cdae0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4CDAE0u;
    {
        const bool branch_taken_0x4cdae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cdae0) {
            ctx->pc = 0x4CDB14u;
            goto label_4cdb14;
        }
    }
    ctx->pc = 0x4CDAE8u;
    // 0x4cdae8: 0x8e82001c  lw          $v0, 0x1C($s4)
    ctx->pc = 0x4cdae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x4cdaec: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4CDAECu;
    {
        const bool branch_taken_0x4cdaec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4cdaec) {
            ctx->pc = 0x4CDB14u;
            goto label_4cdb14;
        }
    }
    ctx->pc = 0x4CDAF4u;
label_4cdaf4:
    // 0x4cdaf4: 0xc1894b0  jal         func_6252C0
    ctx->pc = 0x4CDAF4u;
    SET_GPR_U32(ctx, 31, 0x4CDAFCu);
    ctx->pc = 0x4CDAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDAF4u;
    // 0x4cdaf8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6252C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6252C0u, 0x4CDAF4u, 0x4CDAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDAFCu;
label_4cdafc:
    // 0x4cdafc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4cdafcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cdb00: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4CDB00u;
    {
        const bool branch_taken_0x4cdb00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CDB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDB00u;
        // 0x4cdb04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cdb00) {
            ctx->pc = 0x4CDB14u;
            goto label_4cdb14;
        }
    }
    ctx->pc = 0x4CDB08u;
    // 0x4cdb08: 0xc1894a0  jal         func_625280
    ctx->pc = 0x4CDB08u;
    SET_GPR_U32(ctx, 31, 0x4CDB10u);
    ctx->pc = 0x4CDB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDB08u;
    // 0x4cdb0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x625280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x625280u, 0x4CDB08u, 0x4CDB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDB10u;
label_4cdb10:
    // 0x4cdb10: 0xae90001c  sw          $s0, 0x1C($s4)
    ctx->pc = 0x4cdb10u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 16));
label_4cdb14:
    // 0x4cdb14: 0x12400014  beqz        $s2, . + 4 + (0x14 << 2)
    ctx->pc = 0x4CDB14u;
    {
        const bool branch_taken_0x4cdb14 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CDB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDB14u;
        // 0x4cdb18: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cdb14) {
            ctx->pc = 0x4CDB68u;
            goto label_4cdb68;
        }
    }
    ctx->pc = 0x4CDB1Cu;
    // 0x4cdb1c: 0x8e82001c  lw          $v0, 0x1C($s4)
    ctx->pc = 0x4cdb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x4cdb20: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4CDB20u;
    {
        const bool branch_taken_0x4cdb20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cdb20) {
            ctx->pc = 0x4CDB44u;
            goto label_4cdb44;
        }
    }
    ctx->pc = 0x4CDB28u;
    // 0x4cdb28: 0xc183fb2  jal         func_60FEC8
    ctx->pc = 0x4CDB28u;
    SET_GPR_U32(ctx, 31, 0x4CDB30u);
    ctx->pc = 0x4CDB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDB28u;
    // 0x4cdb2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FEC8u, 0x4CDB28u, 0x4CDB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDB30u;
label_4cdb30:
    // 0x4cdb30: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4CDB30u;
    {
        const bool branch_taken_0x4cdb30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CDB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDB30u;
        // 0x4cdb34: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cdb30) {
            ctx->pc = 0x4CDB68u;
            goto label_4cdb68;
        }
    }
    ctx->pc = 0x4CDB38u;
    // 0x4cdb38: 0x8e82001c  lw          $v0, 0x1C($s4)
    ctx->pc = 0x4cdb38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x4cdb3c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4CDB3Cu;
    {
        const bool branch_taken_0x4cdb3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CDB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDB3Cu;
        // 0x4cdb40: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cdb3c) {
            ctx->pc = 0x4CDB68u;
            goto label_4cdb68;
        }
    }
    ctx->pc = 0x4CDB44u;
label_4cdb44:
    // 0x4cdb44: 0xc189620  jal         func_625880
    ctx->pc = 0x4CDB44u;
    SET_GPR_U32(ctx, 31, 0x4CDB4Cu);
    ctx->pc = 0x4CDB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDB44u;
    // 0x4cdb48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x625880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x625880u, 0x4CDB44u, 0x4CDB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDB4Cu;
label_4cdb4c:
    // 0x4cdb4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4cdb4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cdb50: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4CDB50u;
    {
        const bool branch_taken_0x4cdb50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CDB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDB50u;
        // 0x4cdb54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cdb50) {
            ctx->pc = 0x4CDB64u;
            goto label_4cdb64;
        }
    }
    ctx->pc = 0x4CDB58u;
    // 0x4cdb58: 0xc1894a8  jal         func_6252A0
    ctx->pc = 0x4CDB58u;
    SET_GPR_U32(ctx, 31, 0x4CDB60u);
    ctx->pc = 0x4CDB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CDB58u;
    // 0x4cdb5c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6252A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6252A0u, 0x4CDB58u, 0x4CDB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CDB60u;
label_4cdb60:
    // 0x4cdb60: 0xae90001c  sw          $s0, 0x1C($s4)
    ctx->pc = 0x4cdb60u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 16));
label_4cdb64:
    // 0x4cdb64: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x4cdb64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_4cdb68:
    // 0x4cdb68: 0x305700ff  andi        $s7, $v0, 0xFF
    ctx->pc = 0x4cdb68u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4cdb6c: 0x2ee3000b  sltiu       $v1, $s7, 0xB
    ctx->pc = 0x4cdb6cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4cdb70: 0x1460ff91  bnez        $v1, . + 4 + (-0x6F << 2)
    ctx->pc = 0x4CDB70u;
    {
        const bool branch_taken_0x4cdb70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CDB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDB70u;
        // 0x4cdb74: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cdb70) {
            ctx->pc = 0x4CD9B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4cd9b8;
        }
    }
    ctx->pc = 0x4CDB78u;
    // 0x4cdb78: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4cdb78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4cdb7c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4cdb7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4cdb80: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4cdb80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4cdb84: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4cdb84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4cdb88: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4cdb88u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4cdb8c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4cdb8cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4cdb90: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4cdb90u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4cdb94: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x4cdb94u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4cdb98: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x4cdb98u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4cdb9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4cdb9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4cdba0: 0x3e00008  jr          $ra
    ctx->pc = 0x4CDBA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CDBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDBA0u;
        // 0x4cdba4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CDBA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CDBA8u;
}
