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

// Function: FUN_006dc340
// Address: 0x6dc340 - 0x6dc468
void FUN_006dc340_0x6dc340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006dc340_0x6dc340");
#endif

    switch (ctx->pc) {
        case 0x6dc384u: goto label_6dc384;
        case 0x6dc3d0u: goto label_6dc3d0;
        case 0x6dc428u: goto label_6dc428;
        case 0x6dc444u: goto label_6dc444;
        case 0x6dc454u: goto label_6dc454;
        default: break;
    }

    ctx->pc = 0x6dc340u;

    // 0x6dc340: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6dc340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6dc344: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x6dc344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x6dc348: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6dc348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6dc34c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6dc34cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc350: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6dc350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6dc354: 0x3442423f  ori         $v0, $v0, 0x423F
    ctx->pc = 0x6dc354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16959);
    // 0x6dc358: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x6dc358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x6dc35c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6dc35cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc360: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x6dc360u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x6dc364: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x6DC364u;
    {
        const bool branch_taken_0x6dc364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DC368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC364u;
        // 0x6dc368: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc364) {
            ctx->pc = 0x6DC3D8u;
            goto label_6dc3d8;
        }
    }
    ctx->pc = 0x6DC36Cu;
    // 0x6dc36c: 0x14e00007  bnez        $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x6DC36Cu;
    {
        const bool branch_taken_0x6dc36c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DC370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC36Cu;
        // 0x6dc370: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc36c) {
            ctx->pc = 0x6DC38Cu;
            goto label_6dc38c;
        }
    }
    ctx->pc = 0x6DC374u;
    // 0x6dc374: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6dc374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc378: 0x24a599a8  addiu       $a1, $a1, -0x6658
    ctx->pc = 0x6dc378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941096));
    // 0x6dc37c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DC37Cu;
    SET_GPR_U32(ctx, 31, 0x6DC384u);
    ctx->pc = 0x6DC380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC37Cu;
    // 0x6dc380: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DC37Cu, 0x6DC384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC384u;
label_6dc384:
    // 0x6dc384: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x6DC384u;
    {
        const bool branch_taken_0x6dc384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DC388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC384u;
        // 0x6dc388: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc384) {
            ctx->pc = 0x6DC448u;
            goto label_6dc448;
        }
    }
    ctx->pc = 0x6DC38Cu;
label_6dc38c:
    // 0x6dc38c: 0x4e10007  bgez        $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x6DC38Cu;
    {
        const bool branch_taken_0x6dc38c = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x6DC390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC38Cu;
        // 0x6dc390: 0x240203e8  addiu       $v0, $zero, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc38c) {
            ctx->pc = 0x6DC3ACu;
            goto label_6dc3ac;
        }
    }
    ctx->pc = 0x6DC394u;
    // 0x6dc394: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6dc394u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6dc398: 0xe2001a  div         $zero, $a3, $v0
    ctx->pc = 0x6dc398u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6dc39c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DC39Cu;
    {
        const bool branch_taken_0x6dc39c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dc39c) {
            ctx->pc = 0x6DC3A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DC39Cu;
            // 0x6dc3a0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DC3A4u;
            goto label_6dc3a4;
        }
    }
    ctx->pc = 0x6DC3A4u;
label_6dc3a4:
    // 0x6dc3a4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6DC3A4u;
    {
        const bool branch_taken_0x6dc3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DC3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC3A4u;
        // 0x6dc3a8: 0x24c699b0  addiu       $a2, $a2, -0x6650 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc3a4) {
            ctx->pc = 0x6DC3C0u;
            goto label_6dc3c0;
        }
    }
    ctx->pc = 0x6DC3ACu;
label_6dc3ac:
    // 0x6dc3ac: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6dc3acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6dc3b0: 0xe2001a  div         $zero, $a3, $v0
    ctx->pc = 0x6dc3b0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6dc3b4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DC3B4u;
    {
        const bool branch_taken_0x6dc3b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dc3b4) {
            ctx->pc = 0x6DC3B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DC3B4u;
            // 0x6dc3b8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DC3BCu;
            goto label_6dc3bc;
        }
    }
    ctx->pc = 0x6DC3BCu;
label_6dc3bc:
    // 0x6dc3bc: 0x24c699b8  addiu       $a2, $a2, -0x6648
    ctx->pc = 0x6dc3bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941112));
