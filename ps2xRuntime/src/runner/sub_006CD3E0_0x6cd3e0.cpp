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

// Function: sub_006CD3E0
// Address: 0x6cd3e0 - 0x6cd658
void sub_006CD3E0_0x6cd3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CD3E0_0x6cd3e0");
#endif

    switch (ctx->pc) {
        case 0x6cd430u: goto label_6cd430;
        case 0x6cd468u: goto label_6cd468;
        case 0x6cd484u: goto label_6cd484;
        case 0x6cd4a0u: goto label_6cd4a0;
        case 0x6cd4b8u: goto label_6cd4b8;
        case 0x6cd510u: goto label_6cd510;
        case 0x6cd518u: goto label_6cd518;
        case 0x6cd52cu: goto label_6cd52c;
        case 0x6cd550u: goto label_6cd550;
        case 0x6cd55cu: goto label_6cd55c;
        case 0x6cd574u: goto label_6cd574;
        case 0x6cd580u: goto label_6cd580;
        case 0x6cd5c8u: goto label_6cd5c8;
        case 0x6cd5d4u: goto label_6cd5d4;
        case 0x6cd5ecu: goto label_6cd5ec;
        case 0x6cd5f8u: goto label_6cd5f8;
        default: break;
    }

    ctx->pc = 0x6cd3e0u;

    // 0x6cd3e0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6cd3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6cd3e4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6cd3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6cd3e8: 0x904395f8  lbu         $v1, -0x6A08($v0)
    ctx->pc = 0x6cd3e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x9095F8u));
    // 0x6cd3ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6cd3ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd3f0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6cd3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6cd3f4: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x6cd3f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6cd3f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6cd3f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd3fc: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6cd3fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x6cd400: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x6cd400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x6cd404: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x6cd404u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x6cd408: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x6cd408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x6cd40c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x6cd40cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd410: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6cd410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6cd414: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x6cd414u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd418: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6cd418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6cd41c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6cd41cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd420: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x6cd420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x6cd424: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6cd424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6cd428: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6CD428u;
    SET_GPR_U32(ctx, 31, 0x6CD430u);
    ctx->pc = 0x6CD42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD428u;
    // 0x6cd42c: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6CD428u, 0x6CD430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD430u;
label_6cd430:
    // 0x6cd430: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6cd430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6cd434: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6CD434u;
    {
        const bool branch_taken_0x6cd434 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CD438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD434u;
        // 0x6cd438: 0x8f85be80  lw          $a1, -0x4180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd434) {
            ctx->pc = 0x6CD470u;
            goto label_6cd470;
        }
    }
    ctx->pc = 0x6CD43Cu;
    // 0x6cd43c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6CD43Cu;
    {
        const bool branch_taken_0x6cd43c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD43Cu;
        // 0x6cd440: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd43c) {
            ctx->pc = 0x6CD454u;
            goto label_6cd454;
        }
    }
    ctx->pc = 0x6CD444u;
    // 0x6cd444: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6CD444u;
    {
        const bool branch_taken_0x6cd444 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CD448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD444u;
        // 0x6cd448: 0x26b20005  addiu       $s2, $s5, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd444) {
            ctx->pc = 0x6CD48Cu;
            goto label_6cd48c;
        }
    }
    ctx->pc = 0x6CD44Cu;
    // 0x6cd44c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x6CD44Cu;
    {
        const bool branch_taken_0x6cd44c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD44Cu;
        // 0x6cd450: 0x26b6000f  addiu       $s6, $s5, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd44c) {
            ctx->pc = 0x6CD4A8u;
            goto label_6cd4a8;
        }
    }
    ctx->pc = 0x6CD454u;
label_6cd454:
    // 0x6cd454: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x6cd454u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd458: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6cd458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd45c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x6cd45cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x6cd460: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6CD460u;
    SET_GPR_U32(ctx, 31, 0x6CD468u);
    ctx->pc = 0x6CD464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD460u;
    // 0x6cd464: 0x24a50078  addiu       $a1, $a1, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6CD460u, 0x6CD468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD468u;
label_6cd468:
    // 0x6cd468: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6CD468u;
    {
        const bool branch_taken_0x6cd468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD468u;
        // 0x6cd46c: 0x26b20005  addiu       $s2, $s5, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd468) {
            ctx->pc = 0x6CD4A4u;
            goto label_6cd4a4;
        }
    }
    ctx->pc = 0x6CD470u;
