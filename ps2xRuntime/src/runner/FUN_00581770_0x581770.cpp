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

// Function: FUN_00581770
// Address: 0x581770 - 0x581a38
void FUN_00581770_0x581770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00581770_0x581770");
#endif

    switch (ctx->pc) {
        case 0x5817d8u: goto label_5817d8;
        case 0x5817e0u: goto label_5817e0;
        case 0x5817ecu: goto label_5817ec;
        case 0x5817fcu: goto label_5817fc;
        case 0x58181cu: goto label_58181c;
        case 0x581828u: goto label_581828;
        case 0x581838u: goto label_581838;
        case 0x581858u: goto label_581858;
        case 0x581868u: goto label_581868;
        case 0x581878u: goto label_581878;
        case 0x581890u: goto label_581890;
        case 0x5818a0u: goto label_5818a0;
        case 0x5818b0u: goto label_5818b0;
        case 0x5818c8u: goto label_5818c8;
        case 0x5818d0u: goto label_5818d0;
        case 0x5818d8u: goto label_5818d8;
        case 0x5818e4u: goto label_5818e4;
        case 0x581918u: goto label_581918;
        case 0x58192cu: goto label_58192c;
        case 0x581968u: goto label_581968;
        case 0x581990u: goto label_581990;
        case 0x5819b0u: goto label_5819b0;
        case 0x581a00u: goto label_581a00;
        case 0x581a08u: goto label_581a08;
        default: break;
    }

    ctx->pc = 0x581770u;

    // 0x581770: 0x27bdf9f0  addiu       $sp, $sp, -0x610
    ctx->pc = 0x581770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965744));
    // 0x581774: 0x7fb005f0  sq          $s0, 0x5F0($sp)
    ctx->pc = 0x581774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1520), GPR_VEC(ctx, 16));
    // 0x581778: 0x27a20300  addiu       $v0, $sp, 0x300
    ctx->pc = 0x581778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 768));
    // 0x58177c: 0x7fb105e0  sq          $s1, 0x5E0($sp)
    ctx->pc = 0x58177cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1504), GPR_VEC(ctx, 17));
    // 0x581780: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x581780u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581784: 0x7fb505a0  sq          $s5, 0x5A0($sp)
    ctx->pc = 0x581784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1440), GPR_VEC(ctx, 21));
    // 0x581788: 0x27a30180  addiu       $v1, $sp, 0x180
    ctx->pc = 0x581788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x58178c: 0x7fb205d0  sq          $s2, 0x5D0($sp)
    ctx->pc = 0x58178cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1488), GPR_VEC(ctx, 18));
    // 0x581790: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x581790u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581794: 0x7fb305c0  sq          $s3, 0x5C0($sp)
    ctx->pc = 0x581794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1472), GPR_VEC(ctx, 19));
    // 0x581798: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x581798u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58179c: 0x7fb405b0  sq          $s4, 0x5B0($sp)
    ctx->pc = 0x58179cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1456), GPR_VEC(ctx, 20));
    // 0x5817a0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x5817a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5817a4: 0xe7b40600  swc1        $f20, 0x600($sp)
    ctx->pc = 0x5817a4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1536), bits); }
    // 0x5817a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5817a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5817ac: 0x7fb60590  sq          $s6, 0x590($sp)
    ctx->pc = 0x5817acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1424), GPR_VEC(ctx, 22));
    // 0x5817b0: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x5817b0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x5817b4: 0x7fb70580  sq          $s7, 0x580($sp)
    ctx->pc = 0x5817b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1408), GPR_VEC(ctx, 23));
    // 0x5817b8: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x5817b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5817bc: 0xffbf0570  sd          $ra, 0x570($sp)
    ctx->pc = 0x5817bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1392), GPR_U64(ctx, 31));
    // 0x5817c0: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x5817c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5817c4: 0xafa204f0  sw          $v0, 0x4F0($sp)
    ctx->pc = 0x5817c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1264), GPR_U32(ctx, 2));
    // 0x5817c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5817c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5817cc: 0xafa30530  sw          $v1, 0x530($sp)
    ctx->pc = 0x5817ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1328), GPR_U32(ctx, 3));
    // 0x5817d0: 0xc1d2586  jal         func_749618
    ctx->pc = 0x5817D0u;
    SET_GPR_U32(ctx, 31, 0x5817D8u);
    ctx->pc = 0x5817D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5817D0u;
    // 0x5817d4: 0xafbd04b0  sw          $sp, 0x4B0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 1200), GPR_U32(ctx, 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x5817D0u, 0x5817D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5817D8u;
