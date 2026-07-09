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

// Function: FUN_00238620
// Address: 0x238620 - 0x238690
void FUN_00238620_0x238620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00238620_0x238620");
#endif

    switch (ctx->pc) {
        case 0x238650u: goto label_238650;
        default: break;
    }

    ctx->pc = 0x238620u;

    // 0x238620: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x238620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x238624: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x238624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x238628: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x238628u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23862c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23862cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x238630: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x238630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238634: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x238634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x238638: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x238638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x23863c: 0x24a59d10  addiu       $a1, $a1, -0x62F0
    ctx->pc = 0x23863cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941968));
    // 0x238640: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x238640u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x238644: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x238644u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x238648: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x238648u;
    SET_GPR_U32(ctx, 31, 0x238650u);
    ctx->pc = 0x23864Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238648u;
    // 0x23864c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x238648u, 0x238650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238650u;
label_238650:
    // 0x238650: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x238650u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238654: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x238654u;
    {
        const bool branch_taken_0x238654 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x238658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238654u;
        // 0x238658: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238654) {
            ctx->pc = 0x238680u;
            goto label_238680;
        }
    }
    ctx->pc = 0x23865Cu;
    // 0x23865c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x23865cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x238660: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x238660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x238664: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x238664u;
    {
        const bool branch_taken_0x238664 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x238668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238664u;
        // 0x238668: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238664) {
            ctx->pc = 0x238680u;
            goto label_238680;
        }
    }
    ctx->pc = 0x23866Cu;
    // 0x23866c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23866Cu;
    {
        const bool branch_taken_0x23866c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x238670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23866Cu;
        // 0x238670: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23866c) {
            ctx->pc = 0x238680u;
            goto label_238680;
        }
    }
    ctx->pc = 0x238674u;
    // 0x238674: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x238674u;
    {
        const bool branch_taken_0x238674 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x238678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238674u;
        // 0x238678: 0x38620011  xori        $v0, $v1, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)17);
        ctx->in_delay_slot = false;
        if (branch_taken_0x238674) {
            ctx->pc = 0x238680u;
            goto label_238680;
        }
    }
    ctx->pc = 0x23867Cu;
    // 0x23867c: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x23867cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_238680:
    // 0x238680: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x238680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238684: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x238684u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238688: 0x3e00008  jr          $ra
    ctx->pc = 0x238688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23868Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238688u;
        // 0x23868c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238690u;
}
