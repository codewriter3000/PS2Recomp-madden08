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

// Function: FUN_0027bb20
// Address: 0x27bb20 - 0x27bd00
void FUN_0027bb20_0x27bb20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027bb20_0x27bb20");
#endif

    switch (ctx->pc) {
        case 0x27bba4u: goto label_27bba4;
        case 0x27bbc0u: goto label_27bbc0;
        case 0x27bbd8u: goto label_27bbd8;
        case 0x27bbfcu: goto label_27bbfc;
        case 0x27bc14u: goto label_27bc14;
        case 0x27bc20u: goto label_27bc20;
        case 0x27bc44u: goto label_27bc44;
        case 0x27bc64u: goto label_27bc64;
        case 0x27bca0u: goto label_27bca0;
        case 0x27bcbcu: goto label_27bcbc;
        case 0x27bcd8u: goto label_27bcd8;
        default: break;
    }

    ctx->pc = 0x27bb20u;

    // 0x27bb20: 0x27bdf110  addiu       $sp, $sp, -0xEF0
    ctx->pc = 0x27bb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294963472));
    // 0x27bb24: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x27bb24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x27bb28: 0x7fb00ee0  sq          $s0, 0xEE0($sp)
    ctx->pc = 0x27bb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3808), GPR_VEC(ctx, 16));
    // 0x27bb2c: 0x27a60e60  addiu       $a2, $sp, 0xE60
    ctx->pc = 0x27bb2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 3680));
    // 0x27bb30: 0x7fb20ec0  sq          $s2, 0xEC0($sp)
    ctx->pc = 0x27bb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3776), GPR_VEC(ctx, 18));
    // 0x27bb34: 0x3410ffff  ori         $s0, $zero, 0xFFFF
    ctx->pc = 0x27bb34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x27bb38: 0x7fb30eb0  sq          $s3, 0xEB0($sp)
    ctx->pc = 0x27bb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3760), GPR_VEC(ctx, 19));
    // 0x27bb3c: 0x24521368  addiu       $s2, $v0, 0x1368
    ctx->pc = 0x27bb3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4968));
    // 0x27bb40: 0x7fb40ea0  sq          $s4, 0xEA0($sp)
    ctx->pc = 0x27bb40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3744), GPR_VEC(ctx, 20));
    // 0x27bb44: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x27bb44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bb48: 0x7fb50e90  sq          $s5, 0xE90($sp)
    ctx->pc = 0x27bb48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3728), GPR_VEC(ctx, 21));
    // 0x27bb4c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x27bb4cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bb50: 0x7fb60e80  sq          $s6, 0xE80($sp)
    ctx->pc = 0x27bb50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3712), GPR_VEC(ctx, 22));
    // 0x27bb54: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x27bb54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x27bb58: 0x7fb10ed0  sq          $s1, 0xED0($sp)
    ctx->pc = 0x27bb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3792), GPR_VEC(ctx, 17));
    // 0x27bb5c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x27bb5cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bb60: 0xffbf0e70  sd          $ra, 0xE70($sp)
    ctx->pc = 0x27bb60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 3696), GPR_U64(ctx, 31));
    // 0x27bb64: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x27bb64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x27bb68: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27bb68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27bb6c: 0x27a70e64  addiu       $a3, $sp, 0xE64
    ctx->pc = 0x27bb6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 3684));
    // 0x27bb70: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x27bb70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x27bb74: 0x24a50d30  addiu       $a1, $a1, 0xD30
    ctx->pc = 0x27bb74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3376));
    // 0x27bb78: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x27bb78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x27bb7c: 0x27a90014  addiu       $t1, $sp, 0x14
    ctx->pc = 0x27bb7cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x27bb80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27bb80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27bb84: 0x27aa0018  addiu       $t2, $sp, 0x18
    ctx->pc = 0x27bb84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x27bb88: 0x8c4b0000  lw          $t3, 0x0($v0)
    ctx->pc = 0x27bb88u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x27bb8c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x27bb8cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bb90: 0xafa40e60  sw          $a0, 0xE60($sp)
    ctx->pc = 0x27bb90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3680), GPR_U32(ctx, 4));
    // 0x27bb94: 0xafb00e64  sw          $s0, 0xE64($sp)
    ctx->pc = 0x27bb94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3684), GPR_U32(ctx, 16));
    // 0x27bb98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27bb98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bb9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27BB9Cu;
    SET_GPR_U32(ctx, 31, 0x27BBA4u);
    ctx->pc = 0x27BBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BB9Cu;
    // 0x27bba0: 0xafb40000  sw          $s4, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27BB9Cu, 0x27BBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BBA4u;
