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

// Function: FUN_004618c0
// Address: 0x4618c0 - 0x461940
void FUN_004618c0_0x4618c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004618c0_0x4618c0");
#endif

    switch (ctx->pc) {
        case 0x4618c0u: goto label_4618c0;
        case 0x4618c4u: goto label_4618c4;
        case 0x4618c8u: goto label_4618c8;
        case 0x4618ccu: goto label_4618cc;
        case 0x4618d0u: goto label_4618d0;
        case 0x4618d4u: goto label_4618d4;
        case 0x4618d8u: goto label_4618d8;
        case 0x4618dcu: goto label_4618dc;
        case 0x4618e0u: goto label_4618e0;
        case 0x4618e4u: goto label_4618e4;
        case 0x4618e8u: goto label_4618e8;
        case 0x4618ecu: goto label_4618ec;
        case 0x4618f0u: goto label_4618f0;
        case 0x4618f4u: goto label_4618f4;
        case 0x4618f8u: goto label_4618f8;
        case 0x4618fcu: goto label_4618fc;
        case 0x461900u: goto label_461900;
        case 0x461904u: goto label_461904;
        case 0x461908u: goto label_461908;
        case 0x46190cu: goto label_46190c;
        case 0x461910u: goto label_461910;
        case 0x461914u: goto label_461914;
        case 0x461918u: goto label_461918;
        case 0x46191cu: goto label_46191c;
        case 0x461920u: goto label_461920;
        case 0x461924u: goto label_461924;
        case 0x461928u: goto label_461928;
        case 0x46192cu: goto label_46192c;
        case 0x461930u: goto label_461930;
        case 0x461934u: goto label_461934;
        case 0x461938u: goto label_461938;
        case 0x46193cu: goto label_46193c;
        default: break;
    }

    ctx->pc = 0x4618c0u;

label_4618c0:
    // 0x4618c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4618c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_4618c4:
    // 0x4618c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4618c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_4618c8:
    // 0x4618c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4618c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4618cc:
    // 0x4618cc: 0xc1171c4  jal         func_45C710
label_4618d0:
    if (ctx->pc == 0x4618D0u) {
        ctx->pc = 0x4618D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4618CCu;
        // 0x4618d0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4618D4u;
        goto label_4618d4;
    }
    ctx->pc = 0x4618CCu;
    SET_GPR_U32(ctx, 31, 0x4618D4u);
    ctx->pc = 0x4618D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4618CCu;
    // 0x4618d0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C710u, 0x4618CCu, 0x4618D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4618D4u;
label_4618d4:
    // 0x4618d4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4618d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4618d8:
    // 0x4618d8: 0x846400c0  lh          $a0, 0xC0($v1)
    ctx->pc = 0x4618d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 192)));
label_4618dc:
    // 0x4618dc: 0x8c6500c4  lw          $a1, 0xC4($v1)
    ctx->pc = 0x4618dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
label_4618e0:
    // 0x4618e0: 0xa0f809  jalr        $a1
label_4618e4:
    if (ctx->pc == 0x4618E4u) {
        ctx->pc = 0x4618E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4618E0u;
        // 0x4618e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4618E8u;
        goto label_4618e8;
    }
    ctx->pc = 0x4618E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4618E8u);
        ctx->pc = 0x4618E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4618E0u;
        // 0x4618e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4618E0u, 0x4618E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4618E8u;
label_4618e8:
    // 0x4618e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_4618ec:
    if (ctx->pc == 0x4618ECu) {
        ctx->pc = 0x4618ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4618E8u;
        // 0x4618ec: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4618F0u;
        goto label_4618f0;
    }
    ctx->pc = 0x4618E8u;
    {
        const bool branch_taken_0x4618e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4618ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4618E8u;
        // 0x4618ec: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4618e8) {
            ctx->pc = 0x4618F8u;
            goto label_4618f8;
        }
    }
    ctx->pc = 0x4618F0u;
label_4618f0:
    // 0x4618f0: 0x1000000f  b           . + 4 + (0xF << 2)
label_4618f4:
    if (ctx->pc == 0x4618F4u) {
        ctx->pc = 0x4618F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4618F0u;
        // 0x4618f4: 0xae02003c  sw          $v0, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4618F8u;
        goto label_4618f8;
    }
    ctx->pc = 0x4618F0u;
    {
        const bool branch_taken_0x4618f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4618F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4618F0u;
        // 0x4618f4: 0xae02003c  sw          $v0, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4618f0) {
            ctx->pc = 0x461930u;
            goto label_461930;
        }
    }
    ctx->pc = 0x4618F8u;
label_4618f8:
    // 0x4618f8: 0xc1171c4  jal         func_45C710
label_4618fc:
    if (ctx->pc == 0x4618FCu) {
        ctx->pc = 0x461900u;
        goto label_461900;
    }
    ctx->pc = 0x4618F8u;
    SET_GPR_U32(ctx, 31, 0x461900u);
    ctx->pc = 0x45C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C710u, 0x4618F8u, 0x461900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461900u;
label_461900:
    // 0x461900: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x461900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_461904:
    // 0x461904: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x461904u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_461908:
    // 0x461908: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x461908u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_46190c:
    // 0x46190c: 0xa0f809  jalr        $a1
label_461910:
    if (ctx->pc == 0x461910u) {
        ctx->pc = 0x461910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46190Cu;
        // 0x461910: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461914u;
        goto label_461914;
    }
    ctx->pc = 0x46190Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x461914u);
        ctx->pc = 0x461910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46190Cu;
        // 0x461910: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46190Cu, 0x461914u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x461914u;
label_461914:
    // 0x461914: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_461918:
    if (ctx->pc == 0x461918u) {
        ctx->pc = 0x461918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461914u;
        // 0x461918: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46191Cu;
        goto label_46191c;
    }
    ctx->pc = 0x461914u;
    {
        const bool branch_taken_0x461914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x461914) {
            ctx->pc = 0x461918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x461914u;
            // 0x461918: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x461934u;
            goto label_461934;
        }
    }
    ctx->pc = 0x46191Cu;
label_46191c:
    // 0x46191c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x46191cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_461920:
    // 0x461920: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x461920u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_461924:
    // 0x461924: 0x8c43005c  lw          $v1, 0x5C($v0)
    ctx->pc = 0x461924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_461928:
    // 0x461928: 0x60f809  jalr        $v1
label_46192c:
    if (ctx->pc == 0x46192Cu) {
        ctx->pc = 0x46192Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461928u;
        // 0x46192c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461930u;
        goto label_461930;
    }
    ctx->pc = 0x461928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x461930u);
        ctx->pc = 0x46192Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461928u;
        // 0x46192c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461928u, 0x461930u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x461930u;
label_461930:
    // 0x461930: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x461930u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_461934:
    // 0x461934: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x461934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_461938:
    // 0x461938: 0x3e00008  jr          $ra
label_46193c:
    if (ctx->pc == 0x46193Cu) {
        ctx->pc = 0x46193Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461938u;
        // 0x46193c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461940u;
        goto label_fallthrough_0x461938;
    }
    ctx->pc = 0x461938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46193Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461938u;
        // 0x46193c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x461938:
    ctx->pc = 0x461940u;
}
