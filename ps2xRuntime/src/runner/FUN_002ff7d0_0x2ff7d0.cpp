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

// Function: FUN_002ff7d0
// Address: 0x2ff7d0 - 0x2ff8e0
void FUN_002ff7d0_0x2ff7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ff7d0_0x2ff7d0");
#endif

    switch (ctx->pc) {
        case 0x2ff7d0u: goto label_2ff7d0;
        case 0x2ff7d4u: goto label_2ff7d4;
        case 0x2ff7d8u: goto label_2ff7d8;
        case 0x2ff7dcu: goto label_2ff7dc;
        case 0x2ff7e0u: goto label_2ff7e0;
        case 0x2ff7e4u: goto label_2ff7e4;
        case 0x2ff7e8u: goto label_2ff7e8;
        case 0x2ff7ecu: goto label_2ff7ec;
        case 0x2ff7f0u: goto label_2ff7f0;
        case 0x2ff7f4u: goto label_2ff7f4;
        case 0x2ff7f8u: goto label_2ff7f8;
        case 0x2ff7fcu: goto label_2ff7fc;
        case 0x2ff800u: goto label_2ff800;
        case 0x2ff804u: goto label_2ff804;
        case 0x2ff808u: goto label_2ff808;
        case 0x2ff80cu: goto label_2ff80c;
        case 0x2ff810u: goto label_2ff810;
        case 0x2ff814u: goto label_2ff814;
        case 0x2ff818u: goto label_2ff818;
        case 0x2ff81cu: goto label_2ff81c;
        case 0x2ff820u: goto label_2ff820;
        case 0x2ff824u: goto label_2ff824;
        case 0x2ff828u: goto label_2ff828;
        case 0x2ff82cu: goto label_2ff82c;
        case 0x2ff830u: goto label_2ff830;
        case 0x2ff834u: goto label_2ff834;
        case 0x2ff838u: goto label_2ff838;
        case 0x2ff83cu: goto label_2ff83c;
        case 0x2ff840u: goto label_2ff840;
        case 0x2ff844u: goto label_2ff844;
        case 0x2ff848u: goto label_2ff848;
        case 0x2ff84cu: goto label_2ff84c;
        case 0x2ff850u: goto label_2ff850;
        case 0x2ff854u: goto label_2ff854;
        case 0x2ff858u: goto label_2ff858;
        case 0x2ff85cu: goto label_2ff85c;
        case 0x2ff860u: goto label_2ff860;
        case 0x2ff864u: goto label_2ff864;
        case 0x2ff868u: goto label_2ff868;
        case 0x2ff86cu: goto label_2ff86c;
        case 0x2ff870u: goto label_2ff870;
        case 0x2ff874u: goto label_2ff874;
        case 0x2ff878u: goto label_2ff878;
        case 0x2ff87cu: goto label_2ff87c;
        case 0x2ff880u: goto label_2ff880;
        case 0x2ff884u: goto label_2ff884;
        case 0x2ff888u: goto label_2ff888;
        case 0x2ff88cu: goto label_2ff88c;
        case 0x2ff890u: goto label_2ff890;
        case 0x2ff894u: goto label_2ff894;
        case 0x2ff898u: goto label_2ff898;
        case 0x2ff89cu: goto label_2ff89c;
        case 0x2ff8a0u: goto label_2ff8a0;
        case 0x2ff8a4u: goto label_2ff8a4;
        case 0x2ff8a8u: goto label_2ff8a8;
        case 0x2ff8acu: goto label_2ff8ac;
        case 0x2ff8b0u: goto label_2ff8b0;
        case 0x2ff8b4u: goto label_2ff8b4;
        case 0x2ff8b8u: goto label_2ff8b8;
        case 0x2ff8bcu: goto label_2ff8bc;
        case 0x2ff8c0u: goto label_2ff8c0;
        case 0x2ff8c4u: goto label_2ff8c4;
        case 0x2ff8c8u: goto label_2ff8c8;
        case 0x2ff8ccu: goto label_2ff8cc;
        case 0x2ff8d0u: goto label_2ff8d0;
        case 0x2ff8d4u: goto label_2ff8d4;
        case 0x2ff8d8u: goto label_2ff8d8;
        case 0x2ff8dcu: goto label_2ff8dc;
        default: break;
    }

    ctx->pc = 0x2ff7d0u;

