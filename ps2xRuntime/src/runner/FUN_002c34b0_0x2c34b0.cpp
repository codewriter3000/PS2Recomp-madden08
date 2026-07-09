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

// Function: FUN_002c34b0
// Address: 0x2c34b0 - 0x2c3558
void FUN_002c34b0_0x2c34b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c34b0_0x2c34b0");
#endif

    switch (ctx->pc) {
        case 0x2c3544u: goto label_2c3544;
        default: break;
    }

    ctx->pc = 0x2c34b0u;

    // 0x2c34b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c34b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c34b4: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x2c34b4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c34b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c34b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c34bc: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x2c34bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c34c0: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x2c34c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c34c4: 0x11400020  beqz        $t2, . + 4 + (0x20 << 2)
    ctx->pc = 0x2C34C4u;
    {
        const bool branch_taken_0x2c34c4 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C34C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C34C4u;
        // 0x2c34c8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c34c4) {
            ctx->pc = 0x2C3548u;
            goto label_2c3548;
        }
    }
    ctx->pc = 0x2C34CCu;
    // 0x2c34cc: 0x2d02001a  sltiu       $v0, $t0, 0x1A
    ctx->pc = 0x2c34ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x2c34d0: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2C34D0u;
    {
        const bool branch_taken_0x2c34d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C34D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C34D0u;
        // 0x2c34d4: 0x2cc20012  sltiu       $v0, $a2, 0x12 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c34d0) {
            ctx->pc = 0x2C3548u;
            goto label_2c3548;
        }
    }
    ctx->pc = 0x2C34D8u;
    // 0x2c34d8: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2C34D8u;
    {
        const bool branch_taken_0x2c34d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C34DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C34D8u;
        // 0x2c34dc: 0x240400d8  addiu       $a0, $zero, 0xD8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c34d8) {
            ctx->pc = 0x2C3548u;
            goto label_2c3548;
        }
    }
    ctx->pc = 0x2C34E0u;
    // 0x2c34e0: 0x8d470000  lw          $a3, 0x0($t2)
    ctx->pc = 0x2c34e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x2c34e4: 0x1042018  mult        $a0, $t0, $a0
    ctx->pc = 0x2c34e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2c34e8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x2c34e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2c34ec: 0xc52818  mult        $a1, $a2, $a1
    ctx->pc = 0x2c34ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2c34f0: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x2c34f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x2c34f4: 0xe83021  addu        $a2, $a3, $t0
    ctx->pc = 0x2c34f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x2c34f8: 0x90c30008  lbu         $v1, 0x8($a2)
    ctx->pc = 0x2c34f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2c34fc: 0x248417f8  addiu       $a0, $a0, 0x17F8
    ctx->pc = 0x2c34fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6136));
    // 0x2c3500: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2c3500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2c3504: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2c3504u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2c3508: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2C3508u;
    {
        const bool branch_taken_0x2c3508 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C350Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3508u;
        // 0x2c350c: 0x452021  addu        $a0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3508) {
            ctx->pc = 0x2C353Cu;
            goto label_2c353c;
        }
    }
    ctx->pc = 0x2C3510u;
    // 0x2c3510: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x2c3510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2c3514: 0x11020006  beq         $t0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C3514u;
    {
        const bool branch_taken_0x2c3514 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C3518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3514u;
        // 0x2c3518: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3514) {
            ctx->pc = 0x2C3530u;
            goto label_2c3530;
        }
    }
    ctx->pc = 0x2C351Cu;
    // 0x2c351c: 0x55020005  bnel        $t0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C351Cu;
    {
        const bool branch_taken_0x2c351c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c351c) {
            ctx->pc = 0x2C3520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C351Cu;
            // 0x2c3520: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C3534u;
            goto label_2c3534;
        }
    }
    ctx->pc = 0x2C3524u;
    // 0x2c3524: 0x240300b9  addiu       $v1, $zero, 0xB9
    ctx->pc = 0x2c3524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 185));
    // 0x2c3528: 0x392200aa  xori        $v0, $t1, 0xAA
    ctx->pc = 0x2c3528u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) ^ (uint64_t)(uint16_t)170);
    // 0x2c352c: 0x62480a  movz        $t1, $v1, $v0
    ctx->pc = 0x2c352cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 3));
label_2c3530:
    // 0x2c3530: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x2c3530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2c3534:
    // 0x2c3534: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C3534u;
    {
        const bool branch_taken_0x2c3534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3534u;
        // 0x2c3538: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3534) {
            ctx->pc = 0x2C3548u;
            goto label_2c3548;
        }
    }
    ctx->pc = 0x2C353Cu;
label_2c353c:
    // 0x2c353c: 0xc1dddcc  jal         func_777730
    ctx->pc = 0x2C353Cu;
    SET_GPR_U32(ctx, 31, 0x2C3544u);
    ctx->pc = 0x2C3540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C353Cu;
    // 0x2c3540: 0x120282d  daddu       $a1, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x777730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x777730u, 0x2C353Cu, 0x2C3544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3544u;
label_2c3544:
    // 0x2c3544: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2c3544u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c3548:
    // 0x2c3548: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c3548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c354c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x2c354cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c3550: 0x3e00008  jr          $ra
    ctx->pc = 0x2C3550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C3554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3550u;
        // 0x2c3554: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C3550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C3558u;
}
