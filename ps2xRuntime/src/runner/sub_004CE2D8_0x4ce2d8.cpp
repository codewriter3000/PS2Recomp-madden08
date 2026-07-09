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

// Function: sub_004CE2D8
// Address: 0x4ce2d8 - 0x4ce8c8
void sub_004CE2D8_0x4ce2d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004CE2D8_0x4ce2d8");
#endif

    switch (ctx->pc) {
        case 0x4ce334u: goto label_4ce334;
        case 0x4ce38cu: goto label_4ce38c;
        case 0x4ce39cu: goto label_4ce39c;
        case 0x4ce524u: goto label_4ce524;
        case 0x4ce530u: goto label_4ce530;
        case 0x4ce544u: goto label_4ce544;
        case 0x4ce550u: goto label_4ce550;
        case 0x4ce55cu: goto label_4ce55c;
        case 0x4ce578u: goto label_4ce578;
        case 0x4ce5c8u: goto label_4ce5c8;
        case 0x4ce610u: goto label_4ce610;
        case 0x4ce654u: goto label_4ce654;
        case 0x4ce668u: goto label_4ce668;
        case 0x4ce674u: goto label_4ce674;
        case 0x4ce680u: goto label_4ce680;
        case 0x4ce694u: goto label_4ce694;
        case 0x4ce6f8u: goto label_4ce6f8;
        case 0x4ce708u: goto label_4ce708;
        case 0x4ce718u: goto label_4ce718;
        case 0x4ce72cu: goto label_4ce72c;
        case 0x4ce740u: goto label_4ce740;
        case 0x4ce780u: goto label_4ce780;
        case 0x4ce79cu: goto label_4ce79c;
        case 0x4ce808u: goto label_4ce808;
        case 0x4ce890u: goto label_4ce890;
        default: break;
    }

    ctx->pc = 0x4ce2d8u;

    // 0x4ce2d8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x4ce2d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x4ce2dc: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x4ce2dcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x4ce2e0: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x4ce2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x4ce2e4: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x4ce2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x4ce2e8: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x4ce2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x4ce2ec: 0x24b40b98  addiu       $s4, $a1, 0xB98
    ctx->pc = 0x4ce2ecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), 2968));
    // 0x4ce2f0: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x4ce2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x4ce2f4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x4ce2f4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce2f8: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x4ce2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x4ce2fc: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x4ce2fcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce300: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x4ce300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x4ce304: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x4ce304u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce308: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x4ce308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x4ce30c: 0x24100005  addiu       $s0, $zero, 0x5
    ctx->pc = 0x4ce30cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4ce310: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x4ce310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x4ce314: 0x26b10b98  addiu       $s1, $s5, 0xB98
    ctx->pc = 0x4ce314u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 2968));
    // 0x4ce318: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x4ce318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x4ce31c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x4ce31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x4ce320: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4ce320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4ce324: 0xafa80014  sw          $t0, 0x14($sp)
    ctx->pc = 0x4ce324u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 8));
    // 0x4ce328: 0xafaa001c  sw          $t2, 0x1C($sp)
    ctx->pc = 0x4ce328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 10));
    // 0x4ce32c: 0xc147480  jal         func_51D200
    ctx->pc = 0x4CE32Cu;
    SET_GPR_U32(ctx, 31, 0x4CE334u);
    ctx->pc = 0x4CE330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE32Cu;
    // 0x4ce330: 0xafa90018  sw          $t1, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4CE32Cu, 0x4CE334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE334u;
label_4ce334:
    // 0x4ce334: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x4ce334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4ce338: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4ce338u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce33c: 0x86a20b98  lh          $v0, 0xB98($s5)
    ctx->pc = 0x4ce33cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 2968)));
    // 0x4ce340: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4CE340u;
    {
        const bool branch_taken_0x4ce340 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ce340) {
            ctx->pc = 0x4CE344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CE340u;
            // 0x4ce344: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CE348u;
            goto label_4ce348;
        }
    }
    ctx->pc = 0x4CE348u;
label_4ce348:
    // 0x4ce348: 0x86240002  lh          $a0, 0x2($s1)
    ctx->pc = 0x4ce348u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4ce34c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4ce34cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4ce350: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x4ce350u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4ce354: 0x90001a  div         $zero, $a0, $s0
    ctx->pc = 0x4ce354u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4ce358: 0x86230008  lh          $v1, 0x8($s1)
    ctx->pc = 0x4ce358u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x4ce35c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x4ce35cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4ce360: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x4ce360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x4ce364: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x4ce364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x4ce368: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x4ce368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x4ce36c: 0x2012  mflo        $a0
    ctx->pc = 0x4ce36cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x4ce370: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x4ce370u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4ce374: 0x1012  mflo        $v0
    ctx->pc = 0x4ce374u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x4ce378: 0x70001a  div         $zero, $v1, $s0
    ctx->pc = 0x4ce378u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4ce37c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4ce37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4ce380: 0x1812  mflo        $v1
    ctx->pc = 0x4ce380u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x4ce384: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x4CE384u;
    SET_GPR_U32(ctx, 31, 0x4CE38Cu);
    ctx->pc = 0x4CE388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE384u;
    // 0x4ce388: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x4CE384u, 0x4CE38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE38Cu;
