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

// Function: sub_003F3878
// Address: 0x3f3878 - 0x3f3a08
void sub_003F3878_0x3f3878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F3878_0x3f3878");
#endif

    switch (ctx->pc) {
        case 0x3f3878u: goto label_3f3878;
        case 0x3f387cu: goto label_3f387c;
        case 0x3f3880u: goto label_3f3880;
        case 0x3f3884u: goto label_3f3884;
        case 0x3f3888u: goto label_3f3888;
        case 0x3f388cu: goto label_3f388c;
        case 0x3f3890u: goto label_3f3890;
        case 0x3f3894u: goto label_3f3894;
        case 0x3f3898u: goto label_3f3898;
        case 0x3f389cu: goto label_3f389c;
        case 0x3f38a0u: goto label_3f38a0;
        case 0x3f38a4u: goto label_3f38a4;
        case 0x3f38a8u: goto label_3f38a8;
        case 0x3f38acu: goto label_3f38ac;
        case 0x3f38b0u: goto label_3f38b0;
        case 0x3f38b4u: goto label_3f38b4;
        case 0x3f38b8u: goto label_3f38b8;
        case 0x3f38bcu: goto label_3f38bc;
        case 0x3f38c0u: goto label_3f38c0;
        case 0x3f38c4u: goto label_3f38c4;
        case 0x3f38c8u: goto label_3f38c8;
        case 0x3f38ccu: goto label_3f38cc;
        case 0x3f38d0u: goto label_3f38d0;
        case 0x3f38d4u: goto label_3f38d4;
        case 0x3f38d8u: goto label_3f38d8;
        case 0x3f38dcu: goto label_3f38dc;
        case 0x3f38e0u: goto label_3f38e0;
        case 0x3f38e4u: goto label_3f38e4;
        case 0x3f38e8u: goto label_3f38e8;
        case 0x3f38ecu: goto label_3f38ec;
        case 0x3f38f0u: goto label_3f38f0;
        case 0x3f38f4u: goto label_3f38f4;
        case 0x3f38f8u: goto label_3f38f8;
        case 0x3f38fcu: goto label_3f38fc;
        case 0x3f3900u: goto label_3f3900;
        case 0x3f3904u: goto label_3f3904;
        case 0x3f3908u: goto label_3f3908;
        case 0x3f390cu: goto label_3f390c;
        case 0x3f3910u: goto label_3f3910;
        case 0x3f3914u: goto label_3f3914;
        case 0x3f3918u: goto label_3f3918;
        case 0x3f391cu: goto label_3f391c;
        case 0x3f3920u: goto label_3f3920;
        case 0x3f3924u: goto label_3f3924;
        case 0x3f3928u: goto label_3f3928;
        case 0x3f392cu: goto label_3f392c;
        case 0x3f3930u: goto label_3f3930;
        case 0x3f3934u: goto label_3f3934;
        case 0x3f3938u: goto label_3f3938;
        case 0x3f393cu: goto label_3f393c;
        case 0x3f3940u: goto label_3f3940;
        case 0x3f3944u: goto label_3f3944;
        case 0x3f3948u: goto label_3f3948;
        case 0x3f394cu: goto label_3f394c;
        case 0x3f3950u: goto label_3f3950;
        case 0x3f3954u: goto label_3f3954;
        case 0x3f3958u: goto label_3f3958;
        case 0x3f395cu: goto label_3f395c;
        case 0x3f3960u: goto label_3f3960;
        case 0x3f3964u: goto label_3f3964;
        case 0x3f3968u: goto label_3f3968;
        case 0x3f396cu: goto label_3f396c;
        case 0x3f3970u: goto label_3f3970;
        case 0x3f3974u: goto label_3f3974;
        case 0x3f3978u: goto label_3f3978;
        case 0x3f397cu: goto label_3f397c;
        case 0x3f3980u: goto label_3f3980;
        case 0x3f3984u: goto label_3f3984;
        case 0x3f3988u: goto label_3f3988;
        case 0x3f398cu: goto label_3f398c;
        case 0x3f3990u: goto label_3f3990;
        case 0x3f3994u: goto label_3f3994;
        case 0x3f3998u: goto label_3f3998;
        case 0x3f399cu: goto label_3f399c;
        case 0x3f39a0u: goto label_3f39a0;
        case 0x3f39a4u: goto label_3f39a4;
        case 0x3f39a8u: goto label_3f39a8;
        case 0x3f39acu: goto label_3f39ac;
        case 0x3f39b0u: goto label_3f39b0;
        case 0x3f39b4u: goto label_3f39b4;
        case 0x3f39b8u: goto label_3f39b8;
        case 0x3f39bcu: goto label_3f39bc;
        case 0x3f39c0u: goto label_3f39c0;
        case 0x3f39c4u: goto label_3f39c4;
        case 0x3f39c8u: goto label_3f39c8;
        case 0x3f39ccu: goto label_3f39cc;
        case 0x3f39d0u: goto label_3f39d0;
        case 0x3f39d4u: goto label_3f39d4;
        case 0x3f39d8u: goto label_3f39d8;
        case 0x3f39dcu: goto label_3f39dc;
        case 0x3f39e0u: goto label_3f39e0;
        case 0x3f39e4u: goto label_3f39e4;
        case 0x3f39e8u: goto label_3f39e8;
        case 0x3f39ecu: goto label_3f39ec;
        case 0x3f39f0u: goto label_3f39f0;
        case 0x3f39f4u: goto label_3f39f4;
        case 0x3f39f8u: goto label_3f39f8;
        case 0x3f39fcu: goto label_3f39fc;
        case 0x3f3a00u: goto label_3f3a00;
        case 0x3f3a04u: goto label_3f3a04;
        default: break;
    }

    ctx->pc = 0x3f3878u;

