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

// Function: FUN_0020e2b8
// Address: 0x20e2b8 - 0x20e4a0
void FUN_0020e2b8_0x20e2b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0020e2b8_0x20e2b8");
#endif

    switch (ctx->pc) {
        case 0x20e388u: goto label_20e388;
        case 0x20e3d0u: goto label_20e3d0;
        case 0x20e420u: goto label_20e420;
        case 0x20e440u: goto label_20e440;
        case 0x20e47cu: goto label_20e47c;
        default: break;
    }

    ctx->pc = 0x20e2b8u;

    // 0x20e2b8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x20e2b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x20e2bc: 0x2402005a  addiu       $v0, $zero, 0x5A
    ctx->pc = 0x20e2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x20e2c0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20e2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20e2c4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x20e2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x20e2c8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x20e2c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e2cc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x20e2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x20e2d0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x20e2d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e2d4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x20e2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x20e2d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20e2d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e2dc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x20e2dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x20e2e0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x20e2e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e2e4: 0x12020022  beq         $s0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x20E2E4u;
    {
        const bool branch_taken_0x20e2e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x20E2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E2E4u;
        // 0x20e2e8: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e2e4) {
            ctx->pc = 0x20E370u;
            goto label_20e370;
        }
    }
    ctx->pc = 0x20E2ECu;
    // 0x20e2ec: 0x2a02005b  slti        $v0, $s0, 0x5B
    ctx->pc = 0x20e2ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)91) ? 1 : 0);
    // 0x20e2f0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20E2F0u;
    {
        const bool branch_taken_0x20e2f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E2F0u;
        // 0x20e2f4: 0x24020044  addiu       $v0, $zero, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e2f0) {
            ctx->pc = 0x20E310u;
            goto label_20e310;
        }
    }
    ctx->pc = 0x20E2F8u;
    // 0x20e2f8: 0x12020015  beq         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x20E2F8u;
    {
        const bool branch_taken_0x20e2f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x20E2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E2F8u;
        // 0x20e2fc: 0x24020045  addiu       $v0, $zero, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e2f8) {
            ctx->pc = 0x20E350u;
            goto label_20e350;
        }
    }
    ctx->pc = 0x20E300u;
    // 0x20e300: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x20E300u;
    {
        const bool branch_taken_0x20e300 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x20E304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E300u;
        // 0x20e304: 0x8f83d904  lw          $v1, -0x26FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e300) {
            ctx->pc = 0x20E340u;
            goto label_20e340;
        }
    }
    ctx->pc = 0x20E308u;
    // 0x20e308: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x20E308u;
    {
        const bool branch_taken_0x20e308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E308u;
        // 0x20e30c: 0x101040  sll         $v0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e308) {
            ctx->pc = 0x20E3A8u;
            goto label_20e3a8;
        }
    }
    ctx->pc = 0x20E310u;
label_20e310:
    // 0x20e310: 0x24020065  addiu       $v0, $zero, 0x65
    ctx->pc = 0x20e310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x20e314: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x20E314u;
    {
        const bool branch_taken_0x20e314 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x20E318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E314u;
        // 0x20e318: 0x2a020065  slti        $v0, $s0, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e314) {
            ctx->pc = 0x20E360u;
            goto label_20e360;
        }
    }
    ctx->pc = 0x20E31Cu;
    // 0x20e31c: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x20E31Cu;
    {
        const bool branch_taken_0x20e31c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20E320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E31Cu;
        // 0x20e320: 0x8f83d904  lw          $v1, -0x26FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e31c) {
            ctx->pc = 0x20E3A4u;
            goto label_20e3a4;
        }
    }
    ctx->pc = 0x20E324u;
    // 0x20e324: 0x2a020085  slti        $v0, $s0, 0x85
    ctx->pc = 0x20e324u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)133) ? 1 : 0);
    // 0x20e328: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x20E328u;
    {
        const bool branch_taken_0x20e328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E328u;
        // 0x20e32c: 0x2a020081  slti        $v0, $s0, 0x81 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)129) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e328) {
            ctx->pc = 0x20E3A4u;
            goto label_20e3a4;
        }
    }
    ctx->pc = 0x20E330u;
    // 0x20e330: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x20E330u;
    {
        const bool branch_taken_0x20e330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20E334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E330u;
        // 0x20e334: 0x101040  sll         $v0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e330) {
            ctx->pc = 0x20E3A8u;
            goto label_20e3a8;
        }
    }
    ctx->pc = 0x20E338u;
    // 0x20e338: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x20E338u;
    {
        const bool branch_taken_0x20e338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E338u;
        // 0x20e33c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e338) {
            ctx->pc = 0x20E380u;
            goto label_20e380;
        }
    }
    ctx->pc = 0x20E340u;