label_4ce38c:
    // 0x4ce38c: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4CE38Cu;
    {
        const bool branch_taken_0x4ce38c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ce38c) {
            ctx->pc = 0x4CE390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CE38Cu;
            // 0x4ce390: 0x8682001c  lh          $v0, 0x1C($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CE3BCu;
            goto label_4ce3bc;
        }
    }
    ctx->pc = 0x4CE394u;
    // 0x4ce394: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4CE394u;
    SET_GPR_U32(ctx, 31, 0x4CE39Cu);
    ctx->pc = 0x4CE398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE394u;
    // 0x4ce398: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4CE394u, 0x4CE39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE39Cu;
label_4ce39c:
    // 0x4ce39c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4CE39Cu;
    {
        const bool branch_taken_0x4ce39c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ce39c) {
            ctx->pc = 0x4CE3A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CE39Cu;
            // 0x4ce3a0: 0x8682001c  lh          $v0, 0x1C($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CE3BCu;
            goto label_4ce3bc;
        }
    }
    ctx->pc = 0x4CE3A4u;
    // 0x4ce3a4: 0x8682001a  lh          $v0, 0x1A($s4)
    ctx->pc = 0x4ce3a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 26)));
    // 0x4ce3a8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4ce3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4ce3ac: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4CE3ACu;
    {
        const bool branch_taken_0x4ce3ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ce3ac) {
            ctx->pc = 0x4CE3B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CE3ACu;
            // 0x4ce3b0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CE3B4u;
            goto label_4ce3b4;
        }
    }
    ctx->pc = 0x4CE3B4u;
label_4ce3b4:
    // 0x4ce3b4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4CE3B4u;
    {
        const bool branch_taken_0x4ce3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CE3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE3B4u;
        // 0x4ce3b8: 0x50001a  div         $zero, $v0, $s0 (Delay Slot)
        { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce3b4) {
            ctx->pc = 0x4CE3CCu;
            goto label_4ce3cc;
        }
    }
    ctx->pc = 0x4CE3BCu;
label_4ce3bc:
    // 0x4ce3bc: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4ce3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4ce3c0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4CE3C0u;
    {
        const bool branch_taken_0x4ce3c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ce3c0) {
            ctx->pc = 0x4CE3C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CE3C0u;
            // 0x4ce3c4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CE3C8u;
            goto label_4ce3c8;
        }
    }
    ctx->pc = 0x4CE3C8u;
label_4ce3c8:
    // 0x4ce3c8: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x4ce3c8u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_4ce3cc:
    // 0x4ce3cc: 0x1012  mflo        $v0
    ctx->pc = 0x4ce3ccu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x4ce3d0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4ce3d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce3d4: 0x86820000  lh          $v0, 0x0($s4)
    ctx->pc = 0x4ce3d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x4ce3d8: 0x2409000a  addiu       $t1, $zero, 0xA
    ctx->pc = 0x4ce3d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4ce3dc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x4ce3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4ce3e0: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4CE3E0u;
    {
        const bool branch_taken_0x4ce3e0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ce3e0) {
            ctx->pc = 0x4CE3E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CE3E0u;
            // 0x4ce3e4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CE3E8u;
            goto label_4ce3e8;
        }
    }
    ctx->pc = 0x4CE3E8u;
label_4ce3e8:
    // 0x4ce3e8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4ce3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4ce3ec: 0x49001a  div         $zero, $v0, $t1
    ctx->pc = 0x4ce3ecu;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4ce3f0: 0x86250002  lh          $a1, 0x2($s1)
    ctx->pc = 0x4ce3f0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4ce3f4: 0x86230008  lh          $v1, 0x8($s1)
    ctx->pc = 0x4ce3f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x4ce3f8: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x4ce3f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4ce3fc: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x4ce3fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x4ce400: 0x2d070004  sltiu       $a3, $t0, 0x4
    ctx->pc = 0x4ce400u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x4ce404: 0x1012  mflo        $v0
    ctx->pc = 0x4ce404u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x4ce408: 0xa4001a  div         $zero, $a1, $a0
    ctx->pc = 0x4ce408u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4ce40c: 0x2812  mflo        $a1
    ctx->pc = 0x4ce40cu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x4ce410: 0x64001a  div         $zero, $v1, $a0
    ctx->pc = 0x4ce410u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4ce414: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x4ce414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4ce418: 0x1812  mflo        $v1
    ctx->pc = 0x4ce418u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x4ce41c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4ce41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4ce420: 0x10e0001d  beqz        $a3, . + 4 + (0x1D << 2)
    ctx->pc = 0x4CE420u;
    {
        const bool branch_taken_0x4ce420 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CE424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE420u;
        // 0x4ce424: 0x2629821  addu        $s3, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce420) {
            ctx->pc = 0x4CE498u;
            goto label_4ce498;
        }
    }
    ctx->pc = 0x4CE428u;
    // 0x4ce428: 0xc6e10014  lwc1        $f1, 0x14($s7)
    ctx->pc = 0x4ce428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ce42c: 0xc7c00014  lwc1        $f0, 0x14($fp)
    ctx->pc = 0x4ce42cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ce430: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4ce430u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ce434: 0x0  nop
    ctx->pc = 0x4ce434u;
    // NOP
    // 0x4ce438: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4CE438u;
    {
        const bool branch_taken_0x4ce438 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CE43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE438u;
        // 0x4ce43c: 0x1310c0  sll         $v0, $s3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce438) {
            ctx->pc = 0x4CE460u;
            goto label_4ce460;
        }
    }
    ctx->pc = 0x4CE440u;
    // 0x4ce440: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x4ce440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4ce444: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x4ce444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x4ce448: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4CE448u;
    {
        const bool branch_taken_0x4ce448 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ce448) {
            ctx->pc = 0x4CE44Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CE448u;
            // 0x4ce44c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CE450u;
            goto label_4ce450;
        }
    }
    ctx->pc = 0x4CE450u;
