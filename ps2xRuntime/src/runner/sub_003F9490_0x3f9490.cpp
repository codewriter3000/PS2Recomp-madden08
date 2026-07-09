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

// Function: sub_003F9490
// Address: 0x3f9490 - 0x3f9580
void sub_003F9490_0x3f9490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F9490_0x3f9490");
#endif

    switch (ctx->pc) {
        case 0x3f94d4u: goto label_3f94d4;
        case 0x3f94f0u: goto label_3f94f0;
        case 0x3f9524u: goto label_3f9524;
        case 0x3f9558u: goto label_3f9558;
        default: break;
    }

    ctx->pc = 0x3f9490u;

    // 0x3f9490: 0x27bdfd60  addiu       $sp, $sp, -0x2A0
    ctx->pc = 0x3f9490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966624));
    // 0x3f9494: 0x7fb10280  sq          $s1, 0x280($sp)
    ctx->pc = 0x3f9494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 17));
    // 0x3f9498: 0x7fb30260  sq          $s3, 0x260($sp)
    ctx->pc = 0x3f9498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 19));
    // 0x3f949c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3f949cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f94a0: 0x7fb40250  sq          $s4, 0x250($sp)
    ctx->pc = 0x3f94a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 20));
    // 0x3f94a4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3f94a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f94a8: 0x7fb00290  sq          $s0, 0x290($sp)
    ctx->pc = 0x3f94a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 16));
    // 0x3f94ac: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3f94acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f94b0: 0x7fb20270  sq          $s2, 0x270($sp)
    ctx->pc = 0x3f94b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 18));
    // 0x3f94b4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3f94b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f94b8: 0xffbf0240  sd          $ra, 0x240($sp)
    ctx->pc = 0x3f94b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 576), GPR_U64(ctx, 31));
    // 0x3f94bc: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x3f94bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f94c0: 0xafa00230  sw          $zero, 0x230($sp)
    ctx->pc = 0x3f94c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 560), GPR_U32(ctx, 0));
    // 0x3f94c4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f94c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f94c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f94c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f94cc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3F94CCu;
    SET_GPR_U32(ctx, 31, 0x3F94D4u);
    ctx->pc = 0x3F94D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F94CCu;
    // 0x3f94d0: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F94CCu, 0x3F94D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F94D4u;
label_3f94d4:
    // 0x3f94d4: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x3f94d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
    // 0x3f94d8: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x3F94D8u;
    {
        const bool branch_taken_0x3f94d8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F94DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F94D8u;
        // 0x3f94dc: 0xafb00014  sw          $s0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f94d8) {
            ctx->pc = 0x3F94F8u;
            goto label_3f94f8;
        }
    }
    ctx->pc = 0x3F94E0u;
    // 0x3f94e0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3f94e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f94e4: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x3f94e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x3f94e8: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3F94E8u;
    SET_GPR_U32(ctx, 31, 0x3F94F0u);
    ctx->pc = 0x3F94ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F94E8u;
    // 0x3f94ec: 0x240601f4  addiu       $a2, $zero, 0x1F4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3F94E8u, 0x3F94F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F94F0u;
label_3f94f0:
    // 0x3f94f0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x3f94f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3f94f4: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x3f94f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
label_3f94f8:
    // 0x3f94f8: 0xdfa30010  ld          $v1, 0x10($sp)
    ctx->pc = 0x3f94f8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f94fc: 0x27b00220  addiu       $s0, $sp, 0x220
    ctx->pc = 0x3f94fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    // 0x3f9500: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x3f9500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x3f9504: 0x3c056874  lui         $a1, 0x6874
    ctx->pc = 0x3f9504u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26740 << 16));
    // 0x3f9508: 0x3c066374  lui         $a2, 0x6374
    ctx->pc = 0x3f9508u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25460 << 16));
    // 0x3f950c: 0xffa30020  sd          $v1, 0x20($sp)
    ctx->pc = 0x3f950cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 3));
    // 0x3f9510: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x3f9510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x3f9514: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f9514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9518: 0x34a57470  ori         $a1, $a1, 0x7470
    ctx->pc = 0x3f9518u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29808);
    // 0x3f951c: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3F951Cu;
    SET_GPR_U32(ctx, 31, 0x3F9524u);
    ctx->pc = 0x3F9520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F951Cu;
    // 0x3f9520: 0x34c6726c  ori         $a2, $a2, 0x726C (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29292);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3F951Cu, 0x3F9524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9524u;
label_3f9524:
    // 0x3f9524: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x3f9524u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3f9528: 0x27a20230  addiu       $v0, $sp, 0x230
    ctx->pc = 0x3f9528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
    // 0x3f952c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3f952cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f9530: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f9530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9534: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3f9534u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9538: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x3f9538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x3f953c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x3f953cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x3f9540: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3f9540u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f9544: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x3f9544u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3f9548: 0x24090200  addiu       $t1, $zero, 0x200
    ctx->pc = 0x3f9548u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x3f954c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3f954cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9550: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3F9550u;
    SET_GPR_U32(ctx, 31, 0x3F9558u);
    ctx->pc = 0x3F9554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9550u;
    // 0x3f9554: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3F9550u, 0x3F9558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9558u;
label_3f9558:
    // 0x3f9558: 0x8fa20230  lw          $v0, 0x230($sp)
    ctx->pc = 0x3f9558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x3f955c: 0x7bb00290  lq          $s0, 0x290($sp)
    ctx->pc = 0x3f955cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x3f9560: 0x7bb10280  lq          $s1, 0x280($sp)
    ctx->pc = 0x3f9560u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x3f9564: 0x7bb20270  lq          $s2, 0x270($sp)
    ctx->pc = 0x3f9564u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x3f9568: 0x7bb30260  lq          $s3, 0x260($sp)
    ctx->pc = 0x3f9568u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x3f956c: 0x7bb40250  lq          $s4, 0x250($sp)
    ctx->pc = 0x3f956cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x3f9570: 0xdfbf0240  ld          $ra, 0x240($sp)
    ctx->pc = 0x3f9570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x3f9574: 0x3e00008  jr          $ra
    ctx->pc = 0x3F9574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F9578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9574u;
        // 0x3f9578: 0x27bd02a0  addiu       $sp, $sp, 0x2A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F9574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F957Cu;
    // 0x3f957c: 0x0  nop
    ctx->pc = 0x3f957cu;
    // NOP
}
