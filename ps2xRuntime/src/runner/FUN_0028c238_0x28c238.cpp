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

// Function: FUN_0028c238
// Address: 0x28c238 - 0x28c288
void FUN_0028c238_0x28c238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028c238_0x28c238");
#endif

    switch (ctx->pc) {
        case 0x28c268u: goto label_28c268;
        case 0x28c278u: goto label_28c278;
        default: break;
    }

    ctx->pc = 0x28c238u;

    // 0x28c238: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x28c238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28c23c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x28c23cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x28c240: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x28c240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x28c244: 0x24c65b00  addiu       $a2, $a2, 0x5B00
    ctx->pc = 0x28c244u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 23296));
    // 0x28c248: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28c248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28c24c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x28c24cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c250: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x28c250u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x885B04u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885B04u, _value); } while (0);
    // 0x28c254: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28c254u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28c258: 0x24a56190  addiu       $a1, $a1, 0x6190
    ctx->pc = 0x28c258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24976));
    // 0x28c25c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28c25cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c260: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28C260u;
    SET_GPR_U32(ctx, 31, 0x28C268u);
    ctx->pc = 0x28C264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C260u;
    // 0x28c264: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28C260u, 0x28C268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C268u;
label_28c268:
    // 0x28c268: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x28c268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28c26c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x28c26cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c270: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x28C270u;
    SET_GPR_U32(ctx, 31, 0x28C278u);
    ctx->pc = 0x28C274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C270u;
    // 0x28c274: 0x24060013  addiu       $a2, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x28C270u, 0x28C278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C278u;
label_28c278:
    // 0x28c278: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x28c278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28c27c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28c27cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28c280: 0x3e00008  jr          $ra
    ctx->pc = 0x28C280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28C284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C280u;
        // 0x28c284: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28C280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28C288u;
}
