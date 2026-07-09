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

// Function: sub_004588A8
// Address: 0x4588a8 - 0x4589c8
void sub_004588A8_0x4588a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004588A8_0x4588a8");
#endif

    switch (ctx->pc) {
        case 0x4588a8u: goto label_4588a8;
        case 0x4588acu: goto label_4588ac;
        case 0x4588b0u: goto label_4588b0;
        case 0x4588b4u: goto label_4588b4;
        case 0x4588b8u: goto label_4588b8;
        case 0x4588bcu: goto label_4588bc;
        case 0x4588c0u: goto label_4588c0;
        case 0x4588c4u: goto label_4588c4;
        case 0x4588c8u: goto label_4588c8;
        case 0x4588ccu: goto label_4588cc;
        case 0x4588d0u: goto label_4588d0;
        case 0x4588d4u: goto label_4588d4;
        case 0x4588d8u: goto label_4588d8;
        case 0x4588dcu: goto label_4588dc;
        case 0x4588e0u: goto label_4588e0;
        case 0x4588e4u: goto label_4588e4;
        case 0x4588e8u: goto label_4588e8;
        case 0x4588ecu: goto label_4588ec;
        case 0x4588f0u: goto label_4588f0;
        case 0x4588f4u: goto label_4588f4;
        case 0x4588f8u: goto label_4588f8;
        case 0x4588fcu: goto label_4588fc;
        case 0x458900u: goto label_458900;
        case 0x458904u: goto label_458904;
        case 0x458908u: goto label_458908;
        case 0x45890cu: goto label_45890c;
        case 0x458910u: goto label_458910;
        case 0x458914u: goto label_458914;
        case 0x458918u: goto label_458918;
        case 0x45891cu: goto label_45891c;
        case 0x458920u: goto label_458920;
        case 0x458924u: goto label_458924;
        case 0x458928u: goto label_458928;
        case 0x45892cu: goto label_45892c;
        case 0x458930u: goto label_458930;
        case 0x458934u: goto label_458934;
        case 0x458938u: goto label_458938;
        case 0x45893cu: goto label_45893c;
        case 0x458940u: goto label_458940;
        case 0x458944u: goto label_458944;
        case 0x458948u: goto label_458948;
        case 0x45894cu: goto label_45894c;
        case 0x458950u: goto label_458950;
        case 0x458954u: goto label_458954;
        case 0x458958u: goto label_458958;
        case 0x45895cu: goto label_45895c;
        case 0x458960u: goto label_458960;
        case 0x458964u: goto label_458964;
        case 0x458968u: goto label_458968;
        case 0x45896cu: goto label_45896c;
        case 0x458970u: goto label_458970;
        case 0x458974u: goto label_458974;
        case 0x458978u: goto label_458978;
        case 0x45897cu: goto label_45897c;
        case 0x458980u: goto label_458980;
        case 0x458984u: goto label_458984;
        case 0x458988u: goto label_458988;
        case 0x45898cu: goto label_45898c;
        case 0x458990u: goto label_458990;
        case 0x458994u: goto label_458994;
        case 0x458998u: goto label_458998;
        case 0x45899cu: goto label_45899c;
        case 0x4589a0u: goto label_4589a0;
        case 0x4589a4u: goto label_4589a4;
        case 0x4589a8u: goto label_4589a8;
        case 0x4589acu: goto label_4589ac;
        case 0x4589b0u: goto label_4589b0;
        case 0x4589b4u: goto label_4589b4;
        case 0x4589b8u: goto label_4589b8;
        case 0x4589bcu: goto label_4589bc;
        case 0x4589c0u: goto label_4589c0;
        case 0x4589c4u: goto label_4589c4;
        default: break;
    }

    ctx->pc = 0x4588a8u;

label_4588a8:
    // 0x4588a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4588a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_4588ac:
    // 0x4588ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4588acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_4588b0:
    // 0x4588b0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4588b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_4588b4:
    // 0x4588b4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4588b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4588b8:
    // 0x4588b8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4588b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_4588bc:
    // 0x4588bc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4588bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4588c0:
    // 0x4588c0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4588c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_4588c4:
    // 0x4588c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4588c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4588c8:
    // 0x4588c8: 0xc0f713c  jal         func_3DC4F0
label_4588cc:
    if (ctx->pc == 0x4588CCu) {
        ctx->pc = 0x4588CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4588C8u;
        // 0x4588cc: 0x8e440018  lw          $a0, 0x18($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4588D0u;
        goto label_4588d0;
    }
    ctx->pc = 0x4588C8u;
    SET_GPR_U32(ctx, 31, 0x4588D0u);
    ctx->pc = 0x4588CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4588C8u;
    // 0x4588cc: 0x8e440018  lw          $a0, 0x18($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC4F0u, 0x4588C8u, 0x4588D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4588D0u;
