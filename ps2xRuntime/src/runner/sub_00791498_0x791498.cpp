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

// Function: sub_00791498
// Address: 0x791498 - 0x791718
void sub_00791498_0x791498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00791498_0x791498");
#endif

    switch (ctx->pc) {
        case 0x791540u: goto label_791540;
        case 0x79155cu: goto label_79155c;
        case 0x7915a0u: goto label_7915a0;
        case 0x7915a8u: goto label_7915a8;
        case 0x7915f8u: goto label_7915f8;
        case 0x791650u: goto label_791650;
        case 0x791670u: goto label_791670;
        case 0x7916fcu: goto label_7916fc;
        default: break;
    }

    ctx->pc = 0x791498u;

    // 0x791498: 0x42602  srl         $a0, $a0, 24
    ctx->pc = 0x791498u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 24));
    // 0x79149c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x79149cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7914a0: 0x851818  mult        $v1, $a0, $a1
    ctx->pc = 0x7914a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7914a4: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7914a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7914a8: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7914a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7914ac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7914acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7914b0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7914b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7914b4: 0x24420190  addiu       $v0, $v0, 0x190
    ctx->pc = 0x7914b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 400));
    // 0x7914b8: 0x853018  mult        $a2, $a0, $a1
    ctx->pc = 0x7914b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x7914bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7914bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7914c0: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x7914c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7914c4: 0xaca00014  sw          $zero, 0x14($a1)
    ctx->pc = 0x7914c4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 0));
    // 0x7914c8: 0xc22021  addu        $a0, $a2, $v0
    ctx->pc = 0x7914c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7914cc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7914ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7914d0: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x7914D0u;
    {
        const bool branch_taken_0x7914d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7914d0) {
            ctx->pc = 0x7914D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7914D0u;
            // 0x7914d4: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7914F8u;
            goto label_7914f8;
        }
    }
    ctx->pc = 0x7914D8u;
    // 0x7914d8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x7914d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7914dc: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7914DCu;
    {
        const bool branch_taken_0x7914dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7914E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7914DCu;
        // 0x7914e0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7914dc) {
            ctx->pc = 0x7914E8u;
            goto label_7914e8;
        }
    }
    ctx->pc = 0x7914E4u;
    // 0x7914e4: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x7914e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_7914e8:
    // 0x7914e8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7914e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7914ec: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7914ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7914f0: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x7914f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x7914f4: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x7914f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_7914f8:
    // 0x7914f8: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7914f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7914fc: 0x8c6201b8  lw          $v0, 0x1B8($v1)
    ctx->pc = 0x7914fcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9501B8u));
    // 0x791500: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x791500u;
    {
        const bool branch_taken_0x791500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x791504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791500u;
        // 0x791504: 0x246601b8  addiu       $a2, $v1, 0x1B8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791500) {
            ctx->pc = 0x791510u;
            goto label_791510;
        }
    }
    ctx->pc = 0x791508u;
    // 0x791508: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x791508u;
    {
        const bool branch_taken_0x791508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79150Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791508u;
        // 0x79150c: 0xac6501b8  sw          $a1, 0x1B8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 440), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791508) {
            ctx->pc = 0x791518u;
            goto label_791518;
        }
    }
    ctx->pc = 0x791510u;
label_791510:
    // 0x791510: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x791510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x791514: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x791514u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_791518:
    // 0x791518: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x791518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x79151c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x79151cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x791520: 0x8e04335c  lw          $a0, 0x335C($s0)
    ctx->pc = 0x791520u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x91335Cu));
    // 0x791524: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x791524u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x791528: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x791528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x79152c: 0xacc50004  sw          $a1, 0x4($a2)
    ctx->pc = 0x79152cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 5));
    // 0x791530: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x791530u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
    // 0x791534: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x791534u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x791538: 0xc207e08  jal         func_81F820
    ctx->pc = 0x791538u;
    SET_GPR_U32(ctx, 31, 0x791540u);
    ctx->pc = 0x79153Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x791538u;
    // 0x79153c: 0xac603354  sw          $zero, 0x3354($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 13140), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F820u, 0x791538u, 0x791540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x791540u;
