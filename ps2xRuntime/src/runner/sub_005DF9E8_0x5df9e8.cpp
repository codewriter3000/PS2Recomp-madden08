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

// Function: sub_005DF9E8
// Address: 0x5df9e8 - 0x5dfb78
void sub_005DF9E8_0x5df9e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DF9E8_0x5df9e8");
#endif

    ctx->pc = 0x5df9e8u;

    // 0x5df9e8: 0x2ca2000c  sltiu       $v0, $a1, 0xC
    ctx->pc = 0x5df9e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x5df9ec: 0x1040005e  beqz        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x5DF9ECu;
    {
        const bool branch_taken_0x5df9ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DF9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF9ECu;
        // 0x5df9f0: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df9ec) {
            ctx->pc = 0x5DFB68u;
            goto label_5dfb68;
        }
    }
    ctx->pc = 0x5DF9F4u;
    // 0x5df9f4: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5df9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5df9f8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x5df9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x5df9fc: 0x2442d5a0  addiu       $v0, $v0, -0x2A60
    ctx->pc = 0x5df9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956448));
    // 0x5dfa00: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5dfa00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5dfa04: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5dfa04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5dfa08: 0x800008  jr          $a0
    ctx->pc = 0x5DFA08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5DFA10u: goto label_5dfa10;
            case 0x5DFA2Cu: goto label_5dfa2c;
            case 0x5DFA48u: goto label_5dfa48;
            case 0x5DFA64u: goto label_5dfa64;
            case 0x5DFA88u: goto label_5dfa88;
            case 0x5DFAA4u: goto label_5dfaa4;
            case 0x5DFAC0u: goto label_5dfac0;
            case 0x5DFADCu: goto label_5dfadc;
            case 0x5DFAF8u: goto label_5dfaf8;
            case 0x5DFB14u: goto label_5dfb14;
            case 0x5DFB30u: goto label_5dfb30;
            case 0x5DFB4Cu: goto label_5dfb4c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DFA08u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5DFA10u;
label_5dfa10:
    // 0x5dfa10: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x5dfa10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5dfa14: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5dfa14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5dfa18: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x5dfa18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5dfa1c: 0x2442ee08  addiu       $v0, $v0, -0x11F8
    ctx->pc = 0x5dfa1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962696));
    // 0x5dfa20: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5dfa20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5dfa24: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x5DFA24u;
    {
        const bool branch_taken_0x5dfa24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DFA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFA24u;
        // 0x5dfa28: 0x90650014  lbu         $a1, 0x14($v1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dfa24) {
            ctx->pc = 0x5DFB6Cu;
            goto label_5dfb6c;
        }
    }
    ctx->pc = 0x5DFA2Cu;
label_5dfa2c:
    // 0x5dfa2c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x5dfa2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5dfa30: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5dfa30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5dfa34: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x5dfa34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5dfa38: 0x2442ee08  addiu       $v0, $v0, -0x11F8
    ctx->pc = 0x5dfa38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962696));
    // 0x5dfa3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5dfa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5dfa40: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x5DFA40u;
    {
        const bool branch_taken_0x5dfa40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DFA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFA40u;
        // 0x5dfa44: 0x84450004  lh          $a1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dfa40) {
            ctx->pc = 0x5DFB6Cu;
            goto label_5dfb6c;
        }
    }
    ctx->pc = 0x5DFA48u;
label_5dfa48:
    // 0x5dfa48: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x5dfa48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5dfa4c: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5dfa4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5dfa50: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x5dfa50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5dfa54: 0x2442ee08  addiu       $v0, $v0, -0x11F8
    ctx->pc = 0x5dfa54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962696));
    // 0x5dfa58: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5dfa58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5dfa5c: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x5DFA5Cu;
    {
        const bool branch_taken_0x5dfa5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DFA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFA5Cu;
        // 0x5dfa60: 0x90650012  lbu         $a1, 0x12($v1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dfa5c) {
            ctx->pc = 0x5DFB6Cu;
            goto label_5dfb6c;
        }
    }
    ctx->pc = 0x5DFA64u;
label_5dfa64:
    // 0x5dfa64: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x5dfa64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5dfa68: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5dfa68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5dfa6c: 0xc42018  mult        $a0, $a2, $a0
    ctx->pc = 0x5dfa6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5dfa70: 0x2463ee08  addiu       $v1, $v1, -0x11F8
    ctx->pc = 0x5dfa70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962696));
    // 0x5dfa74: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5dfa74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5dfa78: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5dfa78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5dfa7c: 0x84620006  lh          $v0, 0x6($v1)
    ctx->pc = 0x5dfa7cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x5dfa80: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x5DFA80u;
    {
        const bool branch_taken_0x5dfa80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DFA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFA80u;
        // 0x5dfa84: 0x42280b  movn        $a1, $v0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dfa80) {
            ctx->pc = 0x5DFB6Cu;
            goto label_5dfb6c;
        }
    }
    ctx->pc = 0x5DFA88u;
label_5dfa88:
    // 0x5dfa88: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x5dfa88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5dfa8c: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5dfa8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5dfa90: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x5dfa90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5dfa94: 0x2442ee08  addiu       $v0, $v0, -0x11F8
    ctx->pc = 0x5dfa94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962696));
    // 0x5dfa98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5dfa98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5dfa9c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x5DFA9Cu;
    {
        const bool branch_taken_0x5dfa9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DFAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFA9Cu;
        // 0x5dfaa0: 0x9445000a  lhu         $a1, 0xA($v0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dfa9c) {
            ctx->pc = 0x5DFB6Cu;
            goto label_5dfb6c;
        }
    }
    ctx->pc = 0x5DFAA4u;