label_6dc3c0:
    // 0x6dc3c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6dc3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc3c4: 0x3812  mflo        $a3
    ctx->pc = 0x6dc3c4u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x6dc3c8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DC3C8u;
    SET_GPR_U32(ctx, 31, 0x6DC3D0u);
    ctx->pc = 0x6DC3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC3C8u;
    // 0x6dc3cc: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DC3C8u, 0x6DC3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC3D0u;
label_6dc3d0:
    // 0x6dc3d0: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x6DC3D0u;
    {
        const bool branch_taken_0x6dc3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DC3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC3D0u;
        // 0x6dc3d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc3d0) {
            ctx->pc = 0x6DC448u;
            goto label_6dc448;
        }
    }
    ctx->pc = 0x6DC3D8u;
label_6dc3d8:
    // 0x6dc3d8: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x6dc3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x6dc3dc: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x6dc3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x6dc3e0: 0x34424240  ori         $v0, $v0, 0x4240
    ctx->pc = 0x6dc3e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16960);
    // 0x6dc3e4: 0x34634240  ori         $v1, $v1, 0x4240
    ctx->pc = 0x6dc3e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16960);
    // 0x6dc3e8: 0xe2001a  div         $zero, $a3, $v0
    ctx->pc = 0x6dc3e8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6dc3ec: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DC3ECu;
    {
        const bool branch_taken_0x6dc3ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dc3ec) {
            ctx->pc = 0x6DC3F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DC3ECu;
            // 0x6dc3f0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DC3F4u;
            goto label_6dc3f4;
        }
    }
    ctx->pc = 0x6DC3F4u;
label_6dc3f4:
    // 0x6dc3f4: 0x24022710  addiu       $v0, $zero, 0x2710
    ctx->pc = 0x6dc3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x6dc3f8: 0x2812  mflo        $a1
    ctx->pc = 0x6dc3f8u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x6dc3fc: 0x2010  mfhi        $a0
    ctx->pc = 0x6dc3fcu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x6dc400: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x6dc400u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6dc404: 0x4012  mflo        $t0
    ctx->pc = 0x6dc404u;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x6dc408: 0x4e10009  bgez        $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x6DC408u;
    {
        const bool branch_taken_0x6dc408 = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x6DC40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC408u;
        // 0x6dc40c: 0x3c06008f  lui         $a2, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc408) {
            ctx->pc = 0x6DC430u;
            goto label_6dc430;
        }
    }
    ctx->pc = 0x6DC410u;
    // 0x6dc410: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6dc410u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6dc414: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x6dc414u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc418: 0x24c6b550  addiu       $a2, $a2, -0x4AB0
    ctx->pc = 0x6dc418u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948176));
    // 0x6dc41c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6dc41cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc420: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DC420u;
    SET_GPR_U32(ctx, 31, 0x6DC428u);
    ctx->pc = 0x6DC424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC420u;
    // 0x6dc424: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DC420u, 0x6DC428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC428u;
label_6dc428:
    // 0x6dc428: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6DC428u;
    {
        const bool branch_taken_0x6dc428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DC42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC428u;
        // 0x6dc42c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc428) {
            ctx->pc = 0x6DC448u;
            goto label_6dc448;
        }
    }
    ctx->pc = 0x6DC430u;
label_6dc430:
    // 0x6dc430: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x6dc430u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc434: 0x24c6b570  addiu       $a2, $a2, -0x4A90
    ctx->pc = 0x6dc434u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948208));
    // 0x6dc438: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6dc438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc43c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DC43Cu;
    SET_GPR_U32(ctx, 31, 0x6DC444u);
    ctx->pc = 0x6DC440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC43Cu;
    // 0x6dc440: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DC43Cu, 0x6DC444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC444u;
label_6dc444:
    // 0x6dc444: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dc444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6dc448:
    // 0x6dc448: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6dc448u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc44c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DC44Cu;
    SET_GPR_U32(ctx, 31, 0x6DC454u);
    ctx->pc = 0x6DC450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC44Cu;
    // 0x6dc450: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DC44Cu, 0x6DC454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC454u;
label_6dc454:
    // 0x6dc454: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6dc454u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6dc458: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6dc458u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6dc45c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x6dc45cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6dc460: 0x3e00008  jr          $ra
    ctx->pc = 0x6DC460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DC464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC460u;
        // 0x6dc464: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DC460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DC468u;
}
