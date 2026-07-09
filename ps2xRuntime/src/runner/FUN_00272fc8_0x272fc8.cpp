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

// Function: FUN_00272fc8
// Address: 0x272fc8 - 0x273028
void FUN_00272fc8_0x272fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00272fc8_0x272fc8");
#endif

    ctx->pc = 0x272fc8u;

    // 0x272fc8: 0x8f83efd4  lw          $v1, -0x102C($gp)
    ctx->pc = 0x272fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963156)));
    // 0x272fcc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x272fccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x272fd0: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x272fd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x272fd4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x272FD4u;
    {
        const bool branch_taken_0x272fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x272FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272FD4u;
        // 0x272fd8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272fd4) {
            ctx->pc = 0x272FF8u;
            goto label_272ff8;
        }
    }
    ctx->pc = 0x272FDCu;
    // 0x272fdc: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x272fdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x272fe0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x272FE0u;
    {
        const bool branch_taken_0x272fe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x272FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272FE0u;
        // 0x272fe4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272fe0) {
            ctx->pc = 0x27300Cu;
            goto label_27300c;
        }
    }
    ctx->pc = 0x272FE8u;
    // 0x272fe8: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x272FE8u;
    {
        const bool branch_taken_0x272fe8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x272FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272FE8u;
        // 0x272fec: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272fe8) {
            ctx->pc = 0x27300Cu;
            goto label_27300c;
        }
    }
    ctx->pc = 0x272FF0u;
    // 0x272ff0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x272FF0u;
    {
        const bool branch_taken_0x272ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x272ff0) {
            ctx->pc = 0x273020u;
            goto label_273020;
        }
    }
    ctx->pc = 0x272FF8u;
label_272ff8:
    // 0x272ff8: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x272ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x272ffc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x272FFCu;
    {
        const bool branch_taken_0x272ffc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x273000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x272FFCu;
        // 0x273000: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x272ffc) {
            ctx->pc = 0x273014u;
            goto label_273014;
        }
    }
    ctx->pc = 0x273004u;
    // 0x273004: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x273004u;
    {
        const bool branch_taken_0x273004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x273004) {
            ctx->pc = 0x273020u;
            goto label_273020;
        }
    }
    ctx->pc = 0x27300Cu;
label_27300c:
    // 0x27300c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27300Cu;
    {
        const bool branch_taken_0x27300c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27300Cu;
        // 0x273010: 0x38a20012  xori        $v0, $a1, 0x12 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)18);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27300c) {
            ctx->pc = 0x273018u;
            goto label_273018;
        }
    }
    ctx->pc = 0x273014u;
label_273014:
    // 0x273014: 0x38a2000b  xori        $v0, $a1, 0xB
    ctx->pc = 0x273014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)11);
label_273018:
    // 0x273018: 0x2c440001  sltiu       $a0, $v0, 0x1
    ctx->pc = 0x273018u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x27301c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x27301cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_273020:
    // 0x273020: 0x3e00008  jr          $ra
    ctx->pc = 0x273020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x273020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x273028u;
}
