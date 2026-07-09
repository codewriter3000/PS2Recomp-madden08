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

// Function: sub_007F7360
// Address: 0x7f7360 - 0x7f74a0
void sub_007F7360_0x7f7360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F7360_0x7f7360");
#endif

    switch (ctx->pc) {
        case 0x7f73d8u: goto label_7f73d8;
        case 0x7f7464u: goto label_7f7464;
        default: break;
    }

    ctx->pc = 0x7f7360u;

    // 0x7f7360: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7f7360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7f7364: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x7f7364u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7368: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7f7368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7f736c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x7f736cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7370: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7f7370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7f7374: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7f7374u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7378: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7f7378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7f737c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7f737cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7380: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7f7380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7f7384: 0x180382d  daddu       $a3, $t4, $zero
    ctx->pc = 0x7f7384u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7388: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7f7388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7f738c: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x7f738cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7f7390: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7f7390u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7394: 0x960b0008  lhu         $t3, 0x8($s0)
    ctx->pc = 0x7f7394u;
    SET_GPR_U32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7f7398: 0x960a0018  lhu         $t2, 0x18($s0)
    ctx->pc = 0x7f7398u;
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7f739c: 0x2563003f  addiu       $v1, $t3, 0x3F
    ctx->pc = 0x7f739cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 63));
    // 0x7f73a0: 0x9609000a  lhu         $t1, 0xA($s0)
    ctx->pc = 0x7f73a0u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x7f73a4: 0x263102a  slt         $v0, $s3, $v1
    ctx->pc = 0x7f73a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7f73a8: 0x2565007e  addiu       $a1, $t3, 0x7E
    ctx->pc = 0x7f73a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), 126));
    // 0x7f73ac: 0x8e080010  lw          $t0, 0x10($s0)
    ctx->pc = 0x7f73acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7f73b0: 0x62280b  movn        $a1, $v1, $v0
    ctx->pc = 0x7f73b0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x7f73b4: 0x8a9021  addu        $s2, $a0, $t2
    ctx->pc = 0x7f73b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x7f73b8: 0x52983  sra         $a1, $a1, 6
    ctx->pc = 0x7f73b8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 6));
    // 0x7f73bc: 0xafa90000  sw          $t1, 0x0($sp)
    ctx->pc = 0x7f73bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
    // 0x7f73c0: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x7f73c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7f73c4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x7f73c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7f73c8: 0x2284021  addu        $t0, $s1, $t0
    ctx->pc = 0x7f73c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 8)));
    // 0x7f73cc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7f73ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f73d0: 0xc1fd9ba  jal         func_7F66E8
    ctx->pc = 0x7F73D0u;
    SET_GPR_U32(ctx, 31, 0x7F73D8u);
    ctx->pc = 0x7F73D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F73D0u;
    // 0x7f73d4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F66E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F66E8u, 0x7F73D0u, 0x7F73D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F73D8u;