label_6cd470:
    // 0x6cd470: 0x24150005  addiu       $s5, $zero, 0x5
    ctx->pc = 0x6cd470u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6cd474: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6cd474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd478: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x6cd478u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x6cd47c: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6CD47Cu;
    SET_GPR_U32(ctx, 31, 0x6CD484u);
    ctx->pc = 0x6CD480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD47Cu;
    // 0x6cd480: 0x24a50081  addiu       $a1, $a1, 0x81 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 129));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6CD47Cu, 0x6CD484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD484u;
label_6cd484:
    // 0x6cd484: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6CD484u;
    {
        const bool branch_taken_0x6cd484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD484u;
        // 0x6cd488: 0x26b20005  addiu       $s2, $s5, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd484) {
            ctx->pc = 0x6CD4A4u;
            goto label_6cd4a4;
        }
    }
    ctx->pc = 0x6CD48Cu;
label_6cd48c:
    // 0x6cd48c: 0x2415000a  addiu       $s5, $zero, 0xA
    ctx->pc = 0x6cd48cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6cd490: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6cd490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd494: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x6cd494u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x6cd498: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6CD498u;
    SET_GPR_U32(ctx, 31, 0x6CD4A0u);
    ctx->pc = 0x6CD49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD498u;
    // 0x6cd49c: 0x24a5008a  addiu       $a1, $a1, 0x8A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 138));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6CD498u, 0x6CD4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD4A0u;
label_6cd4a0:
    // 0x6cd4a0: 0x26b20005  addiu       $s2, $s5, 0x5
    ctx->pc = 0x6cd4a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 5));
label_6cd4a4:
    // 0x6cd4a4: 0x26b6000f  addiu       $s6, $s5, 0xF
    ctx->pc = 0x6cd4a4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 15));
label_6cd4a8:
    // 0x6cd4a8: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x6cd4a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd4ac: 0x27a50008  addiu       $a1, $sp, 0x8
    ctx->pc = 0x6cd4acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x6cd4b0: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x6cd4b0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6cd4b4: 0x0  nop
    ctx->pc = 0x6cd4b4u;
    // NOP
label_6cd4b8:
    // 0x6cd4b8: 0x28420039  slti        $v0, $v0, 0x39
    ctx->pc = 0x6cd4b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x6cd4bc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6CD4BCu;
    {
        const bool branch_taken_0x6cd4bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CD4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD4BCu;
        // 0x6cd4c0: 0x90640000  lbu         $a0, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd4bc) {
            ctx->pc = 0x6CD4CCu;
            goto label_6cd4cc;
        }
    }
    ctx->pc = 0x6CD4C4u;
    // 0x6cd4c4: 0x2482fff9  addiu       $v0, $a0, -0x7
    ctx->pc = 0x6cd4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967289));
    // 0x6cd4c8: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x6cd4c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_6cd4cc:
    // 0x6cd4cc: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x6cd4ccu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6cd4d0: 0x2842005a  slti        $v0, $v0, 0x5A
    ctx->pc = 0x6cd4d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x6cd4d4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6CD4D4u;
    {
        const bool branch_taken_0x6cd4d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CD4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD4D4u;
        // 0x6cd4d8: 0x90640000  lbu         $a0, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd4d4) {
            ctx->pc = 0x6CD4E4u;
            goto label_6cd4e4;
        }
    }
    ctx->pc = 0x6CD4DCu;
    // 0x6cd4dc: 0x2482fffa  addiu       $v0, $a0, -0x6
    ctx->pc = 0x6cd4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967290));
    // 0x6cd4e0: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x6cd4e0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_6cd4e4:
    // 0x6cd4e4: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x6cd4e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6cd4e8: 0x2442ffd0  addiu       $v0, $v0, -0x30
    ctx->pc = 0x6cd4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
    // 0x6cd4ec: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x6cd4ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x6cd4f0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x6cd4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x6cd4f4: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x6cd4f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x6cd4f8: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x6CD4F8u;
    {
        const bool branch_taken_0x6cd4f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6cd4f8) {
            ctx->pc = 0x6CD4FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6CD4F8u;
            // 0x6cd4fc: 0x80620000  lb          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6CD4B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6cd4b8;
        }
    }
    ctx->pc = 0x6CD500u;
    // 0x6cd500: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6cd500u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd504: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x6cd504u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd508: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x6cd508u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x6cd50c: 0x0  nop
    ctx->pc = 0x6cd50cu;
    // NOP
