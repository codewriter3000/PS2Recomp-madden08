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

// Function: sub_006C52F8
// Address: 0x6c52f8 - 0x6c54e0
void sub_006C52F8_0x6c52f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C52F8_0x6c52f8");
#endif

    switch (ctx->pc) {
        case 0x6c533cu: goto label_6c533c;
        case 0x6c5358u: goto label_6c5358;
        case 0x6c5374u: goto label_6c5374;
        case 0x6c5390u: goto label_6c5390;
        case 0x6c53acu: goto label_6c53ac;
        case 0x6c53c8u: goto label_6c53c8;
        case 0x6c53e4u: goto label_6c53e4;
        case 0x6c5400u: goto label_6c5400;
        case 0x6c541cu: goto label_6c541c;
        case 0x6c5438u: goto label_6c5438;
        case 0x6c5454u: goto label_6c5454;
        case 0x6c5470u: goto label_6c5470;
        case 0x6c548cu: goto label_6c548c;
        case 0x6c54a8u: goto label_6c54a8;
        case 0x6c54c4u: goto label_6c54c4;
        default: break;
    }

    ctx->pc = 0x6c52f8u;

    // 0x6c52f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c52f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c52fc: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x6c52fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6c5300: 0x2c620013  sltiu       $v0, $v1, 0x13
    ctx->pc = 0x6c5300u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x6c5304: 0x10400071  beqz        $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x6C5304u;
    {
        const bool branch_taken_0x6c5304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5304u;
        // 0x6c5308: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5304) {
            ctx->pc = 0x6C54CCu;
            goto label_6c54cc;
        }
    }
    ctx->pc = 0x6C530Cu;
    // 0x6c530c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6c530cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6c5310: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6c5310u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6c5314: 0x24426520  addiu       $v0, $v0, 0x6520
    ctx->pc = 0x6c5314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25888));
    // 0x6c5318: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c5318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c531c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c531cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c5320: 0x800008  jr          $a0
    ctx->pc = 0x6C5320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C5328u: goto label_6c5328;
            case 0x6C5344u: goto label_6c5344;
            case 0x6C5360u: goto label_6c5360;
            case 0x6C537Cu: goto label_6c537c;
            case 0x6C5398u: goto label_6c5398;
            case 0x6C53B4u: goto label_6c53b4;
            case 0x6C53D0u: goto label_6c53d0;
            case 0x6C53ECu: goto label_6c53ec;
            case 0x6C5408u: goto label_6c5408;
            case 0x6C5424u: goto label_6c5424;
            case 0x6C5440u: goto label_6c5440;
            case 0x6C545Cu: goto label_6c545c;
            case 0x6C5478u: goto label_6c5478;
            case 0x6C5494u: goto label_6c5494;
            case 0x6C54B0u: goto label_6c54b0;
            case 0x6C54CCu: goto label_6c54cc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C5320u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C5328u;
label_6c5328:
    // 0x6c5328: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c5328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c532c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c532cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5330: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c5330u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5334: 0xc1b2952  jal         func_6CA548
    ctx->pc = 0x6C5334u;
    SET_GPR_U32(ctx, 31, 0x6C533Cu);
    ctx->pc = 0x6C5338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5334u;
    // 0x6c5338: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CA548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CA548u, 0x6C5334u, 0x6C533Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C533Cu;
label_6c533c:
    // 0x6c533c: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x6C533Cu;
    {
        const bool branch_taken_0x6c533c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C533Cu;
        // 0x6c5340: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c533c) {
            ctx->pc = 0x6C54D4u;
            goto label_6c54d4;
        }
    }
    ctx->pc = 0x6C5344u;
label_6c5344:
    // 0x6c5344: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c5344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5348: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c5348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c534c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c534cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5350: 0xc0a175a  jal         func_285D68
    ctx->pc = 0x6C5350u;
    SET_GPR_U32(ctx, 31, 0x6C5358u);
    ctx->pc = 0x6C5354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5350u;
    // 0x6c5354: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285D68u, 0x6C5350u, 0x6C5358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5358u;
label_6c5358:
    // 0x6c5358: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x6C5358u;
    {
        const bool branch_taken_0x6c5358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C535Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5358u;
        // 0x6c535c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5358) {
            ctx->pc = 0x6C54D4u;
            goto label_6c54d4;
        }
    }
    ctx->pc = 0x6C5360u;
label_6c5360:
    // 0x6c5360: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c5360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5364: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c5364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5368: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c5368u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c536c: 0xc0a027a  jal         func_2809E8
    ctx->pc = 0x6C536Cu;
    SET_GPR_U32(ctx, 31, 0x6C5374u);
    ctx->pc = 0x6C5370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C536Cu;
    // 0x6c5370: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2809E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2809E8u, 0x6C536Cu, 0x6C5374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5374u;
