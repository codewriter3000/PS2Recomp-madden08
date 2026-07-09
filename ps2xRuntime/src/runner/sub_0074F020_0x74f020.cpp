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

// Function: sub_0074F020
// Address: 0x74f020 - 0x74f080
void sub_0074F020_0x74f020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074F020_0x74f020");
#endif

    switch (ctx->pc) {
        case 0x74f070u: goto label_74f070;
        default: break;
    }

    ctx->pc = 0x74f020u;

    // 0x74f020: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x74f020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x74f024: 0x3c020075  lui         $v0, 0x75
    ctx->pc = 0x74f024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)117 << 16));
    // 0x74f028: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74f028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74f02c: 0x3c040075  lui         $a0, 0x75
    ctx->pc = 0x74f02cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)117 << 16));
    // 0x74f030: 0xdc4aef78  ld          $t2, -0x1088($v0)
    ctx->pc = 0x74f030u;
    SET_GPR_U64(ctx, 10, FAST_READ64(0x74EF78u));
    // 0x74f034: 0x2443ef78  addiu       $v1, $v0, -0x1088
    ctx->pc = 0x74f034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963064));
    // 0x74f038: 0x2488ef88  addiu       $t0, $a0, -0x1078
    ctx->pc = 0x74f038u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963080));
    // 0x74f03c: 0xdc6b0008  ld          $t3, 0x8($v1)
    ctx->pc = 0x74f03cu;
    SET_GPR_U64(ctx, 11, FAST_READ64(0x74EF80u));
    // 0x74f040: 0xdd070008  ld          $a3, 0x8($t0)
    ctx->pc = 0x74f040u;
    SET_GPR_U64(ctx, 7, FAST_READ64(0x74EF90u));
    // 0x74f044: 0x3c050078  lui         $a1, 0x78
    ctx->pc = 0x74f044u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)120 << 16));
    // 0x74f048: 0xdc89ef88  ld          $t1, -0x1078($a0)
    ctx->pc = 0x74f048u;
    SET_GPR_U64(ctx, 9, FAST_READ64(0x74EF88u));
    // 0x74f04c: 0x24a23e28  addiu       $v0, $a1, 0x3E28
    ctx->pc = 0x74f04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 15912));
    // 0x74f050: 0xfcaa3e28  sd          $t2, 0x3E28($a1)
    ctx->pc = 0x74f050u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 10)); ps2TraceGuestWrite(rdram, 0x783E28u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x783E28u, _value); } while (0);
    // 0x74f054: 0x3c060078  lui         $a2, 0x78
    ctx->pc = 0x74f054u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)120 << 16));
    // 0x74f058: 0xfc4b0008  sd          $t3, 0x8($v0)
    ctx->pc = 0x74f058u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 11)); ps2TraceGuestWrite(rdram, 0x783E30u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x783E30u, _value); } while (0);
    // 0x74f05c: 0x24c33eb8  addiu       $v1, $a2, 0x3EB8
    ctx->pc = 0x74f05cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 16056));
    // 0x74f060: 0xfcc93eb8  sd          $t1, 0x3EB8($a2)
    ctx->pc = 0x74f060u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 9)); ps2TraceGuestWrite(rdram, 0x783EB8u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x783EB8u, _value); } while (0);
    // 0x74f064: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x74f064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74f068: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x74F068u;
    SET_GPR_U32(ctx, 31, 0x74F070u);
    ctx->pc = 0x74F06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74F068u;
    // 0x74f06c: 0xfc670008  sd          $a3, 0x8($v1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x74F068u, 0x74F070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74F070u;
label_74f070:
    // 0x74f070: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74f070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74f074: 0x3e00008  jr          $ra
    ctx->pc = 0x74F074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74F078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74F074u;
        // 0x74f078: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74F074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74F07Cu;
    // 0x74f07c: 0x0  nop
    ctx->pc = 0x74f07cu;
    // NOP
}
