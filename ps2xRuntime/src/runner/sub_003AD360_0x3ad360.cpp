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

// Function: sub_003AD360
// Address: 0x3ad360 - 0x3ad468
void sub_003AD360_0x3ad360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AD360_0x3ad360");
#endif

    switch (ctx->pc) {
        case 0x3ad360u: goto label_3ad360;
        case 0x3ad364u: goto label_3ad364;
        case 0x3ad368u: goto label_3ad368;
        case 0x3ad36cu: goto label_3ad36c;
        case 0x3ad370u: goto label_3ad370;
        case 0x3ad374u: goto label_3ad374;
        case 0x3ad378u: goto label_3ad378;
        case 0x3ad37cu: goto label_3ad37c;
        case 0x3ad380u: goto label_3ad380;
        case 0x3ad384u: goto label_3ad384;
        case 0x3ad388u: goto label_3ad388;
        case 0x3ad38cu: goto label_3ad38c;
        case 0x3ad390u: goto label_3ad390;
        case 0x3ad394u: goto label_3ad394;
        case 0x3ad398u: goto label_3ad398;
        case 0x3ad39cu: goto label_3ad39c;
        case 0x3ad3a0u: goto label_3ad3a0;
        case 0x3ad3a4u: goto label_3ad3a4;
        case 0x3ad3a8u: goto label_3ad3a8;
        case 0x3ad3acu: goto label_3ad3ac;
        case 0x3ad3b0u: goto label_3ad3b0;
        case 0x3ad3b4u: goto label_3ad3b4;
        case 0x3ad3b8u: goto label_3ad3b8;
        case 0x3ad3bcu: goto label_3ad3bc;
        case 0x3ad3c0u: goto label_3ad3c0;
        case 0x3ad3c4u: goto label_3ad3c4;
        case 0x3ad3c8u: goto label_3ad3c8;
        case 0x3ad3ccu: goto label_3ad3cc;
        case 0x3ad3d0u: goto label_3ad3d0;
        case 0x3ad3d4u: goto label_3ad3d4;
        case 0x3ad3d8u: goto label_3ad3d8;
        case 0x3ad3dcu: goto label_3ad3dc;
        case 0x3ad3e0u: goto label_3ad3e0;
        case 0x3ad3e4u: goto label_3ad3e4;
        case 0x3ad3e8u: goto label_3ad3e8;
        case 0x3ad3ecu: goto label_3ad3ec;
        case 0x3ad3f0u: goto label_3ad3f0;
        case 0x3ad3f4u: goto label_3ad3f4;
        case 0x3ad3f8u: goto label_3ad3f8;
        case 0x3ad3fcu: goto label_3ad3fc;
        case 0x3ad400u: goto label_3ad400;
        case 0x3ad404u: goto label_3ad404;
        case 0x3ad408u: goto label_3ad408;
        case 0x3ad40cu: goto label_3ad40c;
        case 0x3ad410u: goto label_3ad410;
        case 0x3ad414u: goto label_3ad414;
        case 0x3ad418u: goto label_3ad418;
        case 0x3ad41cu: goto label_3ad41c;
        case 0x3ad420u: goto label_3ad420;
        case 0x3ad424u: goto label_3ad424;
        case 0x3ad428u: goto label_3ad428;
        case 0x3ad42cu: goto label_3ad42c;
        case 0x3ad430u: goto label_3ad430;
        case 0x3ad434u: goto label_3ad434;
        case 0x3ad438u: goto label_3ad438;
        case 0x3ad43cu: goto label_3ad43c;
        case 0x3ad440u: goto label_3ad440;
        case 0x3ad444u: goto label_3ad444;
        case 0x3ad448u: goto label_3ad448;
        case 0x3ad44cu: goto label_3ad44c;
        case 0x3ad450u: goto label_3ad450;
        case 0x3ad454u: goto label_3ad454;
        case 0x3ad458u: goto label_3ad458;
        case 0x3ad45cu: goto label_3ad45c;
        case 0x3ad460u: goto label_3ad460;
        case 0x3ad464u: goto label_3ad464;
        default: break;
    }

    ctx->pc = 0x3ad360u;

label_3ad360:
    // 0x3ad360: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x3ad360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
label_3ad364:
    // 0x3ad364: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x3ad364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
label_3ad368:
    // 0x3ad368: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x3ad368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
