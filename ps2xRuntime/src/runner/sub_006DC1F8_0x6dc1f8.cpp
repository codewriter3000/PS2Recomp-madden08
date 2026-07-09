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

// Function: sub_006DC1F8
// Address: 0x6dc1f8 - 0x6dc340
void sub_006DC1F8_0x6dc1f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DC1F8_0x6dc1f8");
#endif

    switch (ctx->pc) {
        case 0x6dc234u: goto label_6dc234;
        case 0x6dc264u: goto label_6dc264;
        case 0x6dc2bcu: goto label_6dc2bc;
        case 0x6dc30cu: goto label_6dc30c;
        case 0x6dc324u: goto label_6dc324;
        default: break;
    }

    ctx->pc = 0x6dc1f8u;

    // 0x6dc1f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6dc1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6dc1fc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6dc1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6dc200: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6dc200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6dc204: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6dc204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc208: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6dc208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6dc20c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6dc20cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6dc210: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x6dc210u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x6dc214: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6dc214u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc218: 0x102023  negu        $a0, $s0
    ctx->pc = 0x6dc218u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    // 0x6dc21c: 0x202200b  movn        $a0, $s0, $v0
    ctx->pc = 0x6dc21cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 16));
    // 0x6dc220: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6dc220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6dc224: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6dc224u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc228: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6dc228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6dc22c: 0xc073afc  jal         func_1CEBF0
    ctx->pc = 0x6DC22Cu;
    SET_GPR_U32(ctx, 31, 0x6DC234u);
    ctx->pc = 0x6DC230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC22Cu;
    // 0x6dc230: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEBF0u, 0x6DC22Cu, 0x6DC234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC234u;
label_6dc234:
    // 0x6dc234: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x6dc234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dc238: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x6dc238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x6dc23c: 0x3442423f  ori         $v0, $v0, 0x423F
    ctx->pc = 0x6dc23cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16959);
    // 0x6dc240: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x6dc240u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6dc244: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x6DC244u;
    {
        const bool branch_taken_0x6dc244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DC248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC244u;
        // 0x6dc248: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc244) {
            ctx->pc = 0x6DC2C4u;
            goto label_6dc2c4;
        }
    }
    ctx->pc = 0x6DC24Cu;
    // 0x6dc24c: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6DC24Cu;
    {
        const bool branch_taken_0x6dc24c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DC250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC24Cu;
        // 0x6dc250: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc24c) {
            ctx->pc = 0x6DC26Cu;
            goto label_6dc26c;
        }
    }
    ctx->pc = 0x6DC254u;
    // 0x6dc254: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6dc254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc258: 0x24a599a8  addiu       $a1, $a1, -0x6658
    ctx->pc = 0x6dc258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941096));
    // 0x6dc25c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DC25Cu;
    SET_GPR_U32(ctx, 31, 0x6DC264u);
    ctx->pc = 0x6DC260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC25Cu;
    // 0x6dc260: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DC25Cu, 0x6DC264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC264u;
label_6dc264:
    // 0x6dc264: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x6DC264u;
    {
        const bool branch_taken_0x6dc264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DC268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC264u;
        // 0x6dc268: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc264) {
            ctx->pc = 0x6DC328u;
            goto label_6dc328;
        }
    }
    ctx->pc = 0x6DC26Cu;
label_6dc26c:
    // 0x6dc26c: 0x6010009  bgez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6DC26Cu;
    {
        const bool branch_taken_0x6dc26c = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x6DC270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC26Cu;
        // 0x6dc270: 0x240203e8  addiu       $v0, $zero, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc26c) {
            ctx->pc = 0x6DC294u;
            goto label_6dc294;
        }
    }
    ctx->pc = 0x6DC274u;
    // 0x6dc274: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6dc274u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6dc278: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x6dc278u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x6dc27c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DC27Cu;
    {
        const bool branch_taken_0x6dc27c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dc27c) {
            ctx->pc = 0x6DC280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DC27Cu;
            // 0x6dc280: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DC284u;
            goto label_6dc284;
        }
    }
    ctx->pc = 0x6DC284u;
label_6dc284:
    // 0x6dc284: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6dc284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc288: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6dc288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc28c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6DC28Cu;
    {
        const bool branch_taken_0x6dc28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DC290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC28Cu;
        // 0x6dc290: 0x24c699b0  addiu       $a2, $a2, -0x6650 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc28c) {
            ctx->pc = 0x6DC2B0u;
            goto label_6dc2b0;
        }
    }
    ctx->pc = 0x6DC294u;