label_3f3878:
    // 0x3f3878: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3f3878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3f387c:
    // 0x3f387c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3f387cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3f3880:
    // 0x3f3880: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3f3880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3f3884:
    // 0x3f3884: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f3884u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3f3888:
    // 0x3f3888: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3f3888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3f388c:
    // 0x3f388c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3f388cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3f3890:
    // 0x3f3890: 0x8e020090  lw          $v0, 0x90($s0)
    ctx->pc = 0x3f3890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
label_3f3894:
    // 0x3f3894: 0x50400056  beql        $v0, $zero, . + 4 + (0x56 << 2)
label_3f3898:
    if (ctx->pc == 0x3F3898u) {
        ctx->pc = 0x3F3898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3894u;
        // 0x3f3898: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F389Cu;
        goto label_3f389c;
    }
    ctx->pc = 0x3F3894u;
    {
        const bool branch_taken_0x3f3894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f3894) {
            ctx->pc = 0x3F3898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F3894u;
            // 0x3f3898: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F39F0u;
            goto label_3f39f0;
        }
    }
    ctx->pc = 0x3F389Cu;
label_3f389c:
    // 0x3f389c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3f389cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3f38a0:
    // 0x3f38a0: 0x50800053  beql        $a0, $zero, . + 4 + (0x53 << 2)
label_3f38a4:
    if (ctx->pc == 0x3F38A4u) {
        ctx->pc = 0x3F38A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F38A0u;
        // 0x3f38a4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F38A8u;
        goto label_3f38a8;
    }
    ctx->pc = 0x3F38A0u;
    {
        const bool branch_taken_0x3f38a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f38a0) {
            ctx->pc = 0x3F38A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F38A0u;
            // 0x3f38a4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F39F0u;
            goto label_3f39f0;
        }
    }
    ctx->pc = 0x3F38A8u;
label_3f38a8:
    // 0x3f38a8: 0xc0f7d10  jal         func_3DF440
