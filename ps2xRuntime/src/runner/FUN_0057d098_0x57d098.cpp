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

// Function: FUN_0057d098
// Address: 0x57d098 - 0x57d100
void FUN_0057d098_0x57d098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057d098_0x57d098");
#endif

    switch (ctx->pc) {
        case 0x57d0d0u: goto label_57d0d0;
        case 0x57d0e8u: goto label_57d0e8;
        default: break;
    }

    ctx->pc = 0x57d098u;

    // 0x57d098: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x57d098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57d09c: 0x9382936f  lbu         $v0, -0x6C91($gp)
    ctx->pc = 0x57d09cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939503)));
    // 0x57d0a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x57d0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x57d0a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57d0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57d0a8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x57D0A8u;
    {
        const bool branch_taken_0x57d0a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57D0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D0A8u;
        // 0x57d0ac: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57d0a8) {
            ctx->pc = 0x57D0F0u;
            goto label_57d0f0;
        }
    }
    ctx->pc = 0x57D0B0u;
    // 0x57d0b0: 0x3c070058  lui         $a3, 0x58
    ctx->pc = 0x57d0b0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)88 << 16));
    // 0x57d0b4: 0x3c080058  lui         $t0, 0x58
    ctx->pc = 0x57d0b4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)88 << 16));
    // 0x57d0b8: 0x24e7cff8  addiu       $a3, $a3, -0x3008
    ctx->pc = 0x57d0b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294955000));
    // 0x57d0bc: 0x2508d090  addiu       $t0, $t0, -0x2F70
    ctx->pc = 0x57d0bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294955152));
    // 0x57d0c0: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x57d0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x57d0c4: 0x24050034  addiu       $a1, $zero, 0x34
    ctx->pc = 0x57d0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x57d0c8: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x57D0C8u;
    SET_GPR_U32(ctx, 31, 0x57D0D0u);
    ctx->pc = 0x57D0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D0C8u;
    // 0x57d0cc: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x57D0C8u, 0x57D0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D0D0u;
label_57d0d0:
    // 0x57d0d0: 0x3c070058  lui         $a3, 0x58
    ctx->pc = 0x57d0d0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)88 << 16));
    // 0x57d0d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57d0d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d0d8: 0x24e7cd38  addiu       $a3, $a3, -0x32C8
    ctx->pc = 0x57d0d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294954296));
    // 0x57d0dc: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x57d0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x57d0e0: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x57D0E0u;
    SET_GPR_U32(ctx, 31, 0x57D0E8u);
    ctx->pc = 0x57D0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D0E0u;
    // 0x57d0e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x57D0E0u, 0x57D0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D0E8u;
label_57d0e8:
    // 0x57d0e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x57d0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57d0ec: 0xa382936f  sb          $v0, -0x6C91($gp)
    ctx->pc = 0x57d0ecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939503), (uint8_t)GPR_U32(ctx, 2));
label_57d0f0:
    // 0x57d0f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x57d0f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57d0f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57d0f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57d0f8: 0x3e00008  jr          $ra
    ctx->pc = 0x57D0F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57D0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D0F8u;
        // 0x57d0fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57D0F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57D100u;
}
