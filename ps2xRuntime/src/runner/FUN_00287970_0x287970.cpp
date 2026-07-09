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

// Function: FUN_00287970
// Address: 0x287970 - 0x2879c0
void FUN_00287970_0x287970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00287970_0x287970");
#endif

    switch (ctx->pc) {
        case 0x2879b0u: goto label_2879b0;
        default: break;
    }

    ctx->pc = 0x287970u;

    // 0x287970: 0x8783f776  lh          $v1, -0x88A($gp)
    ctx->pc = 0x287970u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965110)));
    // 0x287974: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x287974u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x287978: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x287978u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28797c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x28797cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x287980: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x287980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x287984: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x287984u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x287988: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x287988u;
    {
        const bool branch_taken_0x287988 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x28798Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287988u;
        // 0x28798c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287988) {
            ctx->pc = 0x2879B0u;
            goto label_2879b0;
        }
    }
    ctx->pc = 0x287990u;
    // 0x287990: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x287990u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x287994: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x287994u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x287998: 0x24c65838  addiu       $a2, $a2, 0x5838
    ctx->pc = 0x287998u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22584));
    // 0x28799c: 0x24a54de8  addiu       $a1, $a1, 0x4DE8
    ctx->pc = 0x28799cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19944));
    // 0x2879a0: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x2879a0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88583Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88583Cu, _value); } while (0);
    // 0x2879a4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2879a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2879a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2879A8u;
    SET_GPR_U32(ctx, 31, 0x2879B0u);
    ctx->pc = 0x2879ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2879A8u;
    // 0x2879ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2879A8u, 0x2879B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2879B0u;
label_2879b0:
    // 0x2879b0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2879b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2879b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2879b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2879b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2879B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2879BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2879B8u;
        // 0x2879bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2879B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2879C0u;
}