label_4ce450:
    // 0x4ce450: 0x49001a  div         $zero, $v0, $t1
    ctx->pc = 0x4ce450u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4ce454: 0x1012  mflo        $v0
    ctx->pc = 0x4ce454u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x4ce458: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4CE458u;
    {
        const bool branch_taken_0x4ce458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CE45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE458u;
        // 0x4ce45c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce458) {
            ctx->pc = 0x4CE48Cu;
            goto label_4ce48c;
        }
    }
    ctx->pc = 0x4CE460u;
label_4ce460:
    // 0x4ce460: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4ce460u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ce464: 0x0  nop
    ctx->pc = 0x4ce464u;
    // NOP
    // 0x4ce468: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4CE468u;
    {
        const bool branch_taken_0x4ce468 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CE46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE468u;
        // 0x4ce46c: 0x1210c0  sll         $v0, $s2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce468) {
            ctx->pc = 0x4CE48Cu;
            goto label_4ce48c;
        }
    }
    ctx->pc = 0x4CE470u;
    // 0x4ce470: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x4ce470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4ce474: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x4ce474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x4ce478: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4CE478u;
    {
        const bool branch_taken_0x4ce478 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ce478) {
            ctx->pc = 0x4CE47Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CE478u;
            // 0x4ce47c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CE480u;
            goto label_4ce480;
        }
    }
    ctx->pc = 0x4CE480u;
label_4ce480:
    // 0x4ce480: 0x49001a  div         $zero, $v0, $t1
    ctx->pc = 0x4ce480u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4ce484: 0x1012  mflo        $v0
    ctx->pc = 0x4ce484u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x4ce488: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4ce488u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4ce48c:
    // 0x4ce48c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ce48cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ce490: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x4CE490u;
    {
        const bool branch_taken_0x4ce490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CE494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE490u;
        // 0x4ce494: 0xafa20028  sw          $v0, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce490) {
            ctx->pc = 0x4CE4FCu;
            goto label_4ce4fc;
        }
    }
    ctx->pc = 0x4CE498u;
label_4ce498:
    // 0x4ce498: 0xc6e10010  lwc1        $f1, 0x10($s7)
    ctx->pc = 0x4ce498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ce49c: 0xc7c00010  lwc1        $f0, 0x10($fp)
    ctx->pc = 0x4ce49cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ce4a0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4ce4a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ce4a4: 0x0  nop
    ctx->pc = 0x4ce4a4u;
    // NOP
    // 0x4ce4a8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4CE4A8u;
    {
        const bool branch_taken_0x4ce4a8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CE4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE4A8u;
        // 0x4ce4ac: 0x1310c0  sll         $v0, $s3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce4a8) {
            ctx->pc = 0x4CE4D0u;
            goto label_4ce4d0;
        }
    }
    ctx->pc = 0x4CE4B0u;
    // 0x4ce4b0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x4ce4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4ce4b4: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x4ce4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x4ce4b8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4CE4B8u;
    {
        const bool branch_taken_0x4ce4b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ce4b8) {
            ctx->pc = 0x4CE4BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CE4B8u;
            // 0x4ce4bc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CE4C0u;
            goto label_4ce4c0;
        }
    }
    ctx->pc = 0x4CE4C0u;
label_4ce4c0:
    // 0x4ce4c0: 0x49001a  div         $zero, $v0, $t1
    ctx->pc = 0x4ce4c0u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4ce4c4: 0x1012  mflo        $v0
    ctx->pc = 0x4ce4c4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x4ce4c8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4CE4C8u;
    {
        const bool branch_taken_0x4ce4c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CE4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE4C8u;
        // 0x4ce4cc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce4c8) {
            ctx->pc = 0x4CE4FCu;
            goto label_4ce4fc;
        }
    }
    ctx->pc = 0x4CE4D0u;