label_20e340:
    // 0x20e340: 0x8f82d904  lw          $v0, -0x26FC($gp)
    ctx->pc = 0x20e340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957316)));
    // 0x20e344: 0x8443008a  lh          $v1, 0x8A($v0)
    ctx->pc = 0x20e344u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 138)));
    // 0x20e348: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x20E348u;
    {
        const bool branch_taken_0x20e348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E348u;
        // 0x20e34c: 0x669018  mult        $s2, $v1, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e348) {
            ctx->pc = 0x20E3B0u;
            goto label_20e3b0;
        }
    }
    ctx->pc = 0x20E350u;
label_20e350:
    // 0x20e350: 0x8f82d904  lw          $v0, -0x26FC($gp)
    ctx->pc = 0x20e350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957316)));
    // 0x20e354: 0x84430088  lh          $v1, 0x88($v0)
    ctx->pc = 0x20e354u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x20e358: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x20E358u;
    {
        const bool branch_taken_0x20e358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E358u;
        // 0x20e35c: 0x669018  mult        $s2, $v1, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e358) {
            ctx->pc = 0x20E3B0u;
            goto label_20e3b0;
        }
    }
    ctx->pc = 0x20E360u;
label_20e360:
    // 0x20e360: 0x8f82d904  lw          $v0, -0x26FC($gp)
    ctx->pc = 0x20e360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957316)));
    // 0x20e364: 0x844300ca  lh          $v1, 0xCA($v0)
    ctx->pc = 0x20e364u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 202)));
    // 0x20e368: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x20E368u;
    {
        const bool branch_taken_0x20e368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E368u;
        // 0x20e36c: 0x669018  mult        $s2, $v1, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e368) {
            ctx->pc = 0x20E3B0u;
            goto label_20e3b0;
        }
    }
    ctx->pc = 0x20E370u;
label_20e370:
    // 0x20e370: 0x8f82d904  lw          $v0, -0x26FC($gp)
    ctx->pc = 0x20e370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957316)));
    // 0x20e374: 0x844300b4  lh          $v1, 0xB4($v0)
    ctx->pc = 0x20e374u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 180)));
    // 0x20e378: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x20E378u;
    {
        const bool branch_taken_0x20e378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E378u;
        // 0x20e37c: 0x669018  mult        $s2, $v1, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e378) {
            ctx->pc = 0x20E3B0u;
            goto label_20e3b0;
        }
    }
    ctx->pc = 0x20E380u;
label_20e380:
    // 0x20e380: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x20E380u;
    SET_GPR_U32(ctx, 31, 0x20E388u);
    ctx->pc = 0x20E384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E380u;
    // 0x20e384: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x20E380u, 0x20E388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E388u;
label_20e388:
    // 0x20e388: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20e388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e38c: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20E38Cu;
    {
        const bool branch_taken_0x20e38c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x20E390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E38Cu;
        // 0x20e390: 0x93a30010  lbu         $v1, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e38c) {
            ctx->pc = 0x20E3B0u;
            goto label_20e3b0;
        }
    }
    ctx->pc = 0x20E394u;
    // 0x20e394: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20e394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e398: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20E398u;
    {
        const bool branch_taken_0x20e398 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20E39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E398u;
        // 0x20e39c: 0x24120064  addiu       $s2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e398) {
            ctx->pc = 0x20E3B0u;
            goto label_20e3b0;
        }
    }
    ctx->pc = 0x20E3A0u;
    // 0x20e3a0: 0x8f83d904  lw          $v1, -0x26FC($gp)
    ctx->pc = 0x20e3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957316)));
label_20e3a4:
    // 0x20e3a4: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x20e3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
label_20e3a8:
    // 0x20e3a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20e3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20e3ac: 0x84520000  lh          $s2, 0x0($v0)
    ctx->pc = 0x20e3acu;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_20e3b0:
    // 0x20e3b0: 0x12400033  beqz        $s2, . + 4 + (0x33 << 2)
    ctx->pc = 0x20E3B0u;
    {
        const bool branch_taken_0x20e3b0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E3B0u;
        // 0x20e3b4: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e3b0) {
            ctx->pc = 0x20E480u;
            goto label_20e480;
        }
    }
    ctx->pc = 0x20E3B8u;
    // 0x20e3b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20e3b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e3bc: 0x24a58bc0  addiu       $a1, $a1, -0x7440
    ctx->pc = 0x20e3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937536));
    // 0x20e3c0: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x20e3c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x20e3c4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x20e3c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e3c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20E3C8u;
    SET_GPR_U32(ctx, 31, 0x20E3D0u);
    ctx->pc = 0x20E3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E3C8u;
    // 0x20e3cc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20E3C8u, 0x20E3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E3D0u;
