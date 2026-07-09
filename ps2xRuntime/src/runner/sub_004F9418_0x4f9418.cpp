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

// Function: sub_004F9418
// Address: 0x4f9418 - 0x4fa448
void sub_004F9418_0x4f9418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F9418_0x4f9418");
#endif

    switch (ctx->pc) {
        case 0x4f9444u: goto label_4f9444;
        case 0x4f9454u: goto label_4f9454;
        case 0x4f946cu: goto label_4f946c;
        case 0x4f947cu: goto label_4f947c;
        case 0x4f948cu: goto label_4f948c;
        case 0x4f94d0u: goto label_4f94d0;
        case 0x4f94e4u: goto label_4f94e4;
        case 0x4f94f4u: goto label_4f94f4;
        case 0x4f9508u: goto label_4f9508;
        case 0x4f9520u: goto label_4f9520;
        case 0x4f953cu: goto label_4f953c;
        case 0x4f9550u: goto label_4f9550;
        case 0x4f956cu: goto label_4f956c;
        case 0x4f957cu: goto label_4f957c;
        case 0x4f9640u: goto label_4f9640;
        case 0x4f964cu: goto label_4f964c;
        case 0x4f96bcu: goto label_4f96bc;
        case 0x4f96e8u: goto label_4f96e8;
        case 0x4f96f4u: goto label_4f96f4;
        case 0x4f973cu: goto label_4f973c;
        case 0x4f9748u: goto label_4f9748;
        case 0x4f977cu: goto label_4f977c;
        case 0x4f979cu: goto label_4f979c;
        case 0x4f97b4u: goto label_4f97b4;
        case 0x4f97c4u: goto label_4f97c4;
        case 0x4f97d4u: goto label_4f97d4;
        case 0x4f97e4u: goto label_4f97e4;
        case 0x4f97f4u: goto label_4f97f4;
        case 0x4f980cu: goto label_4f980c;
        case 0x4f981cu: goto label_4f981c;
        case 0x4f982cu: goto label_4f982c;
        case 0x4f983cu: goto label_4f983c;
        case 0x4f9854u: goto label_4f9854;
        case 0x4f9888u: goto label_4f9888;
        case 0x4f9890u: goto label_4f9890;
        case 0x4f98c8u: goto label_4f98c8;
        case 0x4f98ecu: goto label_4f98ec;
        case 0x4f9930u: goto label_4f9930;
        case 0x4f9954u: goto label_4f9954;
        case 0x4f9970u: goto label_4f9970;
        case 0x4f99d4u: goto label_4f99d4;
        case 0x4f99f0u: goto label_4f99f0;
        case 0x4f9a68u: goto label_4f9a68;
        case 0x4f9af8u: goto label_4f9af8;
        case 0x4f9b08u: goto label_4f9b08;
        case 0x4f9b10u: goto label_4f9b10;
        case 0x4f9b30u: goto label_4f9b30;
        case 0x4f9b3cu: goto label_4f9b3c;
        case 0x4f9b78u: goto label_4f9b78;
        case 0x4f9bbcu: goto label_4f9bbc;
        case 0x4f9be8u: goto label_4f9be8;
        case 0x4f9c4cu: goto label_4f9c4c;
        case 0x4f9c64u: goto label_4f9c64;
        case 0x4f9c6cu: goto label_4f9c6c;
        case 0x4f9c7cu: goto label_4f9c7c;
        case 0x4f9ca0u: goto label_4f9ca0;
        case 0x4f9ca8u: goto label_4f9ca8;
        case 0x4f9cc4u: goto label_4f9cc4;
        case 0x4f9cd4u: goto label_4f9cd4;
        case 0x4f9ce0u: goto label_4f9ce0;
        case 0x4f9cf8u: goto label_4f9cf8;
        case 0x4f9d14u: goto label_4f9d14;
        case 0x4f9d24u: goto label_4f9d24;
        case 0x4f9d34u: goto label_4f9d34;
        case 0x4f9d40u: goto label_4f9d40;
        case 0x4f9d54u: goto label_4f9d54;
        case 0x4f9d60u: goto label_4f9d60;
        case 0x4f9d74u: goto label_4f9d74;
        case 0x4f9d7cu: goto label_4f9d7c;
        case 0x4f9d8cu: goto label_4f9d8c;
        case 0x4f9da8u: goto label_4f9da8;
        case 0x4f9db8u: goto label_4f9db8;
        case 0x4f9dd4u: goto label_4f9dd4;
        case 0x4f9ddcu: goto label_4f9ddc;
        case 0x4f9decu: goto label_4f9dec;
        case 0x4f9e08u: goto label_4f9e08;
        case 0x4f9e28u: goto label_4f9e28;
        case 0x4f9e3cu: goto label_4f9e3c;
        case 0x4f9e44u: goto label_4f9e44;
        case 0x4f9e60u: goto label_4f9e60;
        case 0x4f9e70u: goto label_4f9e70;
        case 0x4f9e7cu: goto label_4f9e7c;
        case 0x4f9e88u: goto label_4f9e88;
        case 0x4f9e90u: goto label_4f9e90;
        case 0x4f9eccu: goto label_4f9ecc;
        case 0x4f9ee0u: goto label_4f9ee0;
        case 0x4f9f04u: goto label_4f9f04;
        case 0x4f9f14u: goto label_4f9f14;
        case 0x4f9f40u: goto label_4f9f40;
        case 0x4f9fecu: goto label_4f9fec;
        case 0x4fa00cu: goto label_4fa00c;
        case 0x4fa048u: goto label_4fa048;
        case 0x4fa068u: goto label_4fa068;
        case 0x4fa084u: goto label_4fa084;
        case 0x4fa0c8u: goto label_4fa0c8;
        case 0x4fa0d4u: goto label_4fa0d4;
        case 0x4fa0e4u: goto label_4fa0e4;
        case 0x4fa24cu: goto label_4fa24c;
        case 0x4fa258u: goto label_4fa258;
        case 0x4fa2b0u: goto label_4fa2b0;
        case 0x4fa2b8u: goto label_4fa2b8;
        case 0x4fa2f4u: goto label_4fa2f4;
        case 0x4fa304u: goto label_4fa304;
        case 0x4fa314u: goto label_4fa314;
        case 0x4fa324u: goto label_4fa324;
        case 0x4fa364u: goto label_4fa364;
        case 0x4fa39cu: goto label_4fa39c;
        case 0x4fa3a4u: goto label_4fa3a4;
        case 0x4fa3b4u: goto label_4fa3b4;
        case 0x4fa3c0u: goto label_4fa3c0;
        case 0x4fa3ccu: goto label_4fa3cc;
        case 0x4fa3e4u: goto label_4fa3e4;
        case 0x4fa3ecu: goto label_4fa3ec;
        case 0x4fa414u: goto label_4fa414;
        case 0x4fa424u: goto label_4fa424;
        default: break;
    }

    ctx->pc = 0x4f9418u;

label_4f9418:
    // 0x4f9418: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4f9418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4f941c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4f941cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4f9420: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4f9420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4f9424: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4f9424u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9428: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4f9428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4f942c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4f942cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9430: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4f9430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4f9434: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4f9434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4f9438: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4f9438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4f943c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4F943Cu;
    SET_GPR_U32(ctx, 31, 0x4F9444u);
    ctx->pc = 0x4F9440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F943Cu;
    // 0x4f9440: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4F943Cu, 0x4F9444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9444u;
label_4f9444:
    // 0x4f9444: 0x54400068  bnel        $v0, $zero, . + 4 + (0x68 << 2)
    ctx->pc = 0x4F9444u;
    {
        const bool branch_taken_0x4f9444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f9444) {
            ctx->pc = 0x4F9448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F9444u;
            // 0x4f9448: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F95E8u;
            goto label_4f95e8;
        }
    }
    ctx->pc = 0x4F944Cu;
    // 0x4f944c: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x4F944Cu;
    SET_GPR_U32(ctx, 31, 0x4F9454u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x4F944Cu, 0x4F9454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9454u;
label_4f9454:
    // 0x4f9454: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F9454u;
    {
        const bool branch_taken_0x4f9454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f9454) {
            ctx->pc = 0x4F9464u;
            goto label_4f9464;
        }
    }
    ctx->pc = 0x4F945Cu;
    // 0x4f945c: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x4F945Cu;
    {
        const bool branch_taken_0x4f945c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F945Cu;
        // 0x4f9460: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f945c) {
            ctx->pc = 0x4F95E8u;
            goto label_4f95e8;
        }
    }
    ctx->pc = 0x4F9464u;
label_4f9464:
    // 0x4f9464: 0xc16d9d4  jal         func_5B6750
    ctx->pc = 0x4F9464u;
    SET_GPR_U32(ctx, 31, 0x4F946Cu);
    ctx->pc = 0x5B6750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6750u, 0x4F9464u, 0x4F946Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F946Cu;
label_4f946c:
    // 0x4f946c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F946Cu;
    {
        const bool branch_taken_0x4f946c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f946c) {
            ctx->pc = 0x4F9484u;
            goto label_4f9484;
        }
    }
    ctx->pc = 0x4F9474u;
    // 0x4f9474: 0xc16da28  jal         func_5B68A0
    ctx->pc = 0x4F9474u;
    SET_GPR_U32(ctx, 31, 0x4F947Cu);
    ctx->pc = 0x5B68A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B68A0u, 0x4F9474u, 0x4F947Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F947Cu;
label_4f947c:
    // 0x4f947c: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x4F947Cu;
    {
        const bool branch_taken_0x4f947c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f947c) {
            ctx->pc = 0x4F9564u;
            goto label_4f9564;
        }
    }
    ctx->pc = 0x4F9484u;
label_4f9484:
    // 0x4f9484: 0xc147480  jal         func_51D200
    ctx->pc = 0x4F9484u;
    SET_GPR_U32(ctx, 31, 0x4F948Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4F9484u, 0x4F948Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F948Cu;
label_4f948c:
    // 0x4f948c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4f948cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9490: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x4F9490u;
    {
        const bool branch_taken_0x4f9490 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f9490) {
            ctx->pc = 0x4F94D4u;
            goto label_4f94d4;
        }
    }
    ctx->pc = 0x4F9498u;
    // 0x4f9498: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x4f9498u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x4f949c: 0x2442fffa  addiu       $v0, $v0, -0x6
    ctx->pc = 0x4f949cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967290));
    // 0x4f94a0: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x4f94a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4f94a4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4F94A4u;
    {
        const bool branch_taken_0x4f94a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f94a4) {
            ctx->pc = 0x4F94D4u;
            goto label_4f94d4;
        }
    }
    ctx->pc = 0x4F94ACu;
    // 0x4f94ac: 0x8c62031c  lw          $v0, 0x31C($v1)
    ctx->pc = 0x4f94acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 796)));
    // 0x4f94b0: 0x24030060  addiu       $v1, $zero, 0x60
    ctx->pc = 0x4f94b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x4f94b4: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4f94b4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f94b8: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F94B8u;
    {
        const bool branch_taken_0x4f94b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4F94BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F94B8u;
        // 0x4f94bc: 0x2402001b  addiu       $v0, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f94b8) {
            ctx->pc = 0x4F94C8u;
            goto label_4f94c8;
        }
    }
    ctx->pc = 0x4F94C0u;
    // 0x4f94c0: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F94C0u;
    {
        const bool branch_taken_0x4f94c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f94c0) {
            ctx->pc = 0x4F94D4u;
            goto label_4f94d4;
        }
    }
    ctx->pc = 0x4F94C8u;
label_4f94c8:
    // 0x4f94c8: 0xc18194c  jal         func_606530
    ctx->pc = 0x4F94C8u;
    SET_GPR_U32(ctx, 31, 0x4F94D0u);
    ctx->pc = 0x4F94CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F94C8u;
    // 0x4f94cc: 0x8e24031c  lw          $a0, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606530u, 0x4F94C8u, 0x4F94D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F94D0u;
label_4f94d0:
    // 0x4f94d0: 0x2c530001  sltiu       $s3, $v0, 0x1
    ctx->pc = 0x4f94d0u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_4f94d4:
    // 0x4f94d4: 0x12600045  beqz        $s3, . + 4 + (0x45 << 2)
    ctx->pc = 0x4F94D4u;
    {
        const bool branch_taken_0x4f94d4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F94D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F94D4u;
        // 0x4f94d8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f94d4) {
            ctx->pc = 0x4F95ECu;
            goto label_4f95ec;
        }
    }
    ctx->pc = 0x4F94DCu;
    // 0x4f94dc: 0xc147480  jal         func_51D200
    ctx->pc = 0x4F94DCu;
    SET_GPR_U32(ctx, 31, 0x4F94E4u);
    ctx->pc = 0x4F94E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F94DCu;
    // 0x4f94e0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4F94DCu, 0x4F94E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F94E4u;
label_4f94e4:
    // 0x4f94e4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4F94E4u;
    {
        const bool branch_taken_0x4f94e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F94E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F94E4u;
        // 0x4f94e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f94e4) {
            ctx->pc = 0x4F9518u;
            goto label_4f9518;
        }
    }
    ctx->pc = 0x4F94ECu;
    // 0x4f94ec: 0xc147480  jal         func_51D200
    ctx->pc = 0x4F94ECu;
    SET_GPR_U32(ctx, 31, 0x4F94F4u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4F94ECu, 0x4F94F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F94F4u;
label_4f94f4:
    // 0x4f94f4: 0x8c45031c  lw          $a1, 0x31C($v0)
    ctx->pc = 0x4f94f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x4f94f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f94f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f94fc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4f94fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f9500: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4F9500u;
    SET_GPR_U32(ctx, 31, 0x4F9508u);
    ctx->pc = 0x4F9504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9500u;
    // 0x4f9504: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4F9500u, 0x4F9508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9508u;
label_4f9508:
    // 0x4f9508: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x4f9508u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4f950c: 0x54430013  bnel        $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x4F950Cu;
    {
        const bool branch_taken_0x4f950c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4f950c) {
            ctx->pc = 0x4F9510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F950Cu;
            // 0x4f9510: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F955Cu;
            goto label_4f955c;
        }
    }
    ctx->pc = 0x4F9514u;
    // 0x4f9514: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4f9514u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4f9518:
    // 0x4f9518: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4F9518u;
    {
        const bool branch_taken_0x4f9518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F951Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9518u;
        // 0x4f951c: 0x3414ffff  ori         $s4, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9518) {
            ctx->pc = 0x4F9524u;
            goto label_4f9524;
        }
    }
    ctx->pc = 0x4F9520u;