label_791540:
    // 0x791540: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x791540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x791544: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x791544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x791548: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x791548u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x79154c: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x79154Cu;
    {
        const bool branch_taken_0x79154c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x79154c) {
            ctx->pc = 0x791550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79154Cu;
            // 0x791550: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x791560u;
            goto label_791560;
        }
    }
    ctx->pc = 0x791554u;
    // 0x791554: 0xc207df4  jal         func_81F7D0
    ctx->pc = 0x791554u;
    SET_GPR_U32(ctx, 31, 0x79155Cu);
    ctx->pc = 0x791558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x791554u;
    // 0x791558: 0x8e04335c  lw          $a0, 0x335C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7D0u, 0x791554u, 0x79155Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79155Cu;
label_79155c:
    // 0x79155c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x79155cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_791560:
    // 0x791560: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x791560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x791564: 0x3e00008  jr          $ra
    ctx->pc = 0x791564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x791568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791564u;
        // 0x791568: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x791564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79156Cu;
    // 0x79156c: 0x0  nop
    ctx->pc = 0x79156cu;
    // NOP
    // 0x791570: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x791570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x791574: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x791574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x791578: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x791578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x79157c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x79157cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x791580: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x791580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x791584: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x791584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x791588: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x791588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x79158c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x79158cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x791590: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x791590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x791594: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x791594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x791598: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x791598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x79159c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x79159cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_7915a0:
    // 0x7915a0: 0xc207df8  jal         func_81F7E0
    ctx->pc = 0x7915A0u;
    SET_GPR_U32(ctx, 31, 0x7915A8u);
    ctx->pc = 0x7915A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7915A0u;
    // 0x7915a4: 0x8c44335c  lw          $a0, 0x335C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x7915A0u, 0x7915A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7915A8u;
label_7915a8:
    // 0x7915a8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7915a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7915ac: 0x8c433354  lw          $v1, 0x3354($v0)
    ctx->pc = 0x7915acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x913354u));
    // 0x7915b0: 0x1460fffb  bnez        $v1, . + 4 + (-0x5 << 2)
    ctx->pc = 0x7915B0u;
    {
        const bool branch_taken_0x7915b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7915B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7915B0u;
        // 0x7915b4: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7915b0) {
            ctx->pc = 0x7915A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7915a0;
        }
    }
    ctx->pc = 0x7915B8u;
    // 0x7915b8: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7915b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7915bc: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x7915bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x7915c0: 0x246701f8  addiu       $a3, $v1, 0x1F8
    ctx->pc = 0x7915c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x7915c4: 0x245720a0  addiu       $s7, $v0, 0x20A0
    ctx->pc = 0x7915c4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 8352));
    // 0x7915c8: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7915c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7915cc: 0x3c150095  lui         $s5, 0x95
    ctx->pc = 0x7915ccu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)149 << 16));
    // 0x7915d0: 0x24630190  addiu       $v1, $v1, 0x190
    ctx->pc = 0x7915d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 400));
    // 0x7915d4: 0x3c050095  lui         $a1, 0x95
    ctx->pc = 0x7915d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
    // 0x7915d8: 0x26b30160  addiu       $s3, $s5, 0x160
    ctx->pc = 0x7915d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 352));
    // 0x7915dc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x7915dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x7915e0: 0x24160030  addiu       $s6, $zero, 0x30
    ctx->pc = 0x7915e0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x7915e4: 0x24620018  addiu       $v0, $v1, 0x18
    ctx->pc = 0x7915e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
    // 0x7915e8: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7915e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
    // 0x7915ec: 0x24840190  addiu       $a0, $a0, 0x190
    ctx->pc = 0x7915ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 400));
    // 0x7915f0: 0x3c1e0091  lui         $fp, 0x91
    ctx->pc = 0x7915f0u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)145 << 16));
    // 0x7915f4: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x7915f4u;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x9501A8u));
