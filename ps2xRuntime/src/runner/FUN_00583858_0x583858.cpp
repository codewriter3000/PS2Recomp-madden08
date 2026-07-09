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

// Function: FUN_00583858
// Address: 0x583858 - 0x5838c0
void FUN_00583858_0x583858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00583858_0x583858");
#endif

    switch (ctx->pc) {
        case 0x583890u: goto label_583890;
        case 0x5838acu: goto label_5838ac;
        default: break;
    }

    ctx->pc = 0x583858u;

    // 0x583858: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x583858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x58385c: 0x3c070058  lui         $a3, 0x58
    ctx->pc = 0x58385cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)88 << 16));
    // 0x583860: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x583860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x583864: 0x3c080058  lui         $t0, 0x58
    ctx->pc = 0x583864u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)88 << 16));
    // 0x583868: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x583868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x58386c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58386cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583870: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x583870u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x583874: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x583874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x583878: 0x24e733f8  addiu       $a3, $a3, 0x33F8
    ctx->pc = 0x583878u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13304));
    // 0x58387c: 0x250834e0  addiu       $t0, $t0, 0x34E0
    ctx->pc = 0x58387cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 13536));
    // 0x583880: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x583880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583884: 0x24050760  addiu       $a1, $zero, 0x760
    ctx->pc = 0x583884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1888));
    // 0x583888: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x583888u;
    SET_GPR_U32(ctx, 31, 0x583890u);
    ctx->pc = 0x58388Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583888u;
    // 0x58388c: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x583888u, 0x583890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583890u;
label_583890:
    // 0x583890: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x583890u;
    {
        const bool branch_taken_0x583890 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x583894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583890u;
        // 0x583894: 0x3c070058  lui         $a3, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)88 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583890) {
            ctx->pc = 0x5838ACu;
            goto label_5838ac;
        }
    }
    ctx->pc = 0x583898u;
    // 0x583898: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x583898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58389c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x58389cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5838a0: 0x24e73b40  addiu       $a3, $a3, 0x3B40
    ctx->pc = 0x5838a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 15168));
    // 0x5838a4: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x5838A4u;
    SET_GPR_U32(ctx, 31, 0x5838ACu);
    ctx->pc = 0x5838A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5838A4u;
    // 0x5838a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x5838A4u, 0x5838ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5838ACu;
label_5838ac:
    // 0x5838ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5838acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5838b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5838b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5838b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5838b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5838b8: 0x3e00008  jr          $ra
    ctx->pc = 0x5838B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5838BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5838B8u;
        // 0x5838bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5838B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5838C0u;
}
