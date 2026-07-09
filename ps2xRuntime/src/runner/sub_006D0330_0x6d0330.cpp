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

// Function: sub_006D0330
// Address: 0x6d0330 - 0x6d04a0
void sub_006D0330_0x6d0330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D0330_0x6d0330");
#endif

    switch (ctx->pc) {
        case 0x6d0358u: goto label_6d0358;
        case 0x6d037cu: goto label_6d037c;
        case 0x6d03a4u: goto label_6d03a4;
        case 0x6d03c0u: goto label_6d03c0;
        case 0x6d03dcu: goto label_6d03dc;
        case 0x6d0430u: goto label_6d0430;
        case 0x6d0458u: goto label_6d0458;
        case 0x6d0480u: goto label_6d0480;
        default: break;
    }

    ctx->pc = 0x6d0330u;

    // 0x6d0330: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6d0330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6d0334: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6d0334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6d0338: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6d0338u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d033c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6d033cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6d0340: 0x8f84bfc4  lw          $a0, -0x403C($gp)
    ctx->pc = 0x6d0340u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950852)));
    // 0x6d0344: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6d0344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6d0348: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6d0348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6d034c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d034cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d0350: 0xc19471a  jal         func_651C68
    ctx->pc = 0x6D0350u;
    SET_GPR_U32(ctx, 31, 0x6D0358u);
    ctx->pc = 0x6D0354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0350u;
    // 0x6d0354: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x6D0350u, 0x6D0358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0358u;
label_6d0358:
    // 0x6d0358: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6d0358u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d035c: 0x8f84bfec  lw          $a0, -0x4014($gp)
    ctx->pc = 0x6d035cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950892)));
    // 0x6d0360: 0x24020300  addiu       $v0, $zero, 0x300
    ctx->pc = 0x6d0360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    // 0x6d0364: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6d0364u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6d0368: 0x2228018  mult        $s0, $s1, $v0
    ctx->pc = 0x6d0368u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x6d036c: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x6d036cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x6d0370: 0x24a59658  addiu       $a1, $a1, -0x69A8
    ctx->pc = 0x6d0370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940248));
    // 0x6d0374: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x6D0374u;
    SET_GPR_U32(ctx, 31, 0x6D037Cu);
    ctx->pc = 0x6D0378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0374u;
    // 0x6d0378: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x6D0374u, 0x6D037Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D037Cu;
label_6d037c:
    // 0x6d037c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6D037Cu;
    {
        const bool branch_taken_0x6d037c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D0380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D037Cu;
        // 0x6d0380: 0x8f87bff0  lw          $a3, -0x4010($gp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950896)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d037c) {
            ctx->pc = 0x6D03C4u;
            goto label_6d03c4;
        }
    }
    ctx->pc = 0x6D0384u;
    // 0x6d0384: 0x8f82bfcc  lw          $v0, -0x4034($gp)
    ctx->pc = 0x6d0384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950860)));
    // 0x6d0388: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6D0388u;
    {
        const bool branch_taken_0x6d0388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D038Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0388u;
        // 0x6d038c: 0x8f84bfec  lw          $a0, -0x4014($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950892)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0388) {
            ctx->pc = 0x6D03ACu;
            goto label_6d03ac;
        }
    }
    ctx->pc = 0x6D0390u;
    // 0x6d0390: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x6d0390u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x6d0394: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x6d0394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x6d0398: 0x24850100  addiu       $a1, $a0, 0x100
    ctx->pc = 0x6d0398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
    // 0x6d039c: 0xc1b4128  jal         func_6D04A0
    ctx->pc = 0x6D039Cu;
    SET_GPR_U32(ctx, 31, 0x6D03A4u);
    ctx->pc = 0x6D03A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D039Cu;
    // 0x6d03a0: 0x24860200  addiu       $a2, $a0, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D04A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D04A0u, 0x6D039Cu, 0x6D03A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D03A4u;
label_6d03a4:
    // 0x6d03a4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6D03A4u;
    {
        const bool branch_taken_0x6d03a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D03A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D03A4u;
        // 0x6d03a8: 0x8f87bff0  lw          $a3, -0x4010($gp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950896)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d03a4) {
            ctx->pc = 0x6D03C4u;
            goto label_6d03c4;
        }
    }
    ctx->pc = 0x6D03ACu;
label_6d03ac:
    // 0x6d03ac: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x6d03acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x6d03b0: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x6d03b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x6d03b4: 0x24850100  addiu       $a1, $a0, 0x100
    ctx->pc = 0x6d03b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 256));
    // 0x6d03b8: 0xc1b4428  jal         func_6D10A0
    ctx->pc = 0x6D03B8u;
    SET_GPR_U32(ctx, 31, 0x6D03C0u);
    ctx->pc = 0x6D03BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D03B8u;
    // 0x6d03bc: 0x24860200  addiu       $a2, $a0, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D10A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D10A0u, 0x6D03B8u, 0x6D03C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D03C0u;
label_6d03c0:
    // 0x6d03c0: 0x8f87bff0  lw          $a3, -0x4010($gp)
    ctx->pc = 0x6d03c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950896)));
label_6d03c4:
    // 0x6d03c4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6d03c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6d03c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6d03c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d03cc: 0x24c69768  addiu       $a2, $a2, -0x6898
    ctx->pc = 0x6d03ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940520));
    // 0x6d03d0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x6d03d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x6d03d4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6D03D4u;
    SET_GPR_U32(ctx, 31, 0x6D03DCu);
    ctx->pc = 0x6D03D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D03D4u;
    // 0x6d03d8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6D03D4u, 0x6D03DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D03DCu;
