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

// Function: FUN_006cb878
// Address: 0x6cb878 - 0x6cb8c8
void FUN_006cb878_0x6cb878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cb878_0x6cb878");
#endif

    switch (ctx->pc) {
        case 0x6cb898u: goto label_6cb898;
        case 0x6cb8b4u: goto label_6cb8b4;
        default: break;
    }

    ctx->pc = 0x6cb878u;

    // 0x6cb878: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6cb878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6cb87c: 0x3c044e41  lui         $a0, 0x4E41
    ctx->pc = 0x6cb87cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20033 << 16));
    // 0x6cb880: 0x3c055342  lui         $a1, 0x5342
    ctx->pc = 0x6cb880u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21314 << 16));
    // 0x6cb884: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6cb884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6cb888: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x6cb888u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x6cb88c: 0x34845246  ori         $a0, $a0, 0x5246
    ctx->pc = 0x6cb88cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21062);
    // 0x6cb890: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x6CB890u;
    SET_GPR_U32(ctx, 31, 0x6CB898u);
    ctx->pc = 0x6CB894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB890u;
    // 0x6cb894: 0x34a55050  ori         $a1, $a1, 0x5050 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20560);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x6CB890u, 0x6CB898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB898u;
label_6cb898:
    // 0x6cb898: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6CB898u;
    {
        const bool branch_taken_0x6cb898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CB89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB898u;
        // 0x6cb89c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cb898) {
            ctx->pc = 0x6CB8BCu;
            goto label_6cb8bc;
        }
    }
    ctx->pc = 0x6CB8A0u;
    // 0x6cb8a0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6cb8a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6cb8a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cb8a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb8a8: 0x24a57f40  addiu       $a1, $a1, 0x7F40
    ctx->pc = 0x6cb8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32576));
    // 0x6cb8ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CB8ACu;
    SET_GPR_U32(ctx, 31, 0x6CB8B4u);
    ctx->pc = 0x6CB8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB8ACu;
    // 0x6cb8b0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CB8ACu, 0x6CB8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB8B4u;
label_6cb8b4:
    // 0x6cb8b4: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x6cb8b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cb8b8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6cb8b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6cb8bc:
    // 0x6cb8bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6cb8bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cb8c0: 0x3e00008  jr          $ra
    ctx->pc = 0x6CB8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CB8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB8C0u;
        // 0x6cb8c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CB8C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CB8C8u;
}