label_4ce4d0:
    // 0x4ce4d0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4ce4d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ce4d4: 0x0  nop
    ctx->pc = 0x4ce4d4u;
    // NOP
    // 0x4ce4d8: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4CE4D8u;
    {
        const bool branch_taken_0x4ce4d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CE4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE4D8u;
        // 0x4ce4dc: 0x1210c0  sll         $v0, $s2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce4d8) {
            ctx->pc = 0x4CE4FCu;
            goto label_4ce4fc;
        }
    }
    ctx->pc = 0x4CE4E0u;
    // 0x4ce4e0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x4ce4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4ce4e4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x4ce4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x4ce4e8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4CE4E8u;
    {
        const bool branch_taken_0x4ce4e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ce4e8) {
            ctx->pc = 0x4CE4ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CE4E8u;
            // 0x4ce4ec: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CE4F0u;
            goto label_4ce4f0;
        }
    }
    ctx->pc = 0x4CE4F0u;
label_4ce4f0:
    // 0x4ce4f0: 0x49001a  div         $zero, $v0, $t1
    ctx->pc = 0x4ce4f0u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4ce4f4: 0x1012  mflo        $v0
    ctx->pc = 0x4ce4f4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x4ce4f8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4ce4f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4ce4fc:
    // 0x4ce4fc: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x4ce4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x4ce500: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x4CE500u;
    {
        const bool branch_taken_0x4ce500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ce500) {
            ctx->pc = 0x4CE5F0u;
            goto label_4ce5f0;
        }
    }
    ctx->pc = 0x4CE508u;
    // 0x4ce508: 0x12c00054  beqz        $s6, . + 4 + (0x54 << 2)
    ctx->pc = 0x4CE508u;
    {
        const bool branch_taken_0x4ce508 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CE50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE508u;
        // 0x4ce50c: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce508) {
            ctx->pc = 0x4CE65Cu;
            goto label_4ce65c;
        }
    }
    ctx->pc = 0x4CE510u;
    // 0x4ce510: 0x26b001b0  addiu       $s0, $s5, 0x1B0
    ctx->pc = 0x4ce510u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    // 0x4ce514: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4ce514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce518: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4ce518u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce51c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4CE51Cu;
    SET_GPR_U32(ctx, 31, 0x4CE524u);
    ctx->pc = 0x4CE520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE51Cu;
    // 0x4ce520: 0x246501b0  addiu       $a1, $v1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4CE51Cu, 0x4CE524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE524u;
label_4ce524:
    // 0x4ce524: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4ce524u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4ce528: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4CE528u;
    SET_GPR_U32(ctx, 31, 0x4CE530u);
    ctx->pc = 0x4CE52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE528u;
    // 0x4ce52c: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4CE528u, 0x4CE530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE530u;
label_4ce530:
    // 0x4ce530: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4ce530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce534: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4ce534u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce538: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4ce538u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce53c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4CE53Cu;
    SET_GPR_U32(ctx, 31, 0x4CE544u);
    ctx->pc = 0x4CE540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE53Cu;
    // 0x4ce540: 0x26c501b0  addiu       $a1, $s6, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4CE53Cu, 0x4CE544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE544u;
label_4ce544:
    // 0x4ce544: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4ce544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4ce548: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4CE548u;
    SET_GPR_U32(ctx, 31, 0x4CE550u);
    ctx->pc = 0x4CE54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE548u;
    // 0x4ce54c: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4CE548u, 0x4CE550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE550u;
label_4ce550:
    // 0x4ce550: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ce550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce554: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4CE554u;
    SET_GPR_U32(ctx, 31, 0x4CE55Cu);
    ctx->pc = 0x4CE558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE554u;
    // 0x4ce558: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4CE554u, 0x4CE55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE55Cu;
label_4ce55c:
    // 0x4ce55c: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x4ce55cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x4ce560: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4ce560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4ce564: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4ce564u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4ce568: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x4CE568u;
    {
        const bool branch_taken_0x4ce568 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CE56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE568u;
        // 0x4ce56c: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce568) {
            ctx->pc = 0x4CE5A4u;
            goto label_4ce5a4;
        }
    }
    ctx->pc = 0x4CE570u;
    // 0x4ce570: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x4CE570u;
    SET_GPR_U32(ctx, 31, 0x4CE578u);
    ctx->pc = 0x4CE574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE570u;
    // 0x4ce574: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x4CE570u, 0x4CE578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE578u;
