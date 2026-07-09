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

// Function: sub_0083D388
// Address: 0x83d388 - 0x83d480
void sub_0083D388_0x83d388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083D388_0x83d388");
#endif

    switch (ctx->pc) {
        case 0x83d388u: goto label_83d388;
        case 0x83d38cu: goto label_83d38c;
        case 0x83d390u: goto label_83d390;
        case 0x83d394u: goto label_83d394;
        case 0x83d398u: goto label_83d398;
        case 0x83d39cu: goto label_83d39c;
        case 0x83d3a0u: goto label_83d3a0;
        case 0x83d3a4u: goto label_83d3a4;
        case 0x83d3a8u: goto label_83d3a8;
        case 0x83d3acu: goto label_83d3ac;
        case 0x83d3b0u: goto label_83d3b0;
        case 0x83d3b4u: goto label_83d3b4;
        case 0x83d3b8u: goto label_83d3b8;
        case 0x83d3bcu: goto label_83d3bc;
        case 0x83d3c0u: goto label_83d3c0;
        case 0x83d3c4u: goto label_83d3c4;
        case 0x83d3c8u: goto label_83d3c8;
        case 0x83d3ccu: goto label_83d3cc;
        case 0x83d3d0u: goto label_83d3d0;
        case 0x83d3d4u: goto label_83d3d4;
        case 0x83d3d8u: goto label_83d3d8;
        case 0x83d3dcu: goto label_83d3dc;
        case 0x83d3e0u: goto label_83d3e0;
        case 0x83d3e4u: goto label_83d3e4;
        case 0x83d3e8u: goto label_83d3e8;
        case 0x83d3ecu: goto label_83d3ec;
        case 0x83d3f0u: goto label_83d3f0;
        case 0x83d3f4u: goto label_83d3f4;
        case 0x83d3f8u: goto label_83d3f8;
        case 0x83d3fcu: goto label_83d3fc;
        case 0x83d400u: goto label_83d400;
        case 0x83d404u: goto label_83d404;
        case 0x83d408u: goto label_83d408;
        case 0x83d40cu: goto label_83d40c;
        case 0x83d410u: goto label_83d410;
        case 0x83d414u: goto label_83d414;
        case 0x83d418u: goto label_83d418;
        case 0x83d41cu: goto label_83d41c;
        case 0x83d420u: goto label_83d420;
        case 0x83d424u: goto label_83d424;
        case 0x83d428u: goto label_83d428;
        case 0x83d42cu: goto label_83d42c;
        case 0x83d430u: goto label_83d430;
        case 0x83d434u: goto label_83d434;
        case 0x83d438u: goto label_83d438;
        case 0x83d43cu: goto label_83d43c;
        case 0x83d440u: goto label_83d440;
        case 0x83d444u: goto label_83d444;
        case 0x83d448u: goto label_83d448;
        case 0x83d44cu: goto label_83d44c;
        case 0x83d450u: goto label_83d450;
        case 0x83d454u: goto label_83d454;
        case 0x83d458u: goto label_83d458;
        case 0x83d45cu: goto label_83d45c;
        case 0x83d460u: goto label_83d460;
        case 0x83d464u: goto label_83d464;
        case 0x83d468u: goto label_83d468;
        case 0x83d46cu: goto label_83d46c;
        case 0x83d470u: goto label_83d470;
        case 0x83d474u: goto label_83d474;
        case 0x83d478u: goto label_83d478;
        case 0x83d47cu: goto label_83d47c;
        default: break;
    }

    ctx->pc = 0x83d388u;

label_83d388:
    // 0x83d388: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x83d388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_83d38c:
    // 0x83d38c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x83d38cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_83d390:
    // 0x83d390: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x83d390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_83d394:
    // 0x83d394: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x83d394u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_83d398:
    // 0x83d398: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x83d398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_83d39c:
    // 0x83d39c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x83d39cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_83d3a0:
    // 0x83d3a0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x83d3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_83d3a4:
    // 0x83d3a4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x83d3a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_83d3a8:
    // 0x83d3a8: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x83d3a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_83d3ac:
    // 0x83d3ac: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x83d3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_83d3b0:
    // 0x83d3b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83d3b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83d3b4:
    // 0x83d3b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83d3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_83d3b8:
    // 0x83d3b8: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x83d3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_83d3bc:
    // 0x83d3bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83d3bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83d3c0:
    // 0x83d3c0: 0xc1f1cd0  jal         func_7C7340
label_83d3c4:
    if (ctx->pc == 0x83D3C4u) {
        ctx->pc = 0x83D3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D3C0u;
        // 0x83d3c4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D3C8u;
        goto label_83d3c8;
    }
    ctx->pc = 0x83D3C0u;
    SET_GPR_U32(ctx, 31, 0x83D3C8u);
    ctx->pc = 0x83D3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83D3C0u;
    // 0x83d3c4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x83D3C0u, 0x83D3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83D3C8u;
label_83d3c8:
    // 0x83d3c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x83d3c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_83d3cc:
    // 0x83d3cc: 0x52000023  beql        $s0, $zero, . + 4 + (0x23 << 2)
label_83d3d0:
    if (ctx->pc == 0x83D3D0u) {
        ctx->pc = 0x83D3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D3CCu;
        // 0x83d3d0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D3D4u;
        goto label_83d3d4;
    }
    ctx->pc = 0x83D3CCu;
    {
        const bool branch_taken_0x83d3cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x83d3cc) {
            ctx->pc = 0x83D3D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83D3CCu;
            // 0x83d3d0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83D45Cu;
            goto label_83d45c;
        }
    }
    ctx->pc = 0x83D3D4u;
