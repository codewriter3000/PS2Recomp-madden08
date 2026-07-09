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

// Function: sub_006C73C8
// Address: 0x6c73c8 - 0x6c7548
void sub_006C73C8_0x6c73c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C73C8_0x6c73c8");
#endif

    switch (ctx->pc) {
        case 0x6c73e8u: goto label_6c73e8;
        default: break;
    }

    ctx->pc = 0x6c73c8u;

    // 0x6c73c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6c73c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6c73cc: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x6c73ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6c73d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6c73d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6c73d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6c73d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6c73d8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6c73d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c73dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c73dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c73e0: 0xc1b1bbc  jal         func_6C6EF0
    ctx->pc = 0x6C73E0u;
    SET_GPR_U32(ctx, 31, 0x6C73E8u);
    ctx->pc = 0x6C73E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C73E0u;
    // 0x6c73e4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C6EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C6EF0u, 0x6C73E0u, 0x6C73E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C73E8u;
label_6c73e8:
    // 0x6c73e8: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x6c73e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x6c73ec: 0x2c620018  sltiu       $v0, $v1, 0x18
    ctx->pc = 0x6c73ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x6c73f0: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x6C73F0u;
    {
        const bool branch_taken_0x6c73f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C73F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C73F0u;
        // 0x6c73f4: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c73f0) {
            ctx->pc = 0x6C752Cu;
            goto label_6c752c;
        }
    }
    ctx->pc = 0x6C73F8u;
    // 0x6c73f8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6c73f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6c73fc: 0x24426c70  addiu       $v0, $v0, 0x6C70
    ctx->pc = 0x6c73fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27760));
    // 0x6c7400: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c7400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c7404: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c7404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c7408: 0x800008  jr          $a0
    ctx->pc = 0x6C7408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C7410u: goto label_6c7410;
            case 0x6C741Cu: goto label_6c741c;
            case 0x6C7428u: goto label_6c7428;
            case 0x6C7434u: goto label_6c7434;
            case 0x6C7440u: goto label_6c7440;
            case 0x6C744Cu: goto label_6c744c;
            case 0x6C7458u: goto label_6c7458;
            case 0x6C7464u: goto label_6c7464;
            case 0x6C7470u: goto label_6c7470;
            case 0x6C747Cu: goto label_6c747c;
            case 0x6C7488u: goto label_6c7488;
            case 0x6C7494u: goto label_6c7494;
            case 0x6C74A0u: goto label_6c74a0;
            case 0x6C74ACu: goto label_6c74ac;
            case 0x6C74B8u: goto label_6c74b8;
            case 0x6C74C4u: goto label_6c74c4;
            case 0x6C74D0u: goto label_6c74d0;
            case 0x6C74DCu: goto label_6c74dc;
            case 0x6C74E8u: goto label_6c74e8;
            case 0x6C74F4u: goto label_6c74f4;
            case 0x6C7500u: goto label_6c7500;
            case 0x6C750Cu: goto label_6c750c;
            case 0x6C7518u: goto label_6c7518;
            case 0x6C7524u: goto label_6c7524;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C7408u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C7410u;
label_6c7410:
    // 0x6c7410: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c7410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c7414: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x6C7414u;
    {
        const bool branch_taken_0x6c7414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7414u;
        // 0x6c7418: 0x9051cab8  lbu         $s1, -0x3548($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953656)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7414) {
            ctx->pc = 0x6C752Cu;
            goto label_6c752c;
        }
    }
    ctx->pc = 0x6C741Cu;
label_6c741c:
    // 0x6c741c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c741cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c7420: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x6C7420u;
    {
        const bool branch_taken_0x6c7420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7420u;
        // 0x6c7424: 0x9051caba  lbu         $s1, -0x3546($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953658)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7420) {
            ctx->pc = 0x6C752Cu;
            goto label_6c752c;
        }
    }
    ctx->pc = 0x6C7428u;
label_6c7428:
    // 0x6c7428: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c7428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c742c: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x6C742Cu;
    {
        const bool branch_taken_0x6c742c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C742Cu;
        // 0x6c7430: 0x9051cabb  lbu         $s1, -0x3545($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953659)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c742c) {
            ctx->pc = 0x6C752Cu;
            goto label_6c752c;
        }
    }
    ctx->pc = 0x6C7434u;
