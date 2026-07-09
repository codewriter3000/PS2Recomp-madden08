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

// Function: sub_00352578
// Address: 0x352578 - 0x352710
void sub_00352578_0x352578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00352578_0x352578");
#endif

    switch (ctx->pc) {
        case 0x352578u: goto label_352578;
        case 0x35257cu: goto label_35257c;
        case 0x352580u: goto label_352580;
        case 0x352584u: goto label_352584;
        case 0x352588u: goto label_352588;
        case 0x35258cu: goto label_35258c;
        case 0x352590u: goto label_352590;
        case 0x352594u: goto label_352594;
        case 0x352598u: goto label_352598;
        case 0x35259cu: goto label_35259c;
        case 0x3525a0u: goto label_3525a0;
        case 0x3525a4u: goto label_3525a4;
        case 0x3525a8u: goto label_3525a8;
        case 0x3525acu: goto label_3525ac;
        case 0x3525b0u: goto label_3525b0;
        case 0x3525b4u: goto label_3525b4;
        case 0x3525b8u: goto label_3525b8;
        case 0x3525bcu: goto label_3525bc;
        case 0x3525c0u: goto label_3525c0;
        case 0x3525c4u: goto label_3525c4;
        case 0x3525c8u: goto label_3525c8;
        case 0x3525ccu: goto label_3525cc;
        case 0x3525d0u: goto label_3525d0;
        case 0x3525d4u: goto label_3525d4;
        case 0x3525d8u: goto label_3525d8;
        case 0x3525dcu: goto label_3525dc;
        case 0x3525e0u: goto label_3525e0;
        case 0x3525e4u: goto label_3525e4;
        case 0x3525e8u: goto label_3525e8;
        case 0x3525ecu: goto label_3525ec;
        case 0x3525f0u: goto label_3525f0;
        case 0x3525f4u: goto label_3525f4;
        case 0x3525f8u: goto label_3525f8;
        case 0x3525fcu: goto label_3525fc;
        case 0x352600u: goto label_352600;
        case 0x352604u: goto label_352604;
        case 0x352608u: goto label_352608;
        case 0x35260cu: goto label_35260c;
        case 0x352610u: goto label_352610;
        case 0x352614u: goto label_352614;
        case 0x352618u: goto label_352618;
        case 0x35261cu: goto label_35261c;
        case 0x352620u: goto label_352620;
        case 0x352624u: goto label_352624;
        case 0x352628u: goto label_352628;
        case 0x35262cu: goto label_35262c;
        case 0x352630u: goto label_352630;
        case 0x352634u: goto label_352634;
        case 0x352638u: goto label_352638;
        case 0x35263cu: goto label_35263c;
        case 0x352640u: goto label_352640;
        case 0x352644u: goto label_352644;
        case 0x352648u: goto label_352648;
        case 0x35264cu: goto label_35264c;
        case 0x352650u: goto label_352650;
        case 0x352654u: goto label_352654;
        case 0x352658u: goto label_352658;
        case 0x35265cu: goto label_35265c;
        case 0x352660u: goto label_352660;
        case 0x352664u: goto label_352664;
        case 0x352668u: goto label_352668;
        case 0x35266cu: goto label_35266c;
        case 0x352670u: goto label_352670;
        case 0x352674u: goto label_352674;
        case 0x352678u: goto label_352678;
        case 0x35267cu: goto label_35267c;
        case 0x352680u: goto label_352680;
        case 0x352684u: goto label_352684;
        case 0x352688u: goto label_352688;
        case 0x35268cu: goto label_35268c;
        case 0x352690u: goto label_352690;
        case 0x352694u: goto label_352694;
        case 0x352698u: goto label_352698;
        case 0x35269cu: goto label_35269c;
        case 0x3526a0u: goto label_3526a0;
        case 0x3526a4u: goto label_3526a4;
        case 0x3526a8u: goto label_3526a8;
        case 0x3526acu: goto label_3526ac;
        case 0x3526b0u: goto label_3526b0;
        case 0x3526b4u: goto label_3526b4;
        case 0x3526b8u: goto label_3526b8;
        case 0x3526bcu: goto label_3526bc;
        case 0x3526c0u: goto label_3526c0;
        case 0x3526c4u: goto label_3526c4;
        case 0x3526c8u: goto label_3526c8;
        case 0x3526ccu: goto label_3526cc;
        case 0x3526d0u: goto label_3526d0;
        case 0x3526d4u: goto label_3526d4;
        case 0x3526d8u: goto label_3526d8;
        case 0x3526dcu: goto label_3526dc;
        case 0x3526e0u: goto label_3526e0;
        case 0x3526e4u: goto label_3526e4;
        case 0x3526e8u: goto label_3526e8;
        case 0x3526ecu: goto label_3526ec;
        case 0x3526f0u: goto label_3526f0;
        case 0x3526f4u: goto label_3526f4;
        case 0x3526f8u: goto label_3526f8;
        case 0x3526fcu: goto label_3526fc;
        case 0x352700u: goto label_352700;
        case 0x352704u: goto label_352704;
        case 0x352708u: goto label_352708;
        case 0x35270cu: goto label_35270c;
        default: break;
    }

    ctx->pc = 0x352578u;