label_4f9520:
    // 0x4f9520: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x4f9520u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4f9524:
    // 0x4f9524: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x4f9524u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4f9528: 0x5040002f  beql        $v0, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x4F9528u;
    {
        const bool branch_taken_0x4f9528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f9528) {
            ctx->pc = 0x4F952Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F9528u;
            // 0x4f952c: 0x12980a  movz        $s3, $zero, $s2 (Delay Slot)
            if (GPR_U64(ctx, 18) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F95E8u;
            goto label_4f95e8;
        }
    }
    ctx->pc = 0x4F9530u;
    // 0x4f9530: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4f9530u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4f9534: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4F9534u;
    SET_GPR_U32(ctx, 31, 0x4F953Cu);
    ctx->pc = 0x4F9538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9534u;
    // 0x4f9538: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4F9534u, 0x4F953Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F953Cu;
label_4f953c:
    // 0x4f953c: 0x8c45031c  lw          $a1, 0x31C($v0)
    ctx->pc = 0x4f953cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x4f9540: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f9540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9544: 0x2406001b  addiu       $a2, $zero, 0x1B
    ctx->pc = 0x4f9544u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x4f9548: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4F9548u;
    SET_GPR_U32(ctx, 31, 0x4F9550u);
    ctx->pc = 0x4F954Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9548u;
    // 0x4f954c: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4F9548u, 0x4F9550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9550u;
label_4f9550:
    // 0x4f9550: 0x1054fff3  beq         $v0, $s4, . + 4 + (-0xD << 2)
    ctx->pc = 0x4F9550u;
    {
        const bool branch_taken_0x4f9550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x4F9554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9550u;
        // 0x4f9554: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9550) {
            ctx->pc = 0x4F9520u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f9520;
        }
    }
    ctx->pc = 0x4F9558u;
    // 0x4f9558: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4f9558u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4f955c:
    // 0x4f955c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x4F955Cu;
    {
        const bool branch_taken_0x4f955c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F955Cu;
        // 0x4f9560: 0x12980a  movz        $s3, $zero, $s2 (Delay Slot)
        if (GPR_U64(ctx, 18) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f955c) {
            ctx->pc = 0x4F95E8u;
            goto label_4f95e8;
        }
    }
    ctx->pc = 0x4F9564u;
label_4f9564:
    // 0x4f9564: 0xc16d9b0  jal         func_5B66C0
    ctx->pc = 0x4F9564u;
    SET_GPR_U32(ctx, 31, 0x4F956Cu);
    ctx->pc = 0x5B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66C0u, 0x4F9564u, 0x4F956Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F956Cu;
label_4f956c:
    // 0x4f956c: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x4F956Cu;
    {
        const bool branch_taken_0x4f956c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F956Cu;
        // 0x4f9570: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f956c) {
            ctx->pc = 0x4F95ECu;
            goto label_4f95ec;
        }
    }
    ctx->pc = 0x4F9574u;
    // 0x4f9574: 0xc147480  jal         func_51D200
    ctx->pc = 0x4F9574u;
    SET_GPR_U32(ctx, 31, 0x4F957Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4F9574u, 0x4F957Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F957Cu;
label_4f957c:
    // 0x4f957c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4f957cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9580: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x4F9580u;
    {
        const bool branch_taken_0x4f9580 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9580u;
        // 0x4f9584: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9580) {
            ctx->pc = 0x4F95ECu;
            goto label_4f95ec;
        }
    }
    ctx->pc = 0x4F9588u;
    // 0x4f9588: 0x8c62031c  lw          $v0, 0x31C($v1)
    ctx->pc = 0x4f9588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 796)));
    // 0x4f958c: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x4f958cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x4f9590: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4f9590u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f9594: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F9594u;
    {
        const bool branch_taken_0x4f9594 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4F9598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9594u;
        // 0x4f9598: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9594) {
            ctx->pc = 0x4F95BCu;
            goto label_4f95bc;
        }
    }
    ctx->pc = 0x4F959Cu;
    // 0x4f959c: 0x2882001a  slti        $v0, $a0, 0x1A
    ctx->pc = 0x4f959cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x4f95a0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F95A0u;
    {
        const bool branch_taken_0x4f95a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F95A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F95A0u;
        // 0x4f95a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f95a0) {
            ctx->pc = 0x4F95C8u;
            goto label_4f95c8;
        }
    }
    ctx->pc = 0x4F95A8u;
    // 0x4f95a8: 0x28820063  slti        $v0, $a0, 0x63
    ctx->pc = 0x4f95a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)99) ? 1 : 0);
    // 0x4f95ac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F95ACu;
    {
        const bool branch_taken_0x4f95ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F95B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F95ACu;
        // 0x4f95b0: 0x28820060  slti        $v0, $a0, 0x60 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)96) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f95ac) {
            ctx->pc = 0x4F95C4u;
            goto label_4f95c4;
        }
    }
    ctx->pc = 0x4F95B4u;
    // 0x4f95b4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F95B4u;
    {
        const bool branch_taken_0x4f95b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F95B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F95B4u;
        // 0x4f95b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f95b4) {
            ctx->pc = 0x4F95C8u;
            goto label_4f95c8;
        }
    }
    ctx->pc = 0x4F95BCu;
label_4f95bc:
    // 0x4f95bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4F95BCu;
    {
        const bool branch_taken_0x4f95bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F95C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F95BCu;
        // 0x4f95c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f95bc) {
            ctx->pc = 0x4F95C8u;
            goto label_4f95c8;
        }
    }
    ctx->pc = 0x4F95C4u;
label_4f95c4:
    // 0x4f95c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4f95c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4f95c8:
    // 0x4f95c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4f95c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4f95cc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F95CCu;
    {
        const bool branch_taken_0x4f95cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F95D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F95CCu;
        // 0x4f95d0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f95cc) {
            ctx->pc = 0x4F95ECu;
            goto label_4f95ec;
        }
    }
    ctx->pc = 0x4F95D4u;
    // 0x4f95d4: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x4f95d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4f95d8: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x4f95d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x4f95dc: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4F95DCu;
    {
        const bool branch_taken_0x4f95dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F95E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F95DCu;
        // 0x4f95e0: 0x38620019  xori        $v0, $v1, 0x19 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)25);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f95dc) {
            ctx->pc = 0x4F95E8u;
            goto label_4f95e8;
        }
    }
    ctx->pc = 0x4F95E4u;
    // 0x4f95e4: 0x2982b  sltu        $s3, $zero, $v0
    ctx->pc = 0x4f95e4u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4f95e8:
    // 0x4f95e8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4f95e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4f95ec:
    // 0x4f95ec: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4f95ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f95f0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4f95f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f95f4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4f95f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f95f8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4f95f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f95fc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4f95fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f9600: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4f9600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4f9604: 0x3e00008  jr          $ra
    ctx->pc = 0x4F9604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F9608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9604u;
        // 0x4f9608: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F9604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F960Cu;
    // 0x4f960c: 0x0  nop
    ctx->pc = 0x4f960cu;
    // NOP
    // 0x4f9610: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x4f9610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x4f9614: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x4f9614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x4f9618: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4f9618u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f961c: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x4f961cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x4f9620: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x4f9620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x4f9624: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x4f9624u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4f9628: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x4f9628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x4f962c: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x4f962cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x4f9630: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x4f9630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x4f9634: 0x26140400  addiu       $s4, $s0, 0x400
    ctx->pc = 0x4f9634u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    // 0x4f9638: 0xc181a60  jal         func_606980
    ctx->pc = 0x4F9638u;
    SET_GPR_U32(ctx, 31, 0x4F9640u);
    ctx->pc = 0x4F963Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9638u;
    // 0x4f963c: 0xe7b400e0  swc1        $f20, 0xE0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x606980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606980u, 0x4F9638u, 0x4F9640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9640u;
label_4f9640:
    // 0x4f9640: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4f9640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4f9644: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4F9644u;
    SET_GPR_U32(ctx, 31, 0x4F964Cu);
    ctx->pc = 0x4F9648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9644u;
    // 0x4f9648: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4F9644u, 0x4F964Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F964Cu;
label_4f964c:
    // 0x4f964c: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4f964cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4f9650: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x4f9650u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4f9654: 0x3c013d04  lui         $at, 0x3D04
    ctx->pc = 0x4f9654u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15620 << 16));
    // 0x4f9658: 0x34212108  ori         $at, $at, 0x2108
    ctx->pc = 0x4f9658u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8456);
    // 0x4f965c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f965cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f9660: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x4f9660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x4f9664: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x4f9664u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4f9668: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x4f9668u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x4f966c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f966cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f9670: 0x3043001f  andi        $v1, $v0, 0x1F
    ctx->pc = 0x4f9670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x4f9674: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x4f9674u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f9678: 0x0  nop
    ctx->pc = 0x4f9678u;
    // NOP
    // 0x4f967c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4f967cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4f9680: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x4f9680u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x4f9684: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x4f9684u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4f9688: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4f9688u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4f968c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4f968cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4f9690: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4f9690u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4f9694: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x4f9694u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x4f9698: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4f9698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4f969c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F969Cu;
    {
        const bool branch_taken_0x4f969c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F96A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F969Cu;
        // 0x4f96a0: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f969c) {
            ctx->pc = 0x4F96ACu;
            goto label_4f96ac;
        }
    }
    ctx->pc = 0x4F96A4u;
    // 0x4f96a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4F96A4u;
    {
        const bool branch_taken_0x4f96a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F96A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F96A4u;
        // 0x4f96a8: 0xa2200027  sb          $zero, 0x27($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 39), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f96a4) {
            ctx->pc = 0x4F96B4u;
            goto label_4f96b4;
        }
    }
    ctx->pc = 0x4F96ACu;
label_4f96ac:
    // 0x4f96ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f96acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f96b0: 0xa2220027  sb          $v0, 0x27($s1)
    ctx->pc = 0x4f96b0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 39), (uint8_t)GPR_U32(ctx, 2));
label_4f96b4:
    // 0x4f96b4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F96B4u;
    SET_GPR_U32(ctx, 31, 0x4F96BCu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F96B4u, 0x4F96BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F96BCu;
label_4f96bc:
    // 0x4f96bc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f96bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f96c0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f96c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f96c4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f96c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f96c8: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x4f96c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x4f96cc: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4f96ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x4f96d0: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x4f96d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4f96d4: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x4f96d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4f96d8: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4f96d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f96dc: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4f96dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f96e0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4F96E0u;
    SET_GPR_U32(ctx, 31, 0x4F96E8u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4F96E0u, 0x4F96E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F96E8u;
label_4f96e8:
    // 0x4f96e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f96e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f96ec: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4F96ECu;
    SET_GPR_U32(ctx, 31, 0x4F96F4u);
    ctx->pc = 0x4F96F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F96ECu;
    // 0x4f96f0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4F96ECu, 0x4F96F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F96F4u;
label_4f96f4:
    // 0x4f96f4: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x4f96f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f96f8: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x4f96f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f96fc: 0xe6200018  swc1        $f0, 0x18($s1)
    ctx->pc = 0x4f96fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
    // 0x4f9700: 0xc6000218  lwc1        $f0, 0x218($s0)
    ctx->pc = 0x4f9700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f9704: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x4f9704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4f9708: 0xe620001c  swc1        $f0, 0x1C($s1)
    ctx->pc = 0x4f9708u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x4f970c: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x4f970cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4f9710: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x4f9710u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x4f9714: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x4f9714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4f9718: 0xa2200026  sb          $zero, 0x26($s1)
    ctx->pc = 0x4f9718u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 38), (uint8_t)GPR_U32(ctx, 0));
    // 0x4f971c: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x4f971cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
    // 0x4f9720: 0xa2200028  sb          $zero, 0x28($s1)
    ctx->pc = 0x4f9720u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 40), (uint8_t)GPR_U32(ctx, 0));
    // 0x4f9724: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4f9724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4f9728: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x4f9728u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4f972c: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x4f972cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x4f9730: 0xa2230025  sb          $v1, 0x25($s1)
    ctx->pc = 0x4f9730u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 37), (uint8_t)GPR_U32(ctx, 3));
    // 0x4f9734: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4F9734u;
    SET_GPR_U32(ctx, 31, 0x4F973Cu);
    ctx->pc = 0x4F9738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9734u;
    // 0x4f9738: 0xe6220004  swc1        $f2, 0x4($s1) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4F9734u, 0x4F973Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F973Cu;
label_4f973c:
    // 0x4f973c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f973cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9740: 0xc18681c  jal         func_61A070
    ctx->pc = 0x4F9740u;
    SET_GPR_U32(ctx, 31, 0x4F9748u);
    ctx->pc = 0x4F9744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9740u;
    // 0x4f9744: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61A070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61A070u, 0x4F9740u, 0x4F9748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9748u;
