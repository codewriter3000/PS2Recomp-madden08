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

// Function: FUN_00466348
// Address: 0x466348 - 0x466430
void FUN_00466348_0x466348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00466348_0x466348");
#endif

    switch (ctx->pc) {
        case 0x466348u: goto label_466348;
        case 0x46634cu: goto label_46634c;
        case 0x466350u: goto label_466350;
        case 0x466354u: goto label_466354;
        case 0x466358u: goto label_466358;
        case 0x46635cu: goto label_46635c;
        case 0x466360u: goto label_466360;
        case 0x466364u: goto label_466364;
        case 0x466368u: goto label_466368;
        case 0x46636cu: goto label_46636c;
        case 0x466370u: goto label_466370;
        case 0x466374u: goto label_466374;
        case 0x466378u: goto label_466378;
        case 0x46637cu: goto label_46637c;
        case 0x466380u: goto label_466380;
        case 0x466384u: goto label_466384;
        case 0x466388u: goto label_466388;
        case 0x46638cu: goto label_46638c;
        case 0x466390u: goto label_466390;
        case 0x466394u: goto label_466394;
        case 0x466398u: goto label_466398;
        case 0x46639cu: goto label_46639c;
        case 0x4663a0u: goto label_4663a0;
        case 0x4663a4u: goto label_4663a4;
        case 0x4663a8u: goto label_4663a8;
        case 0x4663acu: goto label_4663ac;
        case 0x4663b0u: goto label_4663b0;
        case 0x4663b4u: goto label_4663b4;
        case 0x4663b8u: goto label_4663b8;
        case 0x4663bcu: goto label_4663bc;
        case 0x4663c0u: goto label_4663c0;
        case 0x4663c4u: goto label_4663c4;
        case 0x4663c8u: goto label_4663c8;
        case 0x4663ccu: goto label_4663cc;
        case 0x4663d0u: goto label_4663d0;
        case 0x4663d4u: goto label_4663d4;
        case 0x4663d8u: goto label_4663d8;
        case 0x4663dcu: goto label_4663dc;
        case 0x4663e0u: goto label_4663e0;
        case 0x4663e4u: goto label_4663e4;
        case 0x4663e8u: goto label_4663e8;
        case 0x4663ecu: goto label_4663ec;
        case 0x4663f0u: goto label_4663f0;
        case 0x4663f4u: goto label_4663f4;
        case 0x4663f8u: goto label_4663f8;
        case 0x4663fcu: goto label_4663fc;
        case 0x466400u: goto label_466400;
        case 0x466404u: goto label_466404;
        case 0x466408u: goto label_466408;
        case 0x46640cu: goto label_46640c;
        case 0x466410u: goto label_466410;
        case 0x466414u: goto label_466414;
        case 0x466418u: goto label_466418;
        case 0x46641cu: goto label_46641c;
        case 0x466420u: goto label_466420;
        case 0x466424u: goto label_466424;
        case 0x466428u: goto label_466428;
        case 0x46642cu: goto label_46642c;
        default: break;
    }

    ctx->pc = 0x466348u;

label_466348:
    // 0x466348: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x466348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_46634c:
    // 0x46634c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x46634cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_466350:
    // 0x466350: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x466350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_466354:
    // 0x466354: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x466354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_466358:
    // 0x466358: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x466358u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_46635c:
    // 0x46635c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x46635cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_466360:
    // 0x466360: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x466360u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_466364:
    // 0x466364: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x466364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_466368:
    // 0x466368: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x466368u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_46636c:
    // 0x46636c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x46636cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_466370:
    // 0x466370: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x466370u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_466374:
    // 0x466374: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
label_466378:
    if (ctx->pc == 0x466378u) {
        ctx->pc = 0x466378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466374u;
        // 0x466378: 0xae420090  sw          $v0, 0x90($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 144), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46637Cu;
        goto label_46637c;
    }
    ctx->pc = 0x466374u;
    {
        const bool branch_taken_0x466374 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x466378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466374u;
        // 0x466378: 0xae420090  sw          $v0, 0x90($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 144), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x466374) {
            ctx->pc = 0x4663B4u;
            goto label_4663b4;
        }
    }
    ctx->pc = 0x46637Cu;
label_46637c:
    // 0x46637c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x46637cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_466380:
    // 0x466380: 0xc117016  jal         func_45C058
label_466384:
    if (ctx->pc == 0x466384u) {
        ctx->pc = 0x466384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466380u;
        // 0x466384: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466388u;
        goto label_466388;
    }
    ctx->pc = 0x466380u;
    SET_GPR_U32(ctx, 31, 0x466388u);
    ctx->pc = 0x466384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466380u;
    // 0x466384: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x466380u, 0x466388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466388u;
label_466388:
    // 0x466388: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x466388u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_46638c:
    // 0x46638c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x46638cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_466390:
    // 0x466390: 0x8e450090  lw          $a1, 0x90($s2)
    ctx->pc = 0x466390u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 144)));
label_466394:
    // 0x466394: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x466394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_466398:
    // 0x466398: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x466398u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_46639c:
    // 0x46639c: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x46639cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_4663a0:
    // 0x4663a0: 0x60f809  jalr        $v1