label_5817d8:
    // 0x5817d8: 0xc1d25dc  jal         func_749770
    ctx->pc = 0x5817D8u;
    SET_GPR_U32(ctx, 31, 0x5817E0u);
    ctx->pc = 0x5817DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5817D8u;
    // 0x5817dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749770u, 0x5817D8u, 0x5817E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5817E0u;
label_5817e0:
    // 0x5817e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5817e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5817e4: 0xc1d2586  jal         func_749618
    ctx->pc = 0x5817E4u;
    SET_GPR_U32(ctx, 31, 0x5817ECu);
    ctx->pc = 0x5817E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5817E4u;
    // 0x5817e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x5817E4u, 0x5817ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5817ECu;
label_5817ec:
    // 0x5817ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5817ECu;
    {
        const bool branch_taken_0x5817ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5817F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5817ECu;
        // 0x5817f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5817ec) {
            ctx->pc = 0x581800u;
            goto label_581800;
        }
    }
    ctx->pc = 0x5817F4u;
    // 0x5817f4: 0xc1d25e2  jal         func_749788
    ctx->pc = 0x5817F4u;
    SET_GPR_U32(ctx, 31, 0x5817FCu);
    ctx->pc = 0x5817F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5817F4u;
    // 0x5817f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749788u, 0x5817F4u, 0x5817FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5817FCu;
label_5817fc:
    // 0x5817fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5817fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_581800:
    // 0x581800: 0x27a60480  addiu       $a2, $sp, 0x480
    ctx->pc = 0x581800u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1152));
    // 0x581804: 0x27a70550  addiu       $a3, $sp, 0x550
    ctx->pc = 0x581804u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1360));
    // 0x581808: 0x27a50560  addiu       $a1, $sp, 0x560
    ctx->pc = 0x581808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1376));
    // 0x58180c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x58180cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581810: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x581810u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581814: 0xc1605a6  jal         func_581698
    ctx->pc = 0x581814u;
    SET_GPR_U32(ctx, 31, 0x58181Cu);
    ctx->pc = 0x581818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581814u;
    // 0x581818: 0x27a80564  addiu       $t0, $sp, 0x564 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1380));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581698u, 0x581814u, 0x58181Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58181Cu;
label_58181c:
    // 0x58181c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x58181cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581820: 0xc1d2586  jal         func_749618
    ctx->pc = 0x581820u;
    SET_GPR_U32(ctx, 31, 0x581828u);
    ctx->pc = 0x581824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581820u;
    // 0x581824: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x581820u, 0x581828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581828u;
label_581828:
    // 0x581828: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x581828u;
    {
        const bool branch_taken_0x581828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58182Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581828u;
        // 0x58182c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581828) {
            ctx->pc = 0x58183Cu;
            goto label_58183c;
        }
    }
    ctx->pc = 0x581830u;
    // 0x581830: 0xc1d25e2  jal         func_749788
    ctx->pc = 0x581830u;
    SET_GPR_U32(ctx, 31, 0x581838u);
    ctx->pc = 0x581834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581830u;
    // 0x581834: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749788u, 0x581830u, 0x581838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581838u;
