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

// Function: sub_003AC7D0
// Address: 0x3ac7d0 - 0x3ac938
void sub_003AC7D0_0x3ac7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AC7D0_0x3ac7d0");
#endif

    switch (ctx->pc) {
        case 0x3ac7d0u: goto label_3ac7d0;
        case 0x3ac7d4u: goto label_3ac7d4;
        case 0x3ac7d8u: goto label_3ac7d8;
        case 0x3ac7dcu: goto label_3ac7dc;
        case 0x3ac7e0u: goto label_3ac7e0;
        case 0x3ac7e4u: goto label_3ac7e4;
        case 0x3ac7e8u: goto label_3ac7e8;
        case 0x3ac7ecu: goto label_3ac7ec;
        case 0x3ac7f0u: goto label_3ac7f0;
        case 0x3ac7f4u: goto label_3ac7f4;
        case 0x3ac7f8u: goto label_3ac7f8;
        case 0x3ac7fcu: goto label_3ac7fc;
        case 0x3ac800u: goto label_3ac800;
        case 0x3ac804u: goto label_3ac804;
        case 0x3ac808u: goto label_3ac808;
        case 0x3ac80cu: goto label_3ac80c;
        case 0x3ac810u: goto label_3ac810;
        case 0x3ac814u: goto label_3ac814;
        case 0x3ac818u: goto label_3ac818;
        case 0x3ac81cu: goto label_3ac81c;
        case 0x3ac820u: goto label_3ac820;
        case 0x3ac824u: goto label_3ac824;
        case 0x3ac828u: goto label_3ac828;
        case 0x3ac82cu: goto label_3ac82c;
        case 0x3ac830u: goto label_3ac830;
        case 0x3ac834u: goto label_3ac834;
        case 0x3ac838u: goto label_3ac838;
        case 0x3ac83cu: goto label_3ac83c;
        case 0x3ac840u: goto label_3ac840;
        case 0x3ac844u: goto label_3ac844;
        case 0x3ac848u: goto label_3ac848;
        case 0x3ac84cu: goto label_3ac84c;
        case 0x3ac850u: goto label_3ac850;
        case 0x3ac854u: goto label_3ac854;
        case 0x3ac858u: goto label_3ac858;
        case 0x3ac85cu: goto label_3ac85c;
        case 0x3ac860u: goto label_3ac860;
        case 0x3ac864u: goto label_3ac864;
        case 0x3ac868u: goto label_3ac868;
        case 0x3ac86cu: goto label_3ac86c;
        case 0x3ac870u: goto label_3ac870;
        case 0x3ac874u: goto label_3ac874;
        case 0x3ac878u: goto label_3ac878;
        case 0x3ac87cu: goto label_3ac87c;
        case 0x3ac880u: goto label_3ac880;
        case 0x3ac884u: goto label_3ac884;
        case 0x3ac888u: goto label_3ac888;
        case 0x3ac88cu: goto label_3ac88c;
        case 0x3ac890u: goto label_3ac890;
        case 0x3ac894u: goto label_3ac894;
        case 0x3ac898u: goto label_3ac898;
        case 0x3ac89cu: goto label_3ac89c;
        case 0x3ac8a0u: goto label_3ac8a0;
        case 0x3ac8a4u: goto label_3ac8a4;
        case 0x3ac8a8u: goto label_3ac8a8;
        case 0x3ac8acu: goto label_3ac8ac;
        case 0x3ac8b0u: goto label_3ac8b0;
        case 0x3ac8b4u: goto label_3ac8b4;
        case 0x3ac8b8u: goto label_3ac8b8;
        case 0x3ac8bcu: goto label_3ac8bc;
        case 0x3ac8c0u: goto label_3ac8c0;
        case 0x3ac8c4u: goto label_3ac8c4;
        case 0x3ac8c8u: goto label_3ac8c8;
        case 0x3ac8ccu: goto label_3ac8cc;
        case 0x3ac8d0u: goto label_3ac8d0;
        case 0x3ac8d4u: goto label_3ac8d4;
        case 0x3ac8d8u: goto label_3ac8d8;
        case 0x3ac8dcu: goto label_3ac8dc;
        case 0x3ac8e0u: goto label_3ac8e0;
        case 0x3ac8e4u: goto label_3ac8e4;
        case 0x3ac8e8u: goto label_3ac8e8;
        case 0x3ac8ecu: goto label_3ac8ec;
        case 0x3ac8f0u: goto label_3ac8f0;
        case 0x3ac8f4u: goto label_3ac8f4;
        case 0x3ac8f8u: goto label_3ac8f8;
        case 0x3ac8fcu: goto label_3ac8fc;
        case 0x3ac900u: goto label_3ac900;
        case 0x3ac904u: goto label_3ac904;
        case 0x3ac908u: goto label_3ac908;
        case 0x3ac90cu: goto label_3ac90c;
        case 0x3ac910u: goto label_3ac910;
        case 0x3ac914u: goto label_3ac914;
        case 0x3ac918u: goto label_3ac918;
        case 0x3ac91cu: goto label_3ac91c;
        case 0x3ac920u: goto label_3ac920;
        case 0x3ac924u: goto label_3ac924;
        case 0x3ac928u: goto label_3ac928;
        case 0x3ac92cu: goto label_3ac92c;
        case 0x3ac930u: goto label_3ac930;
        case 0x3ac934u: goto label_3ac934;
        default: break;
    }

    ctx->pc = 0x3ac7d0u;

