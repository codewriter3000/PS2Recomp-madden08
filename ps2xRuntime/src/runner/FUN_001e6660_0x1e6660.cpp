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

// Function: FUN_001e6660
// Address: 0x1e6660 - 0x1e679c
void FUN_001e6660_0x1e6660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e6660_0x1e6660");
#endif

    switch (ctx->pc) {
        case 0x1e6660u: goto label_1e6660;
        case 0x1e6664u: goto label_1e6664;
        case 0x1e6668u: goto label_1e6668;
        case 0x1e666cu: goto label_1e666c;
        case 0x1e6670u: goto label_1e6670;
        case 0x1e6674u: goto label_1e6674;
        case 0x1e6678u: goto label_1e6678;
        case 0x1e667cu: goto label_1e667c;
        case 0x1e6680u: goto label_1e6680;
        case 0x1e6684u: goto label_1e6684;
        case 0x1e6688u: goto label_1e6688;
        case 0x1e668cu: goto label_1e668c;
        case 0x1e6690u: goto label_1e6690;
        case 0x1e6694u: goto label_1e6694;
        case 0x1e6698u: goto label_1e6698;
        case 0x1e669cu: goto label_1e669c;
        case 0x1e66a0u: goto label_1e66a0;
        case 0x1e66a4u: goto label_1e66a4;
        case 0x1e66a8u: goto label_1e66a8;
        case 0x1e66acu: goto label_1e66ac;
        case 0x1e66b0u: goto label_1e66b0;
        case 0x1e66b4u: goto label_1e66b4;
        case 0x1e66b8u: goto label_1e66b8;
        case 0x1e66bcu: goto label_1e66bc;
        case 0x1e66c0u: goto label_1e66c0;
        case 0x1e66c4u: goto label_1e66c4;
        case 0x1e66c8u: goto label_1e66c8;
        case 0x1e66ccu: goto label_1e66cc;
        case 0x1e66d0u: goto label_1e66d0;
        case 0x1e66d4u: goto label_1e66d4;
        case 0x1e66d8u: goto label_1e66d8;
        case 0x1e66dcu: goto label_1e66dc;
        case 0x1e66e0u: goto label_1e66e0;
        case 0x1e66e4u: goto label_1e66e4;
        case 0x1e66e8u: goto label_1e66e8;
        case 0x1e66ecu: goto label_1e66ec;
        case 0x1e66f0u: goto label_1e66f0;
        case 0x1e66f4u: goto label_1e66f4;
        case 0x1e66f8u: goto label_1e66f8;
        case 0x1e66fcu: goto label_1e66fc;
        case 0x1e6700u: goto label_1e6700;
        case 0x1e6704u: goto label_1e6704;
        case 0x1e6708u: goto label_1e6708;
        case 0x1e670cu: goto label_1e670c;
        case 0x1e6710u: goto label_1e6710;
        case 0x1e6714u: goto label_1e6714;
        case 0x1e6718u: goto label_1e6718;
        case 0x1e671cu: goto label_1e671c;
        case 0x1e6720u: goto label_1e6720;
        case 0x1e6724u: goto label_1e6724;
        case 0x1e6728u: goto label_1e6728;
        case 0x1e672cu: goto label_1e672c;
        case 0x1e6730u: goto label_1e6730;
        case 0x1e6734u: goto label_1e6734;
        case 0x1e6738u: goto label_1e6738;
        case 0x1e673cu: goto label_1e673c;
        case 0x1e6740u: goto label_1e6740;
        case 0x1e6744u: goto label_1e6744;
        case 0x1e6748u: goto label_1e6748;
        case 0x1e674cu: goto label_1e674c;
        case 0x1e6750u: goto label_1e6750;
        case 0x1e6754u: goto label_1e6754;
        case 0x1e6758u: goto label_1e6758;
        case 0x1e675cu: goto label_1e675c;
        case 0x1e6760u: goto label_1e6760;
        case 0x1e6764u: goto label_1e6764;
        case 0x1e6768u: goto label_1e6768;
        case 0x1e676cu: goto label_1e676c;
        case 0x1e6770u: goto label_1e6770;
        case 0x1e6774u: goto label_1e6774;
        case 0x1e6778u: goto label_1e6778;
        case 0x1e677cu: goto label_1e677c;
        case 0x1e6780u: goto label_1e6780;
        case 0x1e6784u: goto label_1e6784;
        case 0x1e6788u: goto label_1e6788;
        case 0x1e678cu: goto label_1e678c;
        case 0x1e6790u: goto label_1e6790;
        case 0x1e6794u: goto label_1e6794;
        case 0x1e6798u: goto label_1e6798;
        default: break;
    }

    ctx->pc = 0x1e6660u;