label_3f38ac:
    if (ctx->pc == 0x3F38ACu) {
        ctx->pc = 0x3F38B0u;
        goto label_3f38b0;
    }
    ctx->pc = 0x3F38A8u;
    SET_GPR_U32(ctx, 31, 0x3F38B0u);
    ctx->pc = 0x3DF440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF440u, 0x3F38A8u, 0x3F38B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F38B0u;
label_3f38b0:
    // 0x3f38b0: 0x27b20004  addiu       $s2, $sp, 0x4
    ctx->pc = 0x3f38b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_3f38b4:
    // 0x3f38b4: 0x10000022  b           . + 4 + (0x22 << 2)
label_3f38b8:
    if (ctx->pc == 0x3F38B8u) {
        ctx->pc = 0x3F38B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F38B4u;
        // 0x3f38b8: 0x27b10008  addiu       $s1, $sp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F38BCu;
        goto label_3f38bc;
    }
    ctx->pc = 0x3F38B4u;
    {
        const bool branch_taken_0x3f38b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F38B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F38B4u;
        // 0x3f38b8: 0x27b10008  addiu       $s1, $sp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f38b4) {
            ctx->pc = 0x3F3940u;
            goto label_3f3940;
        }
    }
    ctx->pc = 0x3F38BCu;
label_3f38bc:
    // 0x3f38bc: 0x0  nop
    ctx->pc = 0x3f38bcu;
    // NOP
label_3f38c0:
    // 0x3f38c0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x3f38c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3f38c4:
    // 0x3f38c4: 0x34426567  ori         $v0, $v0, 0x6567
    ctx->pc = 0x3f38c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25959);
label_3f38c8:
    // 0x3f38c8: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
label_3f38cc:
    if (ctx->pc == 0x3F38CCu) {
        ctx->pc = 0x3F38CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F38C8u;
        // 0x3f38cc: 0x3c02266c  lui         $v0, 0x266C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)9836 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F38D0u;
        goto label_3f38d0;
    }
    ctx->pc = 0x3F38C8u;
    {
        const bool branch_taken_0x3f38c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F38CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F38C8u;
        // 0x3f38cc: 0x3c02266c  lui         $v0, 0x266C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)9836 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f38c8) {
            ctx->pc = 0x3F38FCu;
            goto label_3f38fc;
        }
    }
    ctx->pc = 0x3F38D0u;
label_3f38d0:
    // 0x3f38d0: 0x34426772  ori         $v0, $v0, 0x6772
    ctx->pc = 0x3f38d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26482);
label_3f38d4:
    // 0x3f38d4: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
label_3f38d8:
    if (ctx->pc == 0x3F38D8u) {
        ctx->pc = 0x3F38D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F38D4u;
        // 0x3f38d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F38DCu;
        goto label_3f38dc;
    }
    ctx->pc = 0x3F38D4u;
    {
        const bool branch_taken_0x3f38d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F38D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F38D4u;
        // 0x3f38d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f38d4) {
            ctx->pc = 0x3F3944u;
            goto label_3f3944;
        }
    }
    ctx->pc = 0x3F38DCu;
label_3f38dc:
    // 0x3f38dc: 0xc0fcb02  jal         func_3F2C08
label_3f38e0:
    if (ctx->pc == 0x3F38E0u) {
        ctx->pc = 0x3F38E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F38DCu;
        // 0x3f38e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F38E4u;
        goto label_3f38e4;
    }
    ctx->pc = 0x3F38DCu;
    SET_GPR_U32(ctx, 31, 0x3F38E4u);
    ctx->pc = 0x3F38E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F38DCu;
    // 0x3f38e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2C08u, 0x3F38DCu, 0x3F38E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F38E4u;
label_3f38e4:
    // 0x3f38e4: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_3f38e8:
    if (ctx->pc == 0x3F38E8u) {
        ctx->pc = 0x3F38E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F38E4u;
        // 0x3f38e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F38ECu;
        goto label_3f38ec;
    }
    ctx->pc = 0x3F38E4u;
    {
        const bool branch_taken_0x3f38e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F38E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F38E4u;
        // 0x3f38e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f38e4) {
            ctx->pc = 0x3F3944u;
            goto label_3f3944;
        }
    }
    ctx->pc = 0x3F38ECu;
