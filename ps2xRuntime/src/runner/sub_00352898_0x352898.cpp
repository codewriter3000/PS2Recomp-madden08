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

// Function: sub_00352898
// Address: 0x352898 - 0x352a20
void sub_00352898_0x352898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00352898_0x352898");
#endif

    switch (ctx->pc) {
        case 0x352898u: goto label_352898;
        case 0x35289cu: goto label_35289c;
        case 0x3528a0u: goto label_3528a0;
        case 0x3528a4u: goto label_3528a4;
        case 0x3528a8u: goto label_3528a8;
        case 0x3528acu: goto label_3528ac;
        case 0x3528b0u: goto label_3528b0;
        case 0x3528b4u: goto label_3528b4;
        case 0x3528b8u: goto label_3528b8;
        case 0x3528bcu: goto label_3528bc;
        case 0x3528c0u: goto label_3528c0;
        case 0x3528c4u: goto label_3528c4;
        case 0x3528c8u: goto label_3528c8;
        case 0x3528ccu: goto label_3528cc;
        case 0x3528d0u: goto label_3528d0;
        case 0x3528d4u: goto label_3528d4;
        case 0x3528d8u: goto label_3528d8;
        case 0x3528dcu: goto label_3528dc;
        case 0x3528e0u: goto label_3528e0;
        case 0x3528e4u: goto label_3528e4;
        case 0x3528e8u: goto label_3528e8;
        case 0x3528ecu: goto label_3528ec;
        case 0x3528f0u: goto label_3528f0;
        case 0x3528f4u: goto label_3528f4;
        case 0x3528f8u: goto label_3528f8;
        case 0x3528fcu: goto label_3528fc;
        case 0x352900u: goto label_352900;
        case 0x352904u: goto label_352904;
        case 0x352908u: goto label_352908;
        case 0x35290cu: goto label_35290c;
        case 0x352910u: goto label_352910;
        case 0x352914u: goto label_352914;
        case 0x352918u: goto label_352918;
        case 0x35291cu: goto label_35291c;
        case 0x352920u: goto label_352920;
        case 0x352924u: goto label_352924;
        case 0x352928u: goto label_352928;
        case 0x35292cu: goto label_35292c;
        case 0x352930u: goto label_352930;
        case 0x352934u: goto label_352934;
        case 0x352938u: goto label_352938;
        case 0x35293cu: goto label_35293c;
        case 0x352940u: goto label_352940;
        case 0x352944u: goto label_352944;
        case 0x352948u: goto label_352948;
        case 0x35294cu: goto label_35294c;
        case 0x352950u: goto label_352950;
        case 0x352954u: goto label_352954;
        case 0x352958u: goto label_352958;
        case 0x35295cu: goto label_35295c;
        case 0x352960u: goto label_352960;
        case 0x352964u: goto label_352964;
        case 0x352968u: goto label_352968;
        case 0x35296cu: goto label_35296c;
        case 0x352970u: goto label_352970;
        case 0x352974u: goto label_352974;
        case 0x352978u: goto label_352978;
        case 0x35297cu: goto label_35297c;
        case 0x352980u: goto label_352980;
        case 0x352984u: goto label_352984;
        case 0x352988u: goto label_352988;
        case 0x35298cu: goto label_35298c;
        case 0x352990u: goto label_352990;
        case 0x352994u: goto label_352994;
        case 0x352998u: goto label_352998;
        case 0x35299cu: goto label_35299c;
        case 0x3529a0u: goto label_3529a0;
        case 0x3529a4u: goto label_3529a4;
        case 0x3529a8u: goto label_3529a8;
        case 0x3529acu: goto label_3529ac;
        case 0x3529b0u: goto label_3529b0;
        case 0x3529b4u: goto label_3529b4;
        case 0x3529b8u: goto label_3529b8;
        case 0x3529bcu: goto label_3529bc;
        case 0x3529c0u: goto label_3529c0;
        case 0x3529c4u: goto label_3529c4;
        case 0x3529c8u: goto label_3529c8;
        case 0x3529ccu: goto label_3529cc;
        case 0x3529d0u: goto label_3529d0;
        case 0x3529d4u: goto label_3529d4;
        case 0x3529d8u: goto label_3529d8;
        case 0x3529dcu: goto label_3529dc;
        case 0x3529e0u: goto label_3529e0;
        case 0x3529e4u: goto label_3529e4;
        case 0x3529e8u: goto label_3529e8;
        case 0x3529ecu: goto label_3529ec;
        case 0x3529f0u: goto label_3529f0;
        case 0x3529f4u: goto label_3529f4;
        case 0x3529f8u: goto label_3529f8;
        case 0x3529fcu: goto label_3529fc;
        case 0x352a00u: goto label_352a00;
        case 0x352a04u: goto label_352a04;
        case 0x352a08u: goto label_352a08;
        case 0x352a0cu: goto label_352a0c;
        case 0x352a10u: goto label_352a10;
        case 0x352a14u: goto label_352a14;
        case 0x352a18u: goto label_352a18;
        case 0x352a1cu: goto label_352a1c;
        default: break;
    }

    ctx->pc = 0x352898u;