label_6c5374:
    // 0x6c5374: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x6C5374u;
    {
        const bool branch_taken_0x6c5374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5374u;
        // 0x6c5378: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5374) {
            ctx->pc = 0x6C54D4u;
            goto label_6c54d4;
        }
    }
    ctx->pc = 0x6C537Cu;
label_6c537c:
    // 0x6c537c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c537cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5380: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c5380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5384: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c5384u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5388: 0xc09d8d0  jal         func_276340
    ctx->pc = 0x6C5388u;
    SET_GPR_U32(ctx, 31, 0x6C5390u);
    ctx->pc = 0x6C538Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5388u;
    // 0x6c538c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276340u, 0x6C5388u, 0x6C5390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5390u;
label_6c5390:
    // 0x6c5390: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x6C5390u;
    {
        const bool branch_taken_0x6c5390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5390u;
        // 0x6c5394: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5390) {
            ctx->pc = 0x6C54D4u;
            goto label_6c54d4;
        }
    }
    ctx->pc = 0x6C5398u;
label_6c5398:
    // 0x6c5398: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c5398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c539c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c539cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c53a0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c53a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c53a4: 0xc09b74a  jal         func_26DD28
    ctx->pc = 0x6C53A4u;
    SET_GPR_U32(ctx, 31, 0x6C53ACu);
    ctx->pc = 0x6C53A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C53A4u;
    // 0x6c53a8: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26DD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26DD28u, 0x6C53A4u, 0x6C53ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C53ACu;
label_6c53ac:
    // 0x6c53ac: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x6C53ACu;
    {
        const bool branch_taken_0x6c53ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C53B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C53ACu;
        // 0x6c53b0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c53ac) {
            ctx->pc = 0x6C54D4u;
            goto label_6c54d4;
        }
    }
    ctx->pc = 0x6C53B4u;
label_6c53b4:
    // 0x6c53b4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c53b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c53b8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c53b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c53bc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c53bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c53c0: 0xc0a70ec  jal         func_29C3B0
    ctx->pc = 0x6C53C0u;
    SET_GPR_U32(ctx, 31, 0x6C53C8u);
    ctx->pc = 0x6C53C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C53C0u;
    // 0x6c53c4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29C3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29C3B0u, 0x6C53C0u, 0x6C53C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C53C8u;
label_6c53c8:
    // 0x6c53c8: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x6C53C8u;
    {
        const bool branch_taken_0x6c53c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C53CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C53C8u;
        // 0x6c53cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c53c8) {
            ctx->pc = 0x6C54D4u;
            goto label_6c54d4;
        }
    }
    ctx->pc = 0x6C53D0u;
label_6c53d0:
    // 0x6c53d0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c53d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c53d4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c53d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c53d8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c53d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c53dc: 0xc1b1396  jal         func_6C4E58
    ctx->pc = 0x6C53DCu;
    SET_GPR_U32(ctx, 31, 0x6C53E4u);
    ctx->pc = 0x6C53E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C53DCu;
    // 0x6c53e0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4E58u, 0x6C53DCu, 0x6C53E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C53E4u;
label_6c53e4:
    // 0x6c53e4: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x6C53E4u;
    {
        const bool branch_taken_0x6c53e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C53E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C53E4u;
        // 0x6c53e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c53e4) {
            ctx->pc = 0x6C54D4u;
            goto label_6c54d4;
        }
    }
    ctx->pc = 0x6C53ECu;
label_6c53ec:
    // 0x6c53ec: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c53ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c53f0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c53f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c53f4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c53f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c53f8: 0xc0a19ba  jal         func_2866E8
    ctx->pc = 0x6C53F8u;
    SET_GPR_U32(ctx, 31, 0x6C5400u);
    ctx->pc = 0x6C53FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C53F8u;
    // 0x6c53fc: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2866E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2866E8u, 0x6C53F8u, 0x6C5400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5400u;
label_6c5400:
    // 0x6c5400: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x6C5400u;
    {
        const bool branch_taken_0x6c5400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5400u;
        // 0x6c5404: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5400) {
            ctx->pc = 0x6C54D4u;
            goto label_6c54d4;
        }
    }
    ctx->pc = 0x6C5408u;
label_6c5408:
    // 0x6c5408: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c5408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c540c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c540cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5410: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c5410u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5414: 0xc0a720c  jal         func_29C830
    ctx->pc = 0x6C5414u;
    SET_GPR_U32(ctx, 31, 0x6C541Cu);
    ctx->pc = 0x6C5418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5414u;
    // 0x6c5418: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29C830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29C830u, 0x6C5414u, 0x6C541Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C541Cu;
label_6c541c:
    // 0x6c541c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x6C541Cu;
    {
        const bool branch_taken_0x6c541c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C541Cu;
        // 0x6c5420: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c541c) {
            ctx->pc = 0x6C54D4u;
            goto label_6c54d4;
        }
    }
    ctx->pc = 0x6C5424u;