label_7f73d8:
    // 0x7f73d8: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x7f73d8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f73dc: 0x9203001e  lbu         $v1, 0x1E($s0)
    ctx->pc = 0x7f73dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x7f73e0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7f73e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7f73e4: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7F73E4u;
    {
        const bool branch_taken_0x7f73e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7F73E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F73E4u;
        // 0x7f73e8: 0x960b000c  lhu         $t3, 0xC($s0) (Delay Slot)
        SET_GPR_U32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f73e4) {
            ctx->pc = 0x7F7424u;
            goto label_7f7424;
        }
    }
    ctx->pc = 0x7F73ECu;
    // 0x7f73ec: 0x180382d  daddu       $a3, $t4, $zero
    ctx->pc = 0x7f73ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f73f0: 0x9606000e  lhu         $a2, 0xE($s0)
    ctx->pc = 0x7f73f0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x7f73f4: 0x3244ffff  andi        $a0, $s2, 0xFFFF
    ctx->pc = 0x7f73f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x7f73f8: 0x2563003f  addiu       $v1, $t3, 0x3F
    ctx->pc = 0x7f73f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 63));
    // 0x7f73fc: 0x2565007e  addiu       $a1, $t3, 0x7E
    ctx->pc = 0x7f73fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), 126));
    // 0x7f7400: 0x263102a  slt         $v0, $s3, $v1
    ctx->pc = 0x7f7400u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7f7404: 0x8e080014  lw          $t0, 0x14($s0)
    ctx->pc = 0x7f7404u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7f7408: 0x62280b  movn        $a1, $v1, $v0
    ctx->pc = 0x7f7408u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x7f740c: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x7f740cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x7f7410: 0x52983  sra         $a1, $a1, 6
    ctx->pc = 0x7f7410u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 6));
    // 0x7f7414: 0x2284021  addu        $t0, $s1, $t0
    ctx->pc = 0x7f7414u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 8)));
    // 0x7f7418: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x7f7418u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7f741c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7F741Cu;
    {
        const bool branch_taken_0x7f741c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F7420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F741Cu;
        // 0x7f7420: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f741c) {
            ctx->pc = 0x7F7458u;
            goto label_7f7458;
        }
    }
    ctx->pc = 0x7F7424u;
label_7f7424:
    // 0x7f7424: 0x180382d  daddu       $a3, $t4, $zero
    ctx->pc = 0x7f7424u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7428: 0x9606000e  lhu         $a2, 0xE($s0)
    ctx->pc = 0x7f7428u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x7f742c: 0x3244ffff  andi        $a0, $s2, 0xFFFF
    ctx->pc = 0x7f742cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x7f7430: 0x2563003f  addiu       $v1, $t3, 0x3F
    ctx->pc = 0x7f7430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 63));
    // 0x7f7434: 0x2565007e  addiu       $a1, $t3, 0x7E
    ctx->pc = 0x7f7434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), 126));
    // 0x7f7438: 0x263102a  slt         $v0, $s3, $v1
    ctx->pc = 0x7f7438u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7f743c: 0x8e080014  lw          $t0, 0x14($s0)
    ctx->pc = 0x7f743cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7f7440: 0x62280b  movn        $a1, $v1, $v0
    ctx->pc = 0x7f7440u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x7f7444: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x7f7444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x7f7448: 0x52983  sra         $a1, $a1, 6
    ctx->pc = 0x7f7448u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 6));
    // 0x7f744c: 0x2284021  addu        $t0, $s1, $t0
    ctx->pc = 0x7f744cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 8)));
    // 0x7f7450: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x7f7450u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7f7454: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x7f7454u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7f7458:
    // 0x7f7458: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7f7458u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f745c: 0xc1fd9ba  jal         func_7F66E8
    ctx->pc = 0x7F745Cu;
    SET_GPR_U32(ctx, 31, 0x7F7464u);
    ctx->pc = 0x7F7460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F745Cu;
    // 0x7f7460: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F66E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F66E8u, 0x7F745Cu, 0x7F7464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F7464u;
label_7f7464:
    // 0x7f7464: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x7f7464u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7468: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7f7468u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7f746c: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x7f746cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7470: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7f7470u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f7474: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7f7474u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f7478: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7f7478u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f747c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7f747cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f7480: 0x3e00008  jr          $ra
    ctx->pc = 0x7F7480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F7484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7480u;
        // 0x7f7484: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F7480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F7488u;
    // 0x7f7488: 0x0  nop
    ctx->pc = 0x7f7488u;
    // NOP
    // 0x7f748c: 0x0  nop
    ctx->pc = 0x7f748cu;
    // NOP
    // 0x7f7490: 0x0  nop
    ctx->pc = 0x7f7490u;
    // NOP
    // 0x7f7494: 0x0  nop
    ctx->pc = 0x7f7494u;
    // NOP
    // 0x7f7498: 0x27bd0430  addiu       $sp, $sp, 0x430
    ctx->pc = 0x7f7498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1072));
    // 0x7f749c: 0x0  nop
    ctx->pc = 0x7f749cu;
    // NOP
}