label_4588d0:
    // 0x4588d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4588d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4588d4:
    // 0x4588d4: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x4588d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_4588d8:
    // 0x4588d8: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
label_4588dc:
    if (ctx->pc == 0x4588DCu) {
        ctx->pc = 0x4588DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4588D8u;
        // 0x4588dc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4588E0u;
        goto label_4588e0;
    }
    ctx->pc = 0x4588D8u;
    {
        const bool branch_taken_0x4588d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4588DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4588D8u;
        // 0x4588dc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4588d8) {
            ctx->pc = 0x4589ACu;
            goto label_4589ac;
        }
    }
    ctx->pc = 0x4588E0u;
label_4588e0:
    // 0x4588e0: 0x4600033  bltz        $v1, . + 4 + (0x33 << 2)
label_4588e4:
    if (ctx->pc == 0x4588E4u) {
        ctx->pc = 0x4588E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4588E0u;
        // 0x4588e4: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4588E8u;
        goto label_4588e8;
    }
    ctx->pc = 0x4588E0u;
    {
        const bool branch_taken_0x4588e0 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x4588E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4588E0u;
        // 0x4588e4: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4588e0) {
            ctx->pc = 0x4589B0u;
            goto label_4589b0;
        }
    }
    ctx->pc = 0x4588E8u;
label_4588e8:
    // 0x4588e8: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x4588e8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_4588ec:
    // 0x4588ec: 0x1220002e  beqz        $s1, . + 4 + (0x2E << 2)
label_4588f0:
    if (ctx->pc == 0x4588F0u) {
        ctx->pc = 0x4588F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4588ECu;
        // 0x4588f0: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4588F4u;
        goto label_4588f4;
    }
    ctx->pc = 0x4588ECu;
    {
        const bool branch_taken_0x4588ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4588F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4588ECu;
        // 0x4588f0: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4588ec) {
            ctx->pc = 0x4589A8u;
            goto label_4589a8;
        }
    }
    ctx->pc = 0x4588F4u;
label_4588f4:
    // 0x4588f4: 0x0  nop
    ctx->pc = 0x4588f4u;
    // NOP
label_4588f8:
    // 0x4588f8: 0xc1eb99e  jal         func_7AE678
label_4588fc:
    if (ctx->pc == 0x4588FCu) {
        ctx->pc = 0x4588FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4588F8u;
        // 0x4588fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458900u;
        goto label_458900;
    }
    ctx->pc = 0x4588F8u;
    SET_GPR_U32(ctx, 31, 0x458900u);
    ctx->pc = 0x4588FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4588F8u;
    // 0x4588fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x4588F8u, 0x458900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458900u;
label_458900:
    // 0x458900: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x458900u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_458904:
    // 0x458904: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x458904u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_458908:
    // 0x458908: 0xc1eb944  jal         func_7AE510
label_45890c:
    if (ctx->pc == 0x45890Cu) {
        ctx->pc = 0x45890Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458908u;
        // 0x45890c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458910u;
        goto label_458910;
    }
    ctx->pc = 0x458908u;
    SET_GPR_U32(ctx, 31, 0x458910u);
    ctx->pc = 0x45890Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458908u;
    // 0x45890c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x458908u, 0x458910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458910u;
label_458910:
    // 0x458910: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
label_458914:
    if (ctx->pc == 0x458914u) {
        ctx->pc = 0x458914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458910u;
        // 0x458914: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458918u;
        goto label_458918;
    }
    ctx->pc = 0x458910u;
    {
        const bool branch_taken_0x458910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x458910) {
            ctx->pc = 0x458914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x458910u;
            // 0x458914: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45899Cu;
            goto label_45899c;
        }
    }
    ctx->pc = 0x458918u;
label_458918:
    // 0x458918: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x458918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_45891c:
    // 0x45891c: 0x1622000b  bne         $s1, $v0, . + 4 + (0xB << 2)
label_458920:
    if (ctx->pc == 0x458920u) {
        ctx->pc = 0x458920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45891Cu;
        // 0x458920: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458924u;
        goto label_458924;
    }
    ctx->pc = 0x45891Cu;
    {
        const bool branch_taken_0x45891c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x458920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45891Cu;
        // 0x458920: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45891c) {
            ctx->pc = 0x45894Cu;
            goto label_45894c;
        }
    }
    ctx->pc = 0x458924u;
label_458924:
    // 0x458924: 0x8e50001c  lw          $s0, 0x1C($s2)
    ctx->pc = 0x458924u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_458928:
    // 0x458928: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x458928u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
