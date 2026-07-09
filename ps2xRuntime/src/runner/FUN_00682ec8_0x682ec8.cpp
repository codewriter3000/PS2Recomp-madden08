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

// Function: FUN_00682ec8
// Address: 0x682ec8 - 0x682f20
void FUN_00682ec8_0x682ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00682ec8_0x682ec8");
#endif

    ctx->pc = 0x682ec8u;

    // 0x682ec8: 0x2ca20027  sltiu       $v0, $a1, 0x27
    ctx->pc = 0x682ec8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)39) ? 1 : 0);
    // 0x682ecc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x682ECCu;
    {
        const bool branch_taken_0x682ecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x682ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682ECCu;
        // 0x682ed0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682ecc) {
            ctx->pc = 0x682EDCu;
            goto label_682edc;
        }
    }
    ctx->pc = 0x682ED4u;
    // 0x682ed4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x682ED4u;
    {
        const bool branch_taken_0x682ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x682ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682ED4u;
        // 0x682ed8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682ed4) {
            ctx->pc = 0x682F18u;
            goto label_682f18;
        }
    }
    ctx->pc = 0x682EDCu;
label_682edc:
    // 0x682edc: 0x24a2ffd9  addiu       $v0, $a1, -0x27
    ctx->pc = 0x682edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967257));
    // 0x682ee0: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x682ee0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x682ee4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x682EE4u;
    {
        const bool branch_taken_0x682ee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x682EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682EE4u;
        // 0x682ee8: 0x24a2ffd1  addiu       $v0, $a1, -0x2F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967249));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682ee4) {
            ctx->pc = 0x682EF4u;
            goto label_682ef4;
        }
    }
    ctx->pc = 0x682EECu;
    // 0x682eec: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x682EECu;
    {
        const bool branch_taken_0x682eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x682EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682EECu;
        // 0x682ef0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682eec) {
            ctx->pc = 0x682F18u;
            goto label_682f18;
        }
    }
    ctx->pc = 0x682EF4u;
label_682ef4:
    // 0x682ef4: 0x2c420012  sltiu       $v0, $v0, 0x12
    ctx->pc = 0x682ef4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x682ef8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x682EF8u;
    {
        const bool branch_taken_0x682ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x682EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682EF8u;
        // 0x682efc: 0x24a2ffbf  addiu       $v0, $a1, -0x41 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967231));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682ef8) {
            ctx->pc = 0x682F08u;
            goto label_682f08;
        }
    }
    ctx->pc = 0x682F00u;
    // 0x682f00: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x682F00u;
    {
        const bool branch_taken_0x682f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x682F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682F00u;
        // 0x682f04: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682f00) {
            ctx->pc = 0x682F18u;
            goto label_682f18;
        }
    }
    ctx->pc = 0x682F08u;
label_682f08:
    // 0x682f08: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x682f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x682f0c: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x682f0cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x682f10: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x682f10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x682f14: 0x83300a  movz        $a2, $a0, $v1
    ctx->pc = 0x682f14u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 4));
label_682f18:
    // 0x682f18: 0x3e00008  jr          $ra
    ctx->pc = 0x682F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x682F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682F18u;
        // 0x682f1c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x682F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x682F20u;
}