label_352898:
    // 0x352898: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x352898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_35289c:
    // 0x35289c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x35289cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3528a0:
    // 0x3528a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3528a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3528a4:
    // 0x3528a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3528a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3528a8:
    // 0x3528a8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3528a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3528ac:
    // 0x3528ac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3528acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3528b0:
    // 0x3528b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3528b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3528b4:
    // 0x3528b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3528b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3528b8:
    // 0x3528b8: 0xc0dcb9e  jal         func_372E78
label_3528bc:
    if (ctx->pc == 0x3528BCu) {
        ctx->pc = 0x3528BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3528B8u;
        // 0x3528bc: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3528C0u;
        goto label_3528c0;
    }
    ctx->pc = 0x3528B8u;
    SET_GPR_U32(ctx, 31, 0x3528C0u);
    ctx->pc = 0x3528BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3528B8u;
    // 0x3528bc: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x372E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x372E78u, 0x3528B8u, 0x3528C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3528C0u;
label_3528c0:
    // 0x3528c0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3528c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3528c4:
    // 0x3528c4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3528c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3528c8:
    // 0x3528c8: 0x24428e30  addiu       $v0, $v0, -0x71D0
    ctx->pc = 0x3528c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938160));
label_3528cc:
    // 0x3528cc: 0x24638e60  addiu       $v1, $v1, -0x71A0
    ctx->pc = 0x3528ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938208));
label_3528d0:
    // 0x3528d0: 0xae13002c  sw          $s3, 0x2C($s0)
    ctx->pc = 0x3528d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 19));
label_3528d4:
    // 0x3528d4: 0x3c110035  lui         $s1, 0x35
    ctx->pc = 0x3528d4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)53 << 16));
label_3528d8:
    // 0x3528d8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3528d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3528dc:
    // 0x3528dc: 0x26312990  addiu       $s1, $s1, 0x2990
    ctx->pc = 0x3528dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 10640));
label_3528e0:
    // 0x3528e0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3528e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_3528e4:
    // 0x3528e4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3528e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3528e8:
    // 0x3528e8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3528e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3528ec:
    // 0x3528ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3528ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3528f0:
    // 0x3528f0: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3528f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3528f4:
    // 0x3528f4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3528f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3528f8:
    // 0x3528f8: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x3528f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3528fc:
    // 0x3528fc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3528fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_352900:
    // 0x352900: 0xc0d4072  jal         func_3501C8
label_352904:
    if (ctx->pc == 0x352904u) {
        ctx->pc = 0x352904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352900u;
        // 0x352904: 0x8c64002c  lw          $a0, 0x2C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352908u;
        goto label_352908;
    }
    ctx->pc = 0x352900u;
    SET_GPR_U32(ctx, 31, 0x352908u);
    ctx->pc = 0x352904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352900u;
    // 0x352904: 0x8c64002c  lw          $a0, 0x2C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3501C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3501C8u, 0x352900u, 0x352908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352908u;
label_352908:
    // 0x352908: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x352908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35290c:
    // 0x35290c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x35290cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_352910:
    // 0x352910: 0xc0dcc34  jal         func_3730D0
label_352914:
    if (ctx->pc == 0x352914u) {
        ctx->pc = 0x352914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352910u;
        // 0x352914: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352918u;
        goto label_352918;
    }
    ctx->pc = 0x352910u;
    SET_GPR_U32(ctx, 31, 0x352918u);
    ctx->pc = 0x352914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352910u;
    // 0x352914: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3730D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3730D0u, 0x352910u, 0x352918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352918u;
