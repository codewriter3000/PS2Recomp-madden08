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

// Function: sub_00226170
// Address: 0x226170 - 0x2262b8
void sub_00226170_0x226170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226170_0x226170");
#endif

    switch (ctx->pc) {
        case 0x2261acu: goto label_2261ac;
        case 0x2261dcu: goto label_2261dc;
        case 0x226234u: goto label_226234;
        case 0x226284u: goto label_226284;
        case 0x22629cu: goto label_22629c;
        default: break;
    }

    ctx->pc = 0x226170u;

    // 0x226170: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x226170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x226174: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x226174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x226178: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x226178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x22617c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x22617cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226180: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x226180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x226184: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x226184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x226188: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x226188u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x22618c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x22618cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226190: 0x102023  negu        $a0, $s0
    ctx->pc = 0x226190u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    // 0x226194: 0x202200b  movn        $a0, $s0, $v0
    ctx->pc = 0x226194u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 16));
    // 0x226198: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x226198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22619c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x22619cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2261a0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2261a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2261a4: 0xc073afc  jal         func_1CEBF0
    ctx->pc = 0x2261A4u;
    SET_GPR_U32(ctx, 31, 0x2261ACu);
    ctx->pc = 0x2261A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2261A4u;
    // 0x2261a8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEBF0u, 0x2261A4u, 0x2261ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2261ACu;
label_2261ac:
    // 0x2261ac: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2261acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2261b0: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x2261b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x2261b4: 0x3442423f  ori         $v0, $v0, 0x423F
    ctx->pc = 0x2261b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16959);
    // 0x2261b8: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x2261b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x2261bc: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2261BCu;
    {
        const bool branch_taken_0x2261bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2261C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2261BCu;
        // 0x2261c0: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2261bc) {
            ctx->pc = 0x22623Cu;
            goto label_22623c;
        }
    }
    ctx->pc = 0x2261C4u;
    // 0x2261c4: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2261C4u;
    {
        const bool branch_taken_0x2261c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2261C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2261C4u;
        // 0x2261c8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2261c4) {
            ctx->pc = 0x2261E4u;
            goto label_2261e4;
        }
    }
    ctx->pc = 0x2261CCu;
    // 0x2261cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2261ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2261d0: 0x24a5b118  addiu       $a1, $a1, -0x4EE8
    ctx->pc = 0x2261d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947096));
    // 0x2261d4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2261D4u;
    SET_GPR_U32(ctx, 31, 0x2261DCu);
    ctx->pc = 0x2261D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2261D4u;
    // 0x2261d8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2261D4u, 0x2261DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2261DCu;
label_2261dc:
    // 0x2261dc: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2261DCu;
    {
        const bool branch_taken_0x2261dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2261E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2261DCu;
        // 0x2261e0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2261dc) {
            ctx->pc = 0x2262A0u;
            goto label_2262a0;
        }
    }
    ctx->pc = 0x2261E4u;
label_2261e4:
    // 0x2261e4: 0x6010009  bgez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2261E4u;
    {
        const bool branch_taken_0x2261e4 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x2261E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2261E4u;
        // 0x2261e8: 0x240203e8  addiu       $v0, $zero, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2261e4) {
            ctx->pc = 0x22620Cu;
            goto label_22620c;
        }
    }
    ctx->pc = 0x2261ECu;
    // 0x2261ec: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2261ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2261f0: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x2261f0u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x2261f4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2261F4u;
    {
        const bool branch_taken_0x2261f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2261f4) {
            ctx->pc = 0x2261F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2261F4u;
            // 0x2261f8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2261FCu;
            goto label_2261fc;
        }
    }
    ctx->pc = 0x2261FCu;
label_2261fc:
    // 0x2261fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2261fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226200: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x226200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226204: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x226204u;
    {
        const bool branch_taken_0x226204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226204u;
        // 0x226208: 0x24c6b120  addiu       $a2, $a2, -0x4EE0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294947104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226204) {
            ctx->pc = 0x226228u;
            goto label_226228;
        }
    }
    ctx->pc = 0x22620Cu;