label_27bba4:
    // 0x27bba4: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x27BBA4u;
    {
        const bool branch_taken_0x27bba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27BBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BBA4u;
        // 0x27bba8: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27bba4) {
            ctx->pc = 0x27BBECu;
            goto label_27bbec;
        }
    }
    ctx->pc = 0x27BBACu;
    // 0x27bbac: 0x8fa20e64  lw          $v0, 0xE64($sp)
    ctx->pc = 0x27bbacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3684)));
    // 0x27bbb0: 0x1050000f  beq         $v0, $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x27BBB0u;
    {
        const bool branch_taken_0x27bbb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x27BBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BBB0u;
        // 0x27bbb4: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27bbb0) {
            ctx->pc = 0x27BBF0u;
            goto label_27bbf0;
        }
    }
    ctx->pc = 0x27BBB8u;
    // 0x27bbb8: 0xc1f6280  jal         func_7D8A00
    ctx->pc = 0x27BBB8u;
    SET_GPR_U32(ctx, 31, 0x27BBC0u);
    ctx->pc = 0x27BBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BBB8u;
    // 0x27bbbc: 0x8e440014  lw          $a0, 0x14($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A00u, 0x27BBB8u, 0x27BBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BBC0u;
label_27bbc0:
    // 0x27bbc0: 0x8fa50e64  lw          $a1, 0xE64($sp)
    ctx->pc = 0x27bbc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3684)));
    // 0x27bbc4: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x27bbc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x27bbc8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x27BBC8u;
    {
        const bool branch_taken_0x27bbc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27BBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BBC8u;
        // 0x27bbcc: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27bbc8) {
            ctx->pc = 0x27BBECu;
            goto label_27bbec;
        }
    }
    ctx->pc = 0x27BBD0u;
    // 0x27bbd0: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x27BBD0u;
    SET_GPR_U32(ctx, 31, 0x27BBD8u);
    ctx->pc = 0x27BBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BBD0u;
    // 0x27bbd4: 0x8e440014  lw          $a0, 0x14($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x27BBD0u, 0x27BBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BBD8u;
label_27bbd8:
    // 0x27bbd8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x27bbd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bbdc: 0x2e220721  sltiu       $v0, $s1, 0x721
    ctx->pc = 0x27bbdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)1825) ? 1 : 0);
    // 0x27bbe0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x27BBE0u;
    {
        const bool branch_taken_0x27bbe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27BBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BBE0u;
        // 0x27bbe4: 0x27b00740  addiu       $s0, $sp, 0x740 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27bbe0) {
            ctx->pc = 0x27BC04u;
            goto label_27bc04;
        }
    }
    ctx->pc = 0x27BBE8u;
    // 0x27bbe8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x27bbe8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_27bbec:
    // 0x27bbec: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x27bbecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_27bbf0:
    // 0x27bbf0: 0x24c6c700  addiu       $a2, $a2, -0x3900
    ctx->pc = 0x27bbf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952704));
    // 0x27bbf4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x27BBF4u;
    SET_GPR_U32(ctx, 31, 0x27BBFCu);
    ctx->pc = 0x27BBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BBF4u;
    // 0x27bbf8: 0x24050720  addiu       $a1, $zero, 0x720 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x27BBF4u, 0x27BBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BBFCu;