label_1e6660:
    // 0x1e6660: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e6660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1e6664:
    // 0x1e6664: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e6664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e6668:
    // 0x1e6668: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1e6668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_1e666c:
    // 0x1e666c: 0x10c20047  beq         $a2, $v0, . + 4 + (0x47 << 2)
label_1e6670:
    if (ctx->pc == 0x1E6670u) {
        ctx->pc = 0x1E6670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E666Cu;
        // 0x1e6670: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6674u;
        goto label_1e6674;
    }
    ctx->pc = 0x1E666Cu;
    {
        const bool branch_taken_0x1e666c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E6670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E666Cu;
        // 0x1e6670: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e666c) {
            ctx->pc = 0x1E678Cu;
            goto label_1e678c;
        }
    }
    ctx->pc = 0x1E6674u;
label_1e6674:
    // 0x1e6674: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x1e6674u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
label_1e6678:
    // 0x1e6678: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
label_1e667c:
    if (ctx->pc == 0x1E667Cu) {
        ctx->pc = 0x1E667Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6678u;
        // 0x1e667c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6680u;
        goto label_1e6680;
    }
    ctx->pc = 0x1E6678u;
    {
        const bool branch_taken_0x1e6678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E667Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6678u;
        // 0x1e667c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6678) {
            ctx->pc = 0x1E6790u;
            goto label_1e6790;
        }
    }
    ctx->pc = 0x1E6680u;
label_1e6680:
    // 0x1e6680: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e6680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1e6684:
    // 0x1e6684: 0x10c20042  beq         $a2, $v0, . + 4 + (0x42 << 2)
label_1e6688:
    if (ctx->pc == 0x1E6688u) {
        ctx->pc = 0x1E6688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6684u;
        // 0x1e6688: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E668Cu;
        goto label_1e668c;
    }
    ctx->pc = 0x1E6684u;
    {
        const bool branch_taken_0x1e6684 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E6688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6684u;
        // 0x1e6688: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6684) {
            ctx->pc = 0x1E6790u;
            goto label_1e6790;
        }
    }
    ctx->pc = 0x1E668Cu;
label_1e668c:
    // 0x1e668c: 0x14c20041  bne         $a2, $v0, . + 4 + (0x41 << 2)
label_1e6690:
    if (ctx->pc == 0x1E6690u) {
        ctx->pc = 0x1E6690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E668Cu;
        // 0x1e6690: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6694u;
        goto label_1e6694;
    }
    ctx->pc = 0x1E668Cu;
    {
        const bool branch_taken_0x1e668c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E6690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E668Cu;
        // 0x1e6690: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e668c) {
            ctx->pc = 0x1E6794u;
            goto label_1e6794;
        }
    }
    ctx->pc = 0x1E6694u;
label_1e6694:
    // 0x1e6694: 0x3c025352  lui         $v0, 0x5352
    ctx->pc = 0x1e6694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21330 << 16));
label_1e6698:
    // 0x1e6698: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1e6698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
label_1e669c:
    // 0x1e669c: 0x14a2003d  bne         $a1, $v0, . + 4 + (0x3D << 2)
label_1e66a0:
    if (ctx->pc == 0x1E66A0u) {
        ctx->pc = 0x1E66A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E669Cu;
        // 0x1e66a0: 0x8f82d848  lw          $v0, -0x27B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E66A4u;
        goto label_1e66a4;
    }
    ctx->pc = 0x1E669Cu;
    {
        const bool branch_taken_0x1e669c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E66A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E669Cu;
        // 0x1e66a0: 0x8f82d848  lw          $v0, -0x27B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e669c) {
            ctx->pc = 0x1E6794u;
            goto label_1e6794;
        }
    }
    ctx->pc = 0x1E66A4u;