label_6cd510:
    // 0x6cd510: 0xc1b35b6  jal         func_6CD6D8
    ctx->pc = 0x6CD510u;
    SET_GPR_U32(ctx, 31, 0x6CD518u);
    ctx->pc = 0x6CD514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD510u;
    // 0x6cd514: 0x2404003e  addiu       $a0, $zero, 0x3E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CD6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CD6D8u, 0x6CD510u, 0x6CD518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD518u;
label_6cd518:
    // 0x6cd518: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6cd518u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6cd51c: 0x82040000  lb          $a0, 0x0($s0)
    ctx->pc = 0x6cd51cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6cd520: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6cd520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd524: 0xc1e090a  jal         func_782428
    ctx->pc = 0x6CD524u;
    SET_GPR_U32(ctx, 31, 0x6CD52Cu);
    ctx->pc = 0x6CD528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD524u;
    // 0x6cd528: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782428u, 0x6CD524u, 0x6CD52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD52Cu;
label_6cd52c:
    // 0x6cd52c: 0x282a02d  daddu       $s4, $s4, $v0
    ctx->pc = 0x6cd52cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 2));
    // 0x6cd530: 0x2e220008  sltiu       $v0, $s1, 0x8
    ctx->pc = 0x6cd530u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x6cd534: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6CD534u;
    {
        const bool branch_taken_0x6cd534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CD538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD534u;
        // 0x6cd538: 0x322500ff  andi        $a1, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd534) {
            ctx->pc = 0x6CD510u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6cd510;
        }
    }
    ctx->pc = 0x6CD53Cu;
    // 0x6cd53c: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x6cd53cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd540: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x6cd540u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x6cd544: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6CD544u;
    {
        const bool branch_taken_0x6cd544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD544u;
        // 0x6cd548: 0x24150063  addiu       $s5, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd544) {
            ctx->pc = 0x6CD5B4u;
            goto label_6cd5b4;
        }
    }
    ctx->pc = 0x6CD54Cu;
    // 0x6cd54c: 0x0  nop
    ctx->pc = 0x6cd54cu;
    // NOP
label_6cd550:
    // 0x6cd550: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x6cd550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x6cd554: 0xc1b35b6  jal         func_6CD6D8
    ctx->pc = 0x6CD554u;
    SET_GPR_U32(ctx, 31, 0x6CD55Cu);
    ctx->pc = 0x6CD558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD554u;
    // 0x6cd558: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CD6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CD6D8u, 0x6CD554u, 0x6CD55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD55Cu;
label_6cd55c:
    // 0x6cd55c: 0x8f86be80  lw          $a2, -0x4180($gp)
    ctx->pc = 0x6cd55cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950528)));
    // 0x6cd560: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x6cd560u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6cd564: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6cd564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd568: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6cd568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd56c: 0xc1e0924  jal         func_782490
    ctx->pc = 0x6CD56Cu;
    SET_GPR_U32(ctx, 31, 0x6CD574u);
    ctx->pc = 0x6CD570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD56Cu;
    // 0x6cd570: 0xc38021  addu        $s0, $a2, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782490u, 0x6CD56Cu, 0x6CD574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD574u;
label_6cd574:
    // 0x6cd574: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6cd574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd578: 0xc1e0a98  jal         func_782A60
    ctx->pc = 0x6CD578u;
    SET_GPR_U32(ctx, 31, 0x6CD580u);
    ctx->pc = 0x6CD57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD578u;
    // 0x6cd57c: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782A60u, 0x6CD578u, 0x6CD580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD580u;
label_6cd580:
    // 0x6cd580: 0x218b8  dsll        $v1, $v0, 2
    ctx->pc = 0x6cd580u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << 2);
    // 0x6cd584: 0x62182d  daddu       $v1, $v1, $v0
    ctx->pc = 0x6cd584u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 2));
    // 0x6cd588: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x6cd588u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x6cd58c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x6cd58cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x6cd590: 0x2c620064  sltiu       $v0, $v1, 0x64
    ctx->pc = 0x6cd590u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x6cd594: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6CD594u;
    {
        const bool branch_taken_0x6cd594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CD598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD594u;
        // 0x6cd598: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd594) {
            ctx->pc = 0x6CD5A0u;
            goto label_6cd5a0;
        }
    }
    ctx->pc = 0x6CD59Cu;
    // 0x6cd59c: 0xae150000  sw          $s5, 0x0($s0)
    ctx->pc = 0x6cd59cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 21));