label_20e3d0:
    // 0x20e3d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20e3d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e3d4: 0x5480002a  bnel        $a0, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x20E3D4u;
    {
        const bool branch_taken_0x20e3d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e3d4) {
            ctx->pc = 0x20E3D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20E3D4u;
            // 0x20e3d8: 0xa3a00011  sb          $zero, 0x11($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20E480u;
            goto label_20e480;
        }
    }
    ctx->pc = 0x20E3DCu;
    // 0x20e3dc: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x20e3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x20e3e0: 0x528821  addu        $s1, $v0, $s2
    ctx->pc = 0x20e3e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x20e3e4: 0x2a2303e9  slti        $v1, $s1, 0x3E9
    ctx->pc = 0x20e3e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1001) ? 1 : 0);
    // 0x20e3e8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20E3E8u;
    {
        const bool branch_taken_0x20e3e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20E3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E3E8u;
        // 0x20e3ec: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e3e8) {
            ctx->pc = 0x20E3F8u;
            goto label_20e3f8;
        }
    }
    ctx->pc = 0x20E3F0u;
    // 0x20e3f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20E3F0u;
    {
        const bool branch_taken_0x20e3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20E3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E3F0u;
        // 0x20e3f4: 0x241103e8  addiu       $s1, $zero, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e3f0) {
            ctx->pc = 0x20E400u;
            goto label_20e400;
        }
    }
    ctx->pc = 0x20E3F8u;
label_20e3f8:
    // 0x20e3f8: 0x91102a  slt         $v0, $a0, $s1
    ctx->pc = 0x20e3f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x20e3fc: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x20e3fcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_20e400:
    // 0x20e400: 0x5480001f  bnel        $a0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x20E400u;
    {
        const bool branch_taken_0x20e400 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e400) {
            ctx->pc = 0x20E404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20E400u;
            // 0x20e404: 0xa3a00011  sb          $zero, 0x11($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20E480u;
            goto label_20e480;
        }
    }
    ctx->pc = 0x20E408u;
    // 0x20e408: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x20e408u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x20e40c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20e40cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e410: 0x24a58bf8  addiu       $a1, $a1, -0x7408
    ctx->pc = 0x20e410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937592));
    // 0x20e414: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x20e414u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e418: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20E418u;
    SET_GPR_U32(ctx, 31, 0x20E420u);
    ctx->pc = 0x20E41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E418u;
    // 0x20e41c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20E418u, 0x20E420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E420u;
label_20e420:
    // 0x20e420: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20e420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e424: 0x14800016  bnez        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20E424u;
    {
        const bool branch_taken_0x20e424 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x20E428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E424u;
        // 0x20e428: 0xa3a00011  sb          $zero, 0x11($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20e424) {
            ctx->pc = 0x20E480u;
            goto label_20e480;
        }
    }
    ctx->pc = 0x20E42Cu;
    // 0x20e42c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x20e42cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x20e430: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20e430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e434: 0x24a57e10  addiu       $a1, $a1, 0x7E10
    ctx->pc = 0x20e434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32272));
    // 0x20e438: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20E438u;
    SET_GPR_U32(ctx, 31, 0x20E440u);
    ctx->pc = 0x20E43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E438u;
    // 0x20e43c: 0x27a60011  addiu       $a2, $sp, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20E438u, 0x20E440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E440u;
label_20e440:
    // 0x20e440: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20e440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e444: 0x5480000f  bnel        $a0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x20E444u;
    {
        const bool branch_taken_0x20e444 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e444) {
            ctx->pc = 0x20E448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20E444u;
            // 0x20e448: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20E484u;
            goto label_20e484;
        }
    }
    ctx->pc = 0x20E44Cu;
    // 0x20e44c: 0x93a30011  lbu         $v1, 0x11($sp)
    ctx->pc = 0x20e44cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    // 0x20e450: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20e450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e454: 0x5462000b  bnel        $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x20E454u;
    {
        const bool branch_taken_0x20e454 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20e454) {
            ctx->pc = 0x20E458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20E454u;
            // 0x20e458: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20E484u;
            goto label_20e484;
        }
    }
    ctx->pc = 0x20E45Cu;
    // 0x20e45c: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x20e45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x20e460: 0x24040029  addiu       $a0, $zero, 0x29
    ctx->pc = 0x20e460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x20e464: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x20e464u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x20e468: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x20e468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e46c: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x20e46cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x20e470: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x20e470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x20e474: 0xc197a10  jal         func_65E840
    ctx->pc = 0x20E474u;
    SET_GPR_U32(ctx, 31, 0x20E47Cu);
    ctx->pc = 0x20E478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20E474u;
    // 0x20e478: 0xafb1000c  sw          $s1, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x20E474u, 0x20E47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E47Cu;
label_20e47c:
    // 0x20e47c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20e47cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20e480:
    // 0x20e480: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x20e480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_20e484:
    // 0x20e484: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x20e484u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e488: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x20e488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20e48c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x20e48cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20e490: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20e490u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20e494: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x20e494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20e498: 0x3e00008  jr          $ra
    ctx->pc = 0x20E498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20E49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20E498u;
        // 0x20e49c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20E498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20E4A0u;
}