label_27bbfc:
    // 0x27bbfc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x27BBFCu;
    {
        const bool branch_taken_0x27bbfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x27bbfc) {
            ctx->pc = 0x27BC64u;
            goto label_27bc64;
        }
    }
    ctx->pc = 0x27BC04u;
label_27bc04:
    // 0x27bc04: 0x8fa50e64  lw          $a1, 0xE64($sp)
    ctx->pc = 0x27bc04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3684)));
    // 0x27bc08: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x27bc08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x27bc0c: 0xc1f5d42  jal         func_7D7508
    ctx->pc = 0x27BC0Cu;
    SET_GPR_U32(ctx, 31, 0x27BC14u);
    ctx->pc = 0x27BC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BC0Cu;
    // 0x27bc10: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7508u, 0x27BC0Cu, 0x27BC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BC14u;
label_27bc14:
    // 0x27bc14: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x27bc14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x27bc18: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x27BC18u;
    SET_GPR_U32(ctx, 31, 0x27BC20u);
    ctx->pc = 0x27BC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BC18u;
    // 0x27bc1c: 0x8fa50e64  lw          $a1, 0xE64($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 3684)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x27BC18u, 0x27BC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BC20u;
label_27bc20:
    // 0x27bc20: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x27bc20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x27bc24: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x27bc24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bc28: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x27bc28u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x27bc2c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x27bc2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bc30: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x27bc30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bc34: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x27bc34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27bc38: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x27bc38u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x27bc3c: 0xc09ef40  jal         func_27BD00
    ctx->pc = 0x27BC3Cu;
    SET_GPR_U32(ctx, 31, 0x27BC44u);
    ctx->pc = 0x27BC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BC3Cu;
    // 0x27bc40: 0x8fa90018  lw          $t1, 0x18($sp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27BD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27BD00u, 0x27BC3Cu, 0x27BC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BC44u;
label_27bc44:
    // 0x27bc44: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27BC44u;
    {
        const bool branch_taken_0x27bc44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27BC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BC44u;
        // 0x27bc48: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27bc44) {
            ctx->pc = 0x27BC54u;
            goto label_27bc54;
        }
    }
    ctx->pc = 0x27BC4Cu;
    // 0x27bc4c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x27BC4Cu;
    {
        const bool branch_taken_0x27bc4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27BC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BC4Cu;
        // 0x27bc50: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27bc4c) {
            ctx->pc = 0x27BC64u;
            goto label_27bc64;
        }
    }
    ctx->pc = 0x27BC54u;
label_27bc54:
    // 0x27bc54: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x27bc54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x27bc58: 0x24c6c700  addiu       $a2, $a2, -0x3900
    ctx->pc = 0x27bc58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952704));
    // 0x27bc5c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x27BC5Cu;
    SET_GPR_U32(ctx, 31, 0x27BC64u);
    ctx->pc = 0x27BC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BC5Cu;
    // 0x27bc60: 0x24050720  addiu       $a1, $zero, 0x720 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x27BC5Cu, 0x27BC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BC64u;