label_581838:
    // 0x581838: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x581838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_58183c:
    // 0x58183c: 0x27a70540  addiu       $a3, $sp, 0x540
    ctx->pc = 0x58183cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1344));
    // 0x581840: 0x2626002c  addiu       $a2, $s1, 0x2C
    ctx->pc = 0x581840u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    // 0x581844: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x581844u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581848: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x581848u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58184c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58184cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581850: 0xc1605a6  jal         func_581698
    ctx->pc = 0x581850u;
    SET_GPR_U32(ctx, 31, 0x581858u);
    ctx->pc = 0x581854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581850u;
    // 0x581854: 0x27a80568  addiu       $t0, $sp, 0x568 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581698u, 0x581850u, 0x581858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581858u;
label_581858:
    // 0x581858: 0x12a0000d  beqz        $s5, . + 4 + (0xD << 2)
    ctx->pc = 0x581858u;
    {
        const bool branch_taken_0x581858 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x58185Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581858u;
        // 0x58185c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581858) {
            ctx->pc = 0x581890u;
            goto label_581890;
        }
    }
    ctx->pc = 0x581860u;
    // 0x581860: 0xc1d2586  jal         func_749618
    ctx->pc = 0x581860u;
    SET_GPR_U32(ctx, 31, 0x581868u);
    ctx->pc = 0x581864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581860u;
    // 0x581864: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x581860u, 0x581868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581868u;
label_581868:
    // 0x581868: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x581868u;
    {
        const bool branch_taken_0x581868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58186Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581868u;
        // 0x58186c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581868) {
            ctx->pc = 0x58187Cu;
            goto label_58187c;
        }
    }
    ctx->pc = 0x581870u;
    // 0x581870: 0xc1d25e2  jal         func_749788
    ctx->pc = 0x581870u;
    SET_GPR_U32(ctx, 31, 0x581878u);
    ctx->pc = 0x581874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581870u;
    // 0x581874: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749788u, 0x581870u, 0x581878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581878u;
label_581878:
    // 0x581878: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x581878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_58187c:
    // 0x58187c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58187cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581880: 0x27a60500  addiu       $a2, $sp, 0x500
    ctx->pc = 0x581880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1280));
    // 0x581884: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x581884u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581888: 0xc1605a6  jal         func_581698
    ctx->pc = 0x581888u;
    SET_GPR_U32(ctx, 31, 0x581890u);
    ctx->pc = 0x58188Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581888u;
    // 0x58188c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581698u, 0x581888u, 0x581890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581890u;
label_581890:
    // 0x581890: 0x1260000d  beqz        $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x581890u;
    {
        const bool branch_taken_0x581890 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x581894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581890u;
        // 0x581894: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581890) {
            ctx->pc = 0x5818C8u;
            goto label_5818c8;
        }
    }
    ctx->pc = 0x581898u;
    // 0x581898: 0xc1d2586  jal         func_749618
    ctx->pc = 0x581898u;
    SET_GPR_U32(ctx, 31, 0x5818A0u);
    ctx->pc = 0x58189Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581898u;
    // 0x58189c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x581898u, 0x5818A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5818A0u;
label_5818a0:
    // 0x5818a0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5818A0u;
    {
        const bool branch_taken_0x5818a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5818a0) {
            ctx->pc = 0x5818A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5818A0u;
            // 0x5818a4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5818B4u;
            goto label_5818b4;
        }
    }
    ctx->pc = 0x5818A8u;
    // 0x5818a8: 0xc1d25e2  jal         func_749788
    ctx->pc = 0x5818A8u;
    SET_GPR_U32(ctx, 31, 0x5818B0u);
    ctx->pc = 0x5818ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5818A8u;
    // 0x5818ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749788u, 0x5818A8u, 0x5818B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5818B0u;
label_5818b0:
    // 0x5818b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5818b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5818b4:
    // 0x5818b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5818b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5818b8: 0x27a604c0  addiu       $a2, $sp, 0x4C0
    ctx->pc = 0x5818b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1216));
    // 0x5818bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5818bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5818c0: 0xc1605a6  jal         func_581698
    ctx->pc = 0x5818C0u;
    SET_GPR_U32(ctx, 31, 0x5818C8u);
    ctx->pc = 0x5818C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5818C0u;
    // 0x5818c4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581698u, 0x5818C0u, 0x5818C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5818C8u;
