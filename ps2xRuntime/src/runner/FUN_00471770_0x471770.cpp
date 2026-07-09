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

// Function: FUN_00471770
// Address: 0x471770 - 0x4717c0
void FUN_00471770_0x471770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00471770_0x471770");
#endif

    switch (ctx->pc) {
        case 0x4717b0u: goto label_4717b0;
        default: break;
    }

    ctx->pc = 0x471770u;

    // 0x471770: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x471770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x471774: 0x8f8382c8  lw          $v1, -0x7D38($gp)
    ctx->pc = 0x471774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935240)));
    // 0x471778: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x471778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x47177c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x47177cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x471780: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x471780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x471784: 0x83182b  sltu        $v1, $a0, $v1
    ctx->pc = 0x471784u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x471788: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x471788u;
    {
        const bool branch_taken_0x471788 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x47178Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471788u;
        // 0x47178c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471788) {
            ctx->pc = 0x4717B0u;
            goto label_4717b0;
        }
    }
    ctx->pc = 0x471790u;
    // 0x471790: 0x3c060085  lui         $a2, 0x85
    ctx->pc = 0x471790u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)133 << 16));
    // 0x471794: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x471794u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x471798: 0x24c636a8  addiu       $a2, $a2, 0x36A8
    ctx->pc = 0x471798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13992));
    // 0x47179c: 0x24a56008  addiu       $a1, $a1, 0x6008
    ctx->pc = 0x47179cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24584));
    // 0x4717a0: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x4717a0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8536ACu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8536ACu, _value); } while (0);
    // 0x4717a4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4717a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4717a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4717A8u;
    SET_GPR_U32(ctx, 31, 0x4717B0u);
    ctx->pc = 0x4717ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4717A8u;
    // 0x4717ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4717A8u, 0x4717B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4717B0u;
label_4717b0:
    // 0x4717b0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x4717b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4717b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4717b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4717b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4717B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4717BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4717B8u;
        // 0x4717bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4717B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4717C0u;
}