label_4f9748:
    // 0x4f9748: 0x3c0147c3  lui         $at, 0x47C3
    ctx->pc = 0x4f9748u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18371 << 16));
    // 0x4f974c: 0x34214f80  ori         $at, $at, 0x4F80
    ctx->pc = 0x4f974cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20352);
    // 0x4f9750: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f9750u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f9754: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x4f9754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x4f9758: 0xa2220024  sb          $v0, 0x24($s1)
    ctx->pc = 0x4f9758u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 36), (uint8_t)GPR_U32(ctx, 2));
    // 0x4f975c: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x4f975cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x4f9760: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x4f9760u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x4f9764: 0xa2200029  sb          $zero, 0x29($s1)
    ctx->pc = 0x4f9764u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 41), (uint8_t)GPR_U32(ctx, 0));
    // 0x4f9768: 0x90627d2d  lbu         $v0, 0x7D2D($v1)
    ctx->pc = 0x4f9768u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x4f976c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4F976Cu;
    {
        const bool branch_taken_0x4f976c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F976Cu;
        // 0x4f9770: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f976c) {
            ctx->pc = 0x4F9790u;
            goto label_4f9790;
        }
    }
    ctx->pc = 0x4F9774u;
    // 0x4f9774: 0xc1059c6  jal         func_416718
    ctx->pc = 0x4F9774u;
    SET_GPR_U32(ctx, 31, 0x4F977Cu);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x4F9774u, 0x4F977Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F977Cu;
label_4f977c:
    // 0x4f977c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4f977cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4f9780: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F9780u;
    {
        const bool branch_taken_0x4f9780 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4F9784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9780u;
        // 0x4f9784: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9780) {
            ctx->pc = 0x4F9790u;
            goto label_4f9790;
        }
    }
    ctx->pc = 0x4F9788u;
    // 0x4f9788: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4F9788u;
    {
        const bool branch_taken_0x4f9788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F978Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9788u;
        // 0x4f978c: 0xa2200028  sb          $zero, 0x28($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 40), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9788) {
            ctx->pc = 0x4F9794u;
            goto label_4f9794;
        }
    }
    ctx->pc = 0x4F9790u;
label_4f9790:
    // 0x4f9790: 0xa2220028  sb          $v0, 0x28($s1)
    ctx->pc = 0x4f9790u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 40), (uint8_t)GPR_U32(ctx, 2));
label_4f9794:
    // 0x4f9794: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4F9794u;
    SET_GPR_U32(ctx, 31, 0x4F979Cu);
    ctx->pc = 0x4F9798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9794u;
    // 0x4f9798: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4F9794u, 0x4F979Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F979Cu;
label_4f979c:
    // 0x4f979c: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4f979cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4f97a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f97a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f97a4: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F97A4u;
    {
        const bool branch_taken_0x4f97a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f97a4) {
            ctx->pc = 0x4F97CCu;
            goto label_4f97cc;
        }
    }
    ctx->pc = 0x4F97ACu;
    // 0x4f97ac: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4F97ACu;
    SET_GPR_U32(ctx, 31, 0x4F97B4u);
    ctx->pc = 0x4F97B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F97ACu;
    // 0x4f97b0: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4F97ACu, 0x4F97B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F97B4u;
label_4f97b4:
    // 0x4f97b4: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4f97b4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4f97b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f97b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f97bc: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4F97BCu;
    SET_GPR_U32(ctx, 31, 0x4F97C4u);
    ctx->pc = 0x4F97C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F97BCu;
    // 0x4f97c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4F97BCu, 0x4F97C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F97C4u;
label_4f97c4:
    // 0x4f97c4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4F97C4u;
    {
        const bool branch_taken_0x4f97c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F97C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F97C4u;
        // 0x4f97c8: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f97c4) {
            ctx->pc = 0x4F97E4u;
            goto label_4f97e4;
        }
    }
    ctx->pc = 0x4F97CCu;
label_4f97cc:
    // 0x4f97cc: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4F97CCu;
    SET_GPR_U32(ctx, 31, 0x4F97D4u);
    ctx->pc = 0x4F97D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F97CCu;
    // 0x4f97d0: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4F97CCu, 0x4F97D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F97D4u;
label_4f97d4:
    // 0x4f97d4: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4f97d4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4f97d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f97d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f97dc: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4F97DCu;
    SET_GPR_U32(ctx, 31, 0x4F97E4u);
    ctx->pc = 0x4F97E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F97DCu;
    // 0x4f97e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4F97DCu, 0x4F97E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F97E4u;
label_4f97e4:
    // 0x4f97e4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4f97e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f97e8: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x4f97e8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4f97ec: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4F97ECu;
    SET_GPR_U32(ctx, 31, 0x4F97F4u);
    ctx->pc = 0x4F97F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F97ECu;
    // 0x4f97f0: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4F97ECu, 0x4F97F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F97F4u;
label_4f97f4:
    // 0x4f97f4: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4f97f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4f97f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f97f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f97fc: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F97FCu;
    {
        const bool branch_taken_0x4f97fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f97fc) {
            ctx->pc = 0x4F9824u;
            goto label_4f9824;
        }
    }
    ctx->pc = 0x4F9804u;
    // 0x4f9804: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4F9804u;
    SET_GPR_U32(ctx, 31, 0x4F980Cu);
    ctx->pc = 0x4F9808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9804u;
    // 0x4f9808: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4F9804u, 0x4F980Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F980Cu;
label_4f980c:
    // 0x4f980c: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4f980cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4f9810: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f9810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9814: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4F9814u;
    SET_GPR_U32(ctx, 31, 0x4F981Cu);
    ctx->pc = 0x4F9818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9814u;
    // 0x4f9818: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4F9814u, 0x4F981Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F981Cu;
label_4f981c:
    // 0x4f981c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4F981Cu;
    {
        const bool branch_taken_0x4f981c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F981Cu;
        // 0x4f9820: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f981c) {
            ctx->pc = 0x4F983Cu;
            goto label_4f983c;
        }
    }
    ctx->pc = 0x4F9824u;
label_4f9824:
    // 0x4f9824: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4F9824u;
    SET_GPR_U32(ctx, 31, 0x4F982Cu);
    ctx->pc = 0x4F9828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9824u;
    // 0x4f9828: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4F9824u, 0x4F982Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F982Cu;
label_4f982c:
    // 0x4f982c: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4f982cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4f9830: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f9830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9834: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4F9834u;
    SET_GPR_U32(ctx, 31, 0x4F983Cu);
    ctx->pc = 0x4F9838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9834u;
    // 0x4f9838: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4F9834u, 0x4F983Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F983Cu;
label_4f983c:
    // 0x4f983c: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x4f983cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f9840: 0x3c01c055  lui         $at, 0xC055
    ctx->pc = 0x4f9840u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49237 << 16));
    // 0x4f9844: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x4f9844u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x4f9848: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4f9848u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4f984c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F984Cu;
    SET_GPR_U32(ctx, 31, 0x4F9854u);
    ctx->pc = 0x4F9850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F984Cu;
    // 0x4f9850: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F984Cu, 0x4F9854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9854u;
label_4f9854:
    // 0x4f9854: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f9854u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f9858: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4f9858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4f985c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f985cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f9860: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f9860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f9864: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x4f9864u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x4f9868: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4f9868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f986c: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x4f986cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x4f9870: 0x6ba70057  ldl         $a3, 0x57($sp)
    ctx->pc = 0x4f9870u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x4f9874: 0x6fa70050  ldr         $a3, 0x50($sp)
    ctx->pc = 0x4f9874u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x4f9878: 0xb3a70047  sdl         $a3, 0x47($sp)
    ctx->pc = 0x4f9878u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f987c: 0xb7a70040  sdr         $a3, 0x40($sp)
    ctx->pc = 0x4f987cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f9880: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4F9880u;
    SET_GPR_U32(ctx, 31, 0x4F9888u);
    ctx->pc = 0x4F9884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9880u;
    // 0x4f9884: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4F9880u, 0x4F9888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9888u;
label_4f9888:
    // 0x4f9888: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F9888u;
    SET_GPR_U32(ctx, 31, 0x4F9890u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F9888u, 0x4F9890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9890u;
label_4f9890:
    // 0x4f9890: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f9890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f9894: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f9894u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f9898: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f9898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f989c: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x4f989cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x4f98a0: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4f98a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x4f98a4: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x4f98a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f98a8: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x4f98a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f98ac: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4f98acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4f98b0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4f98b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f98b4: 0x0  nop
    ctx->pc = 0x4f98b4u;
    // NOP
    // 0x4f98b8: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4F98B8u;
    {
        const bool branch_taken_0x4f98b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f98b8) {
            ctx->pc = 0x4F98E4u;
            goto label_4f98e4;
        }
    }
    ctx->pc = 0x4F98C0u;
    // 0x4f98c0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F98C0u;
    SET_GPR_U32(ctx, 31, 0x4F98C8u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F98C0u, 0x4F98C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F98C8u;
label_4f98c8:
    // 0x4f98c8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f98c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f98cc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f98ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f98d0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f98d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f98d4: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x4f98d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x4f98d8: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x4f98d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x4f98dc: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x4F98DCu;
    {
        const bool branch_taken_0x4f98dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F98E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F98DCu;
        // 0x4f98e0: 0xc7a00040  lwc1        $f0, 0x40($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f98dc) {
            ctx->pc = 0x4F9948u;
            goto label_4f9948;
        }
    }
    ctx->pc = 0x4F98E4u;
label_4f98e4:
    // 0x4f98e4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F98E4u;
    SET_GPR_U32(ctx, 31, 0x4F98ECu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F98E4u, 0x4F98ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F98ECu;
label_4f98ec:
    // 0x4f98ec: 0x3c014055  lui         $at, 0x4055
    ctx->pc = 0x4f98ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16469 << 16));
    // 0x4f98f0: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x4f98f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x4f98f4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4f98f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4f98f8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f98f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f98fc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f98fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f9900: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f9900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f9904: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x4f9904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x4f9908: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x4f9908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x4f990c: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x4f990cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f9910: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x4f9910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f9914: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4f9914u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4f9918: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4f9918u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f991c: 0x0  nop
    ctx->pc = 0x4f991cu;
    // NOP
    // 0x4f9920: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x4F9920u;
    {
        const bool branch_taken_0x4f9920 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F9924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9920u;
        // 0x4f9924: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9920) {
            ctx->pc = 0x4F994Cu;
            goto label_4f994c;
        }
    }
    ctx->pc = 0x4F9928u;
    // 0x4f9928: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F9928u;
    SET_GPR_U32(ctx, 31, 0x4F9930u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F9928u, 0x4F9930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9930u;
label_4f9930:
    // 0x4f9930: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f9930u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f9934: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f9934u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f9938: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f9938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f993c: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x4f993cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x4f9940: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x4f9940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x4f9944: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x4f9944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4f9948:
    // 0x4f9948: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4f9948u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
label_4f994c:
    // 0x4f994c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F994Cu;
    SET_GPR_U32(ctx, 31, 0x4F9954u);
    ctx->pc = 0x4F9950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F994Cu;
    // 0x4f9950: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F994Cu, 0x4F9954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9954u;
label_4f9954:
    // 0x4f9954: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f9954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f9958: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f9958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f995c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f995cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f9960: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x4f9960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x4f9964: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4f9964u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x4f9968: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F9968u;
    SET_GPR_U32(ctx, 31, 0x4F9970u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F9968u, 0x4F9970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9970u;
label_4f9970:
    // 0x4f9970: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f9970u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f9974: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x4f9974u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x4f9978: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4f9978u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4f997c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f997cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f9980: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f9980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f9984: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x4f9984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x4f9988: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x4f9988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x4f998c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4f998cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4f9990: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x4f9990u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x4f9994: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x4f9994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f9998: 0xc7a30040  lwc1        $f3, 0x40($sp)
    ctx->pc = 0x4f9998u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4f999c: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x4f999cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f99a0: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x4f99a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x4f99a4: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x4f99a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4f99a8: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x4f99a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x4f99ac: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4f99acu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4f99b0: 0xe6210008  swc1        $f1, 0x8($s1)
    ctx->pc = 0x4f99b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x4f99b4: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x4f99b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f99b8: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x4f99b8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x4f99bc: 0x46051034  c.lt.s      $f2, $f5
    ctx->pc = 0x4f99bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f99c0: 0x0  nop
    ctx->pc = 0x4f99c0u;
    // NOP
    // 0x4f99c4: 0x45000026  bc1f        . + 4 + (0x26 << 2)
    ctx->pc = 0x4F99C4u;
    {
        const bool branch_taken_0x4f99c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f99c4) {
            ctx->pc = 0x4F9A60u;
            goto label_4f9a60;
        }
    }
    ctx->pc = 0x4F99CCu;
    // 0x4f99cc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F99CCu;
    SET_GPR_U32(ctx, 31, 0x4F99D4u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F99CCu, 0x4F99D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F99D4u;
label_4f99d4:
    // 0x4f99d4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f99d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f99d8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f99d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f99dc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f99dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f99e0: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x4f99e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x4f99e4: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4f99e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x4f99e8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F99E8u;
    SET_GPR_U32(ctx, 31, 0x4F99F0u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F99E8u, 0x4F99F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F99F0u;
label_4f99f0:
    // 0x4f99f0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f99f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f99f4: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x4f99f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x4f99f8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4f99f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4f99fc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f99fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f9a00: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f9a00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f9a04: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x4f9a04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x4f9a08: 0x3c05ff80  lui         $a1, 0xFF80
    ctx->pc = 0x4f9a08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65408 << 16));
    // 0x4f9a0c: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x4f9a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x4f9a10: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4f9a10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4f9a14: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f9a14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f9a18: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4f9a18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4f9a1c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4f9a1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4f9a20: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x4f9a20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f9a24: 0xc7a20040  lwc1        $f2, 0x40($sp)
    ctx->pc = 0x4f9a24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4f9a28: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x4f9a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f9a2c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4f9a2cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4f9a30: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4f9a30u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4f9a34: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x4f9a34u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x4f9a38: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4f9a38u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4f9a3c: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x4f9a3cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x4f9a40: 0xe621000c  swc1        $f1, 0xC($s1)
    ctx->pc = 0x4f9a40u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x4f9a44: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x4f9a44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4f9a48: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x4f9a48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
    // 0x4f9a4c: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x4f9a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4f9a50: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x4f9a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4f9a54: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4f9a54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4f9a58: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4F9A58u;
    {
        const bool branch_taken_0x4f9a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9A58u;
        // 0x4f9a5c: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9a58) {
            ctx->pc = 0x4F9A9Cu;
            goto label_4f9a9c;
        }
    }
    ctx->pc = 0x4F9A60u;
