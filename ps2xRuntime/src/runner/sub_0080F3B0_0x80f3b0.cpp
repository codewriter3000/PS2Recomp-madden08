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

// Function: sub_0080F3B0
// Address: 0x80f3b0 - 0x80f4a8
void sub_0080F3B0_0x80f3b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0080F3B0_0x80f3b0");
#endif

    switch (ctx->pc) {
        case 0x80f3b0u: goto label_80f3b0;
        case 0x80f3b4u: goto label_80f3b4;
        case 0x80f3b8u: goto label_80f3b8;
        case 0x80f3bcu: goto label_80f3bc;
        case 0x80f3c0u: goto label_80f3c0;
        case 0x80f3c4u: goto label_80f3c4;
        case 0x80f3c8u: goto label_80f3c8;
        case 0x80f3ccu: goto label_80f3cc;
        case 0x80f3d0u: goto label_80f3d0;
        case 0x80f3d4u: goto label_80f3d4;
        case 0x80f3d8u: goto label_80f3d8;
        case 0x80f3dcu: goto label_80f3dc;
        case 0x80f3e0u: goto label_80f3e0;
        case 0x80f3e4u: goto label_80f3e4;
        case 0x80f3e8u: goto label_80f3e8;
        case 0x80f3ecu: goto label_80f3ec;
        case 0x80f3f0u: goto label_80f3f0;
        case 0x80f3f4u: goto label_80f3f4;
        case 0x80f3f8u: goto label_80f3f8;
        case 0x80f3fcu: goto label_80f3fc;
        case 0x80f400u: goto label_80f400;
        case 0x80f404u: goto label_80f404;
        case 0x80f408u: goto label_80f408;
        case 0x80f40cu: goto label_80f40c;
        case 0x80f410u: goto label_80f410;
        case 0x80f414u: goto label_80f414;
        case 0x80f418u: goto label_80f418;
        case 0x80f41cu: goto label_80f41c;
        case 0x80f420u: goto label_80f420;
        case 0x80f424u: goto label_80f424;
        case 0x80f428u: goto label_80f428;
        case 0x80f42cu: goto label_80f42c;
        case 0x80f430u: goto label_80f430;
        case 0x80f434u: goto label_80f434;
        case 0x80f438u: goto label_80f438;
        case 0x80f43cu: goto label_80f43c;
        case 0x80f440u: goto label_80f440;
        case 0x80f444u: goto label_80f444;
        case 0x80f448u: goto label_80f448;
        case 0x80f44cu: goto label_80f44c;
        case 0x80f450u: goto label_80f450;
        case 0x80f454u: goto label_80f454;
        case 0x80f458u: goto label_80f458;
        case 0x80f45cu: goto label_80f45c;
        case 0x80f460u: goto label_80f460;
        case 0x80f464u: goto label_80f464;
        case 0x80f468u: goto label_80f468;
        case 0x80f46cu: goto label_80f46c;
        case 0x80f470u: goto label_80f470;
        case 0x80f474u: goto label_80f474;
        case 0x80f478u: goto label_80f478;
        case 0x80f47cu: goto label_80f47c;
        case 0x80f480u: goto label_80f480;
        case 0x80f484u: goto label_80f484;
        case 0x80f488u: goto label_80f488;
        case 0x80f48cu: goto label_80f48c;
        case 0x80f490u: goto label_80f490;
        case 0x80f494u: goto label_80f494;
        case 0x80f498u: goto label_80f498;
        case 0x80f49cu: goto label_80f49c;
        case 0x80f4a0u: goto label_80f4a0;
        case 0x80f4a4u: goto label_80f4a4;
        default: break;
    }

    ctx->pc = 0x80f3b0u;

label_80f3b0:
    // 0x80f3b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x80f3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_80f3b4:
    // 0x80f3b4: 0x8f822078  lw          $v0, 0x2078($gp)
    ctx->pc = 0x80f3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8312)));
