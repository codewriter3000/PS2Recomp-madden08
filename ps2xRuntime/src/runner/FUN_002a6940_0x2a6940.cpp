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

// Function: FUN_002a6940
// Address: 0x2a6940 - 0x2a69d0
void FUN_002a6940_0x2a6940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a6940_0x2a6940");
#endif

    switch (ctx->pc) {
        case 0x2a6964u: goto label_2a6964;
        default: break;
    }

    ctx->pc = 0x2a6940u;

    // 0x2a6940: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2a6940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2a6944: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a6944u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a6948: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2a6948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2a694c: 0x24a5dd88  addiu       $a1, $a1, -0x2278
    ctx->pc = 0x2a694cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958472));
    // 0x2a6950: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2a6950u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6954: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a6954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a6958: 0x2786ff58  addiu       $a2, $gp, -0xA8
    ctx->pc = 0x2a6958u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294967128));
    // 0x2a695c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A695Cu;
    SET_GPR_U32(ctx, 31, 0x2A6964u);
    ctx->pc = 0x2A6960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A695Cu;
    // 0x2a6960: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A695Cu, 0x2A6964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6964u;
label_2a6964:
    // 0x2a6964: 0x8f83ff58  lw          $v1, -0xA8($gp)
    ctx->pc = 0x2a6964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967128)));
    // 0x2a6968: 0x28620009  slti        $v0, $v1, 0x9
    ctx->pc = 0x2a6968u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2a696c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A696Cu;
    {
        const bool branch_taken_0x2a696c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A696Cu;
        // 0x2a6970: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a696c) {
            ctx->pc = 0x2A6980u;
            goto label_2a6980;
        }
    }
    ctx->pc = 0x2A6974u;
    // 0x2a6974: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2a6974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2a6978: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2A6978u;
    {
        const bool branch_taken_0x2a6978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A697Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6978u;
        // 0x2a697c: 0x8c83e6a0  lw          $v1, -0x1960($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294960800)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6978) {
            ctx->pc = 0x2A69BCu;
            goto label_2a69bc;
        }
    }
    ctx->pc = 0x2A6980u;
label_2a6980:
    // 0x2a6980: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2a6980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2a6984: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A6984u;
    {
        const bool branch_taken_0x2a6984 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A6988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6984u;
        // 0x2a6988: 0x2462fff4  addiu       $v0, $v1, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6984) {
            ctx->pc = 0x2A699Cu;
            goto label_2a699c;
        }
    }
    ctx->pc = 0x2A698Cu;
    // 0x2a698c: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x2a698cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x2a6990: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2a6990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2a6994: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2A6994u;
    {
        const bool branch_taken_0x2a6994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6994u;
        // 0x2a6998: 0x8c83e6c0  lw          $v1, -0x1940($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294960832)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6994) {
            ctx->pc = 0x2A69BCu;
            goto label_2a69bc;
        }
    }
    ctx->pc = 0x2A699Cu;
label_2a699c:
    // 0x2a699c: 0x2c42000f  sltiu       $v0, $v0, 0xF
    ctx->pc = 0x2a699cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x2a69a0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A69A0u;
    {
        const bool branch_taken_0x2a69a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A69A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A69A0u;
        // 0x2a69a4: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a69a0) {
            ctx->pc = 0x2A69B4u;
            goto label_2a69b4;
        }
    }
    ctx->pc = 0x2A69A8u;
    // 0x2a69a8: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x2a69a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2a69ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2A69ACu;
    {
        const bool branch_taken_0x2a69ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A69B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A69ACu;
        // 0x2a69b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a69ac) {
            ctx->pc = 0x2A69BCu;
            goto label_2a69bc;
        }
    }
    ctx->pc = 0x2A69B4u;
label_2a69b4:
    // 0x2a69b4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2a69b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2a69b8: 0x8c83e6e0  lw          $v1, -0x1920($a0)
    ctx->pc = 0x2a69b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294960864)));
label_2a69bc:
    // 0x2a69bc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2a69bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2a69c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2a69c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a69c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a69c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a69c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2A69C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A69CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A69C8u;
        // 0x2a69cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A69C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A69D0u;
}