label_4f9a60:
    // 0x4f9a60: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x4F9A60u;
    SET_GPR_U32(ctx, 31, 0x4F9A68u);
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x4F9A60u, 0x4F9A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9A68u;
label_4f9a68:
    // 0x4f9a68: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F9A68u;
    {
        const bool branch_taken_0x4f9a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9A68u;
        // 0x4f9a6c: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9a68) {
            ctx->pc = 0x4F9A78u;
            goto label_4f9a78;
        }
    }
    ctx->pc = 0x4F9A70u;
    // 0x4f9a70: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4F9A70u;
    {
        const bool branch_taken_0x4f9a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9A70u;
        // 0x4f9a74: 0xc60001b4  lwc1        $f0, 0x1B4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9a70) {
            ctx->pc = 0x4F9A88u;
            goto label_4f9a88;
        }
    }
    ctx->pc = 0x4F9A78u;
label_4f9a78:
    // 0x4f9a78: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4f9a78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4f9a7c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f9a7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f9a80: 0x0  nop
    ctx->pc = 0x4f9a80u;
    // NOP
    // 0x4f9a84: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4f9a84u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_4f9a88:
    // 0x4f9a88: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x4f9a88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x4f9a8c: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x4f9a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4f9a90: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x4f9a90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x4f9a94: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x4f9a94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4f9a98: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x4f9a98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
label_4f9a9c:
    // 0x4f9a9c: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4f9a9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4f9aa0: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4f9aa0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4f9aa4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f9aa4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f9aa8: 0x0  nop
    ctx->pc = 0x4f9aa8u;
    // NOP
    // 0x4f9aac: 0xe620001c  swc1        $f0, 0x1C($s1)
    ctx->pc = 0x4f9aacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x4f9ab0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4f9ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4f9ab4: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4f9ab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4f9ab8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4F9AB8u;
    {
        const bool branch_taken_0x4f9ab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f9ab8) {
            ctx->pc = 0x4F9AF0u;
            goto label_4f9af0;
        }
    }
    ctx->pc = 0x4F9AC0u;
    // 0x4f9ac0: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x4f9ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x4f9ac4: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x4f9ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x4f9ac8: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4F9AC8u;
    {
        const bool branch_taken_0x4f9ac8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F9ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9AC8u;
        // 0x4f9acc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9ac8) {
            ctx->pc = 0x4F9AD4u;
            goto label_4f9ad4;
        }
    }
    ctx->pc = 0x4F9AD0u;
    // 0x4f9ad0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4f9ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4f9ad4:
    // 0x4f9ad4: 0xa2040214  sb          $a0, 0x214($s0)
    ctx->pc = 0x4f9ad4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x4f9ad8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x4f9ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x4f9adc: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x4f9adcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x4f9ae0: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x4f9ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x4f9ae4: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x4f9ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x4f9ae8: 0xc620001c  lwc1        $f0, 0x1C($s1)
    ctx->pc = 0x4f9ae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f9aec: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x4f9aecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
label_4f9af0:
    // 0x4f9af0: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x4F9AF0u;
    SET_GPR_U32(ctx, 31, 0x4F9AF8u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x4F9AF0u, 0x4F9AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9AF8u;
label_4f9af8:
    // 0x4f9af8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F9AF8u;
    {
        const bool branch_taken_0x4f9af8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9AF8u;
        // 0x4f9afc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9af8) {
            ctx->pc = 0x4F9B18u;
            goto label_4f9b18;
        }
    }
    ctx->pc = 0x4F9B00u;
    // 0x4f9b00: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x4F9B00u;
    SET_GPR_U32(ctx, 31, 0x4F9B08u);
    ctx->pc = 0x4F9B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9B00u;
    // 0x4f9b04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x4F9B00u, 0x4F9B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9B08u;
label_4f9b08:
    // 0x4f9b08: 0xc18165c  jal         func_605970
    ctx->pc = 0x4F9B08u;
    SET_GPR_U32(ctx, 31, 0x4F9B10u);
    ctx->pc = 0x4F9B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9B08u;
    // 0x4f9b0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x4F9B08u, 0x4F9B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9B10u;
label_4f9b10:
    // 0x4f9b10: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x4F9B10u;
    {
        const bool branch_taken_0x4f9b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9B10u;
        // 0x4f9b14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9b10) {
            ctx->pc = 0x4F9BECu;
            goto label_4f9bec;
        }
    }
    ctx->pc = 0x4F9B18u;
label_4f9b18:
    // 0x4f9b18: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x4f9b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4f9b1c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4f9b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4f9b20: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F9B20u;
    {
        const bool branch_taken_0x4f9b20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F9B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9B20u;
        // 0x4f9b24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9b20) {
            ctx->pc = 0x4F9B30u;
            goto label_4f9b30;
        }
    }
    ctx->pc = 0x4F9B28u;
    // 0x4f9b28: 0xc181632  jal         func_6058C8
    ctx->pc = 0x4F9B28u;
    SET_GPR_U32(ctx, 31, 0x4F9B30u);
    ctx->pc = 0x4F9B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9B28u;
    // 0x4f9b2c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x4F9B28u, 0x4F9B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9B30u;
label_4f9b30:
    // 0x4f9b30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f9b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9b34: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x4F9B34u;
    SET_GPR_U32(ctx, 31, 0x4F9B3Cu);
    ctx->pc = 0x4F9B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9B34u;
    // 0x4f9b38: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x4F9B34u, 0x4F9B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9B3Cu;
label_4f9b3c:
    // 0x4f9b3c: 0x2662fffd  addiu       $v0, $s3, -0x3
    ctx->pc = 0x4f9b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967293));
    // 0x4f9b40: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4f9b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4f9b44: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4f9b44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4f9b48: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4F9B48u;
    {
        const bool branch_taken_0x4f9b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9B48u;
        // 0x4f9b4c: 0x24020055  addiu       $v0, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9b48) {
            ctx->pc = 0x4F9B80u;
            goto label_4f9b80;
        }
    }
    ctx->pc = 0x4F9B50u;
    // 0x4f9b50: 0x12420016  beq         $s2, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4F9B50u;
    {
        const bool branch_taken_0x4f9b50 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F9B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9B50u;
        // 0x4f9b54: 0x24020056  addiu       $v0, $zero, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9b50) {
            ctx->pc = 0x4F9BACu;
            goto label_4f9bac;
        }
    }
    ctx->pc = 0x4F9B58u;
    // 0x4f9b58: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F9B58u;
    {
        const bool branch_taken_0x4f9b58 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F9B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9B58u;
        // 0x4f9b5c: 0x24020022  addiu       $v0, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9b58) {
            ctx->pc = 0x4F9B68u;
            goto label_4f9b68;
        }
    }
    ctx->pc = 0x4F9B60u;
    // 0x4f9b60: 0x16420022  bne         $s2, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4F9B60u;
    {
        const bool branch_taken_0x4f9b60 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F9B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9B60u;
        // 0x4f9b64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9b60) {
            ctx->pc = 0x4F9BECu;
            goto label_4f9bec;
        }
    }
    ctx->pc = 0x4F9B68u;
label_4f9b68:
    // 0x4f9b68: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x4f9b68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x4f9b6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f9b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9b70: 0xc13a75c  jal         func_4E9D70
    ctx->pc = 0x4F9B70u;
    SET_GPR_U32(ctx, 31, 0x4F9B78u);
    ctx->pc = 0x4F9B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9B70u;
    // 0x4f9b74: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9D70u, 0x4F9B70u, 0x4F9B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9B78u;
label_4f9b78:
    // 0x4f9b78: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x4F9B78u;
    {
        const bool branch_taken_0x4f9b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9B78u;
        // 0x4f9b7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9b78) {
            ctx->pc = 0x4F9BECu;
            goto label_4f9bec;
        }
    }
    ctx->pc = 0x4F9B80u;
label_4f9b80:
    // 0x4f9b80: 0x2662fffb  addiu       $v0, $s3, -0x5
    ctx->pc = 0x4f9b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967291));
    // 0x4f9b84: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4f9b84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4f9b88: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4f9b88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4f9b8c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4F9B8Cu;
    {
        const bool branch_taken_0x4f9b8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9B8Cu;
        // 0x4f9b90: 0x24020055  addiu       $v0, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9b8c) {
            ctx->pc = 0x4F9BE8u;
            goto label_4f9be8;
        }
    }
    ctx->pc = 0x4F9B94u;
    // 0x4f9b94: 0x1642000b  bne         $s2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4F9B94u;
    {
        const bool branch_taken_0x4f9b94 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F9B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9B94u;
        // 0x4f9b98: 0x24020056  addiu       $v0, $zero, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9b94) {
            ctx->pc = 0x4F9BC4u;
            goto label_4f9bc4;
        }
    }
    ctx->pc = 0x4F9B9Cu;
    // 0x4f9b9c: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x4f9b9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x4f9ba0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4f9ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4f9ba4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F9BA4u;
    {
        const bool branch_taken_0x4f9ba4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F9BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9BA4u;
        // 0x4f9ba8: 0x24020056  addiu       $v0, $zero, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9ba4) {
            ctx->pc = 0x4F9BC4u;
            goto label_4f9bc4;
        }
    }
    ctx->pc = 0x4F9BACu;
label_4f9bac:
    // 0x4f9bac: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x4f9bacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x4f9bb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f9bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9bb4: 0xc13a75c  jal         func_4E9D70
    ctx->pc = 0x4F9BB4u;
    SET_GPR_U32(ctx, 31, 0x4F9BBCu);
    ctx->pc = 0x4F9BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9BB4u;
    // 0x4f9bb8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9D70u, 0x4F9BB4u, 0x4F9BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9BBCu;
label_4f9bbc:
    // 0x4f9bbc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4F9BBCu;
    {
        const bool branch_taken_0x4f9bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9BBCu;
        // 0x4f9bc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9bbc) {
            ctx->pc = 0x4F9BECu;
            goto label_4f9bec;
        }
    }
    ctx->pc = 0x4F9BC4u;
label_4f9bc4:
    // 0x4f9bc4: 0x16420009  bne         $s2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F9BC4u;
    {
        const bool branch_taken_0x4f9bc4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F9BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9BC4u;
        // 0x4f9bc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9bc4) {
            ctx->pc = 0x4F9BECu;
            goto label_4f9bec;
        }
    }
    ctx->pc = 0x4F9BCCu;
    // 0x4f9bcc: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x4f9bccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x4f9bd0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4f9bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4f9bd4: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4F9BD4u;
    {
        const bool branch_taken_0x4f9bd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F9BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9BD4u;
        // 0x4f9bd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9bd4) {
            ctx->pc = 0x4F9BE8u;
            goto label_4f9be8;
        }
    }
    ctx->pc = 0x4F9BDCu;
    // 0x4f9bdc: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x4f9bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x4f9be0: 0xc13a75c  jal         func_4E9D70
    ctx->pc = 0x4F9BE0u;
    SET_GPR_U32(ctx, 31, 0x4F9BE8u);
    ctx->pc = 0x4F9BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9BE0u;
    // 0x4f9be4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9D70u, 0x4F9BE0u, 0x4F9BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9BE8u;
label_4f9be8:
    // 0x4f9be8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4f9be8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4f9bec:
    // 0x4f9bec: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x4f9becu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4f9bf0: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x4f9bf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4f9bf4: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x4f9bf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4f9bf8: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x4f9bf8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4f9bfc: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x4f9bfcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4f9c00: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x4f9c00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4f9c04: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x4f9c04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f9c08: 0x3e00008  jr          $ra
    ctx->pc = 0x4F9C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F9C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9C08u;
        // 0x4f9c0c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F9C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F9C10u;
    // 0x4f9c10: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4f9c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4f9c14: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4f9c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4f9c18: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4f9c18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9c1c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4f9c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4f9c20: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4f9c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4f9c24: 0x26320150  addiu       $s2, $s1, 0x150
    ctx->pc = 0x4f9c24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4f9c28: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4f9c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4f9c2c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4f9c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4f9c30: 0x26340400  addiu       $s4, $s1, 0x400
    ctx->pc = 0x4f9c30u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    // 0x4f9c34: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4f9c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4f9c38: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4f9c38u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9c3c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4f9c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4f9c40: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4f9c40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4f9c44: 0xc147480  jal         func_51D200
    ctx->pc = 0x4F9C44u;
    SET_GPR_U32(ctx, 31, 0x4F9C4Cu);
    ctx->pc = 0x4F9C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9C44u;
    // 0x4f9c48: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4F9C44u, 0x4F9C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9C4Cu;
label_4f9c4c:
    // 0x4f9c4c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4f9c4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9c50: 0x56330017  bnel        $s1, $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x4F9C50u;
    {
        const bool branch_taken_0x4f9c50 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        if (branch_taken_0x4f9c50) {
            ctx->pc = 0x4F9C54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F9C50u;
            // 0x4f9c54: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F9CB0u;
            goto label_4f9cb0;
        }
    }
    ctx->pc = 0x4F9C58u;
    // 0x4f9c58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4f9c58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9c5c: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x4F9C5Cu;
    SET_GPR_U32(ctx, 31, 0x4F9C64u);
    ctx->pc = 0x4F9C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9C5Cu;
    // 0x4f9c60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x4F9C5Cu, 0x4F9C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9C64u;
label_4f9c64:
    // 0x4f9c64: 0xc18165c  jal         func_605970
    ctx->pc = 0x4F9C64u;
    SET_GPR_U32(ctx, 31, 0x4F9C6Cu);
    ctx->pc = 0x4F9C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9C64u;
    // 0x4f9c68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x4F9C64u, 0x4F9C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9C6Cu;
