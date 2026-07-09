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

// Function: FUN_004beb28
// Address: 0x4beb28 - 0x4beb90
void FUN_004beb28_0x4beb28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004beb28_0x4beb28");
#endif

    switch (ctx->pc) {
        case 0x4beb3cu: goto label_4beb3c;
        default: break;
    }

    ctx->pc = 0x4beb28u;

    // 0x4beb28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4beb28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4beb2c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4beb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4beb30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4beb30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4beb34: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4BEB34u;
    SET_GPR_U32(ctx, 31, 0x4BEB3Cu);
    ctx->pc = 0x4BEB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BEB34u;
    // 0x4beb38: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4BEB34u, 0x4BEB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BEB3Cu;
label_4beb3c:
    // 0x4beb3c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4beb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4beb40: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BEB40u;
    {
        const bool branch_taken_0x4beb40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4beb40) {
            ctx->pc = 0x4BEB44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BEB40u;
            // 0x4beb44: 0x8e02031c  lw          $v0, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BEB50u;
            goto label_4beb50;
        }
    }
    ctx->pc = 0x4BEB48u;
label_4beb48:
    // 0x4beb48: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4BEB48u;
    {
        const bool branch_taken_0x4beb48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BEB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEB48u;
        // 0x4beb4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4beb48) {
            ctx->pc = 0x4BEB80u;
            goto label_4beb80;
        }
    }
    ctx->pc = 0x4BEB50u;
label_4beb50:
    // 0x4beb50: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4beb50u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4beb54: 0x2463fffb  addiu       $v1, $v1, -0x5
    ctx->pc = 0x4beb54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x4beb58: 0x2c62005f  sltiu       $v0, $v1, 0x5F
    ctx->pc = 0x4beb58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)95) ? 1 : 0);
    // 0x4beb5c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4BEB5Cu;
    {
        const bool branch_taken_0x4beb5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BEB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEB5Cu;
        // 0x4beb60: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4beb5c) {
            ctx->pc = 0x4BEB7Cu;
            goto label_4beb7c;
        }
    }
    ctx->pc = 0x4BEB64u;
    // 0x4beb64: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4beb64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4beb68: 0x244206a0  addiu       $v0, $v0, 0x6A0
    ctx->pc = 0x4beb68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1696));
    // 0x4beb6c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4beb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4beb70: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4beb70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4beb74: 0x800008  jr          $a0
    ctx->pc = 0x4BEB74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4BEB48u: goto label_4beb48;
            case 0x4BEB7Cu: goto label_4beb7c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BEB74u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4BEB7Cu;
label_4beb7c:
    // 0x4beb7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4beb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4beb80:
    // 0x4beb80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4beb80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4beb84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4beb84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4beb88: 0x3e00008  jr          $ra
    ctx->pc = 0x4BEB88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BEB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BEB88u;
        // 0x4beb8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BEB88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BEB90u;
}
