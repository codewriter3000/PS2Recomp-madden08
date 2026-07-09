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

// Function: FUN_002af360
// Address: 0x2af360 - 0x2af418
void FUN_002af360_0x2af360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002af360_0x2af360");
#endif

    switch (ctx->pc) {
        case 0x2af3b8u: goto label_2af3b8;
        case 0x2af3ccu: goto label_2af3cc;
        case 0x2af3e4u: goto label_2af3e4;
        case 0x2af400u: goto label_2af400;
        default: break;
    }

    ctx->pc = 0x2af360u;

    // 0x2af360: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2af360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2af364: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2af364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2af368: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x2af368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x2af36c: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2AF36Cu;
    {
        const bool branch_taken_0x2af36c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AF370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF36Cu;
        // 0x2af370: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af36c) {
            ctx->pc = 0x2AF3D4u;
            goto label_2af3d4;
        }
    }
    ctx->pc = 0x2AF374u;
    // 0x2af374: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x2af374u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x2af378: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2AF378u;
    {
        const bool branch_taken_0x2af378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2af378) {
            ctx->pc = 0x2AF398u;
            goto label_2af398;
        }
    }
    ctx->pc = 0x2AF380u;
    // 0x2af380: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2af380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2af384: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2af384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x2af388: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2AF388u;
    {
        const bool branch_taken_0x2af388 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AF38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF388u;
        // 0x2af38c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af388) {
            ctx->pc = 0x2AF3ECu;
            goto label_2af3ec;
        }
    }
    ctx->pc = 0x2AF390u;
    // 0x2af390: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2AF390u;
    {
        const bool branch_taken_0x2af390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF390u;
        // 0x2af394: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af390) {
            ctx->pc = 0x2AF410u;
            goto label_2af410;
        }
    }
    ctx->pc = 0x2AF398u;
label_2af398:
    // 0x2af398: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2af398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2af39c: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x2af39cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x2af3a0: 0x1482001a  bne         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2AF3A0u;
    {
        const bool branch_taken_0x2af3a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2AF3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF3A0u;
        // 0x2af3a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af3a0) {
            ctx->pc = 0x2AF40Cu;
            goto label_2af40c;
        }
    }
    ctx->pc = 0x2AF3A8u;
    // 0x2af3a8: 0x3c054341  lui         $a1, 0x4341
    ctx->pc = 0x2af3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17217 << 16));
    // 0x2af3ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2af3acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af3b0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2AF3B0u;
    SET_GPR_U32(ctx, 31, 0x2AF3B8u);
    ctx->pc = 0x2AF3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF3B0u;
    // 0x2af3b4: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2AF3B0u, 0x2AF3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF3B8u;
label_2af3b8:
    // 0x2af3b8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2AF3B8u;
    {
        const bool branch_taken_0x2af3b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF3B8u;
        // 0x2af3bc: 0x3c054341  lui         $a1, 0x4341 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17217 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af3b8) {
            ctx->pc = 0x2AF408u;
            goto label_2af408;
        }
    }
    ctx->pc = 0x2AF3C0u;
    // 0x2af3c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2af3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af3c4: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2AF3C4u;
    SET_GPR_U32(ctx, 31, 0x2AF3CCu);
    ctx->pc = 0x2AF3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF3C4u;
    // 0x2af3c8: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2AF3C4u, 0x2AF3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF3CCu;
label_2af3cc:
    // 0x2af3cc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2AF3CCu;
    {
        const bool branch_taken_0x2af3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF3CCu;
        // 0x2af3d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af3cc) {
            ctx->pc = 0x2AF40Cu;
            goto label_2af40c;
        }
    }
    ctx->pc = 0x2AF3D4u;
label_2af3d4:
    // 0x2af3d4: 0x3c054341  lui         $a1, 0x4341
    ctx->pc = 0x2af3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17217 << 16));
    // 0x2af3d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2af3d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2af3dc: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2AF3DCu;
    SET_GPR_U32(ctx, 31, 0x2AF3E4u);
    ctx->pc = 0x2AF3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF3DCu;
    // 0x2af3e0: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2AF3DCu, 0x2AF3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF3E4u;
label_2af3e4:
    // 0x2af3e4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2AF3E4u;
    {
        const bool branch_taken_0x2af3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF3E4u;
        // 0x2af3e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af3e4) {
            ctx->pc = 0x2AF40Cu;
            goto label_2af40c;
        }
    }
    ctx->pc = 0x2AF3ECu;
label_2af3ec:
    // 0x2af3ec: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2af3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2af3f0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x2af3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2af3f4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2af3f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2af3f8: 0xc0abc60  jal         func_2AF180
    ctx->pc = 0x2AF3F8u;
    SET_GPR_U32(ctx, 31, 0x2AF400u);
    ctx->pc = 0x2AF3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AF3F8u;
    // 0x2af3fc: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AF180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AF180u, 0x2AF3F8u, 0x2AF400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AF400u;
label_2af400:
    // 0x2af400: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2AF400u;
    {
        const bool branch_taken_0x2af400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AF404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF400u;
        // 0x2af404: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2af400) {
            ctx->pc = 0x2AF40Cu;
            goto label_2af40c;
        }
    }
    ctx->pc = 0x2AF408u;
label_2af408:
    // 0x2af408: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2af408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2af40c:
    // 0x2af40c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2af40cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2af410:
    // 0x2af410: 0x3e00008  jr          $ra
    ctx->pc = 0x2AF410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AF414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AF410u;
        // 0x2af414: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AF410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AF418u;
}