label_3ad36c:
    // 0x3ad36c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ad36cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ad370:
    // 0x3ad370: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x3ad370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
label_3ad374:
    // 0x3ad374: 0xae25000c  sw          $a1, 0xC($s1)
    ctx->pc = 0x3ad374u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 5));
label_3ad378:
    // 0x3ad378: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x3ad378u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
label_3ad37c:
    // 0x3ad37c: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x3ad37cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3ad380:
    // 0x3ad380: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3ad380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3ad384:
    // 0x3ad384: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3ad384u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3ad388:
    // 0x3ad388: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3ad388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3ad38c:
    // 0x3ad38c: 0x40f809  jalr        $v0
label_3ad390:
    if (ctx->pc == 0x3AD390u) {
        ctx->pc = 0x3AD390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD38Cu;
        // 0x3ad390: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD394u;
        goto label_3ad394;
    }
    ctx->pc = 0x3AD38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AD394u);
        ctx->pc = 0x3AD390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD38Cu;
        // 0x3ad390: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD38Cu, 0x3AD394u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD394u;
label_3ad394:
    // 0x3ad394: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3ad394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3ad398:
    // 0x3ad398: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3ad398u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3ad39c:
    // 0x3ad39c: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x3ad39cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3ad3a0:
    // 0x3ad3a0: 0xa0f809  jalr        $a1
label_3ad3a4:
    if (ctx->pc == 0x3AD3A4u) {
        ctx->pc = 0x3AD3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD3A0u;
        // 0x3ad3a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD3A8u;
        goto label_3ad3a8;
    }
    ctx->pc = 0x3AD3A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3AD3A8u);
        ctx->pc = 0x3AD3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD3A0u;
        // 0x3ad3a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD3A0u, 0x3AD3A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD3A8u;
label_3ad3a8:
    // 0x3ad3a8: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x3ad3a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3ad3ac:
    // 0x3ad3ac: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3ad3acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3ad3b0:
    // 0x3ad3b0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3ad3b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3ad3b4:
    // 0x3ad3b4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x3ad3b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ad3b8:
    // 0x3ad3b8: 0x85040020  lh          $a0, 0x20($t0)
    ctx->pc = 0x3ad3b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 32)));
label_3ad3bc:
    // 0x3ad3bc: 0x24c61a60  addiu       $a2, $a2, 0x1A60
    ctx->pc = 0x3ad3bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6752));
label_3ad3c0:
    // 0x3ad3c0: 0x8d030024  lw          $v1, 0x24($t0)
    ctx->pc = 0x3ad3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
label_3ad3c4:
    // 0x3ad3c4: 0x24a573c8  addiu       $a1, $a1, 0x73C8
    ctx->pc = 0x3ad3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29640));
label_3ad3c8:
    // 0x3ad3c8: 0x24080100  addiu       $t0, $zero, 0x100
    ctx->pc = 0x3ad3c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_3ad3cc:
    // 0x3ad3cc: 0x60f809  jalr        $v1
label_3ad3d0:
    if (ctx->pc == 0x3AD3D0u) {
        ctx->pc = 0x3AD3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD3CCu;
        // 0x3ad3d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD3D4u;
        goto label_3ad3d4;
    }
    ctx->pc = 0x3AD3CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AD3D4u);
        ctx->pc = 0x3AD3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD3CCu;
        // 0x3ad3d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD3CCu, 0x3AD3D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD3D4u;
label_3ad3d4:
    // 0x3ad3d4: 0xafa00100  sw          $zero, 0x100($sp)
    ctx->pc = 0x3ad3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 0));
label_3ad3d8:
    // 0x3ad3d8: 0x8f8542e8  lw          $a1, 0x42E8($gp)
    ctx->pc = 0x3ad3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17128)));
label_3ad3dc:
    // 0x3ad3dc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3ad3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3ad3e0:
    // 0x3ad3e0: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3ad3e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3ad3e4:
    // 0x3ad3e4: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3ad3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3ad3e8:
    // 0x3ad3e8: 0x40f809  jalr        $v0
label_3ad3ec:
    if (ctx->pc == 0x3AD3ECu) {
        ctx->pc = 0x3AD3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD3E8u;
        // 0x3ad3ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD3F0u;
        goto label_3ad3f0;
    }
    ctx->pc = 0x3AD3E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AD3F0u);
        ctx->pc = 0x3AD3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD3E8u;
        // 0x3ad3ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD3E8u, 0x3AD3F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD3F0u;