label_6c5424:
    // 0x6c5424: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c5424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5428: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c5428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c542c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c542cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5430: 0xc0a7510  jal         func_29D440
    ctx->pc = 0x6C5430u;
    SET_GPR_U32(ctx, 31, 0x6C5438u);
    ctx->pc = 0x6C5434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5430u;
    // 0x6c5434: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D440u, 0x6C5430u, 0x6C5438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5438u;
label_6c5438:
    // 0x6c5438: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x6C5438u;
    {
        const bool branch_taken_0x6c5438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C543Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5438u;
        // 0x6c543c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5438) {
            ctx->pc = 0x6C54D4u;
            goto label_6c54d4;
        }
    }
    ctx->pc = 0x6C5440u;
label_6c5440:
    // 0x6c5440: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c5440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5444: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c5444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5448: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c5448u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c544c: 0xc09f582  jal         func_27D608
    ctx->pc = 0x6C544Cu;
    SET_GPR_U32(ctx, 31, 0x6C5454u);
    ctx->pc = 0x6C5450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C544Cu;
    // 0x6c5450: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27D608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27D608u, 0x6C544Cu, 0x6C5454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5454u;
label_6c5454:
    // 0x6c5454: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6C5454u;
    {
        const bool branch_taken_0x6c5454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5454u;
        // 0x6c5458: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5454) {
            ctx->pc = 0x6C54D4u;
            goto label_6c54d4;
        }
    }
    ctx->pc = 0x6C545Cu;
label_6c545c:
    // 0x6c545c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c545cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5460: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c5460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5464: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c5464u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5468: 0xc1b1486  jal         func_6C5218
    ctx->pc = 0x6C5468u;
    SET_GPR_U32(ctx, 31, 0x6C5470u);
    ctx->pc = 0x6C546Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5468u;
    // 0x6c546c: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C5218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5218u, 0x6C5468u, 0x6C5470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5470u;
label_6c5470:
    // 0x6c5470: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6C5470u;
    {
        const bool branch_taken_0x6c5470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5470u;
        // 0x6c5474: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5470) {
            ctx->pc = 0x6C54D4u;
            goto label_6c54d4;
        }
    }
    ctx->pc = 0x6C5478u;
label_6c5478:
    // 0x6c5478: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c5478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c547c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c547cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5480: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c5480u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5484: 0xc1b47c6  jal         func_6D1F18
    ctx->pc = 0x6C5484u;
    SET_GPR_U32(ctx, 31, 0x6C548Cu);
    ctx->pc = 0x6C5488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5484u;
    // 0x6c5488: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D1F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D1F18u, 0x6C5484u, 0x6C548Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C548Cu;
label_6c548c:
    // 0x6c548c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6C548Cu;
    {
        const bool branch_taken_0x6c548c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C548Cu;
        // 0x6c5490: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c548c) {
            ctx->pc = 0x6C54D4u;
            goto label_6c54d4;
        }
    }
    ctx->pc = 0x6C5494u;
label_6c5494:
    // 0x6c5494: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c5494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5498: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c5498u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c549c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c549cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c54a0: 0xc09f85a  jal         func_27E168
    ctx->pc = 0x6C54A0u;
    SET_GPR_U32(ctx, 31, 0x6C54A8u);
    ctx->pc = 0x6C54A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C54A0u;
    // 0x6c54a4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27E168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27E168u, 0x6C54A0u, 0x6C54A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C54A8u;
label_6c54a8:
    // 0x6c54a8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6C54A8u;
    {
        const bool branch_taken_0x6c54a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C54ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C54A8u;
        // 0x6c54ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c54a8) {
            ctx->pc = 0x6C54D4u;
            goto label_6c54d4;
        }
    }
    ctx->pc = 0x6C54B0u;
label_6c54b0:
    // 0x6c54b0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6c54b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c54b4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6c54b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c54b8: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6c54b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c54bc: 0xc1b4e2c  jal         func_6D38B0
    ctx->pc = 0x6C54BCu;
    SET_GPR_U32(ctx, 31, 0x6C54C4u);
    ctx->pc = 0x6C54C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C54BCu;
    // 0x6c54c0: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D38B0u, 0x6C54BCu, 0x6C54C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C54C4u;
label_6c54c4:
    // 0x6c54c4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6C54C4u;
    {
        const bool branch_taken_0x6c54c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C54C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C54C4u;
        // 0x6c54c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c54c4) {
            ctx->pc = 0x6C54D4u;
            goto label_6c54d4;
        }
    }
    ctx->pc = 0x6C54CCu;
label_6c54cc:
    // 0x6c54cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6c54ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c54d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c54d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6c54d4:
    // 0x6c54d4: 0x3e00008  jr          $ra
    ctx->pc = 0x6C54D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C54D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C54D4u;
        // 0x6c54d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C54D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C54DCu;
    // 0x6c54dc: 0x0  nop
    ctx->pc = 0x6c54dcu;
    // NOP
}