label_6dc294:
    // 0x6dc294: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6dc294u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6dc298: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x6dc298u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x6dc29c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DC29Cu;
    {
        const bool branch_taken_0x6dc29c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dc29c) {
            ctx->pc = 0x6DC2A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DC29Cu;
            // 0x6dc2a0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DC2A4u;
            goto label_6dc2a4;
        }
    }
    ctx->pc = 0x6DC2A4u;
label_6dc2a4:
    // 0x6dc2a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6dc2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc2a8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6dc2a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc2ac: 0x24c699b8  addiu       $a2, $a2, -0x6648
    ctx->pc = 0x6dc2acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941112));
label_6dc2b0:
    // 0x6dc2b0: 0x3812  mflo        $a3
    ctx->pc = 0x6dc2b0u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x6dc2b4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DC2B4u;
    SET_GPR_U32(ctx, 31, 0x6DC2BCu);
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DC2B4u, 0x6DC2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC2BCu;
label_6dc2bc:
    // 0x6dc2bc: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x6DC2BCu;
    {
        const bool branch_taken_0x6dc2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DC2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC2BCu;
        // 0x6dc2c0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc2bc) {
            ctx->pc = 0x6DC328u;
            goto label_6dc328;
        }
    }
    ctx->pc = 0x6DC2C4u;
label_6dc2c4:
    // 0x6dc2c4: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x6dc2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x6dc2c8: 0x34424240  ori         $v0, $v0, 0x4240
    ctx->pc = 0x6dc2c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16960);
    // 0x6dc2cc: 0x34634240  ori         $v1, $v1, 0x4240
    ctx->pc = 0x6dc2ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16960);
    // 0x6dc2d0: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x6dc2d0u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x6dc2d4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DC2D4u;
    {
        const bool branch_taken_0x6dc2d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dc2d4) {
            ctx->pc = 0x6DC2D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DC2D4u;
            // 0x6dc2d8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DC2DCu;
            goto label_6dc2dc;
        }
    }
    ctx->pc = 0x6DC2DCu;
label_6dc2dc:
    // 0x6dc2dc: 0x24022710  addiu       $v0, $zero, 0x2710
    ctx->pc = 0x6dc2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x6dc2e0: 0x3812  mflo        $a3
    ctx->pc = 0x6dc2e0u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x6dc2e4: 0x2010  mfhi        $a0
    ctx->pc = 0x6dc2e4u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x6dc2e8: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x6dc2e8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x6dc2ec: 0x4012  mflo        $t0
    ctx->pc = 0x6dc2ecu;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x6dc2f0: 0x6030008  bgezl       $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6DC2F0u;
    {
        const bool branch_taken_0x6dc2f0 = (GPR_S32(ctx, 16) >= 0);
        if (branch_taken_0x6dc2f0) {
            ctx->pc = 0x6DC2F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DC2F0u;
            // 0x6dc2f4: 0x3c06008f  lui         $a2, 0x8F (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DC314u;
            goto label_6dc314;
        }
    }
    ctx->pc = 0x6DC2F8u;
    // 0x6dc2f8: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6dc2f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6dc2fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6dc2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc300: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6dc300u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc304: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DC304u;
    SET_GPR_U32(ctx, 31, 0x6DC30Cu);
    ctx->pc = 0x6DC308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC304u;
    // 0x6dc308: 0x24c6b550  addiu       $a2, $a2, -0x4AB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DC304u, 0x6DC30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC30Cu;
label_6dc30c:
    // 0x6dc30c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6DC30Cu;
    {
        const bool branch_taken_0x6dc30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DC310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC30Cu;
        // 0x6dc310: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc30c) {
            ctx->pc = 0x6DC328u;
            goto label_6dc328;
        }
    }
    ctx->pc = 0x6DC314u;
label_6dc314:
    // 0x6dc314: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6dc314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc318: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6dc318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc31c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DC31Cu;
    SET_GPR_U32(ctx, 31, 0x6DC324u);
    ctx->pc = 0x6DC320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC31Cu;
    // 0x6dc320: 0x24c6b570  addiu       $a2, $a2, -0x4A90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DC31Cu, 0x6DC324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC324u;
label_6dc324:
    // 0x6dc324: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6dc324u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6dc328:
    // 0x6dc328: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6dc328u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6dc32c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6dc32cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6dc330: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6dc330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dc334: 0x3e00008  jr          $ra
    ctx->pc = 0x6DC334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DC338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC334u;
        // 0x6dc338: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DC334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DC33Cu;
    // 0x6dc33c: 0x0  nop
    ctx->pc = 0x6dc33cu;
    // NOP
}