label_3ad3f0:
    // 0x3ad3f0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3ad3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3ad3f4:
    // 0x3ad3f4: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x3ad3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_3ad3f8:
    // 0x3ad3f8: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3ad3f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3ad3fc:
    // 0x3ad3fc: 0x8c66000c  lw          $a2, 0xC($v1)
    ctx->pc = 0x3ad3fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3ad400:
    // 0x3ad400: 0xc0f809  jalr        $a2
label_3ad404:
    if (ctx->pc == 0x3AD404u) {
        ctx->pc = 0x3AD404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD400u;
        // 0x3ad404: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD408u;
        goto label_3ad408;
    }
    ctx->pc = 0x3AD400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3AD408u);
        ctx->pc = 0x3AD404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD400u;
        // 0x3ad404: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD400u, 0x3AD408u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD408u;
label_3ad408:
    // 0x3ad408: 0xc115ad6  jal         func_456B58
label_3ad40c:
    if (ctx->pc == 0x3AD40Cu) {
        ctx->pc = 0x3AD40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD408u;
        // 0x3ad40c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD410u;
        goto label_3ad410;
    }
    ctx->pc = 0x3AD408u;
    SET_GPR_U32(ctx, 31, 0x3AD410u);
    ctx->pc = 0x3AD40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AD408u;
    // 0x3ad40c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3AD408u, 0x3AD410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AD410u;
label_3ad410:
    // 0x3ad410: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3ad410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3ad414:
    // 0x3ad414: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3ad414u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3ad418:
    // 0x3ad418: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x3ad418u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3ad41c:
    // 0x3ad41c: 0xa0f809  jalr        $a1
label_3ad420:
    if (ctx->pc == 0x3AD420u) {
        ctx->pc = 0x3AD420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD41Cu;
        // 0x3ad420: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD424u;
        goto label_3ad424;
    }
    ctx->pc = 0x3AD41Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3AD424u);
        ctx->pc = 0x3AD420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD41Cu;
        // 0x3ad420: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD41Cu, 0x3AD424u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD424u;
label_3ad424:
    // 0x3ad424: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x3ad424u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3ad428:
    // 0x3ad428: 0x26270008  addiu       $a3, $s1, 0x8
    ctx->pc = 0x3ad428u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3ad42c:
    // 0x3ad42c: 0x8faa0100  lw          $t2, 0x100($sp)
    ctx->pc = 0x3ad42cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_3ad430:
    // 0x3ad430: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x3ad430u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ad434:
    // 0x3ad434: 0x85040030  lh          $a0, 0x30($t0)
    ctx->pc = 0x3ad434u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 48)));
label_3ad438:
    // 0x3ad438: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3ad438u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ad43c:
    // 0x3ad43c: 0x8d030034  lw          $v1, 0x34($t0)
    ctx->pc = 0x3ad43cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 52)));
label_3ad440:
    // 0x3ad440: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3ad440u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ad444:
    // 0x3ad444: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3ad444u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ad448:
    // 0x3ad448: 0x60f809  jalr        $v1
label_3ad44c:
    if (ctx->pc == 0x3AD44Cu) {
        ctx->pc = 0x3AD44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD448u;
        // 0x3ad44c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD450u;
        goto label_3ad450;
    }
    ctx->pc = 0x3AD448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AD450u);
        ctx->pc = 0x3AD44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD448u;
        // 0x3ad44c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD448u, 0x3AD450u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AD450u;
label_3ad450:
    // 0x3ad450: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x3ad450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_3ad454:
    // 0x3ad454: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x3ad454u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_3ad458:
    // 0x3ad458: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x3ad458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
label_3ad45c:
    // 0x3ad45c: 0x3e00008  jr          $ra
label_3ad460:
    if (ctx->pc == 0x3AD460u) {
        ctx->pc = 0x3AD460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD45Cu;
        // 0x3ad460: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AD464u;
        goto label_3ad464;
    }
    ctx->pc = 0x3AD45Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AD460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AD45Cu;
        // 0x3ad460: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AD45Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AD464u;
label_3ad464:
    // 0x3ad464: 0x0  nop
    ctx->pc = 0x3ad464u;
    // NOP
}