label_3ac7d0:
    // 0x3ac7d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ac7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3ac7d4:
    // 0x3ac7d4: 0x8f865c1c  lw          $a2, 0x5C1C($gp)
    ctx->pc = 0x3ac7d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23580)));
label_3ac7d8:
    // 0x3ac7d8: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3ac7dc:
    if (ctx->pc == 0x3AC7DCu) {
        ctx->pc = 0x3AC7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC7D8u;
        // 0x3ac7dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC7E0u;
        goto label_3ac7e0;
    }
    ctx->pc = 0x3AC7D8u;
    {
        const bool branch_taken_0x3ac7d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC7D8u;
        // 0x3ac7dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac7d8) {
            ctx->pc = 0x3AC7F8u;
            goto label_3ac7f8;
        }
    }
    ctx->pc = 0x3AC7E0u;
label_3ac7e0:
    // 0x3ac7e0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3ac7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3ac7e4:
    // 0x3ac7e4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3ac7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3ac7e8:
    // 0x3ac7e8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ac7e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ac7ec:
    // 0x3ac7ec: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ac7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ac7f0:
    // 0x3ac7f0: 0x60f809  jalr        $v1
label_3ac7f4:
    if (ctx->pc == 0x3AC7F4u) {
        ctx->pc = 0x3AC7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC7F0u;
        // 0x3ac7f4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC7F8u;
        goto label_3ac7f8;
    }
    ctx->pc = 0x3AC7F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AC7F8u);
        ctx->pc = 0x3AC7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC7F0u;
        // 0x3ac7f4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC7F0u, 0x3AC7F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AC7F8u;
label_3ac7f8:
    // 0x3ac7f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac7f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ac7fc:
    // 0x3ac7fc: 0x3e00008  jr          $ra
label_3ac800:
    if (ctx->pc == 0x3AC800u) {
        ctx->pc = 0x3AC800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC7FCu;
        // 0x3ac800: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC804u;
        goto label_3ac804;
    }
    ctx->pc = 0x3AC7FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC7FCu;
        // 0x3ac800: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC7FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC804u;
label_3ac804:
    // 0x3ac804: 0x0  nop
    ctx->pc = 0x3ac804u;
    // NOP
label_3ac808:
    // 0x3ac808: 0x3e00008  jr          $ra
label_3ac80c:
    if (ctx->pc == 0x3AC80Cu) {
        ctx->pc = 0x3AC80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC808u;
        // 0x3ac80c: 0x8f825c1c  lw          $v0, 0x5C1C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23580)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC810u;
        goto label_3ac810;
    }
    ctx->pc = 0x3AC808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC808u;
        // 0x3ac80c: 0x8f825c1c  lw          $v0, 0x5C1C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23580)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC810u;
label_3ac810:
    // 0x3ac810: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ac810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3ac814:
    // 0x3ac814: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3ac814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3ac818:
    // 0x3ac818: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ac818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3ac81c:
    // 0x3ac81c: 0x244272d8  addiu       $v0, $v0, 0x72D8
    ctx->pc = 0x3ac81cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29400));
label_3ac820:
    // 0x3ac820: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ac820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3ac824:
    // 0x3ac824: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3ac824u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ac828:
    // 0x3ac828: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ac828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ac82c:
    // 0x3ac82c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ac82cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ac830:
    // 0x3ac830: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3ac830u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3ac834:
    // 0x3ac834: 0xc115cda  jal         func_457368
label_3ac838:
    if (ctx->pc == 0x3AC838u) {
        ctx->pc = 0x3AC838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC834u;
        // 0x3ac838: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC83Cu;
        goto label_3ac83c;
    }
    ctx->pc = 0x3AC834u;
    SET_GPR_U32(ctx, 31, 0x3AC83Cu);
    ctx->pc = 0x3AC838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC834u;
    // 0x3ac838: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3AC834u, 0x3AC83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC83Cu;