label_80f3b8:
    // 0x80f3b8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x80f3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_80f3bc:
    // 0x80f3bc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x80f3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_80f3c0:
    // 0x80f3c0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x80f3c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_80f3c4:
    // 0x80f3c4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x80f3c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_80f3c8:
    // 0x80f3c8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x80f3c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_80f3cc:
    // 0x80f3cc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x80f3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_80f3d0:
    // 0x80f3d0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x80f3d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_80f3d4:
    // 0x80f3d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x80f3d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_80f3d8:
    // 0x80f3d8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_80f3dc:
    if (ctx->pc == 0x80F3DCu) {
        ctx->pc = 0x80F3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F3D8u;
        // 0x80f3dc: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80F3E0u;
        goto label_80f3e0;
    }
    ctx->pc = 0x80F3D8u;
    {
        const bool branch_taken_0x80f3d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80F3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F3D8u;
        // 0x80f3dc: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f3d8) {
            ctx->pc = 0x80F3F4u;
            goto label_80f3f4;
        }
    }
    ctx->pc = 0x80F3E0u;
label_80f3e0:
    // 0x80f3e0: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x80f3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_80f3e4:
    // 0x80f3e4: 0x40f809  jalr        $v0
label_80f3e8:
    if (ctx->pc == 0x80F3E8u) {
        ctx->pc = 0x80F3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F3E4u;
        // 0x80f3e8: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80F3ECu;
        goto label_80f3ec;
    }
    ctx->pc = 0x80F3E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x80F3ECu);
        ctx->pc = 0x80F3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F3E4u;
        // 0x80f3e8: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80F3E4u, 0x80F3ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x80F3ECu;
label_80f3ec:
    // 0x80f3ec: 0x10000003  b           . + 4 + (0x3 << 2)
label_80f3f0:
    if (ctx->pc == 0x80F3F0u) {
        ctx->pc = 0x80F3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F3ECu;
        // 0x80f3f0: 0x8e050028  lw          $a1, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80F3F4u;
        goto label_80f3f4;
    }
    ctx->pc = 0x80F3ECu;
    {
        const bool branch_taken_0x80f3ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80F3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F3ECu;
        // 0x80f3f0: 0x8e050028  lw          $a1, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f3ec) {
            ctx->pc = 0x80F3FCu;
            goto label_80f3fc;
        }
    }
    ctx->pc = 0x80F3F4u;
label_80f3f4:
    // 0x80f3f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x80f3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80f3f8:
    // 0x80f3f8: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x80f3f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_80f3fc:
    // 0x80f3fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x80f3fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80f400:
    // 0x80f400: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x80f400u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80f404:
    // 0x80f404: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x80f404u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80f408:
    // 0x80f408: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x80f408u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_80f40c:
    // 0x80f40c: 0xc1f1cd0  jal         func_7C7340
label_80f410:
    if (ctx->pc == 0x80F410u) {
        ctx->pc = 0x80F410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F40Cu;
        // 0x80f410: 0x129902  srl         $s3, $s2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SRL32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80F414u;
        goto label_80f414;
    }
    ctx->pc = 0x80F40Cu;
    SET_GPR_U32(ctx, 31, 0x80F414u);
    ctx->pc = 0x80F410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80F40Cu;
    // 0x80f410: 0x129902  srl         $s3, $s2, 4 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)SRL32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x80F40Cu, 0x80F414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80F414u;
label_80f414:
    // 0x80f414: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x80f414u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_80f418:
    // 0x80f418: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x80f418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_80f41c:
    // 0x80f41c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_80f420:
    if (ctx->pc == 0x80F420u) {
        ctx->pc = 0x80F420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F41Cu;
        // 0x80f420: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80F424u;
        goto label_80f424;
    }
    ctx->pc = 0x80F41Cu;
    {
        const bool branch_taken_0x80f41c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80F420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F41Cu;
        // 0x80f420: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f41c) {
            ctx->pc = 0x80F448u;
            goto label_80f448;
        }
    }
    ctx->pc = 0x80F424u;
label_80f424:
    // 0x80f424: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x80f424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_80f428:
    // 0x80f428: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x80f428u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_80f42c:
    // 0x80f42c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x80f42cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_80f430:
    // 0x80f430: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x80f430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_80f434:
    // 0x80f434: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x80f434u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_80f438:
    // 0x80f438: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x80f438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_80f43c:
    // 0x80f43c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x80f43cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_80f440:
    // 0x80f440: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
