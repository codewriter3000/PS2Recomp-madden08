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

// Function: FUN_00440378
// Address: 0x440378 - 0x440418
void FUN_00440378_0x440378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00440378_0x440378");
#endif

    switch (ctx->pc) {
        case 0x4403a4u: goto label_4403a4;
        case 0x4403acu: goto label_4403ac;
        case 0x4403b4u: goto label_4403b4;
        case 0x4403c4u: goto label_4403c4;
        case 0x4403dcu: goto label_4403dc;
        case 0x4403ecu: goto label_4403ec;
        case 0x440400u: goto label_440400;
        case 0x440408u: goto label_440408;
        default: break;
    }

    ctx->pc = 0x440378u;

    // 0x440378: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x440378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x44037c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x44037cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x440380: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x440380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x440384: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x440384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x440388: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x440388u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x44038c: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x44038cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x440390: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x440390u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x440394: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x440394u;
    {
        const bool branch_taken_0x440394 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x440398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440394u;
        // 0x440398: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x440394) {
            ctx->pc = 0x4403A4u;
            goto label_4403a4;
        }
    }
    ctx->pc = 0x44039Cu;
    // 0x44039c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x44039Cu;
    SET_GPR_U32(ctx, 31, 0x4403A4u);
    ctx->pc = 0x4403A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44039Cu;
    // 0x4403a0: 0x2484001c  addiu       $a0, $a0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x44039Cu, 0x4403A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4403A4u;
label_4403a4:
    // 0x4403a4: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x4403A4u;
    SET_GPR_U32(ctx, 31, 0x4403ACu);
    ctx->pc = 0x4403A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4403A4u;
    // 0x4403a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x4403A4u, 0x4403ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4403ACu;
label_4403ac:
    // 0x4403ac: 0xc1a0a06  jal         func_682818
    ctx->pc = 0x4403ACu;
    SET_GPR_U32(ctx, 31, 0x4403B4u);
    ctx->pc = 0x4403B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4403ACu;
    // 0x4403b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682818u, 0x4403ACu, 0x4403B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4403B4u;
label_4403b4:
    // 0x4403b4: 0x3c055042  lui         $a1, 0x5042
    ctx->pc = 0x4403b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20546 << 16));
    // 0x4403b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4403b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4403bc: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x4403BCu;
    SET_GPR_U32(ctx, 31, 0x4403C4u);
    ctx->pc = 0x4403C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4403BCu;
    // 0x4403c0: 0x34a5504e  ori         $a1, $a1, 0x504E (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20558);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x4403BCu, 0x4403C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4403C4u;
label_4403c4:
    // 0x4403c4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4403C4u;
    {
        const bool branch_taken_0x4403c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4403c4) {
            ctx->pc = 0x4403C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4403C4u;
            // 0x4403c8: 0x3c054942  lui         $a1, 0x4942 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18754 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4403E0u;
            goto label_4403e0;
        }
    }
    ctx->pc = 0x4403CCu;
    // 0x4403cc: 0x3c055042  lui         $a1, 0x5042
    ctx->pc = 0x4403ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20546 << 16));
    // 0x4403d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4403d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4403d4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x4403D4u;
    SET_GPR_U32(ctx, 31, 0x4403DCu);
    ctx->pc = 0x4403D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4403D4u;
    // 0x4403d8: 0x34a5504e  ori         $a1, $a1, 0x504E (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20558);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x4403D4u, 0x4403DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4403DCu;
label_4403dc:
    // 0x4403dc: 0x3c054942  lui         $a1, 0x4942
    ctx->pc = 0x4403dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18754 << 16));
label_4403e0:
    // 0x4403e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4403e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4403e4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x4403E4u;
    SET_GPR_U32(ctx, 31, 0x4403ECu);
    ctx->pc = 0x4403E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4403E4u;
    // 0x4403e8: 0x34a5504e  ori         $a1, $a1, 0x504E (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20558);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x4403E4u, 0x4403ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4403ECu;
label_4403ec:
    // 0x4403ec: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4403ECu;
    {
        const bool branch_taken_0x4403ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4403F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4403ECu;
        // 0x4403f0: 0x3c054942  lui         $a1, 0x4942 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18754 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4403ec) {
            ctx->pc = 0x440400u;
            goto label_440400;
        }
    }
    ctx->pc = 0x4403F4u;
    // 0x4403f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4403f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4403f8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x4403F8u;
    SET_GPR_U32(ctx, 31, 0x440400u);
    ctx->pc = 0x4403FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4403F8u;
    // 0x4403fc: 0x34a5504e  ori         $a1, $a1, 0x504E (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20558);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x4403F8u, 0x440400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440400u;
label_440400:
    // 0x440400: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x440400u;
    SET_GPR_U32(ctx, 31, 0x440408u);
    ctx->pc = 0x440404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440400u;
    // 0x440404: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x440400u, 0x440408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440408u;
label_440408:
    // 0x440408: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x440408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44040c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44040cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x440410: 0x3e00008  jr          $ra
    ctx->pc = 0x440410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x440414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440410u;
        // 0x440414: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x440410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x440418u;
}
