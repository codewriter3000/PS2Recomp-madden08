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

// Function: sub_00715320
// Address: 0x715320 - 0x7154d8
void sub_00715320_0x715320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00715320_0x715320");
#endif

    switch (ctx->pc) {
        case 0x71537cu: goto label_71537c;
        case 0x71538cu: goto label_71538c;
        case 0x7153a0u: goto label_7153a0;
        case 0x7153ccu: goto label_7153cc;
        case 0x7153dcu: goto label_7153dc;
        case 0x715404u: goto label_715404;
        case 0x715414u: goto label_715414;
        case 0x715430u: goto label_715430;
        case 0x715440u: goto label_715440;
        case 0x715454u: goto label_715454;
        case 0x715468u: goto label_715468;
        case 0x715478u: goto label_715478;
        case 0x71549cu: goto label_71549c;
        case 0x7154a4u: goto label_7154a4;
        case 0x7154acu: goto label_7154ac;
        case 0x7154b4u: goto label_7154b4;
        case 0x7154bcu: goto label_7154bc;
        case 0x7154c4u: goto label_7154c4;
        default: break;
    }

    ctx->pc = 0x715320u;

label_715320:
    // 0x715320: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x715320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x715324: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x715324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x715328: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x715328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x71532c: 0x94a30020  lhu         $v1, 0x20($a1)
    ctx->pc = 0x71532cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x715330: 0x2c620011  sltiu       $v0, $v1, 0x11
    ctx->pc = 0x715330u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x715334: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x715334u;
    {
        const bool branch_taken_0x715334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x715338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715334u;
        // 0x715338: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715334) {
            ctx->pc = 0x715478u;
            goto label_715478;
        }
    }
    ctx->pc = 0x71533Cu;
    // 0x71533c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x71533cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x715340: 0x24425cf0  addiu       $v0, $v0, 0x5CF0
    ctx->pc = 0x715340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23792));
    // 0x715344: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x715344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x715348: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x715348u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x71534c: 0x800008  jr          $a0
    ctx->pc = 0x71534Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x715354u: goto label_715354;
            case 0x715394u: goto label_715394;
            case 0x7153A8u: goto label_7153a8;
            case 0x71541Cu: goto label_71541c;
            case 0x715448u: goto label_715448;
            case 0x71545Cu: goto label_71545c;
            case 0x715470u: goto label_715470;
            case 0x715478u: goto label_715478;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71534Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x715354u;
label_715354:
    // 0x715354: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x715354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x715358: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x715358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x71535c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x71535cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x715360: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x715360u;
    {
        const bool branch_taken_0x715360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x715364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715360u;
        // 0x715364: 0x3c020020  lui         $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715360) {
            ctx->pc = 0x715478u;
            goto label_715478;
        }
    }
    ctx->pc = 0x715368u;
    // 0x715368: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x715368u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x71536c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x71536Cu;
    {
        const bool branch_taken_0x71536c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x715370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71536Cu;
        // 0x715370: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71536c) {
            ctx->pc = 0x715384u;
            goto label_715384;
        }
    }
    ctx->pc = 0x715374u;
    // 0x715374: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x715374u;
    SET_GPR_U32(ctx, 31, 0x71537Cu);
    ctx->pc = 0x715378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715374u;
    // 0x715378: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x715374u, 0x71537Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71537Cu;
label_71537c:
    // 0x71537c: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x71537Cu;
    {
        const bool branch_taken_0x71537c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x715380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71537Cu;
        // 0x715380: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71537c) {
            ctx->pc = 0x71547Cu;
            goto label_71547c;
        }
    }
    ctx->pc = 0x715384u;
label_715384:
    // 0x715384: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x715384u;
    SET_GPR_U32(ctx, 31, 0x71538Cu);
    ctx->pc = 0x715388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715384u;
    // 0x715388: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x715384u, 0x71538Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71538Cu;
label_71538c:
    // 0x71538c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x71538Cu;
    {
        const bool branch_taken_0x71538c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x715390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71538Cu;
        // 0x715390: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71538c) {
            ctx->pc = 0x71547Cu;
            goto label_71547c;
        }
    }
    ctx->pc = 0x715394u;
label_715394:
    // 0x715394: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x715394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x715398: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x715398u;
    SET_GPR_U32(ctx, 31, 0x7153A0u);
    ctx->pc = 0x71539Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715398u;
    // 0x71539c: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x715398u, 0x7153A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7153A0u;
label_7153a0:
    // 0x7153a0: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x7153A0u;
    {
        const bool branch_taken_0x7153a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7153A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7153A0u;
        // 0x7153a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7153a0) {
            ctx->pc = 0x71547Cu;
            goto label_71547c;
        }
    }
    ctx->pc = 0x7153A8u;
