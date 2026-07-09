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

// Function: FUN_002b25c8
// Address: 0x2b25c8 - 0x2b2668
void FUN_002b25c8_0x2b25c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b25c8_0x2b25c8");
#endif

    switch (ctx->pc) {
        case 0x2b25d8u: goto label_2b25d8;
        case 0x2b25e8u: goto label_2b25e8;
        case 0x2b2604u: goto label_2b2604;
        case 0x2b2614u: goto label_2b2614;
        case 0x2b2630u: goto label_2b2630;
        case 0x2b2640u: goto label_2b2640;
        case 0x2b265cu: goto label_2b265c;
        default: break;
    }

    ctx->pc = 0x2b25c8u;

    // 0x2b25c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b25c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b25cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b25ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b25d0: 0xc0ac9d4  jal         func_2B2750
    ctx->pc = 0x2B25D0u;
    SET_GPR_U32(ctx, 31, 0x2B25D8u);
    ctx->pc = 0x2B2750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2750u, 0x2B25D0u, 0x2B25D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B25D8u;
label_2b25d8:
    // 0x2b25d8: 0x3c054946  lui         $a1, 0x4946
    ctx->pc = 0x2b25d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18758 << 16));
    // 0x2b25dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b25dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b25e0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2B25E0u;
    SET_GPR_U32(ctx, 31, 0x2B25E8u);
    ctx->pc = 0x2B25E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B25E0u;
    // 0x2b25e4: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2B25E0u, 0x2B25E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B25E8u;
label_2b25e8:
    // 0x2b25e8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B25E8u;
    {
        const bool branch_taken_0x2b25e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B25ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B25E8u;
        // 0x2b25ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b25e8) {
            ctx->pc = 0x2B2604u;
            goto label_2b2604;
        }
    }
    ctx->pc = 0x2B25F0u;
    // 0x2b25f0: 0x3c054946  lui         $a1, 0x4946
    ctx->pc = 0x2b25f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18758 << 16));
    // 0x2b25f4: 0xa382026c  sb          $v0, 0x26C($gp)
    ctx->pc = 0x2b25f4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 620), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b25f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b25f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b25fc: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2B25FCu;
    SET_GPR_U32(ctx, 31, 0x2B2604u);
    ctx->pc = 0x2B2600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B25FCu;
    // 0x2b2600: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2B25FCu, 0x2B2604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2604u;
label_2b2604:
    // 0x2b2604: 0x3c055053  lui         $a1, 0x5053
    ctx->pc = 0x2b2604u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20563 << 16));
    // 0x2b2608: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b2608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b260c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2B260Cu;
    SET_GPR_U32(ctx, 31, 0x2B2614u);
    ctx->pc = 0x2B2610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B260Cu;
    // 0x2b2610: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2B260Cu, 0x2B2614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2614u;
label_2b2614:
    // 0x2b2614: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B2614u;
    {
        const bool branch_taken_0x2b2614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2614u;
        // 0x2b2618: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2614) {
            ctx->pc = 0x2B2630u;
            goto label_2b2630;
        }
    }
    ctx->pc = 0x2B261Cu;
    // 0x2b261c: 0x3c055053  lui         $a1, 0x5053
    ctx->pc = 0x2b261cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20563 << 16));
    // 0x2b2620: 0xa382026d  sb          $v0, 0x26D($gp)
    ctx->pc = 0x2b2620u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 621), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b2624: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b2624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2628: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2B2628u;
    SET_GPR_U32(ctx, 31, 0x2B2630u);
    ctx->pc = 0x2B262Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2628u;
    // 0x2b262c: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2B2628u, 0x2B2630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2630u;
label_2b2630:
    // 0x2b2630: 0x3c055043  lui         $a1, 0x5043
    ctx->pc = 0x2b2630u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20547 << 16));
    // 0x2b2634: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b2634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2638: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2B2638u;
    SET_GPR_U32(ctx, 31, 0x2B2640u);
    ctx->pc = 0x2B263Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2638u;
    // 0x2b263c: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2B2638u, 0x2B2640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2640u;
label_2b2640:
    // 0x2b2640: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B2640u;
    {
        const bool branch_taken_0x2b2640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2640u;
        // 0x2b2644: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2640) {
            ctx->pc = 0x2B265Cu;
            goto label_2b265c;
        }
    }
    ctx->pc = 0x2B2648u;
    // 0x2b2648: 0x3c055043  lui         $a1, 0x5043
    ctx->pc = 0x2b2648u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20547 << 16));
    // 0x2b264c: 0xa382026e  sb          $v0, 0x26E($gp)
    ctx->pc = 0x2b264cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 622), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b2650: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b2650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2654: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2B2654u;
    SET_GPR_U32(ctx, 31, 0x2B265Cu);
    ctx->pc = 0x2B2658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2654u;
    // 0x2b2658: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2B2654u, 0x2B265Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B265Cu;
label_2b265c:
    // 0x2b265c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b265cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b2660: 0x3e00008  jr          $ra
    ctx->pc = 0x2B2660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B2664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2660u;
        // 0x2b2664: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B2660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B2668u;
}