label_4f9c6c:
    // 0x4f9c6c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4f9c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9c70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4f9c70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9c74: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4F9C74u;
    SET_GPR_U32(ctx, 31, 0x4F9C7Cu);
    ctx->pc = 0x4F9C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9C74u;
    // 0x4f9c78: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4F9C74u, 0x4F9C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9C7Cu;
label_4f9c7c:
    // 0x4f9c7c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4f9c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f9c80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f9c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f9c84: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x4f9c84u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4f9c88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f9c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9c8c: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x4f9c8cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x4f9c90: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4f9c90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9c94: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x4f9c94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x4f9c98: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4F9C98u;
    SET_GPR_U32(ctx, 31, 0x4F9CA0u);
    ctx->pc = 0x4F9C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9C98u;
    // 0x4f9c9c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4F9C98u, 0x4F9CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9CA0u;
label_4f9ca0:
    // 0x4f9ca0: 0xc1207c6  jal         func_481F18
    ctx->pc = 0x4F9CA0u;
    SET_GPR_U32(ctx, 31, 0x4F9CA8u);
    ctx->pc = 0x4F9CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9CA0u;
    // 0x4f9ca4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481F18u, 0x4F9CA0u, 0x4F9CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9CA8u;
label_4f9ca8:
    // 0x4f9ca8: 0x10000170  b           . + 4 + (0x170 << 2)
    ctx->pc = 0x4F9CA8u;
    {
        const bool branch_taken_0x4f9ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9CA8u;
        // 0x4f9cac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9ca8) {
            ctx->pc = 0x4FA26Cu;
            goto label_4fa26c;
        }
    }
    ctx->pc = 0x4F9CB0u;
label_4f9cb0:
    // 0x4f9cb0: 0x90820024  lbu         $v0, 0x24($a0)
    ctx->pc = 0x4f9cb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x4f9cb4: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4F9CB4u;
    {
        const bool branch_taken_0x4f9cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f9cb4) {
            ctx->pc = 0x4F9D0Cu;
            goto label_4f9d0c;
        }
    }
    ctx->pc = 0x4F9CBCu;
    // 0x4f9cbc: 0xc18cd60  jal         func_633580
    ctx->pc = 0x4F9CBCu;
    SET_GPR_U32(ctx, 31, 0x4F9CC4u);
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x4F9CBCu, 0x4F9CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9CC4u;
label_4f9cc4:
    // 0x4f9cc4: 0x14510011  bne         $v0, $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x4F9CC4u;
    {
        const bool branch_taken_0x4f9cc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x4f9cc4) {
            ctx->pc = 0x4F9D0Cu;
            goto label_4f9d0c;
        }
    }
    ctx->pc = 0x4F9CCCu;
    // 0x4f9ccc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4F9CCCu;
    SET_GPR_U32(ctx, 31, 0x4F9CD4u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4F9CCCu, 0x4F9CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9CD4u;
label_4f9cd4:
    // 0x4f9cd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f9cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9cd8: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4F9CD8u;
    SET_GPR_U32(ctx, 31, 0x4F9CE0u);
    ctx->pc = 0x4F9CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9CD8u;
    // 0x4f9cdc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4F9CD8u, 0x4F9CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9CE0u;
label_4f9ce0:
    // 0x4f9ce0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4f9ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4f9ce4: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F9CE4u;
    {
        const bool branch_taken_0x4f9ce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4F9CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9CE4u;
        // 0x4f9ce8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9ce4) {
            ctx->pc = 0x4F9D0Cu;
            goto label_4f9d0c;
        }
    }
    ctx->pc = 0x4F9CECu;
    // 0x4f9cec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4f9cecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9cf0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4F9CF0u;
    SET_GPR_U32(ctx, 31, 0x4F9CF8u);
    ctx->pc = 0x4F9CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9CF0u;
    // 0x4f9cf4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4F9CF0u, 0x4F9CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9CF8u;
label_4f9cf8:
    // 0x4f9cf8: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x4f9cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x4f9cfc: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4f9cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f9d00: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4f9d00u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4f9d04: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x4F9D04u;
    {
        const bool branch_taken_0x4f9d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9D04u;
        // 0x4f9d08: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9d04) {
            ctx->pc = 0x4F9EF8u;
            goto label_4f9ef8;
        }
    }
    ctx->pc = 0x4F9D0Cu;
label_4f9d0c:
    // 0x4f9d0c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4F9D0Cu;
    SET_GPR_U32(ctx, 31, 0x4F9D14u);
    ctx->pc = 0x4F9D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9D0Cu;
    // 0x4f9d10: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4F9D0Cu, 0x4F9D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9D14u;
label_4f9d14:
    // 0x4f9d14: 0x12020015  beq         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4F9D14u;
    {
        const bool branch_taken_0x4f9d14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F9D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9D14u;
        // 0x4f9d18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9d14) {
            ctx->pc = 0x4F9D6Cu;
            goto label_4f9d6c;
        }
    }
    ctx->pc = 0x4F9D1Cu;
    // 0x4f9d1c: 0xc147480  jal         func_51D200
    ctx->pc = 0x4F9D1Cu;
    SET_GPR_U32(ctx, 31, 0x4F9D24u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4F9D1Cu, 0x4F9D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9D24u;
label_4f9d24:
    // 0x4f9d24: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4F9D24u;
    {
        const bool branch_taken_0x4f9d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f9d24) {
            ctx->pc = 0x4F9DA0u;
            goto label_4f9da0;
        }
    }
    ctx->pc = 0x4F9D2Cu;
    // 0x4f9d2c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4F9D2Cu;
    SET_GPR_U32(ctx, 31, 0x4F9D34u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4F9D2Cu, 0x4F9D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9D34u;
label_4f9d34:
    // 0x4f9d34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f9d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9d38: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4F9D38u;
    SET_GPR_U32(ctx, 31, 0x4F9D40u);
    ctx->pc = 0x4F9D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9D38u;
    // 0x4f9d3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4F9D38u, 0x4F9D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9D40u;
label_4f9d40:
    // 0x4f9d40: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4f9d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4f9d44: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F9D44u;
    {
        const bool branch_taken_0x4f9d44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4F9D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9D44u;
        // 0x4f9d48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9d44) {
            ctx->pc = 0x4F9D6Cu;
            goto label_4f9d6c;
        }
    }
    ctx->pc = 0x4F9D4Cu;
    // 0x4f9d4c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4F9D4Cu;
    SET_GPR_U32(ctx, 31, 0x4F9D54u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4F9D4Cu, 0x4F9D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9D54u;
label_4f9d54:
    // 0x4f9d54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f9d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9d58: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4F9D58u;
    SET_GPR_U32(ctx, 31, 0x4F9D60u);
    ctx->pc = 0x4F9D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9D58u;
    // 0x4f9d5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4F9D58u, 0x4F9D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9D60u;
label_4f9d60:
    // 0x4f9d60: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x4f9d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4f9d64: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x4F9D64u;
    {
        const bool branch_taken_0x4f9d64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4F9D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9D64u;
        // 0x4f9d68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9d64) {
            ctx->pc = 0x4F9DA0u;
            goto label_4f9da0;
        }
    }
    ctx->pc = 0x4F9D6Cu;
label_4f9d6c:
    // 0x4f9d6c: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x4F9D6Cu;
    SET_GPR_U32(ctx, 31, 0x4F9D74u);
    ctx->pc = 0x4F9D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9D6Cu;
    // 0x4f9d70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x4F9D6Cu, 0x4F9D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9D74u;
label_4f9d74:
    // 0x4f9d74: 0xc18165c  jal         func_605970
    ctx->pc = 0x4F9D74u;
    SET_GPR_U32(ctx, 31, 0x4F9D7Cu);
    ctx->pc = 0x4F9D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9D74u;
    // 0x4f9d78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x4F9D74u, 0x4F9D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9D7Cu;
label_4f9d7c:
    // 0x4f9d7c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4f9d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9d80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4f9d80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9d84: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4F9D84u;
    SET_GPR_U32(ctx, 31, 0x4F9D8Cu);
    ctx->pc = 0x4F9D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9D84u;
    // 0x4f9d88: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4F9D84u, 0x4F9D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9D8Cu;
label_4f9d8c:
    // 0x4f9d8c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4f9d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4f9d90: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4f9d90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f9d94: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4f9d94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4f9d98: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x4F9D98u;
    {
        const bool branch_taken_0x4f9d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9D98u;
        // 0x4f9d9c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9d98) {
            ctx->pc = 0x4F9EF8u;
            goto label_4f9ef8;
        }
    }
    ctx->pc = 0x4F9DA0u;
label_4f9da0:
    // 0x4f9da0: 0xc1818f6  jal         func_6063D8
    ctx->pc = 0x4F9DA0u;
    SET_GPR_U32(ctx, 31, 0x4F9DA8u);
    ctx->pc = 0x4F9DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9DA0u;
    // 0x4f9da4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6063D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6063D8u, 0x4F9DA0u, 0x4F9DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9DA8u;
label_4f9da8:
    // 0x4f9da8: 0x14400130  bnez        $v0, . + 4 + (0x130 << 2)
    ctx->pc = 0x4F9DA8u;
    {
        const bool branch_taken_0x4f9da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F9DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9DA8u;
        // 0x4f9dac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9da8) {
            ctx->pc = 0x4FA26Cu;
            goto label_4fa26c;
        }
    }
    ctx->pc = 0x4F9DB0u;
    // 0x4f9db0: 0xc13e506  jal         func_4F9418
    ctx->pc = 0x4F9DB0u;
    SET_GPR_U32(ctx, 31, 0x4F9DB8u);
    ctx->pc = 0x4F9DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9DB0u;
    // 0x4f9db4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F9418u;
    goto label_4f9418;
    ctx->pc = 0x4F9DB8u;
label_4f9db8:
    // 0x4f9db8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4F9DB8u;
    {
        const bool branch_taken_0x4f9db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9DB8u;
        // 0x4f9dbc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9db8) {
            ctx->pc = 0x4F9E00u;
            goto label_4f9e00;
        }
    }
    ctx->pc = 0x4F9DC0u;
    // 0x4f9dc0: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x4f9dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4f9dc4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F9DC4u;
    {
        const bool branch_taken_0x4f9dc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F9DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9DC4u;
        // 0x4f9dc8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9dc4) {
            ctx->pc = 0x4F9DDCu;
            goto label_4f9ddc;
        }
    }
    ctx->pc = 0x4F9DCCu;
    // 0x4f9dcc: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x4F9DCCu;
    SET_GPR_U32(ctx, 31, 0x4F9DD4u);
    ctx->pc = 0x4F9DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9DCCu;
    // 0x4f9dd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x4F9DCCu, 0x4F9DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9DD4u;
label_4f9dd4:
    // 0x4f9dd4: 0xc18165c  jal         func_605970
    ctx->pc = 0x4F9DD4u;
    SET_GPR_U32(ctx, 31, 0x4F9DDCu);
    ctx->pc = 0x4F9DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9DD4u;
    // 0x4f9dd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x4F9DD4u, 0x4F9DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9DDCu;
label_4f9ddc:
    // 0x4f9ddc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4f9ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9de0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4f9de0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9de4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4F9DE4u;
    SET_GPR_U32(ctx, 31, 0x4F9DECu);
    ctx->pc = 0x4F9DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9DE4u;
    // 0x4f9de8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4F9DE4u, 0x4F9DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9DECu;
label_4f9dec:
    // 0x4f9dec: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x4f9decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x4f9df0: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4f9df0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f9df4: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4f9df4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4f9df8: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x4F9DF8u;
    {
        const bool branch_taken_0x4f9df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9DF8u;
        // 0x4f9dfc: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9df8) {
            ctx->pc = 0x4F9EF8u;
            goto label_4f9ef8;
        }
    }
    ctx->pc = 0x4F9E00u;
label_4f9e00:
    // 0x4f9e00: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x4F9E00u;
    SET_GPR_U32(ctx, 31, 0x4F9E08u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x4F9E00u, 0x4F9E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9E08u;
label_4f9e08:
    // 0x4f9e08: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4F9E08u;
    {
        const bool branch_taken_0x4f9e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9E08u;
        // 0x4f9e0c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9e08) {
            ctx->pc = 0x4F9E4Cu;
            goto label_4f9e4c;
        }
    }
    ctx->pc = 0x4F9E10u;
    // 0x4f9e10: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x4f9e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4f9e14: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F9E14u;
    {
        const bool branch_taken_0x4f9e14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4F9E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9E14u;
        // 0x4f9e18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9e14) {
            ctx->pc = 0x4F9E34u;
            goto label_4f9e34;
        }
    }
    ctx->pc = 0x4F9E1Cu;
    // 0x4f9e1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f9e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9e20: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4F9E20u;
    SET_GPR_U32(ctx, 31, 0x4F9E28u);
    ctx->pc = 0x4F9E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9E20u;
    // 0x4f9e24: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4F9E20u, 0x4F9E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9E28u;
label_4f9e28:
    // 0x4f9e28: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x4f9e28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x4f9e2c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4F9E2Cu;
    {
        const bool branch_taken_0x4f9e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9E2Cu;
        // 0x4f9e30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9e2c) {
            ctx->pc = 0x4F9E80u;
            goto label_4f9e80;
        }
    }
    ctx->pc = 0x4F9E34u;
label_4f9e34:
    // 0x4f9e34: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x4F9E34u;
    SET_GPR_U32(ctx, 31, 0x4F9E3Cu);
    ctx->pc = 0x4F9E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9E34u;
    // 0x4f9e38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x4F9E34u, 0x4F9E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9E3Cu;
label_4f9e3c:
    // 0x4f9e3c: 0xc18165c  jal         func_605970
    ctx->pc = 0x4F9E3Cu;
    SET_GPR_U32(ctx, 31, 0x4F9E44u);
    ctx->pc = 0x4F9E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9E3Cu;
    // 0x4f9e40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x4F9E3Cu, 0x4F9E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9E44u;
