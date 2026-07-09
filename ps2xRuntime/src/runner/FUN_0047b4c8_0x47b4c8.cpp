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

// Function: FUN_0047b4c8
// Address: 0x47b4c8 - 0x47b530
void FUN_0047b4c8_0x47b4c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047b4c8_0x47b4c8");
#endif

    switch (ctx->pc) {
        case 0x47b4f4u: goto label_47b4f4;
        case 0x47b4fcu: goto label_47b4fc;
        default: break;
    }

    ctx->pc = 0x47b4c8u;

    // 0x47b4c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x47b4c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x47b4cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x47b4ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x47b4d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47b4d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47b4d4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x47B4D4u;
    {
        const bool branch_taken_0x47b4d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B4D4u;
        // 0x47b4d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b4d4) {
            ctx->pc = 0x47B4ECu;
            goto label_47b4ec;
        }
    }
    ctx->pc = 0x47B4DCu;
    // 0x47b4dc: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x47b4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x47b4e0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x47b4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x47b4e4: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x47b4e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x47b4e8: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x47b4e8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_47b4ec:
    // 0x47b4ec: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x47B4ECu;
    SET_GPR_U32(ctx, 31, 0x47B4F4u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x47B4ECu, 0x47B4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B4F4u;
label_47b4f4:
    // 0x47b4f4: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x47B4F4u;
    SET_GPR_U32(ctx, 31, 0x47B4FCu);
    ctx->pc = 0x47B4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B4F4u;
    // 0x47b4f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x47B4F4u, 0x47B4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B4FCu;
label_47b4fc:
    // 0x47b4fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x47b4fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47b500: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x47b500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47b504: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x47B504u;
    {
        const bool branch_taken_0x47b504 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x47B508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B504u;
        // 0x47b508: 0x8c820014  lw          $v0, 0x14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b504) {
            ctx->pc = 0x47B514u;
            goto label_47b514;
        }
    }
    ctx->pc = 0x47B50Cu;
    // 0x47b50c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x47B50Cu;
    {
        const bool branch_taken_0x47b50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B50Cu;
        // 0x47b510: 0x34420008  ori         $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b50c) {
            ctx->pc = 0x47B51Cu;
            goto label_47b51c;
        }
    }
    ctx->pc = 0x47B514u;
label_47b514:
    // 0x47b514: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x47b514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x47b518: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x47b518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_47b51c:
    // 0x47b51c: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x47b51cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
    // 0x47b520: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x47b520u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47b524: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47b524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47b528: 0x3e00008  jr          $ra
    ctx->pc = 0x47B528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47B52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B528u;
        // 0x47b52c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47B528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47B530u;
}
