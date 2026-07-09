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

// Function: sub_006DC078
// Address: 0x6dc078 - 0x6dc1f8
void sub_006DC078_0x6dc078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DC078_0x6dc078");
#endif

    switch (ctx->pc) {
        case 0x6dc0b4u: goto label_6dc0b4;
        case 0x6dc0e4u: goto label_6dc0e4;
        case 0x6dc13cu: goto label_6dc13c;
        case 0x6dc18cu: goto label_6dc18c;
        case 0x6dc1c4u: goto label_6dc1c4;
        case 0x6dc1dcu: goto label_6dc1dc;
        default: break;
    }

    ctx->pc = 0x6dc078u;

    // 0x6dc078: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6dc078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6dc07c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6dc07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6dc080: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6dc080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6dc084: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6dc084u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc088: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6dc088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6dc08c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6dc08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6dc090: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x6dc090u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x6dc094: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6dc094u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc098: 0x102023  negu        $a0, $s0
    ctx->pc = 0x6dc098u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    // 0x6dc09c: 0x202200b  movn        $a0, $s0, $v0
    ctx->pc = 0x6dc09cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 16));
    // 0x6dc0a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6dc0a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6dc0a4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6dc0a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc0a8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6dc0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6dc0ac: 0xc073afc  jal         func_1CEBF0
    ctx->pc = 0x6DC0ACu;
    SET_GPR_U32(ctx, 31, 0x6DC0B4u);
    ctx->pc = 0x6DC0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC0ACu;
    // 0x6dc0b0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEBF0u, 0x6DC0ACu, 0x6DC0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC0B4u;
label_6dc0b4:
    // 0x6dc0b4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x6dc0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dc0b8: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x6dc0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x6dc0bc: 0x3442423f  ori         $v0, $v0, 0x423F
    ctx->pc = 0x6dc0bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16959);
    // 0x6dc0c0: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x6dc0c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6dc0c4: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x6DC0C4u;
    {
        const bool branch_taken_0x6dc0c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DC0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC0C4u;
        // 0x6dc0c8: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc0c4) {
            ctx->pc = 0x6DC144u;
            goto label_6dc144;
        }
    }
    ctx->pc = 0x6DC0CCu;
    // 0x6dc0cc: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6DC0CCu;
    {
        const bool branch_taken_0x6dc0cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DC0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC0CCu;
        // 0x6dc0d0: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc0cc) {
            ctx->pc = 0x6DC0ECu;
            goto label_6dc0ec;
        }
    }
    ctx->pc = 0x6DC0D4u;
    // 0x6dc0d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6dc0d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc0d8: 0x24a599a8  addiu       $a1, $a1, -0x6658
    ctx->pc = 0x6dc0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941096));
    // 0x6dc0dc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DC0DCu;
    SET_GPR_U32(ctx, 31, 0x6DC0E4u);
    ctx->pc = 0x6DC0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC0DCu;
    // 0x6dc0e0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DC0DCu, 0x6DC0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC0E4u;
label_6dc0e4:
    // 0x6dc0e4: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x6DC0E4u;
    {
        const bool branch_taken_0x6dc0e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DC0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC0E4u;
        // 0x6dc0e8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc0e4) {
            ctx->pc = 0x6DC1E0u;
            goto label_6dc1e0;
        }
    }
    ctx->pc = 0x6DC0ECu;
label_6dc0ec:
    // 0x6dc0ec: 0x6010009  bgez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6DC0ECu;
    {
        const bool branch_taken_0x6dc0ec = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x6DC0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC0ECu;
        // 0x6dc0f0: 0x240203e8  addiu       $v0, $zero, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc0ec) {
            ctx->pc = 0x6DC114u;
            goto label_6dc114;
        }
    }
    ctx->pc = 0x6DC0F4u;
    // 0x6dc0f4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6dc0f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6dc0f8: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x6dc0f8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x6dc0fc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DC0FCu;
    {
        const bool branch_taken_0x6dc0fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dc0fc) {
            ctx->pc = 0x6DC100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DC0FCu;
            // 0x6dc100: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DC104u;
            goto label_6dc104;
        }
    }
    ctx->pc = 0x6DC104u;
label_6dc104:
    // 0x6dc104: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6dc104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc108: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6dc108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc10c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6DC10Cu;
    {
        const bool branch_taken_0x6dc10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DC110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC10Cu;
        // 0x6dc110: 0x24c699b0  addiu       $a2, $a2, -0x6650 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc10c) {
            ctx->pc = 0x6DC130u;
            goto label_6dc130;
        }
    }
    ctx->pc = 0x6DC114u;
label_6dc114:
    // 0x6dc114: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6dc114u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6dc118: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x6dc118u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x6dc11c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DC11Cu;
    {
        const bool branch_taken_0x6dc11c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dc11c) {
            ctx->pc = 0x6DC120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DC11Cu;
            // 0x6dc120: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DC124u;
            goto label_6dc124;
        }
    }
    ctx->pc = 0x6DC124u;
label_6dc124:
    // 0x6dc124: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6dc124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc128: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6dc128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc12c: 0x24c699b8  addiu       $a2, $a2, -0x6648
    ctx->pc = 0x6dc12cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941112));