label_7153a8:
    // 0x7153a8: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x7153a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x7153ac: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x7153ACu;
    {
        const bool branch_taken_0x7153ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7153ac) {
            ctx->pc = 0x7153B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7153ACu;
            // 0x7153b0: 0x8ca30014  lw          $v1, 0x14($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7153E4u;
            goto label_7153e4;
        }
    }
    ctx->pc = 0x7153B4u;
    // 0x7153b4: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x7153b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x7153b8: 0x2c424000  sltiu       $v0, $v0, 0x4000
    ctx->pc = 0x7153b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16384) ? 1 : 0);
    // 0x7153bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7153BCu;
    {
        const bool branch_taken_0x7153bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7153C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7153BCu;
        // 0x7153c0: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7153bc) {
            ctx->pc = 0x7153D4u;
            goto label_7153d4;
        }
    }
    ctx->pc = 0x7153C4u;
    // 0x7153c4: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x7153C4u;
    SET_GPR_U32(ctx, 31, 0x7153CCu);
    ctx->pc = 0x7153C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7153C4u;
    // 0x7153c8: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x7153C4u, 0x7153CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7153CCu;
label_7153cc:
    // 0x7153cc: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x7153CCu;
    {
        const bool branch_taken_0x7153cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7153D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7153CCu;
        // 0x7153d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7153cc) {
            ctx->pc = 0x71547Cu;
            goto label_71547c;
        }
    }
    ctx->pc = 0x7153D4u;
label_7153d4:
    // 0x7153d4: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x7153D4u;
    SET_GPR_U32(ctx, 31, 0x7153DCu);
    ctx->pc = 0x7153D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7153D4u;
    // 0x7153d8: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x7153D4u, 0x7153DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7153DCu;
label_7153dc:
    // 0x7153dc: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x7153DCu;
    {
        const bool branch_taken_0x7153dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7153E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7153DCu;
        // 0x7153e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7153dc) {
            ctx->pc = 0x71547Cu;
            goto label_71547c;
        }
    }
    ctx->pc = 0x7153E4u;
label_7153e4:
    // 0x7153e4: 0x2c621000  sltiu       $v0, $v1, 0x1000
    ctx->pc = 0x7153e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x7153e8: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7153E8u;
    {
        const bool branch_taken_0x7153e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7153ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7153E8u;
        // 0x7153ec: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7153e8) {
            ctx->pc = 0x715438u;
            goto label_715438;
        }
    }
    ctx->pc = 0x7153F0u;
    // 0x7153f0: 0x2c624000  sltiu       $v0, $v1, 0x4000
    ctx->pc = 0x7153f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16384) ? 1 : 0);
    // 0x7153f4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7153F4u;
    {
        const bool branch_taken_0x7153f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7153f4) {
            ctx->pc = 0x71540Cu;
            goto label_71540c;
        }
    }
    ctx->pc = 0x7153FCu;
    // 0x7153fc: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x7153FCu;
    SET_GPR_U32(ctx, 31, 0x715404u);
    ctx->pc = 0x715400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7153FCu;
    // 0x715400: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x7153FCu, 0x715404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715404u;
label_715404:
    // 0x715404: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x715404u;
    {
        const bool branch_taken_0x715404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x715408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715404u;
        // 0x715408: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715404) {
            ctx->pc = 0x71547Cu;
            goto label_71547c;
        }
    }
    ctx->pc = 0x71540Cu;
label_71540c:
    // 0x71540c: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x71540Cu;
    SET_GPR_U32(ctx, 31, 0x715414u);
    ctx->pc = 0x715410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71540Cu;
    // 0x715410: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x71540Cu, 0x715414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715414u;
label_715414:
    // 0x715414: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x715414u;
    {
        const bool branch_taken_0x715414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x715418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715414u;
        // 0x715418: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715414) {
            ctx->pc = 0x71547Cu;
            goto label_71547c;
        }
    }
    ctx->pc = 0x71541Cu;
label_71541c:
    // 0x71541c: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x71541cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x715420: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x715420u;
    {
        const bool branch_taken_0x715420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x715424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715420u;
        // 0x715424: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715420) {
            ctx->pc = 0x715438u;
            goto label_715438;
        }
    }
    ctx->pc = 0x715428u;
    // 0x715428: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x715428u;
    SET_GPR_U32(ctx, 31, 0x715430u);
    ctx->pc = 0x71542Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715428u;
    // 0x71542c: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x715428u, 0x715430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715430u;
label_715430:
    // 0x715430: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x715430u;
    {
        const bool branch_taken_0x715430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x715434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715430u;
        // 0x715434: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715430) {
            ctx->pc = 0x71547Cu;
            goto label_71547c;
        }
    }
    ctx->pc = 0x715438u;