label_1e66a4:
    // 0x1e66a4: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
label_1e66a8:
    if (ctx->pc == 0x1E66A8u) {
        ctx->pc = 0x1E66A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E66A4u;
        // 0x1e66a8: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E66ACu;
        goto label_1e66ac;
    }
    ctx->pc = 0x1E66A4u;
    {
        const bool branch_taken_0x1e66a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E66A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E66A4u;
        // 0x1e66a8: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e66a4) {
            ctx->pc = 0x1E6794u;
            goto label_1e6794;
        }
    }
    ctx->pc = 0x1E66ACu;
label_1e66ac:
    // 0x1e66ac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1e66acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1e66b0:
    // 0x1e66b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1e66b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1e66b4:
    // 0x1e66b4: 0x3c075352  lui         $a3, 0x5352
    ctx->pc = 0x1e66b4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21330 << 16));
label_1e66b8:
    // 0x1e66b8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1e66b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_1e66bc:
    // 0x1e66bc: 0x24a50728  addiu       $a1, $a1, 0x728
    ctx->pc = 0x1e66bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1832));
label_1e66c0:
    // 0x1e66c0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1e66c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_1e66c4:
    // 0x1e66c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e66c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e66c8:
    // 0x1e66c8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1e66c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
label_1e66cc:
    // 0x1e66cc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e66ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1e66d0:
    // 0x1e66d0: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1e66d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_1e66d4:
    // 0x1e66d4: 0xc1ff91c  jal         func_7FE470
label_1e66d8:
    if (ctx->pc == 0x1E66D8u) {
        ctx->pc = 0x1E66D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E66D4u;
        // 0x1e66d8: 0x34e74c50  ori         $a3, $a3, 0x4C50 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E66DCu;
        goto label_1e66dc;
    }
    ctx->pc = 0x1E66D4u;
    SET_GPR_U32(ctx, 31, 0x1E66DCu);
    ctx->pc = 0x1E66D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E66D4u;
    // 0x1e66d8: 0x34e74c50  ori         $a3, $a3, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E66D4u, 0x1E66DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E66DCu;
label_1e66dc:
    // 0x1e66dc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1e66dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e66e0:
    // 0x1e66e0: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
label_1e66e4:
    if (ctx->pc == 0x1E66E4u) {
        ctx->pc = 0x1E66E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E66E0u;
        // 0x1e66e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E66E8u;
        goto label_1e66e8;
    }
    ctx->pc = 0x1E66E0u;
    {
        const bool branch_taken_0x1e66e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E66E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E66E0u;
        // 0x1e66e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e66e0) {
            ctx->pc = 0x1E6730u;
            goto label_1e6730;
        }
    }
    ctx->pc = 0x1E66E8u;
label_1e66e8:
    // 0x1e66e8: 0x3c100013  lui         $s0, 0x13
    ctx->pc = 0x1e66e8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)19 << 16));
label_1e66ec:
    // 0x1e66ec: 0x0  nop
    ctx->pc = 0x1e66ecu;
    // NOP
label_1e66f0:
    // 0x1e66f0: 0x2605b598  addiu       $a1, $s0, -0x4A68
    ctx->pc = 0x1e66f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948248));
label_1e66f4:
    // 0x1e66f4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e66f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1e66f8:
    // 0x1e66f8: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1e66f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1e66fc:
    // 0x1e66fc: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x1e66fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_1e6700:
    // 0x1e6700: 0xc1ff91c  jal         func_7FE470
label_1e6704:
    if (ctx->pc == 0x1E6704u) {
        ctx->pc = 0x1E6704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6700u;
        // 0x1e6704: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6708u;
        goto label_1e6708;
    }
    ctx->pc = 0x1E6700u;
    SET_GPR_U32(ctx, 31, 0x1E6708u);
    ctx->pc = 0x1E6704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6700u;
    // 0x1e6704: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E6700u, 0x1E6708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6708u;