label_6cd5a0:
    // 0x6cd5a0: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x6cd5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x6cd5a4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6cd5a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6cd5a8: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x6cd5a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x6cd5ac: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x6CD5ACu;
    {
        const bool branch_taken_0x6cd5ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CD5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD5ACu;
        // 0x6cd5b0: 0x307300ff  andi        $s3, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd5ac) {
            ctx->pc = 0x6CD550u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6cd550;
        }
    }
    ctx->pc = 0x6CD5B4u;
label_6cd5b4:
    // 0x6cd5b4: 0x2652000f  addiu       $s2, $s2, 0xF
    ctx->pc = 0x6cd5b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 15));
    // 0x6cd5b8: 0x2c0882d  daddu       $s1, $s6, $zero
    ctx->pc = 0x6cd5b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd5bc: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x6cd5bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x6cd5c0: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6CD5C0u;
    {
        const bool branch_taken_0x6cd5c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD5C0u;
        // 0x6cd5c4: 0x24150063  addiu       $s5, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd5c0) {
            ctx->pc = 0x6CD62Cu;
            goto label_6cd62c;
        }
    }
    ctx->pc = 0x6CD5C8u;
label_6cd5c8:
    // 0x6cd5c8: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x6cd5c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x6cd5cc: 0xc1b35b6  jal         func_6CD6D8
    ctx->pc = 0x6CD5CCu;
    SET_GPR_U32(ctx, 31, 0x6CD5D4u);
    ctx->pc = 0x6CD5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD5CCu;
    // 0x6cd5d0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CD6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CD6D8u, 0x6CD5CCu, 0x6CD5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD5D4u;
label_6cd5d4:
    // 0x6cd5d4: 0x8f86be80  lw          $a2, -0x4180($gp)
    ctx->pc = 0x6cd5d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950528)));
    // 0x6cd5d8: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x6cd5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6cd5dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6cd5dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd5e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6cd5e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd5e4: 0xc1e0924  jal         func_782490
    ctx->pc = 0x6CD5E4u;
    SET_GPR_U32(ctx, 31, 0x6CD5ECu);
    ctx->pc = 0x6CD5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD5E4u;
    // 0x6cd5e8: 0xc38021  addu        $s0, $a2, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782490u, 0x6CD5E4u, 0x6CD5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD5ECu;
label_6cd5ec:
    // 0x6cd5ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6cd5ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd5f0: 0xc1e0a98  jal         func_782A60
    ctx->pc = 0x6CD5F0u;
    SET_GPR_U32(ctx, 31, 0x6CD5F8u);
    ctx->pc = 0x6CD5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD5F0u;
    // 0x6cd5f4: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782A60u, 0x6CD5F0u, 0x6CD5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD5F8u;
label_6cd5f8:
    // 0x6cd5f8: 0x218b8  dsll        $v1, $v0, 2
    ctx->pc = 0x6cd5f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << 2);
    // 0x6cd5fc: 0x62182d  daddu       $v1, $v1, $v0
    ctx->pc = 0x6cd5fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 2));
    // 0x6cd600: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x6cd600u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x6cd604: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x6cd604u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x6cd608: 0x2c620064  sltiu       $v0, $v1, 0x64
    ctx->pc = 0x6cd608u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x6cd60c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6CD60Cu;
    {
        const bool branch_taken_0x6cd60c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CD610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD60Cu;
        // 0x6cd610: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd60c) {
            ctx->pc = 0x6CD618u;
            goto label_6cd618;
        }
    }
    ctx->pc = 0x6CD614u;
    // 0x6cd614: 0xae150000  sw          $s5, 0x0($s0)
    ctx->pc = 0x6cd614u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 21));
label_6cd618:
    // 0x6cd618: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x6cd618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x6cd61c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6cd61cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6cd620: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x6cd620u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x6cd624: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x6CD624u;
    {
        const bool branch_taken_0x6cd624 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CD628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD624u;
        // 0x6cd628: 0x307300ff  andi        $s3, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd624) {
            ctx->pc = 0x6CD5C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6cd5c8;
        }
    }
    ctx->pc = 0x6CD62Cu;
label_6cd62c:
    // 0x6cd62c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6cd62cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6cd630: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6cd630u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6cd634: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6cd634u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6cd638: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6cd638u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6cd63c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x6cd63cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6cd640: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x6cd640u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6cd644: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x6cd644u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6cd648: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6cd648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cd64c: 0x3e00008  jr          $ra
    ctx->pc = 0x6CD64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CD650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD64Cu;
        // 0x6cd650: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CD64Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CD654u;
    // 0x6cd654: 0x0  nop
    ctx->pc = 0x6cd654u;
    // NOP
}
