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

// Function: FUN_00718540
// Address: 0x718540 - 0x7185c8
void FUN_00718540_0x718540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00718540_0x718540");
#endif

    switch (ctx->pc) {
        case 0x7185a4u: goto label_7185a4;
        case 0x7185bcu: goto label_7185bc;
        default: break;
    }

    ctx->pc = 0x718540u;

    // 0x718540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x718540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x718544: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x718544u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x718548: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x718548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x71854c: 0x24a48b30  addiu       $a0, $a1, -0x74D0
    ctx->pc = 0x71854cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937392));
    // 0x718550: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x718550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x718554: 0x9482001c  lhu         $v0, 0x1C($a0)
    ctx->pc = 0x718554u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x938B4Cu));
    // 0x718558: 0x14430019  bne         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x718558u;
    {
        const bool branch_taken_0x718558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x71855Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718558u;
        // 0x71855c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718558) {
            ctx->pc = 0x7185C0u;
            goto label_7185c0;
        }
    }
    ctx->pc = 0x718560u;
    // 0x718560: 0x9483001e  lhu         $v1, 0x1E($a0)
    ctx->pc = 0x718560u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x718564: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x718564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x718568: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x718568u;
    {
        const bool branch_taken_0x718568 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71856Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718568u;
        // 0x71856c: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x718568) {
            ctx->pc = 0x7185C0u;
            goto label_7185c0;
        }
    }
    ctx->pc = 0x718570u;
    // 0x718570: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x718570u;
    {
        const bool branch_taken_0x718570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x718570) {
            ctx->pc = 0x718574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x718570u;
            // 0x718574: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x718588u;
            goto label_718588;
        }
    }
    ctx->pc = 0x718578u;
    // 0x718578: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x718578u;
    {
        const bool branch_taken_0x718578 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x71857Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718578u;
        // 0x71857c: 0x8ca48b30  lw          $a0, -0x74D0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294937392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718578) {
            ctx->pc = 0x718598u;
            goto label_718598;
        }
    }
    ctx->pc = 0x718580u;
    // 0x718580: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x718580u;
    {
        const bool branch_taken_0x718580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x718580) {
            ctx->pc = 0x7185C0u;
            goto label_7185c0;
        }
    }
    ctx->pc = 0x718588u;
label_718588:
    // 0x718588: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x718588u;
    {
        const bool branch_taken_0x718588 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71858Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718588u;
        // 0x71858c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718588) {
            ctx->pc = 0x7185ACu;
            goto label_7185ac;
        }
    }
    ctx->pc = 0x718590u;
    // 0x718590: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x718590u;
    {
        const bool branch_taken_0x718590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x718590) {
            ctx->pc = 0x7185C0u;
            goto label_7185c0;
        }
    }
    ctx->pc = 0x718598u;
label_718598:
    // 0x718598: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x718598u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71859c: 0xc1f7114  jal         func_7DC450
    ctx->pc = 0x71859Cu;
    SET_GPR_U32(ctx, 31, 0x7185A4u);
    ctx->pc = 0x7185A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71859Cu;
    // 0x7185a0: 0x2405003c  addiu       $a1, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC450u, 0x71859Cu, 0x7185A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7185A4u;
label_7185a4:
    // 0x7185a4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7185A4u;
    {
        const bool branch_taken_0x7185a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7185A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7185A4u;
        // 0x7185a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7185a4) {
            ctx->pc = 0x7185C0u;
            goto label_7185c0;
        }
    }
    ctx->pc = 0x7185ACu;
label_7185ac:
    // 0x7185ac: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x7185acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x7185b0: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x7185b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x7185b4: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x7185B4u;
    SET_GPR_U32(ctx, 31, 0x7185BCu);
    ctx->pc = 0x7185B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7185B4u;
    // 0x7185b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x7185B4u, 0x7185BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7185BCu;
label_7185bc:
    // 0x7185bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7185bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7185c0:
    // 0x7185c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7185C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7185C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7185C0u;
        // 0x7185c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7185C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7185C8u;
}