label_352578:
    // 0x352578: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x352578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_35257c:
    // 0x35257c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x35257cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_352580:
    // 0x352580: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x352580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_352584:
    // 0x352584: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x352584u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_352588:
    // 0x352588: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x352588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_35258c:
    // 0x35258c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x35258cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_352590:
    // 0x352590: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x352590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_352594:
    // 0x352594: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_352598:
    // 0x352598: 0xc0dcb9e  jal         func_372E78
label_35259c:
    if (ctx->pc == 0x35259Cu) {
        ctx->pc = 0x35259Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352598u;
        // 0x35259c: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3525A0u;
        goto label_3525a0;
    }
    ctx->pc = 0x352598u;
    SET_GPR_U32(ctx, 31, 0x3525A0u);
    ctx->pc = 0x35259Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352598u;
    // 0x35259c: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x372E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x372E78u, 0x352598u, 0x3525A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3525A0u;
label_3525a0:
    // 0x3525a0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3525a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3525a4:
    // 0x3525a4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3525a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3525a8:
    // 0x3525a8: 0x24428ec0  addiu       $v0, $v0, -0x7140
    ctx->pc = 0x3525a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938304));
label_3525ac:
    // 0x3525ac: 0x24638ef0  addiu       $v1, $v1, -0x7110
    ctx->pc = 0x3525acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938352));
label_3525b0:
    // 0x3525b0: 0xae33002c  sw          $s3, 0x2C($s1)
    ctx->pc = 0x3525b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 19));
label_3525b4:
    // 0x3525b4: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x3525b4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
label_3525b8:
    // 0x3525b8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3525b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3525bc:
    // 0x3525bc: 0x26102670  addiu       $s0, $s0, 0x2670
    ctx->pc = 0x3525bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9840));
label_3525c0:
    // 0x3525c0: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3525c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3525c4:
    // 0x3525c4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3525c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3525c8:
    // 0x3525c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3525c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3525cc:
    // 0x3525cc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3525ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3525d0:
    // 0x3525d0: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3525d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3525d4:
    // 0x3525d4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3525d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3525d8:
    // 0x3525d8: 0x8c680034  lw          $t0, 0x34($v1)
    ctx->pc = 0x3525d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3525dc:
    // 0x3525dc: 0xc0d3fec  jal         func_34FFB0
label_3525e0:
    if (ctx->pc == 0x3525E0u) {
        ctx->pc = 0x3525E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3525DCu;
        // 0x3525e0: 0x8d04002c  lw          $a0, 0x2C($t0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3525E4u;
        goto label_3525e4;
    }
    ctx->pc = 0x3525DCu;
    SET_GPR_U32(ctx, 31, 0x3525E4u);
    ctx->pc = 0x3525E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3525DCu;
    // 0x3525e0: 0x8d04002c  lw          $a0, 0x2C($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34FFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34FFB0u, 0x3525DCu, 0x3525E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3525E4u;
label_3525e4:
    // 0x3525e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3525e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3525e8:
    // 0x3525e8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3525e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3525ec:
    // 0x3525ec: 0xc0dcc34  jal         func_3730D0
label_3525f0:
    if (ctx->pc == 0x3525F0u) {
        ctx->pc = 0x3525F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3525ECu;
        // 0x3525f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3525F4u;
        goto label_3525f4;
    }
    ctx->pc = 0x3525ECu;
    SET_GPR_U32(ctx, 31, 0x3525F4u);
    ctx->pc = 0x3525F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3525ECu;
    // 0x3525f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3730D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3730D0u, 0x3525ECu, 0x3525F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3525F4u;
label_3525f4:
    // 0x3525f4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3525f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3525f8:
    // 0x3525f8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3525f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3525fc:
    // 0x3525fc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3525fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_352600:
    // 0x352600: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x352600u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_352604:
    // 0x352604: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x352604u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_352608:
    // 0x352608: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35260c:
    // 0x35260c: 0x3e00008  jr          $ra