label_83d3d4:
    // 0x83d3d4: 0xae130000  sw          $s3, 0x0($s0)
    ctx->pc = 0x83d3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
label_83d3d8:
    // 0x83d3d8: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x83d3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
label_83d3dc:
    // 0x83d3dc: 0xae140004  sw          $s4, 0x4($s0)
    ctx->pc = 0x83d3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 20));
label_83d3e0:
    // 0x83d3e0: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x83d3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
label_83d3e4:
    // 0x83d3e4: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x83d3e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
label_83d3e8:
    // 0x83d3e8: 0xae120010  sw          $s2, 0x10($s0)
    ctx->pc = 0x83d3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 18));
label_83d3ec:
    // 0x83d3ec: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x83d3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_83d3f0:
    // 0x83d3f0: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x83d3f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_83d3f4:
    // 0x83d3f4: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_83d3f8:
    if (ctx->pc == 0x83D3F8u) {
        ctx->pc = 0x83D3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D3F4u;
        // 0x83d3f8: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D3FCu;
        goto label_83d3fc;
    }
    ctx->pc = 0x83D3F4u;
    {
        const bool branch_taken_0x83d3f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x83D3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D3F4u;
        // 0x83d3f8: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d3f4) {
            ctx->pc = 0x83D410u;
            goto label_83d410;
        }
    }
    ctx->pc = 0x83D3FCu;
label_83d3fc:
    // 0x83d3fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83d3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_83d400:
    // 0x83d400: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
label_83d404:
    if (ctx->pc == 0x83D404u) {
        ctx->pc = 0x83D404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D400u;
        // 0x83d404: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D408u;
        goto label_83d408;
    }
    ctx->pc = 0x83D400u;
    {
        const bool branch_taken_0x83d400 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x83D404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D400u;
        // 0x83d404: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d400) {
            ctx->pc = 0x83D430u;
            goto label_83d430;
        }
    }
    ctx->pc = 0x83D408u;
label_83d408:
    // 0x83d408: 0x10000015  b           . + 4 + (0x15 << 2)
label_83d40c:
    if (ctx->pc == 0x83D40Cu) {
        ctx->pc = 0x83D40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D408u;
        // 0x83d40c: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D410u;
        goto label_83d410;
    }
    ctx->pc = 0x83D408u;
    {
        const bool branch_taken_0x83d408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83D40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D408u;
        // 0x83d40c: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d408) {
            ctx->pc = 0x83D460u;
            goto label_83d460;
        }
    }
    ctx->pc = 0x83D410u;
label_83d410:
    // 0x83d410: 0x8f835acc  lw          $v1, 0x5ACC($gp)
    ctx->pc = 0x83d410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23244)));
label_83d414:
    // 0x83d414: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x83d414u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_83d418:
    // 0x83d418: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x83d418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_83d41c:
    // 0x83d41c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x83d41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_83d420:
    // 0x83d420: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x83d420u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_83d424:
    // 0x83d424: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x83d424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_83d428:
    // 0x83d428: 0x10000008  b           . + 4 + (0x8 << 2)
label_83d42c:
    if (ctx->pc == 0x83D42Cu) {
        ctx->pc = 0x83D42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D428u;
        // 0x83d42c: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D430u;
        goto label_83d430;
    }
    ctx->pc = 0x83D428u;
    {
        const bool branch_taken_0x83d428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83D42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D428u;
        // 0x83d42c: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d428) {
            ctx->pc = 0x83D44Cu;
            goto label_83d44c;
        }
    }
    ctx->pc = 0x83D430u;
label_83d430:
    // 0x83d430: 0x8f835acc  lw          $v1, 0x5ACC($gp)
    ctx->pc = 0x83d430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23244)));
label_83d434:
    // 0x83d434: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x83d434u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_83d438:
    // 0x83d438: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x83d438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_83d43c:
    // 0x83d43c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x83d43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_83d440:
    // 0x83d440: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x83d440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_83d444:
    // 0x83d444: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x83d444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_83d448:
    // 0x83d448: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x83d448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_83d44c:
    // 0x83d44c: 0x40f809  jalr        $v0
label_83d450:
    if (ctx->pc == 0x83D450u) {
        ctx->pc = 0x83D454u;
        goto label_83d454;
    }
    ctx->pc = 0x83D44Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83D454u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83D44Cu, 0x83D454u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83D454u;
label_83d454:
    // 0x83d454: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x83d454u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_83d458:
    // 0x83d458: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x83d458u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_83d45c:
    // 0x83d45c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x83d45cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_83d460:
    // 0x83d460: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x83d460u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_83d464:
    // 0x83d464: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x83d464u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_83d468:
    // 0x83d468: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x83d468u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_83d46c:
    // 0x83d46c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x83d46cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_83d470:
    // 0x83d470: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83d470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83d474:
    // 0x83d474: 0x3e00008  jr          $ra
label_83d478:
    if (ctx->pc == 0x83D478u) {
        ctx->pc = 0x83D478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D474u;
        // 0x83d478: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83D47Cu;
        goto label_83d47c;
    }
    ctx->pc = 0x83D474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83D478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D474u;
        // 0x83d478: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83D474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83D47Cu;
label_83d47c:
    // 0x83d47c: 0x0  nop
    ctx->pc = 0x83d47cu;
    // NOP
}