label_3f38ec:
    // 0x3f38ec: 0xc0fcb56  jal         func_3F2D58
label_3f38f0:
    if (ctx->pc == 0x3F38F0u) {
        ctx->pc = 0x3F38F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F38ECu;
        // 0x3f38f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F38F4u;
        goto label_3f38f4;
    }
    ctx->pc = 0x3F38ECu;
    SET_GPR_U32(ctx, 31, 0x3F38F4u);
    ctx->pc = 0x3F38F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F38ECu;
    // 0x3f38f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2D58u, 0x3F38ECu, 0x3F38F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F38F4u;
label_3f38f4:
    // 0x3f38f4: 0x10000013  b           . + 4 + (0x13 << 2)
label_3f38f8:
    if (ctx->pc == 0x3F38F8u) {
        ctx->pc = 0x3F38F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F38F4u;
        // 0x3f38f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F38FCu;
        goto label_3f38fc;
    }
    ctx->pc = 0x3F38F4u;
    {
        const bool branch_taken_0x3f38f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F38F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F38F4u;
        // 0x3f38f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f38f4) {
            ctx->pc = 0x3F3944u;
            goto label_3f3944;
        }
    }
    ctx->pc = 0x3F38FCu;
label_3f38fc:
    // 0x3f38fc: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x3f38fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_3f3900:
    // 0x3f3900: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f3900u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3f3904:
    // 0x3f3904: 0xc0f7284  jal         func_3DCA10
label_3f3908:
    if (ctx->pc == 0x3F3908u) {
        ctx->pc = 0x3F3908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3904u;
        // 0x3f3908: 0x24a51a60  addiu       $a1, $a1, 0x1A60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6752));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F390Cu;
        goto label_3f390c;
    }
    ctx->pc = 0x3F3904u;
    SET_GPR_U32(ctx, 31, 0x3F390Cu);
    ctx->pc = 0x3F3908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F3904u;
    // 0x3f3908: 0x24a51a60  addiu       $a1, $a1, 0x1A60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F3904u, 0x3F390Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F390Cu;
label_3f390c:
    // 0x3f390c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3f390cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3f3910:
    // 0x3f3910: 0xc0f73f0  jal         func_3DCFC0
label_3f3914:
    if (ctx->pc == 0x3F3914u) {
        ctx->pc = 0x3F3914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3910u;
        // 0x3f3914: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F3918u;
        goto label_3f3918;
    }
    ctx->pc = 0x3F3910u;
    SET_GPR_U32(ctx, 31, 0x3F3918u);
    ctx->pc = 0x3F3914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F3910u;
    // 0x3f3914: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3F3910u, 0x3F3918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3918u;
label_3f3918:
    // 0x3f3918: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3f3918u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3f391c:
    // 0x3f391c: 0x8e020124  lw          $v0, 0x124($s0)
    ctx->pc = 0x3f391cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 292)));
label_3f3920:
    // 0x3f3920: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3f3924:
    if (ctx->pc == 0x3F3924u) {
        ctx->pc = 0x3F3924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3920u;
        // 0x3f3924: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F3928u;
        goto label_3f3928;
    }
    ctx->pc = 0x3F3920u;
    {
        const bool branch_taken_0x3f3920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3920u;
        // 0x3f3924: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3920) {
            ctx->pc = 0x3F3944u;
            goto label_3f3944;
        }
    }
    ctx->pc = 0x3F3928u;
label_3f3928:
    // 0x3f3928: 0x8e020128  lw          $v0, 0x128($s0)
    ctx->pc = 0x3f3928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