label_352610:
    if (ctx->pc == 0x352610u) {
        ctx->pc = 0x352610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35260Cu;
        // 0x352610: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352614u;
        goto label_352614;
    }
    ctx->pc = 0x35260Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35260Cu;
        // 0x352610: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35260Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352614u;
label_352614:
    // 0x352614: 0x0  nop
    ctx->pc = 0x352614u;
    // NOP
label_352618:
    // 0x352618: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x352618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_35261c:
    // 0x35261c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35261cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_352620:
    // 0x352620: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x352620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_352624:
    // 0x352624: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x352624u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_352628:
    // 0x352628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35262c:
    // 0x35262c: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x35262cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_352630:
    // 0x352630: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_352634:
    if (ctx->pc == 0x352634u) {
        ctx->pc = 0x352634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352630u;
        // 0x352634: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352638u;
        goto label_352638;
    }
    ctx->pc = 0x352630u;
    {
        const bool branch_taken_0x352630 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x352634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352630u;
        // 0x352634: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352630) {
            ctx->pc = 0x352650u;
            goto label_352650;
        }
    }
    ctx->pc = 0x352638u;
label_352638:
    // 0x352638: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x352638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_35263c:
    // 0x35263c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x35263cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_352640:
    // 0x352640: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x352640u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_352644:
    // 0x352644: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x352644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_352648:
    // 0x352648: 0x60f809  jalr        $v1
label_35264c:
    if (ctx->pc == 0x35264Cu) {
        ctx->pc = 0x35264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352648u;
        // 0x35264c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352650u;
        goto label_352650;
    }
    ctx->pc = 0x352648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x352650u);
        ctx->pc = 0x35264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352648u;
        // 0x35264c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352648u, 0x352650u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352650u;
label_352650:
    // 0x352650: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x352650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_352654:
    // 0x352654: 0xc0dcc22  jal         func_373088
label_352658:
    if (ctx->pc == 0x352658u) {
        ctx->pc = 0x352658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352654u;
        // 0x352658: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35265Cu;
        goto label_35265c;
    }
    ctx->pc = 0x352654u;
    SET_GPR_U32(ctx, 31, 0x35265Cu);
    ctx->pc = 0x352658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352654u;
    // 0x352658: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373088u, 0x352654u, 0x35265Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35265Cu;
label_35265c:
    // 0x35265c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35265cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_352660:
    // 0x352660: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x352660u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_352664:
    // 0x352664: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_352668:
    // 0x352668: 0x3e00008  jr          $ra
label_35266c:
    if (ctx->pc == 0x35266Cu) {
        ctx->pc = 0x35266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352668u;
        // 0x35266c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352670u;
        goto label_352670;
    }
    ctx->pc = 0x352668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352668u;
        // 0x35266c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352670u;
label_352670:
    // 0x352670: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x352670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_352674:
    // 0x352674: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x352674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_352678:
    // 0x352678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35267c:
    // 0x35267c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x35267cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_352680:
    // 0x352680: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x352680u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_352684:
    // 0x352684: 0x50c0001e  beql        $a2, $zero, . + 4 + (0x1E << 2)
label_352688:
    if (ctx->pc == 0x352688u) {
        ctx->pc = 0x352688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352684u;
        // 0x352688: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35268Cu;
        goto label_35268c;
    }
    ctx->pc = 0x352684u;
    {
        const bool branch_taken_0x352684 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x352684) {
            ctx->pc = 0x352688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x352684u;
            // 0x352688: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x352700u;
            goto label_352700;
        }
    }
    ctx->pc = 0x35268Cu;
label_35268c:
    // 0x35268c: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x35268cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_352690:
    // 0x352690: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_352694:
    if (ctx->pc == 0x352694u) {
        ctx->pc = 0x352694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352690u;
        // 0x352694: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352698u;
        goto label_352698;
    }
    ctx->pc = 0x352690u;
    {
        const bool branch_taken_0x352690 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x352694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352690u;
        // 0x352694: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352690) {
            ctx->pc = 0x3526ACu;
            goto label_3526ac;
        }
    }
    ctx->pc = 0x352698u;
label_352698:
    // 0x352698: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x352698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_35269c:
    // 0x35269c: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
label_3526a0:
    if (ctx->pc == 0x3526A0u) {
        ctx->pc = 0x3526A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35269Cu;
        // 0x3526a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3526A4u;
        goto label_3526a4;
    }
    ctx->pc = 0x35269Cu;
    {
        const bool branch_taken_0x35269c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3526A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35269Cu;
        // 0x3526a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35269c) {
            ctx->pc = 0x3526CCu;
            goto label_3526cc;
        }
    }
    ctx->pc = 0x3526A4u;
