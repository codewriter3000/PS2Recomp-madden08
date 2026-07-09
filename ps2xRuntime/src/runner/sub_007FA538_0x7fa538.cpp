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

// Function: sub_007FA538
// Address: 0x7fa538 - 0x7fa5b0
void sub_007FA538_0x7fa538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FA538_0x7fa538");
#endif

    switch (ctx->pc) {
        case 0x7fa554u: goto label_7fa554;
        case 0x7fa570u: goto label_7fa570;
        default: break;
    }

    ctx->pc = 0x7fa538u;

    // 0x7fa538: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7fa538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7fa53c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7fa53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7fa540: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x7fa540u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x7fa544: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7fa544u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa548: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7fa548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7fa54c: 0xc1fe042  jal         func_7F8108
    ctx->pc = 0x7FA54Cu;
    SET_GPR_U32(ctx, 31, 0x7FA554u);
    ctx->pc = 0x7FA550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA54Cu;
    // 0x7fa550: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8108u, 0x7FA54Cu, 0x7FA554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA554u;
label_7fa554:
    // 0x7fa554: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x7FA554u;
    {
        const bool branch_taken_0x7fa554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fa554) {
            ctx->pc = 0x7FA558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FA554u;
            // 0x7fa558: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FA594u;
            goto label_7fa594;
        }
    }
    ctx->pc = 0x7FA55Cu;
    // 0x7fa55c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7fa55cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7fa560: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x7fa560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x7fa564: 0x50600008  beql        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7FA564u;
    {
        const bool branch_taken_0x7fa564 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fa564) {
            ctx->pc = 0x7FA568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FA564u;
            // 0x7fa568: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FA588u;
            goto label_7fa588;
        }
    }
    ctx->pc = 0x7FA56Cu;
    // 0x7fa56c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x7fa56cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_7fa570:
    // 0x7fa570: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7FA570u;
    {
        const bool branch_taken_0x7fa570 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x7FA574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA570u;
        // 0x7fa574: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa570) {
            ctx->pc = 0x7FA58Cu;
            goto label_7fa58c;
        }
    }
    ctx->pc = 0x7FA578u;
    // 0x7fa578: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x7fa578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7fa57c: 0x5460fffc  bnel        $v1, $zero, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7FA57Cu;
    {
        const bool branch_taken_0x7fa57c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fa57c) {
            ctx->pc = 0x7FA580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FA57Cu;
            // 0x7fa580: 0x8c62000c  lw          $v0, 0xC($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FA570u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fa570;
        }
    }
    ctx->pc = 0x7FA584u;
    // 0x7fa584: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7fa584u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7fa588:
    // 0x7fa588: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x7fa588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_7fa58c:
    // 0x7fa58c: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x7fa58cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x7fa590: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7fa590u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7fa594:
    // 0x7fa594: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7fa594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7fa598: 0x3e00008  jr          $ra
    ctx->pc = 0x7FA598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FA59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA598u;
        // 0x7fa59c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FA598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FA5A0u;
    // 0x7fa5a0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x7fa5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x7fa5a4: 0x0  nop
    ctx->pc = 0x7fa5a4u;
    // NOP
    // 0x7fa5a8: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x7fa5a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x7fa5ac: 0x0  nop
    ctx->pc = 0x7fa5acu;
    // NOP
}