label_6c7434:
    // 0x6c7434: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c7434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c7438: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x6C7438u;
    {
        const bool branch_taken_0x6c7438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C743Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7438u;
        // 0x6c743c: 0x9051cabc  lbu         $s1, -0x3544($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953660)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7438) {
            ctx->pc = 0x6C752Cu;
            goto label_6c752c;
        }
    }
    ctx->pc = 0x6C7440u;
label_6c7440:
    // 0x6c7440: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c7440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c7444: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x6C7444u;
    {
        const bool branch_taken_0x6c7444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7444u;
        // 0x6c7448: 0x9051cabd  lbu         $s1, -0x3543($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953661)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7444) {
            ctx->pc = 0x6C752Cu;
            goto label_6c752c;
        }
    }
    ctx->pc = 0x6C744Cu;
label_6c744c:
    // 0x6c744c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c744cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c7450: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x6C7450u;
    {
        const bool branch_taken_0x6c7450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7450u;
        // 0x6c7454: 0x9051cabe  lbu         $s1, -0x3542($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953662)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7450) {
            ctx->pc = 0x6C752Cu;
            goto label_6c752c;
        }
    }
    ctx->pc = 0x6C7458u;
label_6c7458:
    // 0x6c7458: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c7458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c745c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x6C745Cu;
    {
        const bool branch_taken_0x6c745c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C745Cu;
        // 0x6c7460: 0x9051cabf  lbu         $s1, -0x3541($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953663)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c745c) {
            ctx->pc = 0x6C752Cu;
            goto label_6c752c;
        }
    }
    ctx->pc = 0x6C7464u;
label_6c7464:
    // 0x6c7464: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c7464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c7468: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x6C7468u;
    {
        const bool branch_taken_0x6c7468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C746Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7468u;
        // 0x6c746c: 0x9051cac0  lbu         $s1, -0x3540($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7468) {
            ctx->pc = 0x6C752Cu;
            goto label_6c752c;
        }
    }
    ctx->pc = 0x6C7470u;
label_6c7470:
    // 0x6c7470: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c7470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c7474: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x6C7474u;
    {
        const bool branch_taken_0x6c7474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7474u;
        // 0x6c7478: 0x9051cac1  lbu         $s1, -0x353F($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953665)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7474) {
            ctx->pc = 0x6C752Cu;
            goto label_6c752c;
        }
    }
    ctx->pc = 0x6C747Cu;
label_6c747c:
    // 0x6c747c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c747cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c7480: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x6C7480u;
    {
        const bool branch_taken_0x6c7480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7480u;
        // 0x6c7484: 0x9051cac2  lbu         $s1, -0x353E($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953666)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7480) {
            ctx->pc = 0x6C752Cu;
            goto label_6c752c;
        }
    }
    ctx->pc = 0x6C7488u;
label_6c7488:
    // 0x6c7488: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c7488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c748c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x6C748Cu;
    {
        const bool branch_taken_0x6c748c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C748Cu;
        // 0x6c7490: 0x9051cac3  lbu         $s1, -0x353D($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953667)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c748c) {
            ctx->pc = 0x6C752Cu;
            goto label_6c752c;
        }
    }
    ctx->pc = 0x6C7494u;
label_6c7494:
    // 0x6c7494: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c7494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c7498: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x6C7498u;
    {
        const bool branch_taken_0x6c7498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C749Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7498u;
        // 0x6c749c: 0x9051cac4  lbu         $s1, -0x353C($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953668)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7498) {
            ctx->pc = 0x6C752Cu;
            goto label_6c752c;
        }
    }
    ctx->pc = 0x6C74A0u;
label_6c74a0:
    // 0x6c74a0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c74a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c74a4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x6C74A4u;
    {
        const bool branch_taken_0x6c74a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C74A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C74A4u;
        // 0x6c74a8: 0x9051cac5  lbu         $s1, -0x353B($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953669)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c74a4) {
            ctx->pc = 0x6C752Cu;
            goto label_6c752c;
        }
    }
    ctx->pc = 0x6C74ACu;
label_6c74ac:
    // 0x6c74ac: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c74acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c74b0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x6C74B0u;
    {
        const bool branch_taken_0x6c74b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C74B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C74B0u;
        // 0x6c74b4: 0x9051cac6  lbu         $s1, -0x353A($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953670)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c74b0) {
            ctx->pc = 0x6C752Cu;
            goto label_6c752c;
        }
    }
    ctx->pc = 0x6C74B8u;