label_5818c8:
    // 0x5818c8: 0xc1d25e2  jal         func_749788
    ctx->pc = 0x5818C8u;
    SET_GPR_U32(ctx, 31, 0x5818D0u);
    ctx->pc = 0x5818CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5818C8u;
    // 0x5818cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749788u, 0x5818C8u, 0x5818D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5818D0u;
label_5818d0:
    // 0x5818d0: 0xc160822  jal         func_582088
    ctx->pc = 0x5818D0u;
    SET_GPR_U32(ctx, 31, 0x5818D8u);
    ctx->pc = 0x5818D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5818D0u;
    // 0x5818d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582088u, 0x5818D0u, 0x5818D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5818D8u;
label_5818d8:
    // 0x5818d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5818d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5818dc: 0xc1d25ce  jal         func_749738
    ctx->pc = 0x5818DCu;
    SET_GPR_U32(ctx, 31, 0x5818E4u);
    ctx->pc = 0x5818E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5818DCu;
    // 0x5818e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749738u, 0x5818DCu, 0x5818E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5818E4u;
label_5818e4:
    // 0x5818e4: 0x93a20560  lbu         $v0, 0x560($sp)
    ctx->pc = 0x5818e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1376)));
    // 0x5818e8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5818E8u;
    {
        const bool branch_taken_0x5818e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5818ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5818E8u;
        // 0x5818ec: 0x8e220014  lw          $v0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5818e8) {
            ctx->pc = 0x5818F8u;
            goto label_5818f8;
        }
    }
    ctx->pc = 0x5818F0u;
    // 0x5818f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5818F0u;
    {
        const bool branch_taken_0x5818f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5818F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5818F0u;
        // 0x5818f4: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5818f0) {
            ctx->pc = 0x581900u;
            goto label_581900;
        }
    }
    ctx->pc = 0x5818F8u;
label_5818f8:
    // 0x5818f8: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x5818f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x5818fc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5818fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_581900:
    // 0x581900: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x581900u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x581904: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x581904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581908: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x581908u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58190c: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x58190cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x581910: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x581910u;
    SET_GPR_U32(ctx, 31, 0x581918u);
    ctx->pc = 0x581914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581910u;
    // 0x581914: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x581910u, 0x581918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581918u;
label_581918:
    // 0x581918: 0x8fa50568  lw          $a1, 0x568($sp)
    ctx->pc = 0x581918u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1384)));
    // 0x58191c: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x58191cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x581920: 0x8fa60564  lw          $a2, 0x564($sp)
    ctx->pc = 0x581920u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1380)));
    // 0x581924: 0xc1f0b70  jal         func_7C2DC0
    ctx->pc = 0x581924u;
    SET_GPR_U32(ctx, 31, 0x58192Cu);
    ctx->pc = 0x581928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581924u;
    // 0x581928: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2DC0u, 0x581924u, 0x58192Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58192Cu;
label_58192c:
    // 0x58192c: 0x16a00010  bnez        $s5, . + 4 + (0x10 << 2)
    ctx->pc = 0x58192Cu;
    {
        const bool branch_taken_0x58192c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x58192c) {
            ctx->pc = 0x581970u;
            goto label_581970;
        }
    }
    ctx->pc = 0x581934u;
    // 0x581934: 0x16600006  bnez        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x581934u;
    {
        const bool branch_taken_0x581934 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x581938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581934u;
        // 0x581938: 0x938893d7  lbu         $t0, -0x6C29($gp) (Delay Slot)
        SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939607)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581934) {
            ctx->pc = 0x581950u;
            goto label_581950;
        }
    }
    ctx->pc = 0x58193Cu;
    // 0x58193c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x58193cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581940: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x581940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581944: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x581944u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x581948: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x581948u;
    {
        const bool branch_taken_0x581948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58194Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581948u;
        // 0x58194c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581948) {
            ctx->pc = 0x581988u;
            goto label_581988;
        }
    }
    ctx->pc = 0x581950u;
