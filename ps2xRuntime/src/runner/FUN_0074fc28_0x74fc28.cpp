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

// Function: FUN_0074fc28
// Address: 0x74fc28 - 0x74fc88
void FUN_0074fc28_0x74fc28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0074fc28_0x74fc28");
#endif

    switch (ctx->pc) {
        case 0x74fc40u: goto label_74fc40;
        case 0x74fc78u: goto label_74fc78;
        default: break;
    }

    ctx->pc = 0x74fc28u;

    // 0x74fc28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x74fc28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x74fc2c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x74fc2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x74fc30: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x74fc30u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x74fc34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74fc34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74fc38: 0xc1ec878  jal         func_7B21E0
    ctx->pc = 0x74FC38u;
    SET_GPR_U32(ctx, 31, 0x74FC40u);
    ctx->pc = 0x74FC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74FC38u;
    // 0x74fc3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B21E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B21E0u, 0x74FC38u, 0x74FC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74FC40u;
label_74fc40:
    // 0x74fc40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x74fc40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74fc44: 0x480000c  bltz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x74FC44u;
    {
        const bool branch_taken_0x74fc44 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x74FC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FC44u;
        // 0x74fc48: 0x9382cf59  lbu         $v0, -0x30A7($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954841)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74fc44) {
            ctx->pc = 0x74FC78u;
            goto label_74fc78;
        }
    }
    ctx->pc = 0x74FC4Cu;
    // 0x74fc4c: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x74FC4Cu;
    {
        const bool branch_taken_0x74fc4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x74fc4c) {
            ctx->pc = 0x74FC50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74FC4Cu;
            // 0x74fc50: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74FC7Cu;
            goto label_74fc7c;
        }
    }
    ctx->pc = 0x74FC54u;
    // 0x74fc54: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x74fc54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x74fc58: 0x24422d18  addiu       $v0, $v0, 0x2D18
    ctx->pc = 0x74fc58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11544));
    // 0x74fc5c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x74fc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x74fc60: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x74fc60u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x74fc64: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x74FC64u;
    {
        const bool branch_taken_0x74fc64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x74FC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FC64u;
        // 0x74fc68: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74fc64) {
            ctx->pc = 0x74FC78u;
            goto label_74fc78;
        }
    }
    ctx->pc = 0x74FC6Cu;
    // 0x74fc6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x74fc6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74fc70: 0xc1d3ea0  jal         func_74FA80
    ctx->pc = 0x74FC70u;
    SET_GPR_U32(ctx, 31, 0x74FC78u);
    ctx->pc = 0x74FC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74FC70u;
    // 0x74fc74: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FA80u, 0x74FC70u, 0x74FC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74FC78u;
label_74fc78:
    // 0x74fc78: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x74fc78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_74fc7c:
    // 0x74fc7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74fc7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74fc80: 0x3e00008  jr          $ra
    ctx->pc = 0x74FC80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74FC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FC80u;
        // 0x74fc84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74FC80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74FC88u;
}