label_22620c:
    // 0x22620c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x22620cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x226210: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x226210u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x226214: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x226214u;
    {
        const bool branch_taken_0x226214 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x226214) {
            ctx->pc = 0x226218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226214u;
            // 0x226218: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22621Cu;
            goto label_22621c;
        }
    }
    ctx->pc = 0x22621Cu;
label_22621c:
    // 0x22621c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22621cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226220: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x226220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226224: 0x24c6b128  addiu       $a2, $a2, -0x4ED8
    ctx->pc = 0x226224u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294947112));
label_226228:
    // 0x226228: 0x3812  mflo        $a3
    ctx->pc = 0x226228u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x22622c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x22622Cu;
    SET_GPR_U32(ctx, 31, 0x226234u);
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x22622Cu, 0x226234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226234u;
label_226234:
    // 0x226234: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x226234u;
    {
        const bool branch_taken_0x226234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226234u;
        // 0x226238: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226234) {
            ctx->pc = 0x2262A0u;
            goto label_2262a0;
        }
    }
    ctx->pc = 0x22623Cu;
label_22623c:
    // 0x22623c: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x22623cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x226240: 0x34424240  ori         $v0, $v0, 0x4240
    ctx->pc = 0x226240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16960);
    // 0x226244: 0x34634240  ori         $v1, $v1, 0x4240
    ctx->pc = 0x226244u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16960);
    // 0x226248: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x226248u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x22624c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x22624Cu;
    {
        const bool branch_taken_0x22624c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22624c) {
            ctx->pc = 0x226250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22624Cu;
            // 0x226250: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x226254u;
            goto label_226254;
        }
    }
    ctx->pc = 0x226254u;
label_226254:
    // 0x226254: 0x24022710  addiu       $v0, $zero, 0x2710
    ctx->pc = 0x226254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x226258: 0x3812  mflo        $a3
    ctx->pc = 0x226258u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x22625c: 0x2010  mfhi        $a0
    ctx->pc = 0x22625cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x226260: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x226260u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x226264: 0x4012  mflo        $t0
    ctx->pc = 0x226264u;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x226268: 0x6030008  bgezl       $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x226268u;
    {
        const bool branch_taken_0x226268 = (GPR_S32(ctx, 16) >= 0);
        if (branch_taken_0x226268) {
            ctx->pc = 0x22626Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226268u;
            // 0x22626c: 0x3c060014  lui         $a2, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22628Cu;
            goto label_22628c;
        }
    }
    ctx->pc = 0x226270u;
    // 0x226270: 0x3c060014  lui         $a2, 0x14
    ctx->pc = 0x226270u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20 << 16));
    // 0x226274: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x226274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226278: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x226278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22627c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x22627Cu;
    SET_GPR_U32(ctx, 31, 0x226284u);
    ctx->pc = 0x226280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22627Cu;
    // 0x226280: 0x24c64950  addiu       $a2, $a2, 0x4950 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x22627Cu, 0x226284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226284u;
label_226284:
    // 0x226284: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x226284u;
    {
        const bool branch_taken_0x226284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226284u;
        // 0x226288: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226284) {
            ctx->pc = 0x2262A0u;
            goto label_2262a0;
        }
    }
    ctx->pc = 0x22628Cu;
label_22628c:
    // 0x22628c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22628cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226290: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x226290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226294: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x226294u;
    SET_GPR_U32(ctx, 31, 0x22629Cu);
    ctx->pc = 0x226298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226294u;
    // 0x226298: 0x24c64960  addiu       $a2, $a2, 0x4960 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x226294u, 0x22629Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22629Cu;
label_22629c:
    // 0x22629c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x22629cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2262a0:
    // 0x2262a0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2262a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2262a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2262a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2262a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2262a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2262ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2262ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2262B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2262ACu;
        // 0x2262b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2262ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2262B4u;
    // 0x2262b4: 0x0  nop
    ctx->pc = 0x2262b4u;
    // NOP
}