label_581950:
    // 0x581950: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x581950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581954: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x581954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581958: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x581958u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x58195c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58195cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581960: 0xc1d6eb0  jal         func_75BAC0
    ctx->pc = 0x581960u;
    SET_GPR_U32(ctx, 31, 0x581968u);
    ctx->pc = 0x581964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581960u;
    // 0x581964: 0x27a704c0  addiu       $a3, $sp, 0x4C0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75BAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75BAC0u, 0x581960u, 0x581968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581968u;
label_581968:
    // 0x581968: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x581968u;
    {
        const bool branch_taken_0x581968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58196Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581968u;
        // 0x58196c: 0x8e25005c  lw          $a1, 0x5C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581968) {
            ctx->pc = 0x5819B4u;
            goto label_5819b4;
        }
    }
    ctx->pc = 0x581970u;
label_581970:
    // 0x581970: 0x16600009  bnez        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x581970u;
    {
        const bool branch_taken_0x581970 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x581974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581970u;
        // 0x581974: 0x938893d7  lbu         $t0, -0x6C29($gp) (Delay Slot)
        SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939607)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581970) {
            ctx->pc = 0x581998u;
            goto label_581998;
        }
    }
    ctx->pc = 0x581978u;
    // 0x581978: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x581978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58197c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x58197cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x581980: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x581980u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x581984: 0x27a60500  addiu       $a2, $sp, 0x500
    ctx->pc = 0x581984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1280));
label_581988:
    // 0x581988: 0xc1d6eb0  jal         func_75BAC0
    ctx->pc = 0x581988u;
    SET_GPR_U32(ctx, 31, 0x581990u);
    ctx->pc = 0x58198Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581988u;
    // 0x58198c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75BAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75BAC0u, 0x581988u, 0x581990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581990u;
label_581990:
    // 0x581990: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x581990u;
    {
        const bool branch_taken_0x581990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x581994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581990u;
        // 0x581994: 0x8e25005c  lw          $a1, 0x5C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x581990) {
            ctx->pc = 0x5819B4u;
            goto label_5819b4;
        }
    }
    ctx->pc = 0x581998u;
label_581998:
    // 0x581998: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x581998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58199c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x58199cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5819a0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5819a0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5819a4: 0x27a60500  addiu       $a2, $sp, 0x500
    ctx->pc = 0x5819a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1280));
    // 0x5819a8: 0xc1d6eb0  jal         func_75BAC0
    ctx->pc = 0x5819A8u;
    SET_GPR_U32(ctx, 31, 0x5819B0u);
    ctx->pc = 0x5819ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5819A8u;
    // 0x5819ac: 0x27a704c0  addiu       $a3, $sp, 0x4C0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75BAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75BAC0u, 0x5819A8u, 0x5819B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5819B0u;