label_6c74b8:
    // 0x6c74b8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c74b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c74bc: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x6C74BCu;
    {
        const bool branch_taken_0x6c74bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C74C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C74BCu;
        // 0x6c74c0: 0x9051cac7  lbu         $s1, -0x3539($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953671)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c74bc) {
            ctx->pc = 0x6C752Cu;
            goto label_6c752c;
        }
    }
    ctx->pc = 0x6C74C4u;
label_6c74c4:
    // 0x6c74c4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c74c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c74c8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6C74C8u;
    {
        const bool branch_taken_0x6c74c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C74CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C74C8u;
        // 0x6c74cc: 0x9051cac8  lbu         $s1, -0x3538($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c74c8) {
            ctx->pc = 0x6C752Cu;
            goto label_6c752c;
        }
    }
    ctx->pc = 0x6C74D0u;
label_6c74d0:
    // 0x6c74d0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c74d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c74d4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6C74D4u;
    {
        const bool branch_taken_0x6c74d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C74D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C74D4u;
        // 0x6c74d8: 0x9051cac9  lbu         $s1, -0x3537($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953673)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c74d4) {
            ctx->pc = 0x6C752Cu;
            goto label_6c752c;
        }
    }
    ctx->pc = 0x6C74DCu;
label_6c74dc:
    // 0x6c74dc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c74dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c74e0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6C74E0u;
    {
        const bool branch_taken_0x6c74e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C74E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C74E0u;
        // 0x6c74e4: 0x9051caca  lbu         $s1, -0x3536($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953674)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c74e0) {
            ctx->pc = 0x6C752Cu;
            goto label_6c752c;
        }
    }
    ctx->pc = 0x6C74E8u;
label_6c74e8:
    // 0x6c74e8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c74e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c74ec: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6C74ECu;
    {
        const bool branch_taken_0x6c74ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C74F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C74ECu;
        // 0x6c74f0: 0x9051cacb  lbu         $s1, -0x3535($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953675)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c74ec) {
            ctx->pc = 0x6C752Cu;
            goto label_6c752c;
        }
    }
    ctx->pc = 0x6C74F4u;
label_6c74f4:
    // 0x6c74f4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c74f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c74f8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6C74F8u;
    {
        const bool branch_taken_0x6c74f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C74FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C74F8u;
        // 0x6c74fc: 0x9051cacc  lbu         $s1, -0x3534($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953676)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c74f8) {
            ctx->pc = 0x6C752Cu;
            goto label_6c752c;
        }
    }
    ctx->pc = 0x6C7500u;
label_6c7500:
    // 0x6c7500: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c7500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c7504: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6C7504u;
    {
        const bool branch_taken_0x6c7504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7504u;
        // 0x6c7508: 0x9051cacd  lbu         $s1, -0x3533($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953677)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7504) {
            ctx->pc = 0x6C752Cu;
            goto label_6c752c;
        }
    }
    ctx->pc = 0x6C750Cu;
label_6c750c:
    // 0x6c750c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c750cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c7510: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6C7510u;
    {
        const bool branch_taken_0x6c7510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7510u;
        // 0x6c7514: 0x9051cace  lbu         $s1, -0x3532($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953678)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7510) {
            ctx->pc = 0x6C752Cu;
            goto label_6c752c;
        }
    }
    ctx->pc = 0x6C7518u;
label_6c7518:
    // 0x6c7518: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c7518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c751c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6C751Cu;
    {
        const bool branch_taken_0x6c751c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C751Cu;
        // 0x6c7520: 0x9051cacf  lbu         $s1, -0x3531($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953679)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c751c) {
            ctx->pc = 0x6C752Cu;
            goto label_6c752c;
        }
    }
    ctx->pc = 0x6C7524u;
label_6c7524:
    // 0x6c7524: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c7524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c7528: 0x9051cad0  lbu         $s1, -0x3530($v0)
    ctx->pc = 0x6c7528u;
    SET_GPR_U32(ctx, 17, (uint8_t)FAST_READ8(0x86CAD0u));
label_6c752c:
    // 0x6c752c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6c752cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7530: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6c7530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c7534: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6c7534u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c7538: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c7538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c753c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C753Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C7540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C753Cu;
        // 0x6c7540: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C753Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C7544u;
    // 0x6c7544: 0x0  nop
    ctx->pc = 0x6c7544u;
    // NOP
}