label_27bc64:
    // 0x27bc64: 0x16a0001d  bnez        $s5, . + 4 + (0x1D << 2)
    ctx->pc = 0x27BC64u;
    {
        const bool branch_taken_0x27bc64 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x27BC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BC64u;
        // 0x27bc68: 0x7bb00ee0  lq          $s0, 0xEE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 3808)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27bc64) {
            ctx->pc = 0x27BCDCu;
            goto label_27bcdc;
        }
    }
    ctx->pc = 0x27BC6Cu;
    // 0x27bc6c: 0x138080  sll         $s0, $s3, 2
    ctx->pc = 0x27bc6cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x27bc70: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x27bc70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x27bc74: 0x2138021  addu        $s0, $s0, $s3
    ctx->pc = 0x27bc74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x27bc78: 0x26d21368  addiu       $s2, $s6, 0x1368
    ctx->pc = 0x27bc78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 4968));
    // 0x27bc7c: 0x2148021  addu        $s0, $s0, $s4
    ctx->pc = 0x27bc7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x27bc80: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x27bc80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x27bc84: 0x2042018  mult        $a0, $s0, $a0
    ctx->pc = 0x27bc84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x27bc88: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x27bc88u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x27bc8c: 0x2631c700  addiu       $s1, $s1, -0x3900
    ctx->pc = 0x27bc8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294952704));
    // 0x27bc90: 0x24060060  addiu       $a2, $zero, 0x60
    ctx->pc = 0x27bc90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x27bc94: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x27bc94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bc98: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x27BC98u;
    SET_GPR_U32(ctx, 31, 0x27BCA0u);
    ctx->pc = 0x27BC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BC98u;
    // 0x27bc9c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x27BC98u, 0x27BCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BCA0u;
label_27bca0:
    // 0x27bca0: 0x240400c0  addiu       $a0, $zero, 0xC0
    ctx->pc = 0x27bca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x27bca4: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x27bca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x27bca8: 0x2042018  mult        $a0, $s0, $a0
    ctx->pc = 0x27bca8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x27bcac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x27bcacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bcb0: 0x240600c0  addiu       $a2, $zero, 0xC0
    ctx->pc = 0x27bcb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x27bcb4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x27BCB4u;
    SET_GPR_U32(ctx, 31, 0x27BCBCu);
    ctx->pc = 0x27BCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BCB4u;
    // 0x27bcb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x27BCB4u, 0x27BCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BCBCu;
label_27bcbc:
    // 0x27bcbc: 0x24030600  addiu       $v1, $zero, 0x600
    ctx->pc = 0x27bcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    // 0x27bcc0: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x27bcc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x27bcc4: 0x2038018  mult        $s0, $s0, $v1
    ctx->pc = 0x27bcc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x27bcc8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x27bcc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x27bccc: 0x24060600  addiu       $a2, $zero, 0x600
    ctx->pc = 0x27bcccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    // 0x27bcd0: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x27BCD0u;
    SET_GPR_U32(ctx, 31, 0x27BCD8u);
    ctx->pc = 0x27BCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BCD0u;
    // 0x27bcd4: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x27BCD0u, 0x27BCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BCD8u;
label_27bcd8:
    // 0x27bcd8: 0x7bb00ee0  lq          $s0, 0xEE0($sp)
    ctx->pc = 0x27bcd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 3808)));
label_27bcdc:
    // 0x27bcdc: 0x7bb10ed0  lq          $s1, 0xED0($sp)
    ctx->pc = 0x27bcdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 3792)));
    // 0x27bce0: 0x7bb20ec0  lq          $s2, 0xEC0($sp)
    ctx->pc = 0x27bce0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 3776)));
    // 0x27bce4: 0x7bb30eb0  lq          $s3, 0xEB0($sp)
    ctx->pc = 0x27bce4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 3760)));
    // 0x27bce8: 0x7bb40ea0  lq          $s4, 0xEA0($sp)
    ctx->pc = 0x27bce8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 3744)));
    // 0x27bcec: 0x7bb50e90  lq          $s5, 0xE90($sp)
    ctx->pc = 0x27bcecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 3728)));
    // 0x27bcf0: 0x7bb60e80  lq          $s6, 0xE80($sp)
    ctx->pc = 0x27bcf0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 3712)));
    // 0x27bcf4: 0xdfbf0e70  ld          $ra, 0xE70($sp)
    ctx->pc = 0x27bcf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 3696)));
    // 0x27bcf8: 0x3e00008  jr          $ra
    ctx->pc = 0x27BCF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27BCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BCF8u;
        // 0x27bcfc: 0x27bd0ef0  addiu       $sp, $sp, 0xEF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 3824));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27BCF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27BD00u;
}
