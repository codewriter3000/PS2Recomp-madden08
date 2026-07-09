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

// Function: FUN_00545150
// Address: 0x545150 - 0x5451b8
void FUN_00545150_0x545150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00545150_0x545150");
#endif

    switch (ctx->pc) {
        case 0x5451a4u: goto label_5451a4;
        default: break;
    }

    ctx->pc = 0x545150u;

    // 0x545150: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x545150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x545154: 0x8f858ecc  lw          $a1, -0x7134($gp)
    ctx->pc = 0x545154u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
    // 0x545158: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x545158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54515c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x54515cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x545160: 0x90a20004  lbu         $v0, 0x4($a1)
    ctx->pc = 0x545160u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x545164: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x545164u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x545168: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x545168u;
    {
        const bool branch_taken_0x545168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54516Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545168u;
        // 0x54516c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545168) {
            ctx->pc = 0x5451A8u;
            goto label_5451a8;
        }
    }
    ctx->pc = 0x545170u;
    // 0x545170: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x545170u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x545174: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x545174u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x545178: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x545178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x54517c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x54517cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x545180: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x545180u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x545184: 0x10450009  beq         $v0, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x545184u;
    {
        const bool branch_taken_0x545184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x545188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x545184u;
        // 0x545188: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x545184) {
            ctx->pc = 0x5451ACu;
            goto label_5451ac;
        }
    }
    ctx->pc = 0x54518Cu;
    // 0x54518c: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x54518cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x545190: 0x50450007  beql        $v0, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x545190u;
    {
        const bool branch_taken_0x545190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x545190) {
            ctx->pc = 0x545194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x545190u;
            // 0x545194: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5451B0u;
            goto label_5451b0;
        }
    }
    ctx->pc = 0x545198u;
    // 0x545198: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x545198u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x54519c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x54519Cu;
    SET_GPR_U32(ctx, 31, 0x5451A4u);
    ctx->pc = 0x5451A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54519Cu;
    // 0x5451a0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x54519Cu, 0x5451A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5451A4u;
label_5451a4:
    // 0x5451a4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5451a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5451a8:
    // 0x5451a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5451a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5451ac:
    // 0x5451ac: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x5451acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_5451b0:
    // 0x5451b0: 0x3e00008  jr          $ra
    ctx->pc = 0x5451B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5451B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5451B0u;
        // 0x5451b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5451B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5451B8u;
}
