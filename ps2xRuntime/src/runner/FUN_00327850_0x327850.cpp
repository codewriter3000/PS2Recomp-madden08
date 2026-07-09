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

// Function: FUN_00327850
// Address: 0x327850 - 0x3278b4
void FUN_00327850_0x327850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00327850_0x327850");
#endif

    switch (ctx->pc) {
        case 0x327880u: goto label_327880;
        case 0x32788cu: goto label_32788c;
        case 0x3278a0u: goto label_3278a0;
        default: break;
    }

    ctx->pc = 0x327850u;

    // 0x327850: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x327850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x327854: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x327854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x327858: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x327858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x32785c: 0x244276f8  addiu       $v0, $v0, 0x76F8
    ctx->pc = 0x32785cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30456));
    // 0x327860: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x327860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x327864: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x327864u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327868: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x327868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32786c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32786cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327870: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x327870u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x327874: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x327874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x327878: 0xc0c4480  jal         func_311200
    ctx->pc = 0x327878u;
    SET_GPR_U32(ctx, 31, 0x327880u);
    ctx->pc = 0x32787Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327878u;
    // 0x32787c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x327878u, 0x327880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327880u;
label_327880:
    // 0x327880: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x327880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327884: 0xc0ca372  jal         func_328DC8
    ctx->pc = 0x327884u;
    SET_GPR_U32(ctx, 31, 0x32788Cu);
    ctx->pc = 0x327888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327884u;
    // 0x327888: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x327884u, 0x32788Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32788Cu;
label_32788c:
    // 0x32788c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x32788cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x327890: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x327890u;
    {
        const bool branch_taken_0x327890 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x327894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327890u;
        // 0x327894: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327890) {
            ctx->pc = 0x3278A0u;
            goto label_3278a0;
        }
    }
    ctx->pc = 0x327898u;
    // 0x327898: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x327898u;
    SET_GPR_U32(ctx, 31, 0x3278A0u);
    ctx->pc = 0x32789Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327898u;
    // 0x32789c: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x327898u, 0x3278A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3278A0u;
label_3278a0:
    // 0x3278a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3278a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3278a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3278a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3278a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3278a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3278ac: 0x3e00008  jr          $ra
    ctx->pc = 0x3278ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3278B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3278ACu;
        // 0x3278b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3278ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3278B4u;
}