label_4ce578:
    // 0x4ce578: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4ce578u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4ce57c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ce57cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ce580: 0x44930800  mtc1        $s3, $f1
    ctx->pc = 0x4ce580u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ce584: 0x0  nop
    ctx->pc = 0x4ce584u;
    // NOP
    // 0x4ce588: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4ce588u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4ce58c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4ce58cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4ce590: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x4ce590u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4ce594: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4ce594u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4ce598: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x4ce598u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4ce59c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x4CE59Cu;
    {
        const bool branch_taken_0x4ce59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CE5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE59Cu;
        // 0x4ce5a0: 0x2629823  subu        $s3, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce59c) {
            ctx->pc = 0x4CE5F0u;
            goto label_4ce5f0;
        }
    }
    ctx->pc = 0x4CE5A4u;
label_4ce5a4:
    // 0x4ce5a4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x4ce5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4ce5a8: 0x26630003  addiu       $v1, $s3, 0x3
    ctx->pc = 0x4ce5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 3));
    // 0x4ce5ac: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x4ce5acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x4ce5b0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x4ce5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ce5b4: 0x262180b  movn        $v1, $s3, $v0
    ctx->pc = 0x4ce5b4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 19));
    // 0x4ce5b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ce5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ce5bc: 0x39883  sra         $s3, $v1, 2
    ctx->pc = 0x4ce5bcu;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 3), 2));
    // 0x4ce5c0: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x4CE5C0u;
    SET_GPR_U32(ctx, 31, 0x4CE5C8u);
    ctx->pc = 0x4CE5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE5C0u;
    // 0x4ce5c4: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x4CE5C0u, 0x4CE5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE5C8u;
label_4ce5c8:
    // 0x4ce5c8: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4ce5c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4ce5cc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ce5ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ce5d0: 0x44930800  mtc1        $s3, $f1
    ctx->pc = 0x4ce5d0u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ce5d4: 0x0  nop
    ctx->pc = 0x4ce5d4u;
    // NOP
    // 0x4ce5d8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4ce5d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4ce5dc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4ce5dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4ce5e0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x4ce5e0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4ce5e4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4ce5e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4ce5e8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x4ce5e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4ce5ec: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x4ce5ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_4ce5f0:
    // 0x4ce5f0: 0x52c0001b  beql        $s6, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x4CE5F0u;
    {
        const bool branch_taken_0x4ce5f0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ce5f0) {
            ctx->pc = 0x4CE5F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CE5F0u;
            // 0x4ce5f4: 0x92a40001  lbu         $a0, 0x1($s5) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CE660u;
            goto label_4ce660;
        }
    }
    ctx->pc = 0x4CE5F8u;
    // 0x4ce5f8: 0x92c2000d  lbu         $v0, 0xD($s6)
    ctx->pc = 0x4ce5f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 13)));
    // 0x4ce5fc: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x4ce5fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x4ce600: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4CE600u;
    {
        const bool branch_taken_0x4ce600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ce600) {
            ctx->pc = 0x4CE618u;
            goto label_4ce618;
        }
    }
    ctx->pc = 0x4CE608u;
    // 0x4ce608: 0xc184246  jal         func_610918
    ctx->pc = 0x4CE608u;
    SET_GPR_U32(ctx, 31, 0x4CE610u);
    ctx->pc = 0x4CE60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE608u;
    // 0x4ce60c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610918u, 0x4CE608u, 0x4CE610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE610u;
label_4ce610:
    // 0x4ce610: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x4CE610u;
    {
        const bool branch_taken_0x4ce610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ce610) {
            ctx->pc = 0x4CE614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CE610u;
            // 0x4ce614: 0x92a40001  lbu         $a0, 0x1($s5) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CE660u;
            goto label_4ce660;
        }
    }
    ctx->pc = 0x4CE618u;
label_4ce618:
    // 0x4ce618: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x4ce618u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ce61c: 0x0  nop
    ctx->pc = 0x4ce61cu;
    // NOP
    // 0x4ce620: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4ce620u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4ce624: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x4ce624u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x4ce628: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4ce628u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4ce62c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ce62cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ce630: 0x0  nop
    ctx->pc = 0x4ce630u;
    // NOP
    // 0x4ce634: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4ce634u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4ce638: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4ce638u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4ce63c: 0x44120800  mfc1        $s2, $f1
    ctx->pc = 0x4ce63cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
    // 0x4ce640: 0x44926000  mtc1        $s2, $f12
    ctx->pc = 0x4ce640u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ce644: 0x0  nop
    ctx->pc = 0x4ce644u;
    // NOP
    // 0x4ce648: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x4ce648u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x4ce64c: 0xc186844  jal         func_61A110
    ctx->pc = 0x4CE64Cu;
    SET_GPR_U32(ctx, 31, 0x4CE654u);
    ctx->pc = 0x61A110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61A110u, 0x4CE64Cu, 0x4CE654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE654u;
label_4ce654:
    // 0x4ce654: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4ce654u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4ce658: 0x44120800  mfc1        $s2, $f1
    ctx->pc = 0x4ce658u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
label_4ce65c:
    // 0x4ce65c: 0x92a40001  lbu         $a0, 0x1($s5)
    ctx->pc = 0x4ce65cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