label_3f392c:
    // 0x3f392c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_3f3930:
    if (ctx->pc == 0x3F3930u) {
        ctx->pc = 0x3F3930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F392Cu;
        // 0x3f3930: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F3934u;
        goto label_3f3934;
    }
    ctx->pc = 0x3F392Cu;
    {
        const bool branch_taken_0x3f392c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F392Cu;
        // 0x3f3930: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f392c) {
            ctx->pc = 0x3F3948u;
            goto label_3f3948;
        }
    }
    ctx->pc = 0x3F3934u;
label_3f3934:
    // 0x3f3934: 0xae000124  sw          $zero, 0x124($s0)
    ctx->pc = 0x3f3934u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 292), GPR_U32(ctx, 0));
label_3f3938:
    // 0x3f3938: 0x40f809  jalr        $v0
label_3f393c:
    if (ctx->pc == 0x3F393Cu) {
        ctx->pc = 0x3F393Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3938u;
        // 0x3f393c: 0x8e05012c  lw          $a1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F3940u;
        goto label_3f3940;
    }
    ctx->pc = 0x3F3938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3F3940u);
        ctx->pc = 0x3F393Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3938u;
        // 0x3f393c: 0x8e05012c  lw          $a1, 0x12C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F3938u, 0x3F3940u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3F3940u;
label_3f3940:
    // 0x3f3940: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f3940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3f3944:
    // 0x3f3944: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3f3944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3f3948:
    // 0x3f3948: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3f3948u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3f394c:
    // 0x3f394c: 0xc0fcd64  jal         func_3F3590
label_3f3950:
    if (ctx->pc == 0x3F3950u) {
        ctx->pc = 0x3F3950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F394Cu;
        // 0x3f3950: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F3954u;
        goto label_3f3954;
    }
    ctx->pc = 0x3F394Cu;
    SET_GPR_U32(ctx, 31, 0x3F3954u);
    ctx->pc = 0x3F3950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F394Cu;
    // 0x3f3950: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F3590u, 0x3F394Cu, 0x3F3954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3954u;
label_3f3954:
    // 0x3f3954: 0x441ffda  bgez        $v0, . + 4 + (-0x26 << 2)
label_3f3958:
    if (ctx->pc == 0x3F3958u) {
        ctx->pc = 0x3F3958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3954u;
        // 0x3f3958: 0x3c022662  lui         $v0, 0x2662 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)9826 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F395Cu;
        goto label_3f395c;
    }
    ctx->pc = 0x3F3954u;
    {
        const bool branch_taken_0x3f3954 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x3F3958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3954u;
        // 0x3f3958: 0x3c022662  lui         $v0, 0x2662 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)9826 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3954) {
            ctx->pc = 0x3F38C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f38c0;
        }
    }
    ctx->pc = 0x3F395Cu;
label_3f395c:
    // 0x3f395c: 0x8e020094  lw          $v0, 0x94($s0)
    ctx->pc = 0x3f395cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
label_3f3960:
    // 0x3f3960: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3f3964:
    if (ctx->pc == 0x3F3964u) {
        ctx->pc = 0x3F3968u;
        goto label_3f3968;
    }
    ctx->pc = 0x3F3960u;
    {
        const bool branch_taken_0x3f3960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f3960) {
            ctx->pc = 0x3F3998u;
            goto label_3f3998;
        }
    }
    ctx->pc = 0x3F3968u;
label_3f3968:
    // 0x3f3968: 0xc0fcb02  jal         func_3F2C08
label_3f396c:
    if (ctx->pc == 0x3F396Cu) {
        ctx->pc = 0x3F396Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3968u;
        // 0x3f396c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F3970u;
        goto label_3f3970;
    }
    ctx->pc = 0x3F3968u;
    SET_GPR_U32(ctx, 31, 0x3F3970u);
    ctx->pc = 0x3F396Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F3968u;
    // 0x3f396c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2C08u, 0x3F3968u, 0x3F3970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3970u;