label_1e6708:
    // 0x1e6708: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1e6708u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e670c:
    // 0x1e670c: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
label_1e6710:
    if (ctx->pc == 0x1E6710u) {
        ctx->pc = 0x1E6710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E670Cu;
        // 0x1e6710: 0x8f82d848  lw          $v0, -0x27B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6714u;
        goto label_1e6714;
    }
    ctx->pc = 0x1E670Cu;
    {
        const bool branch_taken_0x1e670c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E670Cu;
        // 0x1e6710: 0x8f82d848  lw          $v0, -0x27B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e670c) {
            ctx->pc = 0x1E6730u;
            goto label_1e6730;
        }
    }
    ctx->pc = 0x1E6714u;
label_1e6714:
    // 0x1e6714: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1e6714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1e6718:
    // 0x1e6718: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x1e6718u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1e671c:
    // 0x1e671c: 0x40f809  jalr        $v0
label_1e6720:
    if (ctx->pc == 0x1E6720u) {
        ctx->pc = 0x1E6720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E671Cu;
        // 0x1e6720: 0x8fa60018  lw          $a2, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6724u;
        goto label_1e6724;
    }
    ctx->pc = 0x1E671Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E6724u);
        ctx->pc = 0x1E6720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E671Cu;
        // 0x1e6720: 0x8fa60018  lw          $a2, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E671Cu, 0x1E6724u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E6724u;
label_1e6724:
    // 0x1e6724: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1e6724u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e6728:
    // 0x1e6728: 0x1060fff1  beqz        $v1, . + 4 + (-0xF << 2)
label_1e672c:
    if (ctx->pc == 0x1E672Cu) {
        ctx->pc = 0x1E672Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6728u;
        // 0x1e672c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6730u;
        goto label_1e6730;
    }
    ctx->pc = 0x1E6728u;
    {
        const bool branch_taken_0x1e6728 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E672Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6728u;
        // 0x1e672c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6728) {
            ctx->pc = 0x1E66F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e66f0;
        }
    }
    ctx->pc = 0x1E6730u;
label_1e6730:
    // 0x1e6730: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_1e6734:
    if (ctx->pc == 0x1E6734u) {
        ctx->pc = 0x1E6734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6730u;
        // 0x1e6734: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6738u;
        goto label_1e6738;
    }
    ctx->pc = 0x1E6730u;
    {
        const bool branch_taken_0x1e6730 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6730u;
        // 0x1e6734: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6730) {
            ctx->pc = 0x1E6754u;
            goto label_1e6754;
        }
    }
    ctx->pc = 0x1E6738u;
label_1e6738:
    // 0x1e6738: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1e6738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1e673c:
    // 0x1e673c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_1e6740:
    if (ctx->pc == 0x1E6740u) {
        ctx->pc = 0x1E6740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E673Cu;
        // 0x1e6740: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6744u;
        goto label_1e6744;
    }
    ctx->pc = 0x1E673Cu;
    {
        const bool branch_taken_0x1e673c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E6740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E673Cu;
        // 0x1e6740: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e673c) {
            ctx->pc = 0x1E6754u;
            goto label_1e6754;
        }
    }
    ctx->pc = 0x1E6744u;
label_1e6744:
    // 0x1e6744: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_1e6748:
    if (ctx->pc == 0x1E6748u) {
        ctx->pc = 0x1E6748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6744u;
        // 0x1e6748: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E674Cu;
        goto label_1e674c;
    }
    ctx->pc = 0x1E6744u;
    {
        const bool branch_taken_0x1e6744 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E6748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6744u;
        // 0x1e6748: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6744) {
            ctx->pc = 0x1E6754u;
            goto label_1e6754;
        }
    }
    ctx->pc = 0x1E674Cu;
label_1e674c:
    // 0x1e674c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_1e6750:
    if (ctx->pc == 0x1E6750u) {
        ctx->pc = 0x1E6750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E674Cu;
        // 0x1e6750: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6754u;
        goto label_1e6754;
    }
    ctx->pc = 0x1E674Cu;
    {
        const bool branch_taken_0x1e674c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E6750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E674Cu;
        // 0x1e6750: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e674c) {
            ctx->pc = 0x1E675Cu;
            goto label_1e675c;
        }
    }
    ctx->pc = 0x1E6754u;