label_3526a4:
    // 0x3526a4: 0x10000011  b           . + 4 + (0x11 << 2)
label_3526a8:
    if (ctx->pc == 0x3526A8u) {
        ctx->pc = 0x3526A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3526A4u;
        // 0x3526a8: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3526ACu;
        goto label_3526ac;
    }
    ctx->pc = 0x3526A4u;
    {
        const bool branch_taken_0x3526a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3526A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3526A4u;
        // 0x3526a8: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3526a4) {
            ctx->pc = 0x3526ECu;
            goto label_3526ec;
        }
    }
    ctx->pc = 0x3526ACu;
label_3526ac:
    // 0x3526ac: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3526acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3526b0:
    // 0x3526b0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x3526b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_3526b4:
    // 0x3526b4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3526b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3526b8:
    // 0x3526b8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3526b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3526bc:
    // 0x3526bc: 0x60f809  jalr        $v1
label_3526c0:
    if (ctx->pc == 0x3526C0u) {
        ctx->pc = 0x3526C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3526BCu;
        // 0x3526c0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3526C4u;
        goto label_3526c4;
    }
    ctx->pc = 0x3526BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3526C4u);
        ctx->pc = 0x3526C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3526BCu;
        // 0x3526c0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3526BCu, 0x3526C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3526C4u;
label_3526c4:
    // 0x3526c4: 0x1000000d  b           . + 4 + (0xD << 2)
label_3526c8:
    if (ctx->pc == 0x3526C8u) {
        ctx->pc = 0x3526C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3526C4u;
        // 0x3526c8: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3526CCu;
        goto label_3526cc;
    }
    ctx->pc = 0x3526C4u;
    {
        const bool branch_taken_0x3526c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3526C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3526C4u;
        // 0x3526c8: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3526c4) {
            ctx->pc = 0x3526FCu;
            goto label_3526fc;
        }
    }
    ctx->pc = 0x3526CCu;
label_3526cc:
    // 0x3526cc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3526ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3526d0:
    // 0x3526d0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3526d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3526d4:
    // 0x3526d4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3526d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3526d8:
    // 0x3526d8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3526d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3526dc:
    // 0x3526dc: 0x60f809  jalr        $v1
label_3526e0:
    if (ctx->pc == 0x3526E0u) {
        ctx->pc = 0x3526E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3526DCu;
        // 0x3526e0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3526E4u;
        goto label_3526e4;
    }
    ctx->pc = 0x3526DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3526E4u);
        ctx->pc = 0x3526E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3526DCu;
        // 0x3526e0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3526DCu, 0x3526E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3526E4u;
label_3526e4:
    // 0x3526e4: 0x10000006  b           . + 4 + (0x6 << 2)
label_3526e8:
    if (ctx->pc == 0x3526E8u) {
        ctx->pc = 0x3526E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3526E4u;
        // 0x3526e8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3526ECu;
        goto label_3526ec;
    }
    ctx->pc = 0x3526E4u;
    {
        const bool branch_taken_0x3526e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3526E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3526E4u;
        // 0x3526e8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3526e4) {
            ctx->pc = 0x352700u;
            goto label_352700;
        }
    }
    ctx->pc = 0x3526ECu;
label_3526ec:
    // 0x3526ec: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3526ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3526f0:
    // 0x3526f0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3526f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3526f4:
    // 0x3526f4: 0x60f809  jalr        $v1
label_3526f8:
    if (ctx->pc == 0x3526F8u) {
        ctx->pc = 0x3526F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3526F4u;
        // 0x3526f8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3526FCu;
        goto label_3526fc;
    }
    ctx->pc = 0x3526F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3526FCu);
        ctx->pc = 0x3526F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3526F4u;
        // 0x3526f8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3526F4u, 0x3526FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3526FCu;
label_3526fc:
    // 0x3526fc: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3526fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_352700:
    // 0x352700: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x352700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_352704:
    // 0x352704: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_352708:
    // 0x352708: 0x3e00008  jr          $ra
label_35270c:
    if (ctx->pc == 0x35270Cu) {
        ctx->pc = 0x35270Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352708u;
        // 0x35270c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352710u;
        goto label_fallthrough_0x352708;
    }
    ctx->pc = 0x352708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35270Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352708u;
        // 0x35270c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x352708:
    ctx->pc = 0x352710u;
}