label_3f3970:
    // 0x3f3970: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_3f3974:
    if (ctx->pc == 0x3F3974u) {
        ctx->pc = 0x3F3974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3970u;
        // 0x3f3974: 0x3c056f62  lui         $a1, 0x6F62 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28514 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F3978u;
        goto label_3f3978;
    }
    ctx->pc = 0x3F3970u;
    {
        const bool branch_taken_0x3f3970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F3974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3970u;
        // 0x3f3974: 0x3c056f62  lui         $a1, 0x6F62 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28514 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3970) {
            ctx->pc = 0x3F3998u;
            goto label_3f3998;
        }
    }
    ctx->pc = 0x3F3978u;
label_3f3978:
    // 0x3f3978: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3f3978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3f397c:
    // 0x3f397c: 0xc0f7cac  jal         func_3DF2B0
label_3f3980:
    if (ctx->pc == 0x3F3980u) {
        ctx->pc = 0x3F3980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F397Cu;
        // 0x3f3980: 0x34a57566  ori         $a1, $a1, 0x7566 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30054);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F3984u;
        goto label_3f3984;
    }
    ctx->pc = 0x3F397Cu;
    SET_GPR_U32(ctx, 31, 0x3F3984u);
    ctx->pc = 0x3F3980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F397Cu;
    // 0x3f3980: 0x34a57566  ori         $a1, $a1, 0x7566 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30054);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF2B0u, 0x3F397Cu, 0x3F3984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3984u;
label_3f3984:
    // 0x3f3984: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_3f3988:
    if (ctx->pc == 0x3F3988u) {
        ctx->pc = 0x3F3988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3984u;
        // 0x3f3988: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F398Cu;
        goto label_3f398c;
    }
    ctx->pc = 0x3F3984u;
    {
        const bool branch_taken_0x3f3984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F3988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3984u;
        // 0x3f3988: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3984) {
            ctx->pc = 0x3F3998u;
            goto label_3f3998;
        }
    }
    ctx->pc = 0x3F398Cu;
label_3f398c:
    // 0x3f398c: 0xae000094  sw          $zero, 0x94($s0)
    ctx->pc = 0x3f398cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 0));
label_3f3990:
    // 0x3f3990: 0xc0fcaf2  jal         func_3F2BC8
label_3f3994:
    if (ctx->pc == 0x3F3994u) {
        ctx->pc = 0x3F3994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3990u;
        // 0x3f3994: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F3998u;
        goto label_3f3998;
    }
    ctx->pc = 0x3F3990u;
    SET_GPR_U32(ctx, 31, 0x3F3998u);
    ctx->pc = 0x3F3994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F3990u;
    // 0x3f3994: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2BC8u, 0x3F3990u, 0x3F3998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3998u;
label_3f3998:
    // 0x3f3998: 0xc0fcd56  jal         func_3F3558
label_3f399c:
    if (ctx->pc == 0x3F399Cu) {
        ctx->pc = 0x3F399Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3998u;
        // 0x3f399c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F39A0u;
        goto label_3f39a0;
    }
    ctx->pc = 0x3F3998u;
    SET_GPR_U32(ctx, 31, 0x3F39A0u);
    ctx->pc = 0x3F399Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F3998u;
    // 0x3f399c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F3558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F3558u, 0x3F3998u, 0x3F39A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F39A0u;
label_3f39a0:
    // 0x3f39a0: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
label_3f39a4:
    if (ctx->pc == 0x3F39A4u) {
        ctx->pc = 0x3F39A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F39A0u;
        // 0x3f39a4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F39A8u;
        goto label_3f39a8;
    }
    ctx->pc = 0x3F39A0u;
    {
        const bool branch_taken_0x3f39a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f39a0) {
            ctx->pc = 0x3F39A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F39A0u;
            // 0x3f39a4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F39F0u;
            goto label_3f39f0;
        }
    }
    ctx->pc = 0x3F39A8u;
label_3f39a8:
    // 0x3f39a8: 0xc0f48aa  jal         func_3D22A8
