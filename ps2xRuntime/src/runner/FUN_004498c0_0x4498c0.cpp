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

// Function: FUN_004498c0
// Address: 0x4498c0 - 0x449934
void FUN_004498c0_0x4498c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004498c0_0x4498c0");
#endif

    switch (ctx->pc) {
        case 0x4498dcu: goto label_4498dc;
        case 0x4498ecu: goto label_4498ec;
        default: break;
    }

    ctx->pc = 0x4498c0u;

    // 0x4498c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4498c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4498c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4498c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4498c8: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x4498c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x4498cc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4498ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4498d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4498d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4498d4: 0xc1125ee  jal         func_4497B8
    ctx->pc = 0x4498D4u;
    SET_GPR_U32(ctx, 31, 0x4498DCu);
    ctx->pc = 0x4498D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4498D4u;
    // 0x4498d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4497B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4497B8u, 0x4498D4u, 0x4498DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4498DCu;
label_4498dc:
    // 0x4498dc: 0x37a50008  ori         $a1, $sp, 0x8
    ctx->pc = 0x4498dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x4498e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4498e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4498e4: 0xc1125ee  jal         func_4497B8
    ctx->pc = 0x4498E4u;
    SET_GPR_U32(ctx, 31, 0x4498ECu);
    ctx->pc = 0x4498E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4498E4u;
    // 0x4498e8: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4497B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4497B8u, 0x4498E4u, 0x4498ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4498ECu;
label_4498ec:
    // 0x4498ec: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x4498ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4498f0: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4498F0u;
    {
        const bool branch_taken_0x4498f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x4498F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4498F0u;
        // 0x4498f4: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4498f0) {
            ctx->pc = 0x449908u;
            goto label_449908;
        }
    }
    ctx->pc = 0x4498F8u;
    // 0x4498f8: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x4498f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x4498fc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x4498fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x449900: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x449900u;
    {
        const bool branch_taken_0x449900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x449904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449900u;
        // 0x449904: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449900) {
            ctx->pc = 0x449924u;
            goto label_449924;
        }
    }
    ctx->pc = 0x449908u;
label_449908:
    // 0x449908: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x449908u;
    {
        const bool branch_taken_0x449908 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x44990Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449908u;
        // 0x44990c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449908) {
            ctx->pc = 0x449924u;
            goto label_449924;
        }
    }
    ctx->pc = 0x449910u;
    // 0x449910: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x449910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x449914: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x449914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x449918: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x449918u;
    {
        const bool branch_taken_0x449918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x44991Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449918u;
        // 0x44991c: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449918) {
            ctx->pc = 0x449924u;
            goto label_449924;
        }
    }
    ctx->pc = 0x449920u;
    // 0x449920: 0xa41023  subu        $v0, $a1, $a0
    ctx->pc = 0x449920u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_449924:
    // 0x449924: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x449924u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x449928: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x449928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44992c: 0x3e00008  jr          $ra
    ctx->pc = 0x44992Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x449930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44992Cu;
        // 0x449930: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44992Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x449934u;
}