label_352918:
    // 0x352918: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x352918u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35291c:
    // 0x35291c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x35291cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_352920:
    // 0x352920: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x352920u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_352924:
    // 0x352924: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x352924u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_352928:
    // 0x352928: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x352928u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35292c:
    // 0x35292c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35292cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_352930:
    // 0x352930: 0x3e00008  jr          $ra
label_352934:
    if (ctx->pc == 0x352934u) {
        ctx->pc = 0x352934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352930u;
        // 0x352934: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352938u;
        goto label_352938;
    }
    ctx->pc = 0x352930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352930u;
        // 0x352934: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352938u;
label_352938:
    // 0x352938: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x352938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_35293c:
    // 0x35293c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35293cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_352940:
    // 0x352940: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x352940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_352944:
    // 0x352944: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x352944u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_352948:
    // 0x352948: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35294c:
    // 0x35294c: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x35294cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_352950:
    // 0x352950: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_352954:
    if (ctx->pc == 0x352954u) {
        ctx->pc = 0x352954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352950u;
        // 0x352954: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352958u;
        goto label_352958;
    }
    ctx->pc = 0x352950u;
    {
        const bool branch_taken_0x352950 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x352954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352950u;
        // 0x352954: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352950) {
            ctx->pc = 0x352970u;
            goto label_352970;
        }
    }
    ctx->pc = 0x352958u;
label_352958:
    // 0x352958: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x352958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_35295c:
    // 0x35295c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x35295cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_352960:
    // 0x352960: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x352960u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_352964:
    // 0x352964: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x352964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_352968:
    // 0x352968: 0x60f809  jalr        $v1
label_35296c:
    if (ctx->pc == 0x35296Cu) {
        ctx->pc = 0x35296Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352968u;
        // 0x35296c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352970u;
        goto label_352970;
    }
    ctx->pc = 0x352968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x352970u);
        ctx->pc = 0x35296Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352968u;
        // 0x35296c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352968u, 0x352970u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352970u;
label_352970:
    // 0x352970: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x352970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_352974:
    // 0x352974: 0xc0dcc22  jal         func_373088
label_352978:
    if (ctx->pc == 0x352978u) {
        ctx->pc = 0x352978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352974u;
        // 0x352978: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35297Cu;
        goto label_35297c;
    }
    ctx->pc = 0x352974u;
    SET_GPR_U32(ctx, 31, 0x35297Cu);
    ctx->pc = 0x352978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352974u;
    // 0x352978: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373088u, 0x352974u, 0x35297Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35297Cu;
label_35297c:
    // 0x35297c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35297cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_352980:
    // 0x352980: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x352980u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_352984:
    // 0x352984: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_352988:
    // 0x352988: 0x3e00008  jr          $ra
label_35298c:
    if (ctx->pc == 0x35298Cu) {
        ctx->pc = 0x35298Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352988u;
        // 0x35298c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352990u;
        goto label_352990;
    }
    ctx->pc = 0x352988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35298Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352988u;
        // 0x35298c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352990u;
label_352990:
    // 0x352990: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x352990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_352994:
    // 0x352994: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x352994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_352998:
    // 0x352998: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35299c:
    // 0x35299c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x35299cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3529a0:
    // 0x3529a0: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x3529a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3529a4:
    // 0x3529a4: 0x50c00019  beql        $a2, $zero, . + 4 + (0x19 << 2)
label_3529a8:
    if (ctx->pc == 0x3529A8u) {
        ctx->pc = 0x3529A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3529A4u;
        // 0x3529a8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3529ACu;
        goto label_3529ac;
    }
    ctx->pc = 0x3529A4u;
    {
        const bool branch_taken_0x3529a4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3529a4) {
            ctx->pc = 0x3529A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3529A4u;
            // 0x3529a8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x352A0Cu;
            goto label_352a0c;
        }
    }
    ctx->pc = 0x3529ACu;
label_3529ac:
    // 0x3529ac: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x3529acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_3529b0:
    // 0x3529b0: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_3529b4:
    if (ctx->pc == 0x3529B4u) {
        ctx->pc = 0x3529B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3529B0u;
        // 0x3529b4: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3529B8u;
        goto label_3529b8;
    }
    ctx->pc = 0x3529B0u;
    {
        const bool branch_taken_0x3529b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3529B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3529B0u;
        // 0x3529b4: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3529b0) {
            ctx->pc = 0x3529CCu;
            goto label_3529cc;
        }
    }
    ctx->pc = 0x3529B8u;