label_4ce660:
    // 0x4ce660: 0xc186870  jal         func_61A1C0
    ctx->pc = 0x4CE660u;
    SET_GPR_U32(ctx, 31, 0x4CE668u);
    ctx->pc = 0x4CE664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE660u;
    // 0x4ce664: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61A1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61A1C0u, 0x4CE660u, 0x4CE668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE668u;
label_4ce668:
    // 0x4ce668: 0x92a40001  lbu         $a0, 0x1($s5)
    ctx->pc = 0x4ce668u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    // 0x4ce66c: 0xc1238c6  jal         func_48E318
    ctx->pc = 0x4CE66Cu;
    SET_GPR_U32(ctx, 31, 0x4CE674u);
    ctx->pc = 0x4CE670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE66Cu;
    // 0x4ce670: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48E318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48E318u, 0x4CE66Cu, 0x4CE674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE674u;
label_4ce674:
    // 0x4ce674: 0x92a40001  lbu         $a0, 0x1($s5)
    ctx->pc = 0x4ce674u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    // 0x4ce678: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4CE678u;
    SET_GPR_U32(ctx, 31, 0x4CE680u);
    ctx->pc = 0x4CE67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE678u;
    // 0x4ce67c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4CE678u, 0x4CE680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE680u;
label_4ce680:
    // 0x4ce680: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4ce680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4ce684: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x4CE684u;
    {
        const bool branch_taken_0x4ce684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4CE688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE684u;
        // 0x4ce688: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce684) {
            ctx->pc = 0x4CE6C0u;
            goto label_4ce6c0;
        }
    }
    ctx->pc = 0x4CE68Cu;
    // 0x4ce68c: 0xc16cdfe  jal         func_5B37F8
    ctx->pc = 0x4CE68Cu;
    SET_GPR_U32(ctx, 31, 0x4CE694u);
    ctx->pc = 0x4CE690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE68Cu;
    // 0x4ce690: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B37F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B37F8u, 0x4CE68Cu, 0x4CE694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE694u;
label_4ce694:
    // 0x4ce694: 0x1217c2  srl         $v0, $s2, 31
    ctx->pc = 0x4ce694u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 18), 31));
    // 0x4ce698: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x4ce698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x4ce69c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x4ce69cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x4ce6a0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4ce6a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ce6a4: 0x0  nop
    ctx->pc = 0x4ce6a4u;
    // NOP
    // 0x4ce6a8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4ce6a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4ce6ac: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x4ce6acu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4ce6b0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4ce6b0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4ce6b4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x4ce6b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4ce6b8: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x4ce6b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x4ce6bc: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x4ce6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_4ce6c0:
    // 0x4ce6c0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4CE6C0u;
    {
        const bool branch_taken_0x4ce6c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ce6c0) {
            ctx->pc = 0x4CE6F0u;
            goto label_4ce6f0;
        }
    }
    ctx->pc = 0x4CE6C8u;
    // 0x4ce6c8: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x4ce6c8u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ce6cc: 0x0  nop
    ctx->pc = 0x4ce6ccu;
    // NOP
    // 0x4ce6d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4ce6d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4ce6d4: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x4ce6d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x4ce6d8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4ce6d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4ce6dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ce6dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ce6e0: 0x0  nop
    ctx->pc = 0x4ce6e0u;
    // NOP
    // 0x4ce6e4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4ce6e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4ce6e8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4ce6e8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4ce6ec: 0x44120800  mfc1        $s2, $f1
    ctx->pc = 0x4ce6ecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
label_4ce6f0:
    // 0x4ce6f0: 0xc16d9b0  jal         func_5B66C0
    ctx->pc = 0x4CE6F0u;
    SET_GPR_U32(ctx, 31, 0x4CE6F8u);
    ctx->pc = 0x5B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66C0u, 0x4CE6F0u, 0x4CE6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE6F8u;
