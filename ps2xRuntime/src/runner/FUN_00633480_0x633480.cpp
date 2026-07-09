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

// Function: FUN_00633480
// Address: 0x633480 - 0x633578
void FUN_00633480_0x633480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00633480_0x633480");
#endif

    switch (ctx->pc) {
        case 0x6334b8u: goto label_6334b8;
        case 0x6334c8u: goto label_6334c8;
        case 0x6334dcu: goto label_6334dc;
        case 0x6334f4u: goto label_6334f4;
        case 0x633504u: goto label_633504;
        case 0x633510u: goto label_633510;
        case 0x633524u: goto label_633524;
        case 0x633538u: goto label_633538;
        case 0x633548u: goto label_633548;
        case 0x633554u: goto label_633554;
        case 0x633568u: goto label_633568;
        default: break;
    }

    ctx->pc = 0x633480u;

    // 0x633480: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x633480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x633484: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x633484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633488: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x633488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x63348c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x63348cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x633490: 0x90a20014  lbu         $v0, 0x14($a1)
    ctx->pc = 0x633490u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x633494: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x633494u;
    {
        const bool branch_taken_0x633494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x633498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633494u;
        // 0x633498: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633494) {
            ctx->pc = 0x63356Cu;
            goto label_63356c;
        }
    }
    ctx->pc = 0x63349Cu;
    // 0x63349c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x63349cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6334a0: 0x8c43031c  lw          $v1, 0x31C($v0)
    ctx->pc = 0x6334a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x6334a4: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x6334a4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6334a8: 0x14800031  bnez        $a0, . + 4 + (0x31 << 2)
    ctx->pc = 0x6334A8u;
    {
        const bool branch_taken_0x6334a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6334ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6334A8u;
        // 0x6334ac: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6334a8) {
            ctx->pc = 0x633570u;
            goto label_633570;
        }
    }
    ctx->pc = 0x6334B0u;
    // 0x6334b0: 0xc18cdc2  jal         func_633708
    ctx->pc = 0x6334B0u;
    SET_GPR_U32(ctx, 31, 0x6334B8u);
    ctx->pc = 0x6334B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6334B0u;
    // 0x6334b4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633708u, 0x6334B0u, 0x6334B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6334B8u;
label_6334b8:
    // 0x6334b8: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x6334B8u;
    {
        const bool branch_taken_0x6334b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6334BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6334B8u;
        // 0x6334bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6334b8) {
            ctx->pc = 0x63352Cu;
            goto label_63352c;
        }
    }
    ctx->pc = 0x6334C0u;
    // 0x6334c0: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x6334C0u;
    SET_GPR_U32(ctx, 31, 0x6334C8u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x6334C0u, 0x6334C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6334C8u;
label_6334c8:
    // 0x6334c8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6334C8u;
    {
        const bool branch_taken_0x6334c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6334CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6334C8u;
        // 0x6334cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6334c8) {
            ctx->pc = 0x6334E8u;
            goto label_6334e8;
        }
    }
    ctx->pc = 0x6334D0u;
    // 0x6334d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6334d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6334d4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6334D4u;
    SET_GPR_U32(ctx, 31, 0x6334DCu);
    ctx->pc = 0x6334D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6334D4u;
    // 0x6334d8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6334D4u, 0x6334DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6334DCu;
label_6334dc:
    // 0x6334dc: 0x8f849e80  lw          $a0, -0x6180($gp)
    ctx->pc = 0x6334dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    // 0x6334e0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6334E0u;
    {
        const bool branch_taken_0x6334e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6334E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6334E0u;
        // 0x6334e4: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6334e0) {
            ctx->pc = 0x6334FCu;
            goto label_6334fc;
        }
    }
    ctx->pc = 0x6334E8u;
label_6334e8:
    // 0x6334e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6334e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6334ec: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6334ECu;
    SET_GPR_U32(ctx, 31, 0x6334F4u);
    ctx->pc = 0x6334F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6334ECu;
    // 0x6334f0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6334ECu, 0x6334F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6334F4u;
label_6334f4:
    // 0x6334f4: 0x8f849e80  lw          $a0, -0x6180($gp)
    ctx->pc = 0x6334f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    // 0x6334f8: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x6334f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_6334fc:
    // 0x6334fc: 0xc18cd60  jal         func_633580
    ctx->pc = 0x6334FCu;
    SET_GPR_U32(ctx, 31, 0x633504u);
    ctx->pc = 0x633500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6334FCu;
    // 0x633500: 0xa3a20000  sb          $v0, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x6334FCu, 0x633504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633504u;
label_633504:
    // 0x633504: 0x8f849e80  lw          $a0, -0x6180($gp)
    ctx->pc = 0x633504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    // 0x633508: 0xc18cd60  jal         func_633580
    ctx->pc = 0x633508u;
    SET_GPR_U32(ctx, 31, 0x633510u);
    ctx->pc = 0x63350Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633508u;
    // 0x63350c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x633508u, 0x633510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633510u;
label_633510:
    // 0x633510: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x633510u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x633514: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x633514u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633518: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x633518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63351c: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x63351Cu;
    SET_GPR_U32(ctx, 31, 0x633524u);
    ctx->pc = 0x633520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63351Cu;
    // 0x633520: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x63351Cu, 0x633524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633524u;
label_633524:
    // 0x633524: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x633524u;
    {
        const bool branch_taken_0x633524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x633528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633524u;
        // 0x633528: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x633524) {
            ctx->pc = 0x63356Cu;
            goto label_63356c;
        }
    }
    ctx->pc = 0x63352Cu;
label_63352c:
    // 0x63352c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x63352cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633530: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x633530u;
    SET_GPR_U32(ctx, 31, 0x633538u);
    ctx->pc = 0x633534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633530u;
    // 0x633534: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x633530u, 0x633538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633538u;
label_633538:
    // 0x633538: 0x8f849e80  lw          $a0, -0x6180($gp)
    ctx->pc = 0x633538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    // 0x63353c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x63353cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x633540: 0xc18cd60  jal         func_633580
    ctx->pc = 0x633540u;
    SET_GPR_U32(ctx, 31, 0x633548u);
    ctx->pc = 0x633544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633540u;
    // 0x633544: 0xa3a20000  sb          $v0, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x633540u, 0x633548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633548u;
label_633548:
    // 0x633548: 0x8f849e80  lw          $a0, -0x6180($gp)
    ctx->pc = 0x633548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    // 0x63354c: 0xc18cd60  jal         func_633580
    ctx->pc = 0x63354Cu;
    SET_GPR_U32(ctx, 31, 0x633554u);
    ctx->pc = 0x633550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63354Cu;
    // 0x633550: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x63354Cu, 0x633554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633554u;
label_633554:
    // 0x633554: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x633554u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x633558: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x633558u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63355c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63355cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633560: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x633560u;
    SET_GPR_U32(ctx, 31, 0x633568u);
    ctx->pc = 0x633564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633560u;
    // 0x633564: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x633560u, 0x633568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x633568u;
label_633568:
    // 0x633568: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x633568u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_63356c:
    // 0x63356c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x63356cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_633570:
    // 0x633570: 0x3e00008  jr          $ra
    ctx->pc = 0x633570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x633574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633570u;
        // 0x633574: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x633570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x633578u;
}