label_3ac83c:
    // 0x3ac83c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3ac83cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3ac840:
    // 0x3ac840: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3ac844:
    if (ctx->pc == 0x3AC844u) {
        ctx->pc = 0x3AC844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC840u;
        // 0x3ac844: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC848u;
        goto label_3ac848;
    }
    ctx->pc = 0x3AC840u;
    {
        const bool branch_taken_0x3ac840 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC840u;
        // 0x3ac844: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac840) {
            ctx->pc = 0x3AC854u;
            goto label_3ac854;
        }
    }
    ctx->pc = 0x3AC848u;
label_3ac848:
    // 0x3ac848: 0xc115cfa  jal         func_4573E8
label_3ac84c:
    if (ctx->pc == 0x3AC84Cu) {
        ctx->pc = 0x3AC84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC848u;
        // 0x3ac84c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC850u;
        goto label_3ac850;
    }
    ctx->pc = 0x3AC848u;
    SET_GPR_U32(ctx, 31, 0x3AC850u);
    ctx->pc = 0x3AC84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC848u;
    // 0x3ac84c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3AC848u, 0x3AC850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC850u;
label_3ac850:
    // 0x3ac850: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ac850u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ac854:
    // 0x3ac854: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ac854u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ac858:
    // 0x3ac858: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ac85c:
    // 0x3ac85c: 0x3e00008  jr          $ra
label_3ac860:
    if (ctx->pc == 0x3AC860u) {
        ctx->pc = 0x3AC860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC85Cu;
        // 0x3ac860: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC864u;
        goto label_3ac864;
    }
    ctx->pc = 0x3AC85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC85Cu;
        // 0x3ac860: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC85Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC864u;
label_3ac864:
    // 0x3ac864: 0x0  nop
    ctx->pc = 0x3ac864u;
    // NOP
label_3ac868:
    // 0x3ac868: 0x3e00008  jr          $ra
label_3ac86c:
    if (ctx->pc == 0x3AC86Cu) {
        ctx->pc = 0x3AC86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC868u;
        // 0x3ac86c: 0x8f825c1c  lw          $v0, 0x5C1C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23580)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC870u;
        goto label_3ac870;
    }
    ctx->pc = 0x3AC868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC868u;
        // 0x3ac86c: 0x8f825c1c  lw          $v0, 0x5C1C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23580)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC870u;
label_3ac870:
    // 0x3ac870: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ac870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ac874:
    // 0x3ac874: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ac874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ac878:
    // 0x3ac878: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ac878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ac87c:
    // 0x3ac87c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ac87cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ac880:
    // 0x3ac880: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ac880u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ac884:
    // 0x3ac884: 0xc115d5a  jal         func_457568
label_3ac888:
    if (ctx->pc == 0x3AC888u) {
        ctx->pc = 0x3AC888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC884u;
        // 0x3ac888: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC88Cu;
        goto label_3ac88c;
    }
    ctx->pc = 0x3AC884u;
    SET_GPR_U32(ctx, 31, 0x3AC88Cu);
    ctx->pc = 0x3AC888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC884u;
    // 0x3ac888: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3AC884u, 0x3AC88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC88Cu;
label_3ac88c:
    // 0x3ac88c: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x3ac88cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_3ac890:
    // 0x3ac890: 0x8f8542d0  lw          $a1, 0x42D0($gp)
    ctx->pc = 0x3ac890u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17104)));
label_3ac894:
    // 0x3ac894: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3ac894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3ac898:
    // 0x3ac898: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3ac898u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3ac89c:
    // 0x3ac89c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3ac89cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3ac8a0:
    // 0x3ac8a0: 0x40f809  jalr        $v0
label_3ac8a4:
    if (ctx->pc == 0x3AC8A4u) {
        ctx->pc = 0x3AC8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC8A0u;
        // 0x3ac8a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC8A8u;
        goto label_3ac8a8;
    }
    ctx->pc = 0x3AC8A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AC8A8u);
        ctx->pc = 0x3AC8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC8A0u;
        // 0x3ac8a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC8A0u, 0x3AC8A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AC8A8u;
label_3ac8a8:
    // 0x3ac8a8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3ac8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3ac8ac:
    // 0x3ac8ac: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x3ac8acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3ac8b0:
    // 0x3ac8b0: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3ac8b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3ac8b4:
    // 0x3ac8b4: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x3ac8b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3ac8b8:
    // 0x3ac8b8: 0x8c67000c  lw          $a3, 0xC($v1)
    ctx->pc = 0x3ac8b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3ac8bc:
    // 0x3ac8bc: 0xe0f809  jalr        $a3