label_1e6754:
    // 0x1e6754: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e6754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e6758:
    // 0x1e6758: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e6758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e675c:
    // 0x1e675c: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
label_1e6760:
    if (ctx->pc == 0x1E6760u) {
        ctx->pc = 0x1E6760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E675Cu;
        // 0x1e6760: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6764u;
        goto label_1e6764;
    }
    ctx->pc = 0x1E675Cu;
    {
        const bool branch_taken_0x1e675c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E6760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E675Cu;
        // 0x1e6760: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e675c) {
            ctx->pc = 0x1E677Cu;
            goto label_1e677c;
        }
    }
    ctx->pc = 0x1E6764u;
label_1e6764:
    // 0x1e6764: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_1e6768:
    if (ctx->pc == 0x1E6768u) {
        ctx->pc = 0x1E6768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6764u;
        // 0x1e6768: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E676Cu;
        goto label_1e676c;
    }
    ctx->pc = 0x1E6764u;
    {
        const bool branch_taken_0x1e6764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6764u;
        // 0x1e6768: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6764) {
            ctx->pc = 0x1E6790u;
            goto label_1e6790;
        }
    }
    ctx->pc = 0x1E676Cu;
label_1e676c:
    // 0x1e676c: 0xc1ff972  jal         func_7FE5C8
label_1e6770:
    if (ctx->pc == 0x1E6770u) {
        ctx->pc = 0x1E6770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E676Cu;
        // 0x1e6770: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6774u;
        goto label_1e6774;
    }
    ctx->pc = 0x1E676Cu;
    SET_GPR_U32(ctx, 31, 0x1E6774u);
    ctx->pc = 0x1E6770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E676Cu;
    // 0x1e6770: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E676Cu, 0x1E6774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6774u;
label_1e6774:
    // 0x1e6774: 0x10000006  b           . + 4 + (0x6 << 2)
label_1e6778:
    if (ctx->pc == 0x1E6778u) {
        ctx->pc = 0x1E6778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6774u;
        // 0x1e6778: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E677Cu;
        goto label_1e677c;
    }
    ctx->pc = 0x1E6774u;
    {
        const bool branch_taken_0x1e6774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6774u;
        // 0x1e6778: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6774) {
            ctx->pc = 0x1E6790u;
            goto label_1e6790;
        }
    }
    ctx->pc = 0x1E677Cu;
label_1e677c:
    // 0x1e677c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1e6780:
    if (ctx->pc == 0x1E6780u) {
        ctx->pc = 0x1E6780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E677Cu;
        // 0x1e6780: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6784u;
        goto label_1e6784;
    }
    ctx->pc = 0x1E677Cu;
    {
        const bool branch_taken_0x1e677c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E677Cu;
        // 0x1e6780: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e677c) {
            ctx->pc = 0x1E6790u;
            goto label_1e6790;
        }
    }
    ctx->pc = 0x1E6784u;
label_1e6784:
    // 0x1e6784: 0xc1ff972  jal         func_7FE5C8
label_1e6788:
    if (ctx->pc == 0x1E6788u) {
        ctx->pc = 0x1E6788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6784u;
        // 0x1e6788: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E678Cu;
        goto label_1e678c;
    }
    ctx->pc = 0x1E6784u;
    SET_GPR_U32(ctx, 31, 0x1E678Cu);
    ctx->pc = 0x1E6788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6784u;
    // 0x1e6788: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E6784u, 0x1E678Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E678Cu;
label_1e678c:
    // 0x1e678c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1e678cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1e6790:
    // 0x1e6790: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e6790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1e6794:
    // 0x1e6794: 0x3e00008  jr          $ra
label_1e6798:
    if (ctx->pc == 0x1E6798u) {
        ctx->pc = 0x1E6798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6794u;
        // 0x1e6798: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E679Cu;
        goto label_fallthrough_0x1e6794;
    }
    ctx->pc = 0x1E6794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6794u;
        // 0x1e6798: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1e6794:
    ctx->pc = 0x1E679Cu;
}