label_2ff7d0:
    // 0x2ff7d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ff7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2ff7d4:
    // 0x2ff7d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2ff7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2ff7d8:
    // 0x2ff7d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ff7d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ff7dc:
    // 0x2ff7dc: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_2ff7e0:
    if (ctx->pc == 0x2FF7E0u) {
        ctx->pc = 0x2FF7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF7DCu;
        // 0x2ff7e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF7E4u;
        goto label_2ff7e4;
    }
    ctx->pc = 0x2FF7DCu;
    {
        const bool branch_taken_0x2ff7dc = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x2FF7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF7DCu;
        // 0x2ff7e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff7dc) {
            ctx->pc = 0x2FF7F0u;
            goto label_2ff7f0;
        }
    }
    ctx->pc = 0x2FF7E4u;
label_2ff7e4:
    // 0x2ff7e4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ff7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ff7e8:
    // 0x2ff7e8: 0x10000039  b           . + 4 + (0x39 << 2)
label_2ff7ec:
    if (ctx->pc == 0x2FF7ECu) {
        ctx->pc = 0x2FF7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF7E8u;
        // 0x2ff7ec: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF7F0u;
        goto label_2ff7f0;
    }
    ctx->pc = 0x2FF7E8u;
    {
        const bool branch_taken_0x2ff7e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF7E8u;
        // 0x2ff7ec: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff7e8) {
            ctx->pc = 0x2FF8D0u;
            goto label_2ff8d0;
        }
    }
    ctx->pc = 0x2FF7F0u;
label_2ff7f0:
    // 0x2ff7f0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2ff7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2ff7f4:
    // 0x2ff7f4: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2ff7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2ff7f8:
    // 0x2ff7f8: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2ff7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2ff7fc:
    // 0x2ff7fc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2ff7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2ff800:
    // 0x2ff800: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ff800u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ff804:
    // 0x2ff804: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ff804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2ff808:
    // 0x2ff808: 0xc0c5b7a  jal         func_316DE8
label_2ff80c:
    if (ctx->pc == 0x2FF80Cu) {
        ctx->pc = 0x2FF80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF808u;
        // 0x2ff80c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF810u;
        goto label_2ff810;
    }
    ctx->pc = 0x2FF808u;
    SET_GPR_U32(ctx, 31, 0x2FF810u);
    ctx->pc = 0x2FF80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF808u;
    // 0x2ff80c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2FF808u, 0x2FF810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF810u;
label_2ff810:
    // 0x2ff810: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x2ff810u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_2ff814:
    // 0x2ff814: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ff814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ff818:
    // 0x2ff818: 0x2486003c  addiu       $a2, $a0, 0x3C
    ctx->pc = 0x2ff818u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
label_2ff81c:
    // 0x2ff81c: 0x2485001c  addiu       $a1, $a0, 0x1C
    ctx->pc = 0x2ff81cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
label_2ff820:
    // 0x2ff820: 0xc0bf864  jal         func_2FE190
label_2ff824:
    if (ctx->pc == 0x2FF824u) {
        ctx->pc = 0x2FF824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF820u;
        // 0x2ff824: 0x8c87005c  lw          $a3, 0x5C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF828u;
        goto label_2ff828;
    }
    ctx->pc = 0x2FF820u;
    SET_GPR_U32(ctx, 31, 0x2FF828u);
    ctx->pc = 0x2FF824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF820u;
    // 0x2ff824: 0x8c87005c  lw          $a3, 0x5C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE190u, 0x2FF820u, 0x2FF828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF828u;
label_2ff828:
    // 0x2ff828: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x2ff828u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_2ff82c:
    // 0x2ff82c: 0x8d062cc4  lw          $a2, 0x2CC4($t0)
    ctx->pc = 0x2ff82cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11460)));
label_2ff830:
    // 0x2ff830: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_2ff834:
    if (ctx->pc == 0x2FF834u) {
        ctx->pc = 0x2FF834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF830u;
        // 0x2ff834: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF838u;
        goto label_2ff838;
    }
    ctx->pc = 0x2FF830u;
    {
        const bool branch_taken_0x2ff830 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF830u;
        // 0x2ff834: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff830) {
            ctx->pc = 0x2FF89Cu;
            goto label_2ff89c;
        }
    }
    ctx->pc = 0x2FF838u;
label_2ff838:
    // 0x2ff838: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2ff838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2ff83c:
    // 0x2ff83c: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x2ff83cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2ff840:
    // 0x2ff840: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2ff840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2ff844:
    // 0x2ff844: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x2ff844u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ff848:
    // 0x2ff848: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2ff848u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2ff84c:
    // 0x2ff84c: 0xad052cc4  sw          $a1, 0x2CC4($t0)
    ctx->pc = 0x2ff84cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11460), GPR_U32(ctx, 5));
