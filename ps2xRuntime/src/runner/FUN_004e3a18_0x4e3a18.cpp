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

// Function: FUN_004e3a18
// Address: 0x4e3a18 - 0x4e3a90
void FUN_004e3a18_0x4e3a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e3a18_0x4e3a18");
#endif

    switch (ctx->pc) {
        case 0x4e3a34u: goto label_4e3a34;
        default: break;
    }

    ctx->pc = 0x4e3a18u;

    // 0x4e3a18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4e3a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4e3a1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e3a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3a20: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4e3a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4e3a24: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4e3a24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e3a28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e3a28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e3a2c: 0xc1d0816  jal         func_742058
    ctx->pc = 0x4E3A2Cu;
    SET_GPR_U32(ctx, 31, 0x4E3A34u);
    ctx->pc = 0x4E3A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E3A2Cu;
    // 0x4e3a30: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742058u, 0x4E3A2Cu, 0x4E3A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E3A34u;
label_4e3a34:
    // 0x4e3a34: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x4e3a34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e3a38: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4e3a38u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3a3c: 0x1070000f  beq         $v1, $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x4E3A3Cu;
    {
        const bool branch_taken_0x4e3a3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x4E3A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3A3Cu;
        // 0x4e3a40: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3a3c) {
            ctx->pc = 0x4E3A7Cu;
            goto label_4e3a7c;
        }
    }
    ctx->pc = 0x4E3A44u;
    // 0x4e3a44: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E3A44u;
    {
        const bool branch_taken_0x4e3a44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E3A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3A44u;
        // 0x4e3a48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3a44) {
            ctx->pc = 0x4E3A5Cu;
            goto label_4e3a5c;
        }
    }
    ctx->pc = 0x4E3A4Cu;
    // 0x4e3a4c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4E3A4Cu;
    {
        const bool branch_taken_0x4e3a4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E3A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3A4Cu;
        // 0x4e3a50: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3a4c) {
            ctx->pc = 0x4E3A70u;
            goto label_4e3a70;
        }
    }
    ctx->pc = 0x4E3A54u;
    // 0x4e3a54: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4E3A54u;
    {
        const bool branch_taken_0x4e3a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E3A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3A54u;
        // 0x4e3a58: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3a54) {
            ctx->pc = 0x4E3A84u;
            goto label_4e3a84;
        }
    }
    ctx->pc = 0x4E3A5Cu;
label_4e3a5c:
    // 0x4e3a5c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4e3a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4e3a60: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E3A60u;
    {
        const bool branch_taken_0x4e3a60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E3A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3A60u;
        // 0x4e3a64: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3a60) {
            ctx->pc = 0x4E3A78u;
            goto label_4e3a78;
        }
    }
    ctx->pc = 0x4E3A68u;
    // 0x4e3a68: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4E3A68u;
    {
        const bool branch_taken_0x4e3a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E3A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3A68u;
        // 0x4e3a6c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3a68) {
            ctx->pc = 0x4E3A84u;
            goto label_4e3a84;
        }
    }
    ctx->pc = 0x4E3A70u;
label_4e3a70:
    // 0x4e3a70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4E3A70u;
    {
        const bool branch_taken_0x4e3a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E3A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3A70u;
        // 0x4e3a74: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e3a70) {
            ctx->pc = 0x4E3A7Cu;
            goto label_4e3a7c;
        }
    }
    ctx->pc = 0x4E3A78u;
label_4e3a78:
    // 0x4e3a78: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x4e3a78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4e3a7c:
    // 0x4e3a7c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4e3a7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e3a80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e3a80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4e3a84:
    // 0x4e3a84: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4e3a84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e3a88: 0x3e00008  jr          $ra
    ctx->pc = 0x4E3A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E3A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E3A88u;
        // 0x4e3a8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E3A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E3A90u;
}
