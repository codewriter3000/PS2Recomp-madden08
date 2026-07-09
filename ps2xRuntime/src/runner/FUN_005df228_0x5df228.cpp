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

// Function: FUN_005df228
// Address: 0x5df228 - 0x5df270
void FUN_005df228_0x5df228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005df228_0x5df228");
#endif

    switch (ctx->pc) {
        case 0x5df240u: goto label_5df240;
        case 0x5df260u: goto label_5df260;
        default: break;
    }

    ctx->pc = 0x5df228u;

    // 0x5df228: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5df228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5df22c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5df22cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5df230: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5df230u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df234: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5df234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5df238: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5DF238u;
    SET_GPR_U32(ctx, 31, 0x5DF240u);
    ctx->pc = 0x5DF23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF238u;
    // 0x5df23c: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5DF238u, 0x5DF240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF240u;
label_5df240:
    // 0x5df240: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x5DF240u;
    {
        const bool branch_taken_0x5df240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5df240) {
            ctx->pc = 0x5DF244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DF240u;
            // 0x5df244: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DF264u;
            goto label_5df264;
        }
    }
    ctx->pc = 0x5DF248u;
    // 0x5df248: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5df248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5df24c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5df24cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5df250: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5df250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df254: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x5df254u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x5df258: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x5DF258u;
    SET_GPR_U32(ctx, 31, 0x5DF260u);
    ctx->pc = 0x5DF25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF258u;
    // 0x5df25c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x5DF258u, 0x5DF260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF260u;
label_5df260:
    // 0x5df260: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5df260u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5df264:
    // 0x5df264: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5df264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5df268: 0x3e00008  jr          $ra
    ctx->pc = 0x5DF268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DF26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF268u;
        // 0x5df26c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DF268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DF270u;
}