label_4f9e44:
    // 0x4f9e44: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4F9E44u;
    {
        const bool branch_taken_0x4f9e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9E44u;
        // 0x4f9e48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9e44) {
            ctx->pc = 0x4F9E80u;
            goto label_4f9e80;
        }
    }
    ctx->pc = 0x4F9E4Cu;
label_4f9e4c:
    // 0x4f9e4c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x4f9e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4f9e50: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4F9E50u;
    {
        const bool branch_taken_0x4f9e50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f9e50) {
            ctx->pc = 0x4F9E54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F9E50u;
            // 0x4f9e54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F9E80u;
            goto label_4f9e80;
        }
    }
    ctx->pc = 0x4F9E58u;
    // 0x4f9e58: 0xc18165c  jal         func_605970
    ctx->pc = 0x4F9E58u;
    SET_GPR_U32(ctx, 31, 0x4F9E60u);
    ctx->pc = 0x4F9E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9E58u;
    // 0x4f9e5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x4F9E58u, 0x4F9E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9E60u;
label_4f9e60:
    // 0x4f9e60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f9e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9e64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4f9e64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9e68: 0xc181632  jal         func_6058C8
    ctx->pc = 0x4F9E68u;
    SET_GPR_U32(ctx, 31, 0x4F9E70u);
    ctx->pc = 0x4F9E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9E68u;
    // 0x4f9e6c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x4F9E68u, 0x4F9E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9E70u;
label_4f9e70:
    // 0x4f9e70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f9e70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9e74: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x4F9E74u;
    SET_GPR_U32(ctx, 31, 0x4F9E7Cu);
    ctx->pc = 0x4F9E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9E74u;
    // 0x4f9e78: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x4F9E74u, 0x4F9E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9E7Cu;
label_4f9e7c:
    // 0x4f9e7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f9e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4f9e80:
    // 0x4f9e80: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x4F9E80u;
    SET_GPR_U32(ctx, 31, 0x4F9E88u);
    ctx->pc = 0x4F9E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9E80u;
    // 0x4f9e84: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x4F9E80u, 0x4F9E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9E88u;
label_4f9e88:
    // 0x4f9e88: 0xc13e112  jal         func_4F8448
    ctx->pc = 0x4F9E88u;
    SET_GPR_U32(ctx, 31, 0x4F9E90u);
    ctx->pc = 0x4F9E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9E88u;
    // 0x4f9e8c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F8448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F8448u, 0x4F9E88u, 0x4F9E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9E90u;
label_4f9e90:
    // 0x4f9e90: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4f9e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4f9e94: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4f9e94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4f9e98: 0x544000f0  bnel        $v0, $zero, . + 4 + (0xF0 << 2)
    ctx->pc = 0x4F9E98u;
    {
        const bool branch_taken_0x4f9e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f9e98) {
            ctx->pc = 0x4F9E9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F9E98u;
            // 0x4f9e9c: 0x92420029  lbu         $v0, 0x29($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 41)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA25Cu;
            goto label_4fa25c;
        }
    }
    ctx->pc = 0x4F9EA0u;
    // 0x4f9ea0: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x4f9ea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f9ea4: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4f9ea4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f9ea8: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x4f9ea8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x4f9eac: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f9eacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f9eb0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4f9eb0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4f9eb4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4f9eb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f9eb8: 0x0  nop
    ctx->pc = 0x4f9eb8u;
    // NOP
    // 0x4f9ebc: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x4F9EBCu;
    {
        const bool branch_taken_0x4f9ebc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f9ebc) {
            ctx->pc = 0x4F9F0Cu;
            goto label_4f9f0c;
        }
    }
    ctx->pc = 0x4F9EC4u;
    // 0x4f9ec4: 0xc16dab2  jal         func_5B6AC8
    ctx->pc = 0x4F9EC4u;
    SET_GPR_U32(ctx, 31, 0x4F9ECCu);
    ctx->pc = 0x5B6AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6AC8u, 0x4F9EC4u, 0x4F9ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9ECCu;
label_4f9ecc:
    // 0x4f9ecc: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4F9ECCu;
    {
        const bool branch_taken_0x4f9ecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F9ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9ECCu;
        // 0x4f9ed0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9ecc) {
            ctx->pc = 0x4F9F0Cu;
            goto label_4f9f0c;
        }
    }
    ctx->pc = 0x4F9ED4u;
    // 0x4f9ed4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4f9ed4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9ed8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4F9ED8u;
    SET_GPR_U32(ctx, 31, 0x4F9EE0u);
    ctx->pc = 0x4F9EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9ED8u;
    // 0x4f9edc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4F9ED8u, 0x4F9EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9EE0u;
label_4f9ee0:
    // 0x4f9ee0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4f9ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4f9ee4: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4f9ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4f9ee8: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x4f9ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x4f9eec: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x4f9eecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x4f9ef0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4f9ef0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9ef4: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4f9ef4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
label_4f9ef8:
    // 0x4f9ef8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f9ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9efc: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4F9EFCu;
    SET_GPR_U32(ctx, 31, 0x4F9F04u);
    ctx->pc = 0x4F9F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9EFCu;
    // 0x4f9f00: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4F9EFCu, 0x4F9F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9F04u;
label_4f9f04:
    // 0x4f9f04: 0x100000d9  b           . + 4 + (0xD9 << 2)
    ctx->pc = 0x4F9F04u;
    {
        const bool branch_taken_0x4f9f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9F04u;
        // 0x4f9f08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9f04) {
            ctx->pc = 0x4FA26Cu;
            goto label_4fa26c;
        }
    }
    ctx->pc = 0x4F9F0Cu;
label_4f9f0c:
    // 0x4f9f0c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F9F0Cu;
    SET_GPR_U32(ctx, 31, 0x4F9F14u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F9F0Cu, 0x4F9F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9F14u;
label_4f9f14:
    // 0x4f9f14: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f9f14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f9f18: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f9f18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f9f1c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f9f1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f9f20: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4f9f20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4f9f24: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4f9f24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4f9f28: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x4f9f28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4f9f2c: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x4f9f2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4f9f30: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4f9f30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f9f34: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4f9f34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f9f38: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4F9F38u;
    SET_GPR_U32(ctx, 31, 0x4F9F40u);
    ctx->pc = 0x4F9F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9F38u;
    // 0x4f9f3c: 0x26840004  addiu       $a0, $s4, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4F9F38u, 0x4F9F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9F40u;
label_4f9f40:
    // 0x4f9f40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f9f40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9f44: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x4f9f44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4f9f48: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4f9f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4f9f4c: 0x10620067  beq         $v1, $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x4F9F4Cu;
    {
        const bool branch_taken_0x4f9f4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F9F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9F4Cu;
        // 0x4f9f50: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9f4c) {
            ctx->pc = 0x4FA0ECu;
            goto label_4fa0ec;
        }
    }
    ctx->pc = 0x4F9F54u;
    // 0x4f9f54: 0x10620065  beq         $v1, $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x4F9F54u;
    {
        const bool branch_taken_0x4f9f54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4f9f54) {
            ctx->pc = 0x4FA0ECu;
            goto label_4fa0ec;
        }
    }
    ctx->pc = 0x4F9F5Cu;
    // 0x4f9f5c: 0x52600006  beql        $s3, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4F9F5Cu;
    {
        const bool branch_taken_0x4f9f5c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f9f5c) {
            ctx->pc = 0x4F9F60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F9F5Cu;
            // 0x4f9f60: 0x92230b30  lbu         $v1, 0xB30($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F9F78u;
            goto label_4f9f78;
        }
    }
    ctx->pc = 0x4F9F64u;
    // 0x4f9f64: 0x9262000d  lbu         $v0, 0xD($s3)
    ctx->pc = 0x4f9f64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 13)));
    // 0x4f9f68: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x4f9f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x4f9f6c: 0x5440002b  bnel        $v0, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x4F9F6Cu;
    {
        const bool branch_taken_0x4f9f6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f9f6c) {
            ctx->pc = 0x4F9F70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F9F6Cu;
            // 0x4f9f70: 0xa2400028  sb          $zero, 0x28($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 40), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA01Cu;
            goto label_4fa01c;
        }
    }
    ctx->pc = 0x4F9F74u;
    // 0x4f9f74: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x4f9f74u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
label_4f9f78:
    // 0x4f9f78: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4f9f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4f9f7c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F9F7Cu;
    {
        const bool branch_taken_0x4f9f7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F9F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9F7Cu;
        // 0x4f9f80: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9f7c) {
            ctx->pc = 0x4F9F8Cu;
            goto label_4f9f8c;
        }
    }
    ctx->pc = 0x4F9F84u;
    // 0x4f9f84: 0x5462000b  bnel        $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4F9F84u;
    {
        const bool branch_taken_0x4f9f84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f9f84) {
            ctx->pc = 0x4F9F88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F9F84u;
            // 0x4f9f88: 0x92230b30  lbu         $v1, 0xB30($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F9FB4u;
            goto label_4f9fb4;
        }
    }
    ctx->pc = 0x4F9F8Cu;
label_4f9f8c:
    // 0x4f9f8c: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x4f9f8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f9f90: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4f9f90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4f9f94: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f9f94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f9f98: 0xc62201b4  lwc1        $f2, 0x1B4($s1)
    ctx->pc = 0x4f9f98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4f9f9c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4f9f9cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4f9fa0: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x4f9fa0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f9fa4: 0x0  nop
    ctx->pc = 0x4f9fa4u;
    // NOP
    // 0x4f9fa8: 0x4503001c  bc1tl       . + 4 + (0x1C << 2)
    ctx->pc = 0x4F9FA8u;
    {
        const bool branch_taken_0x4f9fa8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f9fa8) {
            ctx->pc = 0x4F9FACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F9FA8u;
            // 0x4f9fac: 0xa2400028  sb          $zero, 0x28($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 40), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA01Cu;
            goto label_4fa01c;
        }
    }
    ctx->pc = 0x4F9FB0u;
    // 0x4f9fb0: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x4f9fb0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
label_4f9fb4:
    // 0x4f9fb4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4f9fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4f9fb8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F9FB8u;
    {
        const bool branch_taken_0x4f9fb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F9FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9FB8u;
        // 0x4f9fbc: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9fb8) {
            ctx->pc = 0x4F9FE0u;
            goto label_4f9fe0;
        }
    }
    ctx->pc = 0x4F9FC0u;
    // 0x4f9fc0: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4F9FC0u;
    {
        const bool branch_taken_0x4f9fc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4f9fc0) {
            ctx->pc = 0x4F9FC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F9FC0u;
            // 0x4f9fc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F9FE4u;
            goto label_4f9fe4;
        }
    }
    ctx->pc = 0x4F9FC8u;
    // 0x4f9fc8: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4f9fc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f9fcc: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x4f9fccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f9fd0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4f9fd0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f9fd4: 0x0  nop
    ctx->pc = 0x4f9fd4u;
    // NOP
    // 0x4f9fd8: 0x45030010  bc1tl       . + 4 + (0x10 << 2)
    ctx->pc = 0x4F9FD8u;
    {
        const bool branch_taken_0x4f9fd8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f9fd8) {
            ctx->pc = 0x4F9FDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F9FD8u;
            // 0x4f9fdc: 0xa2400028  sb          $zero, 0x28($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 40), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA01Cu;
            goto label_4fa01c;
        }
    }
    ctx->pc = 0x4F9FE0u;
label_4f9fe0:
    // 0x4f9fe0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f9fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4f9fe4:
    // 0x4f9fe4: 0xc13dd8c  jal         func_4F7630
    ctx->pc = 0x4F9FE4u;
    SET_GPR_U32(ctx, 31, 0x4F9FECu);
    ctx->pc = 0x4F9FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9FE4u;
    // 0x4f9fe8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F7630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F7630u, 0x4F9FE4u, 0x4F9FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9FECu;
label_4f9fec:
    // 0x4f9fec: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4F9FECu;
    {
        const bool branch_taken_0x4f9fec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f9fec) {
            ctx->pc = 0x4F9FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F9FECu;
            // 0x4f9ff0: 0xa2400028  sb          $zero, 0x28($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 40), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA01Cu;
            goto label_4fa01c;
        }
    }
    ctx->pc = 0x4F9FF4u;
    // 0x4f9ff4: 0x92420025  lbu         $v0, 0x25($s2)
    ctx->pc = 0x4f9ff4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 37)));
    // 0x4f9ff8: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x4f9ff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x4f9ffc: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F9FFCu;
    {
        const bool branch_taken_0x4f9ffc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f9ffc) {
            ctx->pc = 0x4FA000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F9FFCu;
            // 0x4fa000: 0xa2400028  sb          $zero, 0x28($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 40), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA01Cu;
            goto label_4fa01c;
        }
    }
    ctx->pc = 0x4FA004u;
    // 0x4fa004: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4FA004u;
    SET_GPR_U32(ctx, 31, 0x4FA00Cu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4FA004u, 0x4FA00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA00Cu;
label_4fa00c:
    // 0x4fa00c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4fa00cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4fa010: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FA010u;
    {
        const bool branch_taken_0x4fa010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4fa010) {
            ctx->pc = 0x4FA014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FA010u;
            // 0x4fa014: 0x92420028  lbu         $v0, 0x28($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA020u;
            goto label_4fa020;
        }
    }
    ctx->pc = 0x4FA018u;
    // 0x4fa018: 0xa2400028  sb          $zero, 0x28($s2)
    ctx->pc = 0x4fa018u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 40), (uint8_t)GPR_U32(ctx, 0));
label_4fa01c:
    // 0x4fa01c: 0x92420028  lbu         $v0, 0x28($s2)
    ctx->pc = 0x4fa01cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 40)));