label_715438:
    // 0x715438: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x715438u;
    SET_GPR_U32(ctx, 31, 0x715440u);
    ctx->pc = 0x71543Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715438u;
    // 0x71543c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x715438u, 0x715440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715440u;
label_715440:
    // 0x715440: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x715440u;
    {
        const bool branch_taken_0x715440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x715444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715440u;
        // 0x715444: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715440) {
            ctx->pc = 0x71547Cu;
            goto label_71547c;
        }
    }
    ctx->pc = 0x715448u;
label_715448:
    // 0x715448: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x715448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x71544c: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x71544Cu;
    SET_GPR_U32(ctx, 31, 0x715454u);
    ctx->pc = 0x715450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71544Cu;
    // 0x715450: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x71544Cu, 0x715454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715454u;
label_715454:
    // 0x715454: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x715454u;
    {
        const bool branch_taken_0x715454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x715458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715454u;
        // 0x715458: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715454) {
            ctx->pc = 0x71547Cu;
            goto label_71547c;
        }
    }
    ctx->pc = 0x71545Cu;
label_71545c:
    // 0x71545c: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x71545cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x715460: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x715460u;
    SET_GPR_U32(ctx, 31, 0x715468u);
    ctx->pc = 0x715464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715460u;
    // 0x715464: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x715460u, 0x715468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715468u;
label_715468:
    // 0x715468: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x715468u;
    {
        const bool branch_taken_0x715468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71546Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715468u;
        // 0x71546c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715468) {
            ctx->pc = 0x71547Cu;
            goto label_71547c;
        }
    }
    ctx->pc = 0x715470u;
label_715470:
    // 0x715470: 0xc1c307a  jal         func_70C1E8
    ctx->pc = 0x715470u;
    SET_GPR_U32(ctx, 31, 0x715478u);
    ctx->pc = 0x70C1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70C1E8u, 0x715470u, 0x715478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715478u;
label_715478:
    // 0x715478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x715478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_71547c:
    // 0x71547c: 0x3e00008  jr          $ra
    ctx->pc = 0x71547Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x715480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71547Cu;
        // 0x715480: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71547Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x715484u;
    // 0x715484: 0x0  nop
    ctx->pc = 0x715484u;
    // NOP
    // 0x715488: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x715488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x71548c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x71548cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x715490: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x715490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x715494: 0xc1c32e4  jal         func_70CB90
    ctx->pc = 0x715494u;
    SET_GPR_U32(ctx, 31, 0x71549Cu);
    ctx->pc = 0x715498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715494u;
    // 0x715498: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70CB90u, 0x715494u, 0x71549Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71549Cu;
label_71549c:
    // 0x71549c: 0xc1c54c8  jal         func_715320
    ctx->pc = 0x71549Cu;
    SET_GPR_U32(ctx, 31, 0x7154A4u);
    ctx->pc = 0x7154A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71549Cu;
    // 0x7154a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715320u;
    goto label_715320;
    ctx->pc = 0x7154A4u;
label_7154a4:
    // 0x7154a4: 0xc1c3306  jal         func_70CC18
    ctx->pc = 0x7154A4u;
    SET_GPR_U32(ctx, 31, 0x7154ACu);
    ctx->pc = 0x7154A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7154A4u;
    // 0x7154a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70CC18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70CC18u, 0x7154A4u, 0x7154ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7154ACu;
label_7154ac:
    // 0x7154ac: 0xc1c34d4  jal         func_70D350
    ctx->pc = 0x7154ACu;
    SET_GPR_U32(ctx, 31, 0x7154B4u);
    ctx->pc = 0x7154B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7154ACu;
    // 0x7154b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70D350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70D350u, 0x7154ACu, 0x7154B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7154B4u;
label_7154b4:
    // 0x7154b4: 0xc1c5996  jal         func_716658
    ctx->pc = 0x7154B4u;
    SET_GPR_U32(ctx, 31, 0x7154BCu);
    ctx->pc = 0x7154B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7154B4u;
    // 0x7154b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716658u, 0x7154B4u, 0x7154BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7154BCu;
label_7154bc:
    // 0x7154bc: 0xc1c5536  jal         func_7154D8
    ctx->pc = 0x7154BCu;
    SET_GPR_U32(ctx, 31, 0x7154C4u);
    ctx->pc = 0x7154C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7154BCu;
    // 0x7154c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7154D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7154D8u, 0x7154BCu, 0x7154C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7154C4u;
label_7154c4:
    // 0x7154c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7154c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7154c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7154c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7154cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7154CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7154D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7154CCu;
        // 0x7154d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7154CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7154D4u;
    // 0x7154d4: 0x0  nop
    ctx->pc = 0x7154d4u;
    // NOP
}