label_80f444:
    if (ctx->pc == 0x80F444u) {
        ctx->pc = 0x80F444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F440u;
        // 0x80f444: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80F448u;
        goto label_80f448;
    }
    ctx->pc = 0x80F440u;
    {
        const bool branch_taken_0x80f440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80f440) {
            ctx->pc = 0x80F444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80F440u;
            // 0x80f444: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80F428u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80f428;
        }
    }
    ctx->pc = 0x80F448u;
label_80f448:
    // 0x80f448: 0x8f822078  lw          $v0, 0x2078($gp)
    ctx->pc = 0x80f448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8312)));
label_80f44c:
    // 0x80f44c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_80f450:
    if (ctx->pc == 0x80F450u) {
        ctx->pc = 0x80F450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F44Cu;
        // 0x80f450: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80F454u;
        goto label_80f454;
    }
    ctx->pc = 0x80F44Cu;
    {
        const bool branch_taken_0x80f44c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x80f44c) {
            ctx->pc = 0x80F450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80F44Cu;
            // 0x80f450: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80F464u;
            goto label_80f464;
        }
    }
    ctx->pc = 0x80F454u;
label_80f454:
    // 0x80f454: 0x40f809  jalr        $v0
label_80f458:
    if (ctx->pc == 0x80F458u) {
        ctx->pc = 0x80F458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F454u;
        // 0x80f458: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80F45Cu;
        goto label_80f45c;
    }
    ctx->pc = 0x80F454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x80F45Cu);
        ctx->pc = 0x80F458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F454u;
        // 0x80f458: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80F454u, 0x80F45Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x80F45Cu;
label_80f45c:
    // 0x80f45c: 0x10000002  b           . + 4 + (0x2 << 2)
label_80f460:
    if (ctx->pc == 0x80F460u) {
        ctx->pc = 0x80F460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F45Cu;
        // 0x80f460: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80F464u;
        goto label_80f464;
    }
    ctx->pc = 0x80F45Cu;
    {
        const bool branch_taken_0x80f45c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80F460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F45Cu;
        // 0x80f460: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f45c) {
            ctx->pc = 0x80F468u;
            goto label_80f468;
        }
    }
    ctx->pc = 0x80F464u;
label_80f464:
    // 0x80f464: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x80f464u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_80f468:
    // 0x80f468: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x80f468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80f46c:
    // 0x80f46c: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x80f46cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_80f470:
    // 0x80f470: 0xc1f1cd0  jal         func_7C7340
label_80f474:
    if (ctx->pc == 0x80F474u) {
        ctx->pc = 0x80F474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F470u;
        // 0x80f474: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80F478u;
        goto label_80f478;
    }
    ctx->pc = 0x80F470u;
    SET_GPR_U32(ctx, 31, 0x80F478u);
    ctx->pc = 0x80F474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80F470u;
    // 0x80f474: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x80F470u, 0x80F478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80F478u;
label_80f478:
    // 0x80f478: 0xae330004  sw          $s3, 0x4($s1)
    ctx->pc = 0x80f478u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 19));
label_80f47c:
    // 0x80f47c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x80f47cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80f480:
    // 0x80f480: 0xc207e88  jal         func_81FA20
label_80f484:
    if (ctx->pc == 0x80F484u) {
        ctx->pc = 0x80F484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F480u;
        // 0x80f484: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80F488u;
        goto label_80f488;
    }
    ctx->pc = 0x80F480u;
    SET_GPR_U32(ctx, 31, 0x80F488u);
    ctx->pc = 0x80F484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80F480u;
    // 0x80f484: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x80F480u, 0x80F488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80F488u;
label_80f488:
    // 0x80f488: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x80f488u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_80f48c:
    // 0x80f48c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x80f48cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_80f490:
    // 0x80f490: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x80f490u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_80f494:
    // 0x80f494: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x80f494u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_80f498:
    // 0x80f498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x80f498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_80f49c:
    // 0x80f49c: 0x3e00008  jr          $ra
label_80f4a0:
    if (ctx->pc == 0x80F4A0u) {
        ctx->pc = 0x80F4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F49Cu;
        // 0x80f4a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80F4A4u;
        goto label_80f4a4;
    }
    ctx->pc = 0x80F49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80F4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F49Cu;
        // 0x80f4a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80F49Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80F4A4u;
label_80f4a4:
    // 0x80f4a4: 0x0  nop
    ctx->pc = 0x80f4a4u;
    // NOP
}