label_4ce6f8:
    // 0x4ce6f8: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4CE6F8u;
    {
        const bool branch_taken_0x4ce6f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CE6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE6F8u;
        // 0x4ce6fc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce6f8) {
            ctx->pc = 0x4CE768u;
            goto label_4ce768;
        }
    }
    ctx->pc = 0x4CE700u;
    // 0x4ce700: 0xc147480  jal         func_51D200
    ctx->pc = 0x4CE700u;
    SET_GPR_U32(ctx, 31, 0x4CE708u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4CE700u, 0x4CE708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE708u;
label_4ce708:
    // 0x4ce708: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4CE708u;
    {
        const bool branch_taken_0x4ce708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CE70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE708u;
        // 0x4ce70c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce708) {
            ctx->pc = 0x4CE768u;
            goto label_4ce768;
        }
    }
    ctx->pc = 0x4CE710u;
    // 0x4ce710: 0xc147480  jal         func_51D200
    ctx->pc = 0x4CE710u;
    SET_GPR_U32(ctx, 31, 0x4CE718u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4CE710u, 0x4CE718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE718u;
label_4ce718:
    // 0x4ce718: 0x8c45031c  lw          $a1, 0x31C($v0)
    ctx->pc = 0x4ce718u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x4ce71c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ce71cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce720: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4ce720u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ce724: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4CE724u;
    SET_GPR_U32(ctx, 31, 0x4CE72Cu);
    ctx->pc = 0x4CE728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE724u;
    // 0x4ce728: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4CE724u, 0x4CE72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE72Cu;
label_4ce72c:
    // 0x4ce72c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x4ce72cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4ce730: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x4CE730u;
    {
        const bool branch_taken_0x4ce730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4CE734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE730u;
        // 0x4ce734: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce730) {
            ctx->pc = 0x4CE768u;
            goto label_4ce768;
        }
    }
    ctx->pc = 0x4CE738u;
    // 0x4ce738: 0xc147480  jal         func_51D200
    ctx->pc = 0x4CE738u;
    SET_GPR_U32(ctx, 31, 0x4CE740u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4CE738u, 0x4CE740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE740u;
label_4ce740:
    // 0x4ce740: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x4ce740u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x4ce744: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4CE744u;
    {
        const bool branch_taken_0x4ce744 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CE748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE744u;
        // 0x4ce748: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce744) {
            ctx->pc = 0x4CE768u;
            goto label_4ce768;
        }
    }
    ctx->pc = 0x4CE74Cu;
    // 0x4ce74c: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x4ce74cu;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ce750: 0x0  nop
    ctx->pc = 0x4ce750u;
    // NOP
    // 0x4ce754: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4ce754u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4ce758: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x4ce758u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x4ce75c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4ce75cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4ce760: 0x44120800  mfc1        $s2, $f1
    ctx->pc = 0x4ce760u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
    // 0x4ce764: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x4ce764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_4ce768:
    // 0x4ce768: 0x92a40001  lbu         $a0, 0x1($s5)
    ctx->pc = 0x4ce768u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    // 0x4ce76c: 0x53182a  slt         $v1, $v0, $s3
    ctx->pc = 0x4ce76cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x4ce770: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x4ce770u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x4ce774: 0x3980a  movz        $s3, $zero, $v1
    ctx->pc = 0x4ce774u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
    // 0x4ce778: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4CE778u;
    SET_GPR_U32(ctx, 31, 0x4CE780u);
    ctx->pc = 0x4CE77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE778u;
    // 0x4ce77c: 0x2900a  movz        $s2, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4CE778u, 0x4CE780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE780u;
label_4ce780:
    // 0x4ce780: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ce780u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce784: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4ce784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4ce788: 0x16020010  bne         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4CE788u;
    {
        const bool branch_taken_0x4ce788 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4CE78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE788u;
        // 0x4ce78c: 0x2531023  subu        $v0, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce788) {
            ctx->pc = 0x4CE7CCu;
            goto label_4ce7cc;
        }
    }
    ctx->pc = 0x4CE790u;
    // 0x4ce790: 0x92a40001  lbu         $a0, 0x1($s5)
    ctx->pc = 0x4ce790u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    // 0x4ce794: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4CE794u;
    SET_GPR_U32(ctx, 31, 0x4CE79Cu);
    ctx->pc = 0x4CE798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE794u;
    // 0x4ce798: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4CE794u, 0x4CE79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE79Cu;
label_4ce79c:
    // 0x4ce79c: 0x1050000b  beq         $v0, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x4CE79Cu;
    {
        const bool branch_taken_0x4ce79c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x4CE7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE79Cu;
        // 0x4ce7a0: 0x2531023  subu        $v0, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce79c) {
            ctx->pc = 0x4CE7CCu;
            goto label_4ce7cc;
        }
    }
    ctx->pc = 0x4CE7A4u;
    // 0x4ce7a4: 0x3c013ec8  lui         $at, 0x3EC8
    ctx->pc = 0x4ce7a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16072 << 16));
    // 0x4ce7a8: 0x3421c8ca  ori         $at, $at, 0xC8CA
    ctx->pc = 0x4ce7a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)51402);
    // 0x4ce7ac: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ce7acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ce7b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4ce7b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ce7b4: 0x0  nop
    ctx->pc = 0x4ce7b4u;
    // NOP
    // 0x4ce7b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4ce7b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4ce7bc: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4ce7bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4ce7c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ce7c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ce7c4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4CE7C4u;
    {
        const bool branch_taken_0x4ce7c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CE7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE7C4u;
        // 0x4ce7c8: 0x46020002  mul.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce7c4) {
            ctx->pc = 0x4CE7F0u;
            goto label_4ce7f0;
        }
    }
    ctx->pc = 0x4CE7CCu;
