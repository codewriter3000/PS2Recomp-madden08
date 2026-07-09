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

// Function: sub_002BB388
// Address: 0x2bb388 - 0x2bb470
void sub_002BB388_0x2bb388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BB388_0x2bb388");
#endif

    switch (ctx->pc) {
        case 0x2bb400u: goto label_2bb400;
        case 0x2bb410u: goto label_2bb410;
        case 0x2bb420u: goto label_2bb420;
        case 0x2bb44cu: goto label_2bb44c;
        default: break;
    }

    ctx->pc = 0x2bb388u;

    // 0x2bb388: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2bb388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2bb38c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2bb38cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2bb390: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2bb390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2bb394: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x2bb394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x2bb398: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bb398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bb39c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2bb39cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb3a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2bb3a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2bb3a4: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2BB3A4u;
    {
        const bool branch_taken_0x2bb3a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BB3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB3A4u;
        // 0x2bb3a8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb3a4) {
            ctx->pc = 0x2BB408u;
            goto label_2bb408;
        }
    }
    ctx->pc = 0x2BB3ACu;
    // 0x2bb3ac: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x2bb3acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x2bb3b0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2BB3B0u;
    {
        const bool branch_taken_0x2bb3b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bb3b0) {
            ctx->pc = 0x2BB3D0u;
            goto label_2bb3d0;
        }
    }
    ctx->pc = 0x2BB3B8u;
    // 0x2bb3b8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2bb3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2bb3bc: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2bb3bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x2bb3c0: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2BB3C0u;
    {
        const bool branch_taken_0x2bb3c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bb3c0) {
            ctx->pc = 0x2BB3F8u;
            goto label_2bb3f8;
        }
    }
    ctx->pc = 0x2BB3C8u;
    // 0x2bb3c8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2BB3C8u;
    {
        const bool branch_taken_0x2bb3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB3C8u;
        // 0x2bb3cc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb3c8) {
            ctx->pc = 0x2BB454u;
            goto label_2bb454;
        }
    }
    ctx->pc = 0x2BB3D0u;
label_2bb3d0:
    // 0x2bb3d0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2bb3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2bb3d4: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x2bb3d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x2bb3d8: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2BB3D8u;
    {
        const bool branch_taken_0x2bb3d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bb3d8) {
            ctx->pc = 0x2BB418u;
            goto label_2bb418;
        }
    }
    ctx->pc = 0x2BB3E0u;
    // 0x2bb3e0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2bb3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2bb3e4: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x2bb3e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x2bb3e8: 0x50820012  beql        $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2BB3E8u;
    {
        const bool branch_taken_0x2bb3e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bb3e8) {
            ctx->pc = 0x2BB3ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BB3E8u;
            // 0x2bb3ec: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BB434u;
            goto label_2bb434;
        }
    }
    ctx->pc = 0x2BB3F0u;
    // 0x2bb3f0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2BB3F0u;
    {
        const bool branch_taken_0x2bb3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB3F0u;
        // 0x2bb3f4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb3f0) {
            ctx->pc = 0x2BB454u;
            goto label_2bb454;
        }
    }
    ctx->pc = 0x2BB3F8u;
label_2bb3f8:
    // 0x2bb3f8: 0xc0aecca  jal         func_2BB328
    ctx->pc = 0x2BB3F8u;
    SET_GPR_U32(ctx, 31, 0x2BB400u);
    ctx->pc = 0x2BB328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB328u, 0x2BB3F8u, 0x2BB400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB400u;
label_2bb400:
    // 0x2bb400: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2BB400u;
    {
        const bool branch_taken_0x2bb400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB400u;
        // 0x2bb404: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb400) {
            ctx->pc = 0x2BB458u;
            goto label_2bb458;
        }
    }
    ctx->pc = 0x2BB408u;
label_2bb408:
    // 0x2bb408: 0xc0aeccc  jal         func_2BB330
    ctx->pc = 0x2BB408u;
    SET_GPR_U32(ctx, 31, 0x2BB410u);
    ctx->pc = 0x2BB330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB330u, 0x2BB408u, 0x2BB410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB410u;
label_2bb410:
    // 0x2bb410: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2BB410u;
    {
        const bool branch_taken_0x2bb410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB410u;
        // 0x2bb414: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb410) {
            ctx->pc = 0x2BB458u;
            goto label_2bb458;
        }
    }
    ctx->pc = 0x2BB418u;
label_2bb418:
    // 0x2bb418: 0xc0ae906  jal         func_2BA418
    ctx->pc = 0x2BB418u;
    SET_GPR_U32(ctx, 31, 0x2BB420u);
    ctx->pc = 0x2BA418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA418u, 0x2BB418u, 0x2BB420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB420u;
label_2bb420:
    // 0x2bb420: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x2bb420u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x2bb424: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2bb424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2bb428: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x2bb428u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x2bb42c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2BB42Cu;
    {
        const bool branch_taken_0x2bb42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB42Cu;
        // 0x2bb430: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb42c) {
            ctx->pc = 0x2BB454u;
            goto label_2bb454;
        }
    }
    ctx->pc = 0x2BB434u;
label_2bb434:
    // 0x2bb434: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x2bb434u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2bb438: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2bb438u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2bb43c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2bb43cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2bb440: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2bb440u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2bb444: 0xc0aecce  jal         func_2BB338
    ctx->pc = 0x2BB444u;
    SET_GPR_U32(ctx, 31, 0x2BB44Cu);
    ctx->pc = 0x2BB448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB444u;
    // 0x2bb448: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BB338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB338u, 0x2BB444u, 0x2BB44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB44Cu;
label_2bb44c:
    // 0x2bb44c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2BB44Cu;
    {
        const bool branch_taken_0x2bb44c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB44Cu;
        // 0x2bb450: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb44c) {
            ctx->pc = 0x2BB458u;
            goto label_2bb458;
        }
    }
    ctx->pc = 0x2BB454u;
label_2bb454:
    // 0x2bb454: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2bb454u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2bb458:
    // 0x2bb458: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2bb458u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bb45c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bb45cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bb460: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bb460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bb464: 0x3e00008  jr          $ra
    ctx->pc = 0x2BB464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BB468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB464u;
        // 0x2bb468: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BB46Cu;
    // 0x2bb46c: 0x0  nop
    ctx->pc = 0x2bb46cu;
    // NOP
}