label_3ac8c0:
    if (ctx->pc == 0x3AC8C0u) {
        ctx->pc = 0x3AC8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC8BCu;
        // 0x3ac8c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC8C4u;
        goto label_3ac8c4;
    }
    ctx->pc = 0x3AC8BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3AC8C4u);
        ctx->pc = 0x3AC8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC8BCu;
        // 0x3ac8c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC8BCu, 0x3AC8C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AC8C4u;
label_3ac8c4:
    // 0x3ac8c4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3ac8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3ac8c8:
    // 0x3ac8c8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3ac8c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3ac8cc:
    // 0x3ac8cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ac8ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ac8d0:
    // 0x3ac8d0: 0x24a572f0  addiu       $a1, $a1, 0x72F0
    ctx->pc = 0x3ac8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29424));
label_3ac8d4:
    // 0x3ac8d4: 0xc0e3cea  jal         func_38F3A8
label_3ac8d8:
    if (ctx->pc == 0x3AC8D8u) {
        ctx->pc = 0x3AC8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC8D4u;
        // 0x3ac8d8: 0x24c61a48  addiu       $a2, $a2, 0x1A48 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6728));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC8DCu;
        goto label_3ac8dc;
    }
    ctx->pc = 0x3AC8D4u;
    SET_GPR_U32(ctx, 31, 0x3AC8DCu);
    ctx->pc = 0x3AC8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC8D4u;
    // 0x3ac8d8: 0x24c61a48  addiu       $a2, $a2, 0x1A48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3AC8D4u, 0x3AC8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC8DCu;
label_3ac8dc:
    // 0x3ac8dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ac8dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ac8e0:
    // 0x3ac8e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac8e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ac8e4:
    // 0x3ac8e4: 0x3e00008  jr          $ra
label_3ac8e8:
    if (ctx->pc == 0x3AC8E8u) {
        ctx->pc = 0x3AC8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC8E4u;
        // 0x3ac8e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC8ECu;
        goto label_3ac8ec;
    }
    ctx->pc = 0x3AC8E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC8E4u;
        // 0x3ac8e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC8E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC8ECu;
label_3ac8ec:
    // 0x3ac8ec: 0x0  nop
    ctx->pc = 0x3ac8ecu;
    // NOP
label_3ac8f0:
    // 0x3ac8f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ac8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ac8f4:
    // 0x3ac8f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ac8f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ac8f8:
    // 0x3ac8f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ac8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ac8fc:
    // 0x3ac8fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ac8fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ac900:
    // 0x3ac900: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ac900u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ac904:
    // 0x3ac904: 0xc115d5a  jal         func_457568
label_3ac908:
    if (ctx->pc == 0x3AC908u) {
        ctx->pc = 0x3AC908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC904u;
        // 0x3ac908: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC90Cu;
        goto label_3ac90c;
    }
    ctx->pc = 0x3AC904u;
    SET_GPR_U32(ctx, 31, 0x3AC90Cu);
    ctx->pc = 0x3AC908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC904u;
    // 0x3ac908: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3AC904u, 0x3AC90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC90Cu;
label_3ac90c:
    // 0x3ac90c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3ac90cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3ac910:
    // 0x3ac910: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3ac910u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3ac914:
    // 0x3ac914: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x3ac914u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_3ac918:
    // 0x3ac918: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ac918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ac91c:
    // 0x3ac91c: 0x24a57308  addiu       $a1, $a1, 0x7308
    ctx->pc = 0x3ac91cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29448));
label_3ac920:
    // 0x3ac920: 0xc0e3cea  jal         func_38F3A8
label_3ac924:
    if (ctx->pc == 0x3AC924u) {
        ctx->pc = 0x3AC924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC920u;
        // 0x3ac924: 0x24c61a48  addiu       $a2, $a2, 0x1A48 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6728));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC928u;
        goto label_3ac928;
    }
    ctx->pc = 0x3AC920u;
    SET_GPR_U32(ctx, 31, 0x3AC928u);
    ctx->pc = 0x3AC924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC920u;
    // 0x3ac924: 0x24c61a48  addiu       $a2, $a2, 0x1A48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3AC920u, 0x3AC928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC928u;
label_3ac928:
    // 0x3ac928: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ac928u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ac92c:
    // 0x3ac92c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac92cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ac930:
    // 0x3ac930: 0x3e00008  jr          $ra
label_3ac934:
    if (ctx->pc == 0x3AC934u) {
        ctx->pc = 0x3AC934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC930u;
        // 0x3ac934: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC938u;
        goto label_fallthrough_0x3ac930;
    }
    ctx->pc = 0x3AC930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC930u;
        // 0x3ac934: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ac930:
    ctx->pc = 0x3AC938u;
}