label_4fa020:
    // 0x4fa020: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4FA020u;
    {
        const bool branch_taken_0x4fa020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA020u;
        // 0x4fa024: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa020) {
            ctx->pc = 0x4FA050u;
            goto label_4fa050;
        }
    }
    ctx->pc = 0x4FA028u;
    // 0x4fa028: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x4fa028u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4fa02c: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x4fa02cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4fa030: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x4fa030u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4fa034: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x4fa034u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4fa038: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4fa038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa03c: 0xdfa70020  ld          $a3, 0x20($sp)
    ctx->pc = 0x4fa03cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fa040: 0xc13ddf6  jal         func_4F77D8
    ctx->pc = 0x4FA040u;
    SET_GPR_U32(ctx, 31, 0x4FA048u);
    ctx->pc = 0x4FA044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA040u;
    // 0x4fa044: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F77D8u, 0x4FA040u, 0x4FA048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA048u;
label_4fa048:
    // 0x4fa048: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x4FA048u;
    {
        const bool branch_taken_0x4fa048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA048u;
        // 0x4fa04c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa048) {
            ctx->pc = 0x4FA0CCu;
            goto label_4fa0cc;
        }
    }
    ctx->pc = 0x4FA050u;
label_4fa050:
    // 0x4fa050: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4fa050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4fa054: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x4fa054u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x4fa058: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4FA058u;
    {
        const bool branch_taken_0x4fa058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA058u;
        // 0x4fa05c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa058) {
            ctx->pc = 0x4FA070u;
            goto label_4fa070;
        }
    }
    ctx->pc = 0x4FA060u;
    // 0x4fa060: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x4FA060u;
    SET_GPR_U32(ctx, 31, 0x4FA068u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x4FA060u, 0x4FA068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA068u;
label_4fa068:
    // 0x4fa068: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4FA068u;
    {
        const bool branch_taken_0x4fa068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA068u;
        // 0x4fa06c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa068) {
            ctx->pc = 0x4FA074u;
            goto label_4fa074;
        }
    }
    ctx->pc = 0x4FA070u;
label_4fa070:
    // 0x4fa070: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4fa070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4fa074:
    // 0x4fa074: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4FA074u;
    {
        const bool branch_taken_0x4fa074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fa074) {
            ctx->pc = 0x4FA0A4u;
            goto label_4fa0a4;
        }
    }
    ctx->pc = 0x4FA07Cu;
    // 0x4fa07c: 0xc103930  jal         func_40E4C0
    ctx->pc = 0x4FA07Cu;
    SET_GPR_U32(ctx, 31, 0x4FA084u);
    ctx->pc = 0x40E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E4C0u, 0x4FA07Cu, 0x4FA084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA084u;
label_4fa084:
    // 0x4fa084: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4fa084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fa088: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FA088u;
    {
        const bool branch_taken_0x4fa088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4fa088) {
            ctx->pc = 0x4FA0A4u;
            goto label_4fa0a4;
        }
    }
    ctx->pc = 0x4FA090u;
    // 0x4fa090: 0xae40001c  sw          $zero, 0x1C($s2)
    ctx->pc = 0x4fa090u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 0));
    // 0x4fa094: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x4fa094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4fa098: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x4fa098u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    // 0x4fa09c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4FA09Cu;
    {
        const bool branch_taken_0x4fa09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA09Cu;
        // 0x4fa0a0: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa09c) {
            ctx->pc = 0x4FA0C8u;
            goto label_4fa0c8;
        }
    }
    ctx->pc = 0x4FA0A4u;
label_4fa0a4:
    // 0x4fa0a4: 0x6ba60017  ldl         $a2, 0x17($sp)
    ctx->pc = 0x4fa0a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x4fa0a8: 0x6fa60010  ldr         $a2, 0x10($sp)
    ctx->pc = 0x4fa0a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x4fa0ac: 0xb3a60027  sdl         $a2, 0x27($sp)
    ctx->pc = 0x4fa0acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4fa0b0: 0xb7a60020  sdr         $a2, 0x20($sp)
    ctx->pc = 0x4fa0b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4fa0b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4fa0b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa0b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4fa0b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa0bc: 0xdfa70020  ld          $a3, 0x20($sp)
    ctx->pc = 0x4fa0bcu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fa0c0: 0xc13e160  jal         func_4F8580
    ctx->pc = 0x4FA0C0u;
    SET_GPR_U32(ctx, 31, 0x4FA0C8u);
    ctx->pc = 0x4FA0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA0C0u;
    // 0x4fa0c4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F8580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F8580u, 0x4FA0C0u, 0x4FA0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA0C8u;
label_4fa0c8:
    // 0x4fa0c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4fa0c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4fa0cc:
    // 0x4fa0cc: 0xc13e418  jal         func_4F9060
    ctx->pc = 0x4FA0CCu;
    SET_GPR_U32(ctx, 31, 0x4FA0D4u);
    ctx->pc = 0x4FA0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA0CCu;
    // 0x4fa0d0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F9060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F9060u, 0x4FA0CCu, 0x4FA0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA0D4u;
label_4fa0d4:
    // 0x4fa0d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4fa0d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa0d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4fa0d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa0dc: 0xc13e4ca  jal         func_4F9328
    ctx->pc = 0x4FA0DCu;
    SET_GPR_U32(ctx, 31, 0x4FA0E4u);
    ctx->pc = 0x4FA0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA0DCu;
    // 0x4fa0e0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F9328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F9328u, 0x4FA0DCu, 0x4FA0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA0E4u;
label_4fa0e4:
    // 0x4fa0e4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4FA0E4u;
    {
        const bool branch_taken_0x4fa0e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA0E4u;
        // 0x4fa0e8: 0x92220b30  lbu         $v0, 0xB30($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa0e4) {
            ctx->pc = 0x4FA108u;
            goto label_4fa108;
        }
    }
    ctx->pc = 0x4FA0ECu;
label_4fa0ec:
    // 0x4fa0ec: 0x3c0147c3  lui         $at, 0x47C3
    ctx->pc = 0x4fa0ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18371 << 16));
    // 0x4fa0f0: 0x34214f80  ori         $at, $at, 0x4F80
    ctx->pc = 0x4fa0f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20352);
    // 0x4fa0f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fa0f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fa0f8: 0x0  nop
    ctx->pc = 0x4fa0f8u;
    // NOP
    // 0x4fa0fc: 0xe640000c  swc1        $f0, 0xC($s2)
    ctx->pc = 0x4fa0fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    // 0x4fa100: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x4fa100u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x4fa104: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x4fa104u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
label_4fa108:
    // 0x4fa108: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4fa108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4fa10c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4fa10cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4fa110: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4FA110u;
    {
        const bool branch_taken_0x4fa110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA110u;
        // 0x4fa114: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa110) {
            ctx->pc = 0x4FA154u;
            goto label_4fa154;
        }
    }
    ctx->pc = 0x4FA118u;
    // 0x4fa118: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x4fa118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4fa11c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FA11Cu;
    {
        const bool branch_taken_0x4fa11c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4FA120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA11Cu;
        // 0x4fa120: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa11c) {
            ctx->pc = 0x4FA12Cu;
            goto label_4fa12c;
        }
    }
    ctx->pc = 0x4FA124u;
    // 0x4fa124: 0x5462000c  bnel        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4FA124u;
    {
        const bool branch_taken_0x4fa124 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4fa124) {
            ctx->pc = 0x4FA128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FA124u;
            // 0x4fa128: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA158u;
            goto label_4fa158;
        }
    }
    ctx->pc = 0x4FA12Cu;
label_4fa12c:
    // 0x4fa12c: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x4fa12cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fa130: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4fa130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fa134: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4fa134u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4fa138: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4fa138u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4fa13c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4fa13cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4fa140: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4fa140u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4fa144: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4fa144u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fa148: 0x0  nop
    ctx->pc = 0x4fa148u;
    // NOP
    // 0x4fa14c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4FA14Cu;
    {
        const bool branch_taken_0x4fa14c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fa14c) {
            ctx->pc = 0x4FA158u;
            goto label_4fa158;
        }
    }
    ctx->pc = 0x4FA154u;
label_4fa154:
    // 0x4fa154: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4fa154u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4fa158:
    // 0x4fa158: 0x52a0001a  beql        $s5, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x4FA158u;
    {
        const bool branch_taken_0x4fa158 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fa158) {
            ctx->pc = 0x4FA15Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FA158u;
            // 0x4fa15c: 0x92420027  lbu         $v0, 0x27($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 39)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA1C4u;
            goto label_4fa1c4;
        }
    }
    ctx->pc = 0x4FA160u;
    // 0x4fa160: 0xc641001c  lwc1        $f1, 0x1C($s2)
    ctx->pc = 0x4fa160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fa164: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x4fa164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x4fa168: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x4fa168u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x4fa16c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fa16cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fa170: 0x0  nop
    ctx->pc = 0x4fa170u;
    // NOP
    // 0x4fa174: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4fa174u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fa178: 0x0  nop
    ctx->pc = 0x4fa178u;
    // NOP
    // 0x4fa17c: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x4FA17Cu;
    {
        const bool branch_taken_0x4fa17c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FA180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA17Cu;
        // 0x4fa180: 0x3c0400ff  lui         $a0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa17c) {
            ctx->pc = 0x4FA1C0u;
            goto label_4fa1c0;
        }
    }
    ctx->pc = 0x4FA184u;
    // 0x4fa184: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x4fa184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x4fa188: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4fa188u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4fa18c: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x4fa18cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x4fa190: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4fa190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4fa194: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4FA194u;
    {
        const bool branch_taken_0x4fa194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4FA198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA194u;
        // 0x4fa198: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa194) {
            ctx->pc = 0x4FA1A0u;
            goto label_4fa1a0;
        }
    }
    ctx->pc = 0x4FA19Cu;
    // 0x4fa19c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4fa19cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4fa1a0:
    // 0x4fa1a0: 0xa2250214  sb          $a1, 0x214($s1)
    ctx->pc = 0x4fa1a0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 5));
    // 0x4fa1a4: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x4fa1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x4fa1a8: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4fa1a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4fa1ac: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x4fa1acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x4fa1b0: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x4fa1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x4fa1b4: 0xae230210  sw          $v1, 0x210($s1)
    ctx->pc = 0x4fa1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 3));
    // 0x4fa1b8: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x4fa1b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fa1bc: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x4fa1bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
label_4fa1c0:
    // 0x4fa1c0: 0x92420027  lbu         $v0, 0x27($s2)
    ctx->pc = 0x4fa1c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 39)));
label_4fa1c4:
    // 0x4fa1c4: 0x50400025  beql        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x4FA1C4u;
    {
        const bool branch_taken_0x4fa1c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fa1c4) {
            ctx->pc = 0x4FA1C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FA1C4u;
            // 0x4fa1c8: 0x92420029  lbu         $v0, 0x29($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 41)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA25Cu;
            goto label_4fa25c;
        }
    }
    ctx->pc = 0x4FA1CCu;
    // 0x4fa1cc: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x4fa1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x4fa1d0: 0x3c013c88  lui         $at, 0x3C88
    ctx->pc = 0x4fa1d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15496 << 16));
    // 0x4fa1d4: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x4fa1d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x4fa1d8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4fa1d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4fa1dc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4fa1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4fa1e0: 0x3c014200  lui         $at, 0x4200
    ctx->pc = 0x4fa1e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16896 << 16));
    // 0x4fa1e4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4fa1e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4fa1e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4fa1e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fa1ec: 0x0  nop
    ctx->pc = 0x4fa1ecu;
    // NOP
    // 0x4fa1f0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4fa1f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4fa1f4: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x4fa1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    // 0x4fa1f8: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x4fa1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4fa1fc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4fa1fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4fa200: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4fa200u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4fa204: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4fa204u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4fa208: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4fa208u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4fa20c: 0xa0820001  sb          $v0, 0x1($a0)
    ctx->pc = 0x4fa20cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x4fa210: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x4fa210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x4fa214: 0x5860000b  blezl       $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x4FA214u;
    {
        const bool branch_taken_0x4fa214 = (GPR_S32(ctx, 3) <= 0);
        if (branch_taken_0x4fa214) {
            ctx->pc = 0x4FA218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FA214u;
            // 0x4fa218: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA244u;
            goto label_4fa244;
        }
    }
    ctx->pc = 0x4FA21Cu;
    // 0x4fa21c: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4fa21cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4fa220: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x4fa220u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4fa224: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4FA224u;
    {
        const bool branch_taken_0x4fa224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fa224) {
            ctx->pc = 0x4FA228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FA224u;
            // 0x4fa228: 0x8e420020  lw          $v0, 0x20($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA238u;
            goto label_4fa238;
        }
    }
    ctx->pc = 0x4FA22Cu;
    // 0x4fa22c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4fa22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fa230: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x4fa230u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x4fa234: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x4fa234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_4fa238:
    // 0x4fa238: 0x5c400008  bgtzl       $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4FA238u;
    {
        const bool branch_taken_0x4fa238 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x4fa238) {
            ctx->pc = 0x4FA23Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FA238u;
            // 0x4fa23c: 0x92420029  lbu         $v0, 0x29($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 41)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA25Cu;
            goto label_4fa25c;
        }
    }
    ctx->pc = 0x4FA240u;
    // 0x4fa240: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4fa240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4fa244:
    // 0x4fa244: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x4FA244u;
    SET_GPR_U32(ctx, 31, 0x4FA24Cu);
    ctx->pc = 0x4FA248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA244u;
    // 0x4fa248: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x4FA244u, 0x4FA24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA24Cu;
label_4fa24c:
    // 0x4fa24c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x4fa24cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fa250: 0xc18165c  jal         func_605970
    ctx->pc = 0x4FA250u;
    SET_GPR_U32(ctx, 31, 0x4FA258u);
    ctx->pc = 0x4FA254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA250u;
    // 0x4fa254: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x4FA250u, 0x4FA258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA258u;