label_5dfaa4:
    // 0x5dfaa4: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x5dfaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5dfaa8: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5dfaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5dfaac: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x5dfaacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5dfab0: 0x2442ee08  addiu       $v0, $v0, -0x11F8
    ctx->pc = 0x5dfab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962696));
    // 0x5dfab4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5dfab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5dfab8: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x5DFAB8u;
    {
        const bool branch_taken_0x5dfab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DFABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFAB8u;
        // 0x5dfabc: 0x9445000e  lhu         $a1, 0xE($v0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dfab8) {
            ctx->pc = 0x5DFB6Cu;
            goto label_5dfb6c;
        }
    }
    ctx->pc = 0x5DFAC0u;
label_5dfac0:
    // 0x5dfac0: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x5dfac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5dfac4: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5dfac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5dfac8: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x5dfac8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5dfacc: 0x2442ee08  addiu       $v0, $v0, -0x11F8
    ctx->pc = 0x5dfaccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962696));
    // 0x5dfad0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5dfad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5dfad4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x5DFAD4u;
    {
        const bool branch_taken_0x5dfad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DFAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFAD4u;
        // 0x5dfad8: 0x90650013  lbu         $a1, 0x13($v1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dfad4) {
            ctx->pc = 0x5DFB6Cu;
            goto label_5dfb6c;
        }
    }
    ctx->pc = 0x5DFADCu;
label_5dfadc:
    // 0x5dfadc: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x5dfadcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5dfae0: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5dfae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5dfae4: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x5dfae4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5dfae8: 0x2442ee08  addiu       $v0, $v0, -0x11F8
    ctx->pc = 0x5dfae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962696));
    // 0x5dfaec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5dfaecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5dfaf0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x5DFAF0u;
    {
        const bool branch_taken_0x5dfaf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DFAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFAF0u;
        // 0x5dfaf4: 0x84450008  lh          $a1, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dfaf0) {
            ctx->pc = 0x5DFB6Cu;
            goto label_5dfb6c;
        }
    }
    ctx->pc = 0x5DFAF8u;
label_5dfaf8:
    // 0x5dfaf8: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x5dfaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5dfafc: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5dfafcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5dfb00: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x5dfb00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5dfb04: 0x2442ee08  addiu       $v0, $v0, -0x11F8
    ctx->pc = 0x5dfb04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962696));
    // 0x5dfb08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5dfb08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5dfb0c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x5DFB0Cu;
    {
        const bool branch_taken_0x5dfb0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DFB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFB0Cu;
        // 0x5dfb10: 0x9445000c  lhu         $a1, 0xC($v0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dfb0c) {
            ctx->pc = 0x5DFB6Cu;
            goto label_5dfb6c;
        }
    }
    ctx->pc = 0x5DFB14u;
label_5dfb14:
    // 0x5dfb14: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x5dfb14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5dfb18: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5dfb18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5dfb1c: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x5dfb1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5dfb20: 0x2442ee08  addiu       $v0, $v0, -0x11F8
    ctx->pc = 0x5dfb20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962696));
    // 0x5dfb24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5dfb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5dfb28: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5DFB28u;
    {
        const bool branch_taken_0x5dfb28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DFB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFB28u;
        // 0x5dfb2c: 0x94450010  lhu         $a1, 0x10($v0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dfb28) {
            ctx->pc = 0x5DFB6Cu;
            goto label_5dfb6c;
        }
    }
    ctx->pc = 0x5DFB30u;
label_5dfb30:
    // 0x5dfb30: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x5dfb30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5dfb34: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5dfb34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5dfb38: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x5dfb38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5dfb3c: 0x2442ee08  addiu       $v0, $v0, -0x11F8
    ctx->pc = 0x5dfb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962696));
    // 0x5dfb40: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5dfb40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5dfb44: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5DFB44u;
    {
        const bool branch_taken_0x5dfb44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DFB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFB44u;
        // 0x5dfb48: 0x90650015  lbu         $a1, 0x15($v1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dfb44) {
            ctx->pc = 0x5DFB6Cu;
            goto label_5dfb6c;
        }
    }
    ctx->pc = 0x5DFB4Cu;
label_5dfb4c:
    // 0x5dfb4c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x5dfb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5dfb50: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5dfb50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5dfb54: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x5dfb54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5dfb58: 0x2442ee08  addiu       $v0, $v0, -0x11F8
    ctx->pc = 0x5dfb58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962696));
    // 0x5dfb5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5dfb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5dfb60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5DFB60u;
    {
        const bool branch_taken_0x5dfb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DFB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFB60u;
        // 0x5dfb64: 0x90650016  lbu         $a1, 0x16($v1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dfb60) {
            ctx->pc = 0x5DFB6Cu;
            goto label_5dfb6c;
        }
    }
    ctx->pc = 0x5DFB68u;
label_5dfb68:
    // 0x5dfb68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5dfb68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5dfb6c:
    // 0x5dfb6c: 0x3e00008  jr          $ra
    ctx->pc = 0x5DFB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DFB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFB6Cu;
        // 0x5dfb70: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DFB6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DFB74u;
    // 0x5dfb74: 0x0  nop
    ctx->pc = 0x5dfb74u;
    // NOP
}
