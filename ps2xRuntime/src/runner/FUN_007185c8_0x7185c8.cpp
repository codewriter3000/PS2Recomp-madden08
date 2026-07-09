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

// Function: FUN_007185c8
// Address: 0x7185c8 - 0x718658
void FUN_007185c8_0x7185c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007185c8_0x7185c8");
#endif

    switch (ctx->pc) {
        case 0x718630u: goto label_718630;
        case 0x718640u: goto label_718640;
        default: break;
    }

    ctx->pc = 0x7185c8u;

    // 0x7185c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7185c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7185cc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7185ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7185d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7185d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7185d4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x7185d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7185d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7185d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7185dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7185dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7185e0: 0x24428b30  addiu       $v0, $v0, -0x74D0
    ctx->pc = 0x7185e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937392));
    // 0x7185e4: 0x9443001c  lhu         $v1, 0x1C($v0)
    ctx->pc = 0x7185e4u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x938B4Cu));
    // 0x7185e8: 0x54640016  bnel        $v1, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7185E8u;
    {
        const bool branch_taken_0x7185e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x7185e8) {
            ctx->pc = 0x7185ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7185E8u;
            // 0x7185ec: 0x26028b30  addiu       $v0, $s0, -0x74D0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937392));
            ctx->in_delay_slot = false;
            ctx->pc = 0x718644u;
            goto label_718644;
        }
    }
    ctx->pc = 0x7185F0u;
    // 0x7185f0: 0x9443001e  lhu         $v1, 0x1E($v0)
    ctx->pc = 0x7185f0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 30)));
    // 0x7185f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7185f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7185f8: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7185F8u;
    {
        const bool branch_taken_0x7185f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7185FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7185F8u;
        // 0x7185fc: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7185f8) {
            ctx->pc = 0x718640u;
            goto label_718640;
        }
    }
    ctx->pc = 0x718600u;
    // 0x718600: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x718600u;
    {
        const bool branch_taken_0x718600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x718604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718600u;
        // 0x718604: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718600) {
            ctx->pc = 0x718618u;
            goto label_718618;
        }
    }
    ctx->pc = 0x718608u;
    // 0x718608: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x718608u;
    {
        const bool branch_taken_0x718608 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x71860Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718608u;
        // 0x71860c: 0x26028b30  addiu       $v0, $s0, -0x74D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718608) {
            ctx->pc = 0x718628u;
            goto label_718628;
        }
    }
    ctx->pc = 0x718610u;
    // 0x718610: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x718610u;
    {
        const bool branch_taken_0x718610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x718614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718610u;
        // 0x718614: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718610) {
            ctx->pc = 0x718648u;
            goto label_718648;
        }
    }
    ctx->pc = 0x718618u;
label_718618:
    // 0x718618: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x718618u;
    {
        const bool branch_taken_0x718618 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71861Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718618u;
        // 0x71861c: 0x26028b30  addiu       $v0, $s0, -0x74D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718618) {
            ctx->pc = 0x718638u;
            goto label_718638;
        }
    }
    ctx->pc = 0x718620u;
    // 0x718620: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x718620u;
    {
        const bool branch_taken_0x718620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x718624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718620u;
        // 0x718624: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718620) {
            ctx->pc = 0x718648u;
            goto label_718648;
        }
    }
    ctx->pc = 0x718628u;
label_718628:
    // 0x718628: 0xc1f70ac  jal         func_7DC2B0
    ctx->pc = 0x718628u;
    SET_GPR_U32(ctx, 31, 0x718630u);
    ctx->pc = 0x71862Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718628u;
    // 0x71862c: 0x8e048b30  lw          $a0, -0x74D0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294937392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC2B0u, 0x718628u, 0x718630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718630u;
label_718630:
    // 0x718630: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x718630u;
    {
        const bool branch_taken_0x718630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x718634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718630u;
        // 0x718634: 0x26028b30  addiu       $v0, $s0, -0x74D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718630) {
            ctx->pc = 0x718644u;
            goto label_718644;
        }
    }
    ctx->pc = 0x718638u;
label_718638:
    // 0x718638: 0xc1c580c  jal         func_716030
    ctx->pc = 0x718638u;
    SET_GPR_U32(ctx, 31, 0x718640u);
    ctx->pc = 0x71863Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718638u;
    // 0x71863c: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716030u, 0x718638u, 0x718640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718640u;
label_718640:
    // 0x718640: 0x26028b30  addiu       $v0, $s0, -0x74D0
    ctx->pc = 0x718640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937392));
label_718644:
    // 0x718644: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x718644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_718648:
    // 0x718648: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x718648u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x71864c: 0xa440001c  sh          $zero, 0x1C($v0)
    ctx->pc = 0x71864cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 0));
    // 0x718650: 0x3e00008  jr          $ra
    ctx->pc = 0x718650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x718654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718650u;
        // 0x718654: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x718650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x718658u;
}