label_6d03dc:
    // 0x6d03dc: 0x8f83bff0  lw          $v1, -0x4010($gp)
    ctx->pc = 0x6d03dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950896)));
    // 0x6d03e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6d03e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d03e4: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6D03E4u;
    {
        const bool branch_taken_0x6d03e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D03E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D03E4u;
        // 0x6d03e8: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d03e4) {
            ctx->pc = 0x6D0438u;
            goto label_6d0438;
        }
    }
    ctx->pc = 0x6D03ECu;
    // 0x6d03ec: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D03ECu;
    {
        const bool branch_taken_0x6d03ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d03ec) {
            ctx->pc = 0x6D03F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D03ECu;
            // 0x6d03f0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D0404u;
            goto label_6d0404;
        }
    }
    ctx->pc = 0x6D03F4u;
    // 0x6d03f4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6D03F4u;
    {
        const bool branch_taken_0x6d03f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D03F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D03F4u;
        // 0x6d03f8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d03f4) {
            ctx->pc = 0x6D0414u;
            goto label_6d0414;
        }
    }
    ctx->pc = 0x6D03FCu;
    // 0x6d03fc: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x6D03FCu;
    {
        const bool branch_taken_0x6d03fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D0400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D03FCu;
        // 0x6d0400: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d03fc) {
            ctx->pc = 0x6D0488u;
            goto label_6d0488;
        }
    }
    ctx->pc = 0x6D0404u;
label_6d0404:
    // 0x6d0404: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6D0404u;
    {
        const bool branch_taken_0x6d0404 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D0408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0404u;
        // 0x6d0408: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0404) {
            ctx->pc = 0x6D0460u;
            goto label_6d0460;
        }
    }
    ctx->pc = 0x6D040Cu;
    // 0x6d040c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x6D040Cu;
    {
        const bool branch_taken_0x6d040c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D0410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D040Cu;
        // 0x6d0410: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d040c) {
            ctx->pc = 0x6D0488u;
            goto label_6d0488;
        }
    }
    ctx->pc = 0x6D0414u;
label_6d0414:
    // 0x6d0414: 0x24050300  addiu       $a1, $zero, 0x300
    ctx->pc = 0x6d0414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    // 0x6d0418: 0x8f82bfec  lw          $v0, -0x4014($gp)
    ctx->pc = 0x6d0418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950892)));
    // 0x6d041c: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x6d041cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x6d0420: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d0420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0424: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x6d0424u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x6d0428: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D0428u;
    SET_GPR_U32(ctx, 31, 0x6D0430u);
    ctx->pc = 0x6D042Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0428u;
    // 0x6d042c: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D0428u, 0x6D0430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0430u;
label_6d0430:
    // 0x6d0430: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6D0430u;
    {
        const bool branch_taken_0x6d0430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D0434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0430u;
        // 0x6d0434: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0430) {
            ctx->pc = 0x6D0484u;
            goto label_6d0484;
        }
    }
    ctx->pc = 0x6D0438u;
label_6d0438:
    // 0x6d0438: 0x24020300  addiu       $v0, $zero, 0x300
    ctx->pc = 0x6d0438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    // 0x6d043c: 0x8f85bfec  lw          $a1, -0x4014($gp)
    ctx->pc = 0x6d043cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950892)));
    // 0x6d0440: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x6d0440u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6d0444: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d0444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0448: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x6d0448u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x6d044c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x6d044cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6d0450: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D0450u;
    SET_GPR_U32(ctx, 31, 0x6D0458u);
    ctx->pc = 0x6D0454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0450u;
    // 0x6d0454: 0x24a50100  addiu       $a1, $a1, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D0450u, 0x6D0458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0458u;
label_6d0458:
    // 0x6d0458: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6D0458u;
    {
        const bool branch_taken_0x6d0458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D045Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0458u;
        // 0x6d045c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0458) {
            ctx->pc = 0x6D0484u;
            goto label_6d0484;
        }
    }
    ctx->pc = 0x6D0460u;
label_6d0460:
    // 0x6d0460: 0x24020300  addiu       $v0, $zero, 0x300
    ctx->pc = 0x6d0460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    // 0x6d0464: 0x8f85bfec  lw          $a1, -0x4014($gp)
    ctx->pc = 0x6d0464u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950892)));
    // 0x6d0468: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x6d0468u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6d046c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d046cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0470: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x6d0470u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x6d0474: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x6d0474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6d0478: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D0478u;
    SET_GPR_U32(ctx, 31, 0x6D0480u);
    ctx->pc = 0x6D047Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0478u;
    // 0x6d047c: 0x24a50200  addiu       $a1, $a1, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D0478u, 0x6D0480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0480u;
label_6d0480:
    // 0x6d0480: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6d0480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6d0484:
    // 0x6d0484: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6d0484u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6d0488:
    // 0x6d0488: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6d0488u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d048c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6d048cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d0490: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d0490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d0494: 0x3e00008  jr          $ra
    ctx->pc = 0x6D0494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D0498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0494u;
        // 0x6d0498: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D0494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D049Cu;
    // 0x6d049c: 0x0  nop
    ctx->pc = 0x6d049cu;
    // NOP
}