label_4fa258:
    // 0x4fa258: 0x92420029  lbu         $v0, 0x29($s2)
    ctx->pc = 0x4fa258u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 41)));
label_4fa25c:
    // 0x4fa25c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4FA25Cu;
    {
        const bool branch_taken_0x4fa25c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA25Cu;
        // 0x4fa260: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa25c) {
            ctx->pc = 0x4FA268u;
            goto label_4fa268;
        }
    }
    ctx->pc = 0x4FA264u;
    // 0x4fa264: 0xa2220215  sb          $v0, 0x215($s1)
    ctx->pc = 0x4fa264u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 2));
label_4fa268:
    // 0x4fa268: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x4fa268u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_4fa26c:
    // 0x4fa26c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4fa26cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4fa270: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4fa270u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4fa274: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4fa274u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4fa278: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4fa278u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4fa27c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4fa27cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4fa280: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4fa280u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4fa284: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4fa284u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4fa288: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4fa288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4fa28c: 0x3e00008  jr          $ra
    ctx->pc = 0x4FA28Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FA290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA28Cu;
        // 0x4fa290: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FA28Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FA294u;
    // 0x4fa294: 0x0  nop
    ctx->pc = 0x4fa294u;
    // NOP
    // 0x4fa298: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4fa298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4fa29c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4fa29cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa2a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4fa2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4fa2a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4fa2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4fa2a8: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x4FA2A8u;
    SET_GPR_U32(ctx, 31, 0x4FA2B0u);
    ctx->pc = 0x4FA2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA2A8u;
    // 0x4fa2ac: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x4FA2A8u, 0x4FA2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA2B0u;
label_4fa2b0:
    // 0x4fa2b0: 0xc18165c  jal         func_605970
    ctx->pc = 0x4FA2B0u;
    SET_GPR_U32(ctx, 31, 0x4FA2B8u);
    ctx->pc = 0x4FA2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA2B0u;
    // 0x4fa2b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x4FA2B0u, 0x4FA2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA2B8u;
label_4fa2b8:
    // 0x4fa2b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4fa2b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fa2bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4fa2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fa2c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4fa2c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4fa2c4: 0x3e00008  jr          $ra
    ctx->pc = 0x4FA2C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FA2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA2C4u;
        // 0x4fa2c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FA2C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FA2CCu;
    // 0x4fa2cc: 0x0  nop
    ctx->pc = 0x4fa2ccu;
    // NOP
    // 0x4fa2d0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4fa2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4fa2d4: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4fa2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x4fa2d8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4fa2d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa2dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4fa2dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa2e0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4fa2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4fa2e4: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4fa2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4fa2e8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x4fa2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x4fa2ec: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x4FA2ECu;
    SET_GPR_U32(ctx, 31, 0x4FA2F4u);
    ctx->pc = 0x4FA2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA2ECu;
    // 0x4fa2f0: 0x26110150  addiu       $s1, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x4FA2ECu, 0x4FA2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA2F4u;
label_4fa2f4:
    // 0x4fa2f4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4fa2f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa2f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4fa2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa2fc: 0xc15211a  jal         func_548468
    ctx->pc = 0x4FA2FCu;
    SET_GPR_U32(ctx, 31, 0x4FA304u);
    ctx->pc = 0x4FA300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA2FCu;
    // 0x4fa300: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x548468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548468u, 0x4FA2FCu, 0x4FA304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA304u;
label_4fa304:
    // 0x4fa304: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x4FA304u;
    {
        const bool branch_taken_0x4fa304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FA308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA304u;
        // 0x4fa308: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa304) {
            ctx->pc = 0x4FA42Cu;
            goto label_4fa42c;
        }
    }
    ctx->pc = 0x4FA30Cu;
    // 0x4fa30c: 0xc181836  jal         func_6060D8
    ctx->pc = 0x4FA30Cu;
    SET_GPR_U32(ctx, 31, 0x4FA314u);
    ctx->pc = 0x4FA310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA30Cu;
    // 0x4fa310: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6060D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6060D8u, 0x4FA30Cu, 0x4FA314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA314u;
label_4fa314:
    // 0x4fa314: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x4FA314u;
    {
        const bool branch_taken_0x4fa314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fa314) {
            ctx->pc = 0x4FA318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FA314u;
            // 0x4fa318: 0x8e030400  lw          $v1, 0x400($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA36Cu;
            goto label_4fa36c;
        }
    }
    ctx->pc = 0x4FA31Cu;
    // 0x4fa31c: 0xc151e22  jal         func_547888
    ctx->pc = 0x4FA31Cu;
    SET_GPR_U32(ctx, 31, 0x4FA324u);
    ctx->pc = 0x4FA320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA31Cu;
    // 0x4fa320: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547888u, 0x4FA31Cu, 0x4FA324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA324u;
label_4fa324:
    // 0x4fa324: 0x93a3005a  lbu         $v1, 0x5A($sp)
    ctx->pc = 0x4fa324u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
    // 0x4fa328: 0x30630020  andi        $v1, $v1, 0x20
    ctx->pc = 0x4fa328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x4fa32c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4FA32Cu;
    {
        const bool branch_taken_0x4fa32c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA32Cu;
        // 0x4fa330: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa32c) {
            ctx->pc = 0x4FA340u;
            goto label_4fa340;
        }
    }
    ctx->pc = 0x4FA334u;
    // 0x4fa334: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4fa334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fa338: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4FA338u;
    {
        const bool branch_taken_0x4fa338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA338u;
        // 0x4fa33c: 0xa2220029  sb          $v0, 0x29($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 41), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa338) {
            ctx->pc = 0x4FA344u;
            goto label_4fa344;
        }
    }
    ctx->pc = 0x4FA340u;
label_4fa340:
    // 0x4fa340: 0xa2200029  sb          $zero, 0x29($s1)
    ctx->pc = 0x4fa340u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 41), (uint8_t)GPR_U32(ctx, 0));
label_4fa344:
    // 0x4fa344: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x4fa344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x4fa348: 0x8c4275f0  lw          $v0, 0x75F0($v0)
    ctx->pc = 0x4fa348u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9075F0u));
    // 0x4fa34c: 0x90430024  lbu         $v1, 0x24($v0)
    ctx->pc = 0x4fa34cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x4fa350: 0x10600036  beqz        $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x4FA350u;
    {
        const bool branch_taken_0x4fa350 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA350u;
        // 0x4fa354: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa350) {
            ctx->pc = 0x4FA42Cu;
            goto label_4fa42c;
        }
    }
    ctx->pc = 0x4FA358u;
    // 0x4fa358: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4fa358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa35c: 0xc13dd52  jal         func_4F7548
    ctx->pc = 0x4FA35Cu;
    SET_GPR_U32(ctx, 31, 0x4FA364u);
    ctx->pc = 0x4FA360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA35Cu;
    // 0x4fa360: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F7548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F7548u, 0x4FA35Cu, 0x4FA364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA364u;
label_4fa364:
    // 0x4fa364: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x4FA364u;
    {
        const bool branch_taken_0x4fa364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA364u;
        // 0x4fa368: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa364) {
            ctx->pc = 0x4FA428u;
            goto label_4fa428;
        }
    }
    ctx->pc = 0x4FA36Cu;
label_4fa36c:
    // 0x4fa36c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4fa36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4fa370: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FA370u;
    {
        const bool branch_taken_0x4fa370 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4FA374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA370u;
        // 0x4fa374: 0x26110400  addiu       $s1, $s0, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa370) {
            ctx->pc = 0x4FA38Cu;
            goto label_4fa38c;
        }
    }
    ctx->pc = 0x4FA378u;
    // 0x4fa378: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x4fa378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4fa37c: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4FA37Cu;
    {
        const bool branch_taken_0x4fa37c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4fa37c) {
            ctx->pc = 0x4FA40Cu;
            goto label_4fa40c;
        }
    }
    ctx->pc = 0x4FA384u;
    // 0x4fa384: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x4FA384u;
    {
        const bool branch_taken_0x4fa384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fa384) {
            ctx->pc = 0x4FA41Cu;
            goto label_4fa41c;
        }
    }
    ctx->pc = 0x4FA38Cu;
label_4fa38c:
    // 0x4fa38c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4fa38cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa390: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4fa390u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa394: 0xc151888  jal         func_546220
    ctx->pc = 0x4FA394u;
    SET_GPR_U32(ctx, 31, 0x4FA39Cu);
    ctx->pc = 0x4FA398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA394u;
    // 0x4fa398: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546220u, 0x4FA394u, 0x4FA39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA39Cu;
label_4fa39c:
    // 0x4fa39c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4FA39Cu;
    SET_GPR_U32(ctx, 31, 0x4FA3A4u);
    ctx->pc = 0x4FA3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA39Cu;
    // 0x4fa3a0: 0x26040404  addiu       $a0, $s0, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4FA39Cu, 0x4FA3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA3A4u;
label_4fa3a4:
    // 0x4fa3a4: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x4fa3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x4fa3a8: 0x244501b0  addiu       $a1, $v0, 0x1B0
    ctx->pc = 0x4fa3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x4fa3ac: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4FA3ACu;
    SET_GPR_U32(ctx, 31, 0x4FA3B4u);
    ctx->pc = 0x4FA3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA3ACu;
    // 0x4fa3b0: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4FA3ACu, 0x4FA3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA3B4u;
label_4fa3b4:
    // 0x4fa3b4: 0xc7ac0074  lwc1        $f12, 0x74($sp)
    ctx->pc = 0x4fa3b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4fa3b8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4FA3B8u;
    SET_GPR_U32(ctx, 31, 0x4FA3C0u);
    ctx->pc = 0x4FA3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA3B8u;
    // 0x4fa3bc: 0xc7ad0070  lwc1        $f13, 0x70($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4FA3B8u, 0x4FA3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA3C0u;
label_4fa3c0:
    // 0x4fa3c0: 0x8e04020c  lw          $a0, 0x20C($s0)
    ctx->pc = 0x4fa3c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 524)));
    // 0x4fa3c4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4FA3C4u;
    SET_GPR_U32(ctx, 31, 0x4FA3CCu);
    ctx->pc = 0x4FA3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA3C4u;
    // 0x4fa3c8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4FA3C4u, 0x4FA3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA3CCu;
label_4fa3cc:
    // 0x4fa3cc: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x4fa3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x4fa3d0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4fa3d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4fa3d4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4FA3D4u;
    {
        const bool branch_taken_0x4fa3d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA3D4u;
        // 0x4fa3d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa3d4) {
            ctx->pc = 0x4FA3F4u;
            goto label_4fa3f4;
        }
    }
    ctx->pc = 0x4FA3DCu;
    // 0x4fa3dc: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x4FA3DCu;
    SET_GPR_U32(ctx, 31, 0x4FA3E4u);
    ctx->pc = 0x4FA3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA3DCu;
    // 0x4fa3e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x4FA3DCu, 0x4FA3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA3E4u;
label_4fa3e4:
    // 0x4fa3e4: 0xc18165c  jal         func_605970
    ctx->pc = 0x4FA3E4u;
    SET_GPR_U32(ctx, 31, 0x4FA3ECu);
    ctx->pc = 0x4FA3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA3E4u;
    // 0x4fa3e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x4FA3E4u, 0x4FA3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA3ECu;
label_4fa3ec:
    // 0x4fa3ec: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4FA3ECu;
    {
        const bool branch_taken_0x4fa3ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA3ECu;
        // 0x4fa3f0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa3ec) {
            ctx->pc = 0x4FA42Cu;
            goto label_4fa42c;
        }
    }
    ctx->pc = 0x4FA3F4u;
label_4fa3f4:
    // 0x4fa3f4: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x4fa3f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x4fa3f8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4fa3f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4fa3fc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4FA3FCu;
    {
        const bool branch_taken_0x4fa3fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA3FCu;
        // 0x4fa400: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa3fc) {
            ctx->pc = 0x4FA41Cu;
            goto label_4fa41c;
        }
    }
    ctx->pc = 0x4FA404u;
    // 0x4fa404: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4FA404u;
    {
        const bool branch_taken_0x4fa404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA404u;
        // 0x4fa408: 0xa2220059  sb          $v0, 0x59($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 89), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa404) {
            ctx->pc = 0x4FA41Cu;
            goto label_4fa41c;
        }
    }
    ctx->pc = 0x4FA40Cu;
label_4fa40c:
    // 0x4fa40c: 0xc151e22  jal         func_547888
    ctx->pc = 0x4FA40Cu;
    SET_GPR_U32(ctx, 31, 0x4FA414u);
    ctx->pc = 0x4FA410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA40Cu;
    // 0x4fa410: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547888u, 0x4FA40Cu, 0x4FA414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA414u;
label_4fa414:
    // 0x4fa414: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4FA414u;
    {
        const bool branch_taken_0x4fa414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FA418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA414u;
        // 0x4fa418: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fa414) {
            ctx->pc = 0x4FA428u;
            goto label_4fa428;
        }
    }
    ctx->pc = 0x4FA41Cu;
label_4fa41c:
    // 0x4fa41c: 0xc151eb8  jal         func_547AE0
    ctx->pc = 0x4FA41Cu;
    SET_GPR_U32(ctx, 31, 0x4FA424u);
    ctx->pc = 0x4FA420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA41Cu;
    // 0x4fa420: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547AE0u, 0x4FA41Cu, 0x4FA424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA424u;
label_4fa424:
    // 0x4fa424: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4fa424u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4fa428:
    // 0x4fa428: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4fa428u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4fa42c:
    // 0x4fa42c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4fa42cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4fa430: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4fa430u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4fa434: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4fa434u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4fa438: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x4fa438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4fa43c: 0x3e00008  jr          $ra
    ctx->pc = 0x4FA43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FA440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA43Cu;
        // 0x4fa440: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FA43Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FA444u;
    // 0x4fa444: 0x0  nop
    ctx->pc = 0x4fa444u;
    // NOP
}