label_7915f8:
    // 0x7915f8: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x7915f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x7915fc: 0x12400041  beqz        $s2, . + 4 + (0x41 << 2)
    ctx->pc = 0x7915FCu;
    {
        const bool branch_taken_0x7915fc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x791600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7915FCu;
        // 0x791600: 0x44182a  slt         $v1, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7915fc) {
            ctx->pc = 0x791704u;
            goto label_791704;
        }
    }
    ctx->pc = 0x791604u;
    // 0x791604: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x791604u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x791608: 0x24b10148  addiu       $s1, $a1, 0x148
    ctx->pc = 0x791608u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 328));
    // 0x79160c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x79160cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x791610: 0x24140008  addiu       $s4, $zero, 0x8
    ctx->pc = 0x791610u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x791614: 0xaca20148  sw          $v0, 0x148($a1)
    ctx->pc = 0x791614u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 328), GPR_U32(ctx, 2));
    // 0x791618: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x791618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x79161c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x79161cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x791620: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x791620u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x791624: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x791624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x791628: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x791628u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x79162c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x79162cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x791630: 0x54740004  bnel        $v1, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x791630u;
    {
        const bool branch_taken_0x791630 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        if (branch_taken_0x791630) {
            ctx->pc = 0x791634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x791630u;
            // 0x791634: 0x7fa60000  sq          $a2, 0x0($sp) (Delay Slot)
            WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x791644u;
            goto label_791644;
        }
    }
    ctx->pc = 0x791638u;
    // 0x791638: 0x8ee20004  lw          $v0, 0x4($s7)
    ctx->pc = 0x791638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
    // 0x79163c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x79163cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x791640: 0x7fa60000  sq          $a2, 0x0($sp)
    ctx->pc = 0x791640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 6));
label_791644:
    // 0x791644: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x791644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x791648: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x791648u;
    SET_GPR_U32(ctx, 31, 0x791650u);
    ctx->pc = 0x79164Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x791648u;
    // 0x79164c: 0x7fa70010  sq          $a3, 0x10($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x791648u, 0x791650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x791650u;
label_791650:
    // 0x791650: 0x7ba70010  lq          $a3, 0x10($sp)
    ctx->pc = 0x791650u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x791654: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x791654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x791658: 0x7ba60000  lq          $a2, 0x0($sp)
    ctx->pc = 0x791658u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79165c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x79165cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x791660: 0x8ce20170  lw          $v0, 0x170($a3)
    ctx->pc = 0x791660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 368)));
    // 0x791664: 0xacc23364  sw          $v0, 0x3364($a2)
    ctx->pc = 0x791664u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 13156), GPR_U32(ctx, 2));
    // 0x791668: 0xc207ed8  jal         func_81FB60
    ctx->pc = 0x791668u;
    SET_GPR_U32(ctx, 31, 0x791670u);
    ctx->pc = 0x81FB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FB60u, 0x791668u, 0x791670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x791670u;
label_791670:
    // 0x791670: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x791670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x791674: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x791674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x791678: 0xafc23358  sw          $v0, 0x3358($fp)
    ctx->pc = 0x791678u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 13144), GPR_U32(ctx, 2));
    // 0x79167c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x79167cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x791680: 0xac443354  sw          $a0, 0x3354($v0)
    ctx->pc = 0x791680u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x913354u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x913354u, _value); } while (0);
    // 0x791684: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x791684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x791688: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x791688u;
    {
        const bool branch_taken_0x791688 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x79168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791688u;
        // 0x79168c: 0x3c050095  lui         $a1, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791688) {
            ctx->pc = 0x7916A8u;
            goto label_7916a8;
        }
    }
    ctx->pc = 0x791690u;
    // 0x791690: 0xa2b60160  sb          $s6, 0x160($s5)
    ctx->pc = 0x791690u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 352), (uint8_t)GPR_U32(ctx, 22));
    // 0x791694: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x791694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x791698: 0xae630010  sw          $v1, 0x10($s3)
    ctx->pc = 0x791698u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 3));
    // 0x79169c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x79169cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7916a0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x7916A0u;
    {
        const bool branch_taken_0x7916a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7916A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7916A0u;
        // 0x7916a4: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7916a0) {
            ctx->pc = 0x7916E0u;
            goto label_7916e0;
        }
    }
    ctx->pc = 0x7916A8u;