label_2ff850:
    // 0x2ff850: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x2ff850u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_2ff854:
    // 0x2ff854: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x2ff854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2ff858:
    // 0x2ff858: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2ff858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2ff85c:
    // 0x2ff85c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2ff85cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ff860:
    // 0x2ff860: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2ff864:
    if (ctx->pc == 0x2FF864u) {
        ctx->pc = 0x2FF864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF860u;
        // 0x2ff864: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF868u;
        goto label_2ff868;
    }
    ctx->pc = 0x2FF860u;
    {
        const bool branch_taken_0x2ff860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ff860) {
            ctx->pc = 0x2FF864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FF860u;
            // 0x2ff864: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FF87Cu;
            goto label_2ff87c;
        }
    }
    ctx->pc = 0x2FF868u;
label_2ff868:
    // 0x2ff868: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2ff868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2ff86c:
    // 0x2ff86c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ff86cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2ff870:
    // 0x2ff870: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2ff870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2ff874:
    // 0x2ff874: 0x10000006  b           . + 4 + (0x6 << 2)
label_2ff878:
    if (ctx->pc == 0x2FF878u) {
        ctx->pc = 0x2FF878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF874u;
        // 0x2ff878: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF87Cu;
        goto label_2ff87c;
    }
    ctx->pc = 0x2FF874u;
    {
        const bool branch_taken_0x2ff874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF874u;
        // 0x2ff878: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff874) {
            ctx->pc = 0x2FF890u;
            goto label_2ff890;
        }
    }
    ctx->pc = 0x2FF87Cu;
label_2ff87c:
    // 0x2ff87c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ff87cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ff880:
    // 0x2ff880: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ff880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ff884:
    // 0x2ff884: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ff884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ff888:
    // 0x2ff888: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2ff888u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_2ff88c:
    // 0x2ff88c: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x2ff88cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_2ff890:
    // 0x2ff890: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x2ff890u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2ff894:
    // 0x2ff894: 0x1000000e  b           . + 4 + (0xE << 2)
label_2ff898:
    if (ctx->pc == 0x2FF898u) {
        ctx->pc = 0x2FF898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF894u;
        // 0x2ff898: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF89Cu;
        goto label_2ff89c;
    }
    ctx->pc = 0x2FF894u;
    {
        const bool branch_taken_0x2ff894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF894u;
        // 0x2ff898: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff894) {
            ctx->pc = 0x2FF8D0u;
            goto label_2ff8d0;
        }
    }
    ctx->pc = 0x2FF89Cu;
label_2ff89c:
    // 0x2ff89c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ff89cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ff8a0:
    // 0x2ff8a0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2ff8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2ff8a4:
    // 0x2ff8a4: 0x40f809  jalr        $v0
label_2ff8a8:
    if (ctx->pc == 0x2FF8A8u) {
        ctx->pc = 0x2FF8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF8A4u;
        // 0x2ff8a8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF8ACu;
        goto label_2ff8ac;
    }
    ctx->pc = 0x2FF8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FF8ACu);
        ctx->pc = 0x2FF8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF8A4u;
        // 0x2ff8a8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF8A4u, 0x2FF8ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FF8ACu;
label_2ff8ac:
    // 0x2ff8ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ff8acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ff8b0:
    // 0x2ff8b0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2ff8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2ff8b4:
    // 0x2ff8b4: 0xc0ca318  jal         func_328C60
label_2ff8b8:
    if (ctx->pc == 0x2FF8B8u) {
        ctx->pc = 0x2FF8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF8B4u;
        // 0x2ff8b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF8BCu;
        goto label_2ff8bc;
    }
    ctx->pc = 0x2FF8B4u;
    SET_GPR_U32(ctx, 31, 0x2FF8BCu);
    ctx->pc = 0x2FF8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF8B4u;
    // 0x2ff8b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2FF8B4u, 0x2FF8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF8BCu;
label_2ff8bc:
    // 0x2ff8bc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2ff8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2ff8c0:
    // 0x2ff8c0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2ff8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2ff8c4:
    // 0x2ff8c4: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2ff8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2ff8c8:
    // 0x2ff8c8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2ff8c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ff8cc:
    // 0x2ff8cc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2ff8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2ff8d0:
    // 0x2ff8d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2ff8d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ff8d4:
    // 0x2ff8d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ff8d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ff8d8:
    // 0x2ff8d8: 0x3e00008  jr          $ra
label_2ff8dc:
    if (ctx->pc == 0x2FF8DCu) {
        ctx->pc = 0x2FF8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF8D8u;
        // 0x2ff8dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF8E0u;
        goto label_fallthrough_0x2ff8d8;
    }
    ctx->pc = 0x2FF8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FF8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF8D8u;
        // 0x2ff8dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF8D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ff8d8:
    ctx->pc = 0x2FF8E0u;
}