label_5819b0:
    // 0x5819b0: 0x8e25005c  lw          $a1, 0x5C($s1)
    ctx->pc = 0x5819b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_5819b4:
    // 0x5819b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5819b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5819b8: 0x94a20096  lhu         $v0, 0x96($a1)
    ctx->pc = 0x5819b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 150)));
    // 0x5819bc: 0xa4a200ae  sh          $v0, 0xAE($a1)
    ctx->pc = 0x5819bcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 174), (uint16_t)GPR_U32(ctx, 2));
    // 0x5819c0: 0x8e23005c  lw          $v1, 0x5C($s1)
    ctx->pc = 0x5819c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x5819c4: 0x94620098  lhu         $v0, 0x98($v1)
    ctx->pc = 0x5819c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 152)));
    // 0x5819c8: 0xa46200b0  sh          $v0, 0xB0($v1)
    ctx->pc = 0x5819c8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 176), (uint16_t)GPR_U32(ctx, 2));
    // 0x5819cc: 0x8e25005c  lw          $a1, 0x5C($s1)
    ctx->pc = 0x5819ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x5819d0: 0x94a2009a  lhu         $v0, 0x9A($a1)
    ctx->pc = 0x5819d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 154)));
    // 0x5819d4: 0xa4a200b2  sh          $v0, 0xB2($a1)
    ctx->pc = 0x5819d4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 178), (uint16_t)GPR_U32(ctx, 2));
    // 0x5819d8: 0x8e23005c  lw          $v1, 0x5C($s1)
    ctx->pc = 0x5819d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x5819dc: 0x94620072  lhu         $v0, 0x72($v1)
    ctx->pc = 0x5819dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 114)));
    // 0x5819e0: 0xa46200a8  sh          $v0, 0xA8($v1)
    ctx->pc = 0x5819e0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 168), (uint16_t)GPR_U32(ctx, 2));
    // 0x5819e4: 0x8e25005c  lw          $a1, 0x5C($s1)
    ctx->pc = 0x5819e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x5819e8: 0x94a20074  lhu         $v0, 0x74($a1)
    ctx->pc = 0x5819e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 116)));
    // 0x5819ec: 0xa4a200aa  sh          $v0, 0xAA($a1)
    ctx->pc = 0x5819ecu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 170), (uint16_t)GPR_U32(ctx, 2));
    // 0x5819f0: 0x8e23005c  lw          $v1, 0x5C($s1)
    ctx->pc = 0x5819f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x5819f4: 0x94620076  lhu         $v0, 0x76($v1)
    ctx->pc = 0x5819f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 118)));
    // 0x5819f8: 0xc1606b4  jal         func_581AD0
    ctx->pc = 0x5819F8u;
    SET_GPR_U32(ctx, 31, 0x581A00u);
    ctx->pc = 0x5819FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5819F8u;
    // 0x5819fc: 0xa46200ac  sh          $v0, 0xAC($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 172), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581AD0u, 0x5819F8u, 0x581A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581A00u;
label_581a00:
    // 0x581a00: 0xc1607f8  jal         func_581FE0
    ctx->pc = 0x581A00u;
    SET_GPR_U32(ctx, 31, 0x581A08u);
    ctx->pc = 0x581A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581A00u;
    // 0x581a04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581FE0u, 0x581A00u, 0x581A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581A08u;
label_581a08:
    // 0x581a08: 0x7bb005f0  lq          $s0, 0x5F0($sp)
    ctx->pc = 0x581a08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1520)));
    // 0x581a0c: 0x7bb105e0  lq          $s1, 0x5E0($sp)
    ctx->pc = 0x581a0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1504)));
    // 0x581a10: 0x7bb205d0  lq          $s2, 0x5D0($sp)
    ctx->pc = 0x581a10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1488)));
    // 0x581a14: 0x7bb305c0  lq          $s3, 0x5C0($sp)
    ctx->pc = 0x581a14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1472)));
    // 0x581a18: 0x7bb405b0  lq          $s4, 0x5B0($sp)
    ctx->pc = 0x581a18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1456)));
    // 0x581a1c: 0x7bb505a0  lq          $s5, 0x5A0($sp)
    ctx->pc = 0x581a1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1440)));
    // 0x581a20: 0x7bb60590  lq          $s6, 0x590($sp)
    ctx->pc = 0x581a20u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 1424)));
    // 0x581a24: 0x7bb70580  lq          $s7, 0x580($sp)
    ctx->pc = 0x581a24u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 1408)));
    // 0x581a28: 0xdfbf0570  ld          $ra, 0x570($sp)
    ctx->pc = 0x581a28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1392)));
    // 0x581a2c: 0xc7b40600  lwc1        $f20, 0x600($sp)
    ctx->pc = 0x581a2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x581a30: 0x3e00008  jr          $ra
    ctx->pc = 0x581A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x581A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x581A30u;
        // 0x581a34: 0x27bd0610  addiu       $sp, $sp, 0x610 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1552));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x581A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x581A38u;
}