label_7916a8:
    // 0x7916a8: 0x5474000e  bnel        $v1, $s4, . + 4 + (0xE << 2)
    ctx->pc = 0x7916A8u;
    {
        const bool branch_taken_0x7916a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        if (branch_taken_0x7916a8) {
            ctx->pc = 0x7916ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7916A8u;
            // 0x7916ac: 0x24a50160  addiu       $a1, $a1, 0x160 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 352));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7916E4u;
            goto label_7916e4;
        }
    }
    ctx->pc = 0x7916B0u;
    // 0x7916b0: 0xa2b60160  sb          $s6, 0x160($s5)
    ctx->pc = 0x7916b0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 352), (uint8_t)GPR_U32(ctx, 22));
    // 0x7916b4: 0xae640010  sw          $a0, 0x10($s3)
    ctx->pc = 0x7916b4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 4));
    // 0x7916b8: 0x8ee20004  lw          $v0, 0x4($s7)
    ctx->pc = 0x7916b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
    // 0x7916bc: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x7916bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x7916c0: 0xae620018  sw          $v0, 0x18($s3)
    ctx->pc = 0x7916c0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 2));
    // 0x7916c4: 0xae630014  sw          $v1, 0x14($s3)
    ctx->pc = 0x7916c4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 3));
    // 0x7916c8: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x7916c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x7916cc: 0xae62001c  sw          $v0, 0x1C($s3)
    ctx->pc = 0x7916ccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
    // 0x7916d0: 0x96430010  lhu         $v1, 0x10($s2)
    ctx->pc = 0x7916d0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x7916d4: 0xa6630020  sh          $v1, 0x20($s3)
    ctx->pc = 0x7916d4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 32), (uint16_t)GPR_U32(ctx, 3));
    // 0x7916d8: 0x96420018  lhu         $v0, 0x18($s2)
    ctx->pc = 0x7916d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x7916dc: 0xa6620022  sh          $v0, 0x22($s3)
    ctx->pc = 0x7916dcu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 34), (uint16_t)GPR_U32(ctx, 2));
label_7916e0:
    // 0x7916e0: 0x24a50160  addiu       $a1, $a1, 0x160
    ctx->pc = 0x7916e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 352));
label_7916e4:
    // 0x7916e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7916e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7916e8: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x7916e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x7916ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7916ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7916f0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7916f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7916f4: 0xc2084ec  jal         func_8213B0
    ctx->pc = 0x7916F4u;
    SET_GPR_U32(ctx, 31, 0x7916FCu);
    ctx->pc = 0x7916F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7916F4u;
    // 0x7916f8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8213B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8213B0u, 0x7916F4u, 0x7916FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7916FCu;
label_7916fc:
    // 0x7916fc: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x7916FCu;
    {
        const bool branch_taken_0x7916fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x791700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7916FCu;
        // 0x791700: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7916fc) {
            ctx->pc = 0x7915A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7915a0;
        }
    }
    ctx->pc = 0x791704u;
label_791704:
    // 0x791704: 0x5060ffbc  beql        $v1, $zero, . + 4 + (-0x44 << 2)
    ctx->pc = 0x791704u;
    {
        const bool branch_taken_0x791704 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x791704) {
            ctx->pc = 0x791708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x791704u;
            // 0x791708: 0x8c520000  lw          $s2, 0x0($v0) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7915F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7915f8;
        }
    }
    ctx->pc = 0x79170Cu;
    // 0x79170c: 0x1000ffa4  b           . + 4 + (-0x5C << 2)
    ctx->pc = 0x79170Cu;
    {
        const bool branch_taken_0x79170c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x791710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79170Cu;
        // 0x791710: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79170c) {
            ctx->pc = 0x7915A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7915a0;
        }
    }
    ctx->pc = 0x791714u;
    // 0x791714: 0x0  nop
    ctx->pc = 0x791714u;
    // NOP
}