label_3f39ac:
    if (ctx->pc == 0x3F39ACu) {
        ctx->pc = 0x3F39B0u;
        goto label_3f39b0;
    }
    ctx->pc = 0x3F39A8u;
    SET_GPR_U32(ctx, 31, 0x3F39B0u);
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3F39A8u, 0x3F39B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F39B0u;
label_3f39b0:
    // 0x3f39b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3f39b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3f39b4:
    // 0x3f39b4: 0xc0fcb02  jal         func_3F2C08
label_3f39b8:
    if (ctx->pc == 0x3F39B8u) {
        ctx->pc = 0x3F39B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F39B4u;
        // 0x3f39b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F39BCu;
        goto label_3f39bc;
    }
    ctx->pc = 0x3F39B4u;
    SET_GPR_U32(ctx, 31, 0x3F39BCu);
    ctx->pc = 0x3F39B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F39B4u;
    // 0x3f39b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2C08u, 0x3F39B4u, 0x3F39BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F39BCu;
label_3f39bc:
    // 0x3f39bc: 0x8e0302fc  lw          $v1, 0x2FC($s0)
    ctx->pc = 0x3f39bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 764)));
label_3f39c0:
    // 0x3f39c0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x3f39c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_3f39c4:
    // 0x3f39c4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3f39c8:
    if (ctx->pc == 0x3F39C8u) {
        ctx->pc = 0x3F39CCu;
        goto label_3f39cc;
    }
    ctx->pc = 0x3F39C4u;
    {
        const bool branch_taken_0x3f39c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f39c4) {
            ctx->pc = 0x3F39E4u;
            goto label_3f39e4;
        }
    }
    ctx->pc = 0x3F39CCu;
label_3f39cc:
    // 0x3f39cc: 0x8e020134  lw          $v0, 0x134($s0)
    ctx->pc = 0x3f39ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 308)));
label_3f39d0:
    // 0x3f39d0: 0x8e030300  lw          $v1, 0x300($s0)
    ctx->pc = 0x3f39d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 768)));
label_3f39d4:
    // 0x3f39d4: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x3f39d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_3f39d8:
    // 0x3f39d8: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x3f39d8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3f39dc:
    // 0x3f39dc: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
label_3f39e0:
    if (ctx->pc == 0x3F39E0u) {
        ctx->pc = 0x3F39E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F39DCu;
        // 0x3f39e0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F39E4u;
        goto label_3f39e4;
    }
    ctx->pc = 0x3F39DCu;
    {
        const bool branch_taken_0x3f39dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f39dc) {
            ctx->pc = 0x3F39E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F39DCu;
            // 0x3f39e0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F39F0u;
            goto label_3f39f0;
        }
    }
    ctx->pc = 0x3F39E4u;
label_3f39e4:
    // 0x3f39e4: 0xc0fcb56  jal         func_3F2D58
label_3f39e8:
    if (ctx->pc == 0x3F39E8u) {
        ctx->pc = 0x3F39E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F39E4u;
        // 0x3f39e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F39ECu;
        goto label_3f39ec;
    }
    ctx->pc = 0x3F39E4u;
    SET_GPR_U32(ctx, 31, 0x3F39ECu);
    ctx->pc = 0x3F39E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F39E4u;
    // 0x3f39e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2D58u, 0x3F39E4u, 0x3F39ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F39ECu;
label_3f39ec:
    // 0x3f39ec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3f39ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3f39f0:
    // 0x3f39f0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3f39f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3f39f4:
    // 0x3f39f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3f39f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3f39f8:
    // 0x3f39f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3f39f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3f39fc:
    // 0x3f39fc: 0x3e00008  jr          $ra
label_3f3a00:
    if (ctx->pc == 0x3F3A00u) {
        ctx->pc = 0x3F3A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F39FCu;
        // 0x3f3a00: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F3A04u;
        goto label_3f3a04;
    }
    ctx->pc = 0x3F39FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F3A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F39FCu;
        // 0x3f3a00: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F39FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F3A04u;
label_3f3a04:
    // 0x3f3a04: 0x0  nop
    ctx->pc = 0x3f3a04u;
    // NOP
}