label_6dc130:
    // 0x6dc130: 0x3812  mflo        $a3
    ctx->pc = 0x6dc130u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x6dc134: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DC134u;
    SET_GPR_U32(ctx, 31, 0x6DC13Cu);
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DC134u, 0x6DC13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC13Cu;
label_6dc13c:
    // 0x6dc13c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x6DC13Cu;
    {
        const bool branch_taken_0x6dc13c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DC140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC13Cu;
        // 0x6dc140: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc13c) {
            ctx->pc = 0x6DC1E0u;
            goto label_6dc1e0;
        }
    }
    ctx->pc = 0x6DC144u;
label_6dc144:
    // 0x6dc144: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x6dc144u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x6dc148: 0x34424240  ori         $v0, $v0, 0x4240
    ctx->pc = 0x6dc148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16960);
    // 0x6dc14c: 0x34634240  ori         $v1, $v1, 0x4240
    ctx->pc = 0x6dc14cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16960);
    // 0x6dc150: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x6dc150u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x6dc154: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DC154u;
    {
        const bool branch_taken_0x6dc154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dc154) {
            ctx->pc = 0x6DC158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DC154u;
            // 0x6dc158: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DC15Cu;
            goto label_6dc15c;
        }
    }
    ctx->pc = 0x6DC15Cu;
label_6dc15c:
    // 0x6dc15c: 0x24022710  addiu       $v0, $zero, 0x2710
    ctx->pc = 0x6dc15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x6dc160: 0x3812  mflo        $a3
    ctx->pc = 0x6dc160u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x6dc164: 0x2010  mfhi        $a0
    ctx->pc = 0x6dc164u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x6dc168: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x6dc168u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x6dc16c: 0x4012  mflo        $t0
    ctx->pc = 0x6dc16cu;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x6dc170: 0x6010008  bgez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6DC170u;
    {
        const bool branch_taken_0x6dc170 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x6DC174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC170u;
        // 0x6dc174: 0x2ce2000a  sltiu       $v0, $a3, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc170) {
            ctx->pc = 0x6DC194u;
            goto label_6dc194;
        }
    }
    ctx->pc = 0x6DC178u;
    // 0x6dc178: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6dc178u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6dc17c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6dc17cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc180: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6dc180u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc184: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DC184u;
    SET_GPR_U32(ctx, 31, 0x6DC18Cu);
    ctx->pc = 0x6DC188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC184u;
    // 0x6dc188: 0x24c6b550  addiu       $a2, $a2, -0x4AB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DC184u, 0x6DC18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC18Cu;
label_6dc18c:
    // 0x6dc18c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6DC18Cu;
    {
        const bool branch_taken_0x6dc18c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DC190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC18Cu;
        // 0x6dc190: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc18c) {
            ctx->pc = 0x6DC1E0u;
            goto label_6dc1e0;
        }
    }
    ctx->pc = 0x6DC194u;
label_6dc194:
    // 0x6dc194: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6DC194u;
    {
        const bool branch_taken_0x6dc194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DC198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC194u;
        // 0x6dc198: 0x3c06008f  lui         $a2, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc194) {
            ctx->pc = 0x6DC1CCu;
            goto label_6dc1cc;
        }
    }
    ctx->pc = 0x6DC19Cu;
    // 0x6dc19c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x6dc19cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6dc1a0: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6dc1a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6dc1a4: 0x102001b  divu        $zero, $t0, $v0
    ctx->pc = 0x6dc1a4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,8); } }
    // 0x6dc1a8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DC1A8u;
    {
        const bool branch_taken_0x6dc1a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dc1a8) {
            ctx->pc = 0x6DC1ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DC1A8u;
            // 0x6dc1ac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DC1B0u;
            goto label_6dc1b0;
        }
    }
    ctx->pc = 0x6DC1B0u;
label_6dc1b0:
    // 0x6dc1b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6dc1b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc1b4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6dc1b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc1b8: 0x4012  mflo        $t0
    ctx->pc = 0x6dc1b8u;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x6dc1bc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DC1BCu;
    SET_GPR_U32(ctx, 31, 0x6DC1C4u);
    ctx->pc = 0x6DC1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC1BCu;
    // 0x6dc1c0: 0x24c6b560  addiu       $a2, $a2, -0x4AA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DC1BCu, 0x6DC1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC1C4u;
label_6dc1c4:
    // 0x6dc1c4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6DC1C4u;
    {
        const bool branch_taken_0x6dc1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DC1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC1C4u;
        // 0x6dc1c8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc1c4) {
            ctx->pc = 0x6DC1E0u;
            goto label_6dc1e0;
        }
    }
    ctx->pc = 0x6DC1CCu;
label_6dc1cc:
    // 0x6dc1cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6dc1ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc1d0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6dc1d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc1d4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DC1D4u;
    SET_GPR_U32(ctx, 31, 0x6DC1DCu);
    ctx->pc = 0x6DC1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC1D4u;
    // 0x6dc1d8: 0x24c6b570  addiu       $a2, $a2, -0x4A90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DC1D4u, 0x6DC1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC1DCu;
label_6dc1dc:
    // 0x6dc1dc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6dc1dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6dc1e0:
    // 0x6dc1e0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6dc1e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6dc1e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6dc1e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6dc1e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6dc1e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dc1ec: 0x3e00008  jr          $ra
    ctx->pc = 0x6DC1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DC1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC1ECu;
        // 0x6dc1f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DC1ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DC1F4u;
    // 0x6dc1f4: 0x0  nop
    ctx->pc = 0x6dc1f4u;
    // NOP
}