label_4ce7cc:
    // 0x4ce7cc: 0x3c013ec8  lui         $at, 0x3EC8
    ctx->pc = 0x4ce7ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16072 << 16));
    // 0x4ce7d0: 0x3421c8ca  ori         $at, $at, 0xC8CA
    ctx->pc = 0x4ce7d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)51402);
    // 0x4ce7d4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ce7d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ce7d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4ce7d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ce7dc: 0x0  nop
    ctx->pc = 0x4ce7dcu;
    // NOP
    // 0x4ce7e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4ce7e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4ce7e4: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x4ce7e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x4ce7e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ce7e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ce7ec: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4ce7ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_4ce7f0:
    // 0x4ce7f0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4ce7f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4ce7f4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4ce7f4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4ce7f8: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x4ce7f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
    // 0x4ce7fc: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x4ce7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x4ce800: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4CE800u;
    SET_GPR_U32(ctx, 31, 0x4CE808u);
    ctx->pc = 0x4CE804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE800u;
    // 0x4ce804: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4CE800u, 0x4CE808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE808u;
label_4ce808:
    // 0x4ce808: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4ce808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce80c: 0x2a020032  slti        $v0, $s0, 0x32
    ctx->pc = 0x4ce80cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x4ce810: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4CE810u;
    {
        const bool branch_taken_0x4ce810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CE814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE810u;
        // 0x4ce814: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce810) {
            ctx->pc = 0x4CE83Cu;
            goto label_4ce83c;
        }
    }
    ctx->pc = 0x4CE818u;
    // 0x4ce818: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x4ce818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x4ce81c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4ce81cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4ce820: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x4ce820u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x4ce824: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4CE824u;
    {
        const bool branch_taken_0x4ce824 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ce824) {
            ctx->pc = 0x4CE828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CE824u;
            // 0x4ce828: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CE82Cu;
            goto label_4ce82c;
        }
    }
    ctx->pc = 0x4CE82Cu;
label_4ce82c:
    // 0x4ce82c: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x4ce82cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4ce830: 0x1012  mflo        $v0
    ctx->pc = 0x4ce830u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x4ce834: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4CE834u;
    {
        const bool branch_taken_0x4ce834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CE838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE834u;
        // 0x4ce838: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce834) {
            ctx->pc = 0x4CE84Cu;
            goto label_4ce84c;
        }
    }
    ctx->pc = 0x4CE83Cu;
label_4ce83c:
    // 0x4ce83c: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x4ce83cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x4ce840: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4CE840u;
    {
        const bool branch_taken_0x4ce840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ce840) {
            ctx->pc = 0x4CE844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CE840u;
            // 0x4ce844: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CE848u;
            goto label_4ce848;
        }
    }
    ctx->pc = 0x4CE848u;
label_4ce848:
    // 0x4ce848: 0x1812  mflo        $v1
    ctx->pc = 0x4ce848u;
    SET_GPR_U64(ctx, 3, ctx->lo);
label_4ce84c:
    // 0x4ce84c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4ce84cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4ce850: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x4ce850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4ce854: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4ce854u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4ce858: 0x82180a  movz        $v1, $a0, $v0
    ctx->pc = 0x4ce858u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x4ce85c: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x4ce85cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x4ce860: 0xa3182a  slt         $v1, $a1, $v1
    ctx->pc = 0x4ce860u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4ce864: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x4ce864u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4ce868: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x4ce868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x4ce86c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4CE86Cu;
    {
        const bool branch_taken_0x4ce86c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CE870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE86Cu;
        // 0x4ce870: 0xb0802a  slt         $s0, $a1, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce86c) {
            ctx->pc = 0x4CE890u;
            goto label_4ce890;
        }
    }
    ctx->pc = 0x4CE874u;
    // 0x4ce874: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4CE874u;
    {
        const bool branch_taken_0x4ce874 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CE878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE874u;
        // 0x4ce878: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce874) {
            ctx->pc = 0x4CE894u;
            goto label_4ce894;
        }
    }
    ctx->pc = 0x4CE87Cu;
    // 0x4ce87c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x4ce87cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ce880: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4ce880u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ce884: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x4ce884u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ce888: 0xc13382c  jal         func_4CE0B0
    ctx->pc = 0x4CE888u;
    SET_GPR_U32(ctx, 31, 0x4CE890u);
    ctx->pc = 0x4CE88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CE888u;
    // 0x4ce88c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CE0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CE0B0u, 0x4CE888u, 0x4CE890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE890u;
label_4ce890:
    // 0x4ce890: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4ce890u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4ce894:
    // 0x4ce894: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x4ce894u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4ce898: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x4ce898u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4ce89c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x4ce89cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4ce8a0: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x4ce8a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4ce8a4: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x4ce8a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4ce8a8: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x4ce8a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4ce8ac: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x4ce8acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ce8b0: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x4ce8b0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ce8b4: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x4ce8b4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ce8b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4ce8b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ce8bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4CE8BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CE8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE8BCu;
        // 0x4ce8c0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CE8BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CE8C4u;
    // 0x4ce8c4: 0x0  nop
    ctx->pc = 0x4ce8c4u;
    // NOP
}
