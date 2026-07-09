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

// Function: FUN_00667620
// Address: 0x667620 - 0x6676a0
void FUN_00667620_0x667620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00667620_0x667620");
#endif

    switch (ctx->pc) {
        case 0x66764cu: goto label_66764c;
        default: break;
    }

    ctx->pc = 0x667620u;

    // 0x667620: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x667620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x667624: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x667624u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667628: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x667628u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66762c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66762cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667630: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x667630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x667634: 0x24a531d8  addiu       $a1, $a1, 0x31D8
    ctx->pc = 0x667634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12760));
    // 0x667638: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x667638u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x66763c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x66763cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667640: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x667640u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667644: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x667644u;
    SET_GPR_U32(ctx, 31, 0x66764Cu);
    ctx->pc = 0x667648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667644u;
    // 0x667648: 0xe0482d  daddu       $t1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x667644u, 0x66764Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66764Cu;
label_66764c:
    // 0x66764c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66764cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667650: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x667650u;
    {
        const bool branch_taken_0x667650 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x667654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667650u;
        // 0x667654: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667650) {
            ctx->pc = 0x667674u;
            goto label_667674;
        }
    }
    ctx->pc = 0x667658u;
    // 0x667658: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x667658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x66765c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66765Cu;
    {
        const bool branch_taken_0x66765c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x667660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66765Cu;
        // 0x667660: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66765c) {
            ctx->pc = 0x667674u;
            goto label_667674;
        }
    }
    ctx->pc = 0x667664u;
    // 0x667664: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x667664u;
    {
        const bool branch_taken_0x667664 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x667668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667664u;
        // 0x667668: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667664) {
            ctx->pc = 0x667674u;
            goto label_667674;
        }
    }
    ctx->pc = 0x66766Cu;
    // 0x66766c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66766Cu;
    {
        const bool branch_taken_0x66766c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x667670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66766Cu;
        // 0x667670: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66766c) {
            ctx->pc = 0x66767Cu;
            goto label_66767c;
        }
    }
    ctx->pc = 0x667674u;
label_667674:
    // 0x667674: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x667674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x667678: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x667678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66767c:
    // 0x66767c: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x66767Cu;
    {
        const bool branch_taken_0x66767c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x667680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66767Cu;
        // 0x667680: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66767c) {
            ctx->pc = 0x667690u;
            goto label_667690;
        }
    }
    ctx->pc = 0x667684u;
    // 0x667684: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x667684u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x667688: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x667688u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66768c: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x66768cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_667690:
    // 0x667690: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x667690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x667694: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x667694u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667698: 0x3e00008  jr          $ra
    ctx->pc = 0x667698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66769Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667698u;
        // 0x66769c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x667698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6676A0u;
}