label_4663a4:
    if (ctx->pc == 0x4663A4u) {
        ctx->pc = 0x4663A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4663A0u;
        // 0x4663a4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4663A8u;
        goto label_4663a8;
    }
    ctx->pc = 0x4663A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4663A8u);
        ctx->pc = 0x4663A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4663A0u;
        // 0x4663a4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4663A0u, 0x4663A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4663A8u;
label_4663a8:
    // 0x4663a8: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x4663a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_4663ac:
    // 0x4663ac: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
label_4663b0:
    if (ctx->pc == 0x4663B0u) {
        ctx->pc = 0x4663B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4663ACu;
        // 0x4663b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4663B4u;
        goto label_4663b4;
    }
    ctx->pc = 0x4663ACu;
    {
        const bool branch_taken_0x4663ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4663ac) {
            ctx->pc = 0x4663B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4663ACu;
            // 0x4663b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x466380u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_466380;
        }
    }
    ctx->pc = 0x4663B4u;
label_4663b4:
    // 0x4663b4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4663b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4663b8:
    // 0x4663b8: 0xc1165c6  jal         func_459718
label_4663bc:
    if (ctx->pc == 0x4663BCu) {
        ctx->pc = 0x4663BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4663B8u;
        // 0x4663bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4663C0u;
        goto label_4663c0;
    }
    ctx->pc = 0x4663B8u;
    SET_GPR_U32(ctx, 31, 0x4663C0u);
    ctx->pc = 0x4663BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4663B8u;
    // 0x4663bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459718u, 0x4663B8u, 0x4663C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4663C0u;
label_4663c0:
    // 0x4663c0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4663c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4663c4:
    // 0x4663c4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4663c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4663c8:
    // 0x4663c8: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x4663c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_4663cc:
    // 0x4663cc: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x4663ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_4663d0:
    // 0x4663d0: 0x40f809  jalr        $v0
label_4663d4:
    if (ctx->pc == 0x4663D4u) {
        ctx->pc = 0x4663D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4663D0u;
        // 0x4663d4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4663D8u;
        goto label_4663d8;
    }
    ctx->pc = 0x4663D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4663D8u);
        ctx->pc = 0x4663D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4663D0u;
        // 0x4663d4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4663D0u, 0x4663D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4663D8u;
label_4663d8:
    // 0x4663d8: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4663d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4663dc:
    // 0x4663dc: 0x8c500014  lw          $s0, 0x14($v0)
    ctx->pc = 0x4663dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_4663e0:
    // 0x4663e0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x4663e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_4663e4:
    // 0x4663e4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x4663e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_4663e8:
    // 0x4663e8: 0x40f809  jalr        $v0
label_4663ec:
    if (ctx->pc == 0x4663ECu) {
        ctx->pc = 0x4663ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4663E8u;
        // 0x4663ec: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4663F0u;
        goto label_4663f0;
    }
    ctx->pc = 0x4663E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4663F0u);
        ctx->pc = 0x4663ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4663E8u;
        // 0x4663ec: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4663E8u, 0x4663F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4663F0u;
label_4663f0:
    // 0x4663f0: 0x8e440080  lw          $a0, 0x80($s2)
    ctx->pc = 0x4663f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 128)));
label_4663f4:
    // 0x4663f4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4663f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4663f8:
    // 0x4663f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4663f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4663fc:
    // 0x4663fc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4663fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_466400:
    // 0x466400: 0xc0f8ae4  jal         func_3E2B90
label_466404:
    if (ctx->pc == 0x466404u) {
        ctx->pc = 0x466404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466400u;
        // 0x466404: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466408u;
        goto label_466408;
    }
    ctx->pc = 0x466400u;
    SET_GPR_U32(ctx, 31, 0x466408u);
    ctx->pc = 0x466404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466400u;
    // 0x466404: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2B90u, 0x466400u, 0x466408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466408u;
label_466408:
    // 0x466408: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x466408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_46640c:
    // 0x46640c: 0xc116622  jal         func_459888
label_466410:
    if (ctx->pc == 0x466410u) {
        ctx->pc = 0x466410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46640Cu;
        // 0x466410: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466414u;
        goto label_466414;
    }
    ctx->pc = 0x46640Cu;
    SET_GPR_U32(ctx, 31, 0x466414u);
    ctx->pc = 0x466410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46640Cu;
    // 0x466410: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459888u, 0x46640Cu, 0x466414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466414u;
label_466414:
    // 0x466414: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x466414u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_466418:
    // 0x466418: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x466418u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_46641c:
    // 0x46641c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x46641cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_466420:
    // 0x466420: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x466420u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_466424:
    // 0x466424: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x466424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_466428:
    // 0x466428: 0x3e00008  jr          $ra
label_46642c:
    if (ctx->pc == 0x46642Cu) {
        ctx->pc = 0x46642Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466428u;
        // 0x46642c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466430u;
        goto label_fallthrough_0x466428;
    }
    ctx->pc = 0x466428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46642Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466428u;
        // 0x46642c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x466428:
    ctx->pc = 0x466430u;
}
