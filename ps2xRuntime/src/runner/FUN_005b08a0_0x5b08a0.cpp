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

// Function: FUN_005b08a0
// Address: 0x5b08a0 - 0x5b08f8
void FUN_005b08a0_0x5b08a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b08a0_0x5b08a0");
#endif

    ctx->pc = 0x5b08a0u;

    // 0x5b08a0: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x5b08a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5b08a4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5b08a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b08a8: 0xc73004  sllv        $a2, $a3, $a2
    ctx->pc = 0x5b08a8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 6) & 0x1F));
    // 0x5b08ac: 0x10a70009  beq         $a1, $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x5B08ACu;
    {
        const bool branch_taken_0x5b08ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        ctx->pc = 0x5B08B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B08ACu;
        // 0x5b08b0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b08ac) {
            ctx->pc = 0x5B08D4u;
            goto label_5b08d4;
        }
    }
    ctx->pc = 0x5B08B4u;
    // 0x5b08b4: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B08B4u;
    {
        const bool branch_taken_0x5b08b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B08B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B08B4u;
        // 0x5b08b8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b08b4) {
            ctx->pc = 0x5B08CCu;
            goto label_5b08cc;
        }
    }
    ctx->pc = 0x5B08BCu;
    // 0x5b08bc: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B08BCu;
    {
        const bool branch_taken_0x5b08bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B08C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B08BCu;
        // 0x5b08c0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b08bc) {
            ctx->pc = 0x5B08DCu;
            goto label_5b08dc;
        }
    }
    ctx->pc = 0x5B08C4u;
    // 0x5b08c4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5B08C4u;
    {
        const bool branch_taken_0x5b08c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b08c4) {
            ctx->pc = 0x5B08F0u;
            goto label_5b08f0;
        }
    }
    ctx->pc = 0x5B08CCu;
label_5b08cc:
    // 0x5b08cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5B08CCu;
    {
        const bool branch_taken_0x5b08cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B08D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B08CCu;
        // 0x5b08d0: 0x8c820054  lw          $v0, 0x54($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b08cc) {
            ctx->pc = 0x5B08E0u;
            goto label_5b08e0;
        }
    }
    ctx->pc = 0x5B08D4u;
label_5b08d4:
    // 0x5b08d4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5B08D4u;
    {
        const bool branch_taken_0x5b08d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B08D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B08D4u;
        // 0x5b08d8: 0x8c82005c  lw          $v0, 0x5C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b08d4) {
            ctx->pc = 0x5B08E0u;
            goto label_5b08e0;
        }
    }
    ctx->pc = 0x5B08DCu;
label_5b08dc:
    // 0x5b08dc: 0x8c820064  lw          $v0, 0x64($a0)
    ctx->pc = 0x5b08dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
label_5b08e0:
    // 0x5b08e0: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x5b08e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b08e4: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x5b08e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x5b08e8: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x5b08e8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x5b08ec: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x5b08ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_5b08f0:
    // 0x5b08f0: 0x3e00008  jr          $ra
    ctx->pc = 0x5B08F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B08F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B08F8u;
}