label_3529b8:
    // 0x3529b8: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3529b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3529bc:
    // 0x3529bc: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
label_3529c0:
    if (ctx->pc == 0x3529C0u) {
        ctx->pc = 0x3529C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3529BCu;
        // 0x3529c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3529C4u;
        goto label_3529c4;
    }
    ctx->pc = 0x3529BCu;
    {
        const bool branch_taken_0x3529bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3529C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3529BCu;
        // 0x3529c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3529bc) {
            ctx->pc = 0x3529D8u;
            goto label_3529d8;
        }
    }
    ctx->pc = 0x3529C4u;
label_3529c4:
    // 0x3529c4: 0x1000000c  b           . + 4 + (0xC << 2)
label_3529c8:
    if (ctx->pc == 0x3529C8u) {
        ctx->pc = 0x3529C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3529C4u;
        // 0x3529c8: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3529CCu;
        goto label_3529cc;
    }
    ctx->pc = 0x3529C4u;
    {
        const bool branch_taken_0x3529c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3529C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3529C4u;
        // 0x3529c8: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3529c4) {
            ctx->pc = 0x3529F8u;
            goto label_3529f8;
        }
    }
    ctx->pc = 0x3529CCu;
label_3529cc:
    // 0x3529cc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3529ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3529d0:
    // 0x3529d0: 0x10000003  b           . + 4 + (0x3 << 2)
label_3529d4:
    if (ctx->pc == 0x3529D4u) {
        ctx->pc = 0x3529D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3529D0u;
        // 0x3529d4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3529D8u;
        goto label_3529d8;
    }
    ctx->pc = 0x3529D0u;
    {
        const bool branch_taken_0x3529d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3529D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3529D0u;
        // 0x3529d4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3529d0) {
            ctx->pc = 0x3529E0u;
            goto label_3529e0;
        }
    }
    ctx->pc = 0x3529D8u;
label_3529d8:
    // 0x3529d8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3529d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3529dc:
    // 0x3529dc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3529dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3529e0:
    // 0x3529e0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3529e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3529e4:
    // 0x3529e4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3529e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3529e8:
    // 0x3529e8: 0x60f809  jalr        $v1
label_3529ec:
    if (ctx->pc == 0x3529ECu) {
        ctx->pc = 0x3529ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3529E8u;
        // 0x3529ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3529F0u;
        goto label_3529f0;
    }
    ctx->pc = 0x3529E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3529F0u);
        ctx->pc = 0x3529ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3529E8u;
        // 0x3529ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3529E8u, 0x3529F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3529F0u;
label_3529f0:
    // 0x3529f0: 0x10000006  b           . + 4 + (0x6 << 2)
label_3529f4:
    if (ctx->pc == 0x3529F4u) {
        ctx->pc = 0x3529F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3529F0u;
        // 0x3529f4: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3529F8u;
        goto label_3529f8;
    }
    ctx->pc = 0x3529F0u;
    {
        const bool branch_taken_0x3529f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3529F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3529F0u;
        // 0x3529f4: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3529f0) {
            ctx->pc = 0x352A0Cu;
            goto label_352a0c;
        }
    }
    ctx->pc = 0x3529F8u;
label_3529f8:
    // 0x3529f8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3529f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3529fc:
    // 0x3529fc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3529fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_352a00:
    // 0x352a00: 0x60f809  jalr        $v1
label_352a04:
    if (ctx->pc == 0x352A04u) {
        ctx->pc = 0x352A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352A00u;
        // 0x352a04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352A08u;
        goto label_352a08;
    }
    ctx->pc = 0x352A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x352A08u);
        ctx->pc = 0x352A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352A00u;
        // 0x352a04: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352A00u, 0x352A08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352A08u;
label_352a08:
    // 0x352a08: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x352a08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_352a0c:
    // 0x352a0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x352a0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_352a10:
    // 0x352a10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352a10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_352a14:
    // 0x352a14: 0x3e00008  jr          $ra
label_352a18:
    if (ctx->pc == 0x352A18u) {
        ctx->pc = 0x352A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352A14u;
        // 0x352a18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352A1Cu;
        goto label_352a1c;
    }
    ctx->pc = 0x352A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352A14u;
        // 0x352a18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352A1Cu;
label_352a1c:
    // 0x352a1c: 0x0  nop
    ctx->pc = 0x352a1cu;
    // NOP
}