label_45892c:
    // 0x45892c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x45892cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_458930:
    // 0x458930: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x458930u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_458934:
    // 0x458934: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x458934u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_458938:
    // 0x458938: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x458938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_45893c:
    // 0x45893c: 0x40f809  jalr        $v0
label_458940:
    if (ctx->pc == 0x458940u) {
        ctx->pc = 0x458940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45893Cu;
        // 0x458940: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458944u;
        goto label_458944;
    }
    ctx->pc = 0x45893Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x458944u);
        ctx->pc = 0x458940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45893Cu;
        // 0x458940: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45893Cu, 0x458944u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x458944u;
label_458944:
    // 0x458944: 0x1000000a  b           . + 4 + (0xA << 2)
label_458948:
    if (ctx->pc == 0x458948u) {
        ctx->pc = 0x458948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458944u;
        // 0x458948: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45894Cu;
        goto label_45894c;
    }
    ctx->pc = 0x458944u;
    {
        const bool branch_taken_0x458944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x458948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458944u;
        // 0x458948: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x458944) {
            ctx->pc = 0x458970u;
            goto label_458970;
        }
    }
    ctx->pc = 0x45894Cu;
label_45894c:
    // 0x45894c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x45894cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_458950:
    // 0x458950: 0x8e50001c  lw          $s0, 0x1C($s2)
    ctx->pc = 0x458950u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_458954:
    // 0x458954: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x458954u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_458958:
    // 0x458958: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x458958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_45895c:
    // 0x45895c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x45895cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_458960:
    // 0x458960: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x458960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_458964:
    // 0x458964: 0x60f809  jalr        $v1
label_458968:
    if (ctx->pc == 0x458968u) {
        ctx->pc = 0x458968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458964u;
        // 0x458968: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45896Cu;
        goto label_45896c;
    }
    ctx->pc = 0x458964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45896Cu);
        ctx->pc = 0x458968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458964u;
        // 0x458968: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458964u, 0x45896Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45896Cu;
label_45896c:
    // 0x45896c: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x45896cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_458970:
    // 0x458970: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x458970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_458974:
    // 0x458974: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x458974u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_458978:
    // 0x458978: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x458978u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_45897c:
    // 0x45897c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x45897cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_458980:
    // 0x458980: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x458980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_458984:
    // 0x458984: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x458984u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_458988:
    // 0x458988: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x458988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_45898c:
    // 0x45898c: 0x60f809  jalr        $v1
label_458990:
    if (ctx->pc == 0x458990u) {
        ctx->pc = 0x458990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45898Cu;
        // 0x458990: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458994u;
        goto label_458994;
    }
    ctx->pc = 0x45898Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x458994u);
        ctx->pc = 0x458990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45898Cu;
        // 0x458990: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45898Cu, 0x458994u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x458994u;
label_458994:
    // 0x458994: 0x10000005  b           . + 4 + (0x5 << 2)
label_458998:
    if (ctx->pc == 0x458998u) {
        ctx->pc = 0x458998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458994u;
        // 0x458998: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45899Cu;
        goto label_45899c;
    }
    ctx->pc = 0x458994u;
    {
        const bool branch_taken_0x458994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x458998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458994u;
        // 0x458998: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x458994) {
            ctx->pc = 0x4589ACu;
            goto label_4589ac;
        }
    }
    ctx->pc = 0x45899Cu;
label_45899c:
    // 0x45899c: 0x8e31000c  lw          $s1, 0xC($s1)
    ctx->pc = 0x45899cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4589a0:
    // 0x4589a0: 0x1620ffd5  bnez        $s1, . + 4 + (-0x2B << 2)
label_4589a4:
    if (ctx->pc == 0x4589A4u) {
        ctx->pc = 0x4589A8u;
        goto label_4589a8;
    }
    ctx->pc = 0x4589A0u;
    {
        const bool branch_taken_0x4589a0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x4589a0) {
            ctx->pc = 0x4588F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4588f8;
        }
    }
    ctx->pc = 0x4589A8u;
label_4589a8:
    // 0x4589a8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4589a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4589ac:
    // 0x4589ac: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4589acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4589b0:
    // 0x4589b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4589b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4589b4:
    // 0x4589b4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4589b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4589b8:
    // 0x4589b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4589b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4589bc:
    // 0x4589bc: 0x3e00008  jr          $ra
label_4589c0:
    if (ctx->pc == 0x4589C0u) {
        ctx->pc = 0x4589C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4589BCu;
        // 0x4589c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4589C4u;
        goto label_4589c4;
    }
    ctx->pc = 0x4589BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4589C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4589BCu;
        // 0x4589c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4589BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4589C4u;
label_4589c4:
    // 0x4589c4: 0x0  nop
    ctx->pc = 0x4589c4u;
    // NOP
}
