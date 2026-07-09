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

// Function: sub_0068BAB8
// Address: 0x68bab8 - 0x68bb18
void sub_0068BAB8_0x68bab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068BAB8_0x68bab8");
#endif

    switch (ctx->pc) {
        case 0x68bb00u: goto label_68bb00;
        default: break;
    }

    ctx->pc = 0x68bab8u;

    // 0x68bab8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x68bab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68babc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68babcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68bac0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x68bac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x68bac4: 0x2442b5e0  addiu       $v0, $v0, -0x4A20
    ctx->pc = 0x68bac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948320));
    // 0x68bac8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68bac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68bacc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x68baccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68bad0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x68bad0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x86B5E4u));
    // 0x68bad4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x68bad4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x68bad8: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x68bad8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x86B5F4u));
    // 0x68badc: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x68badcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
    // 0x68bae0: 0x8c450018  lw          $a1, 0x18($v0)
    ctx->pc = 0x68bae0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x86B5F8u));
    // 0x68bae4: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x68bae4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x68bae8: 0xae050008  sw          $a1, 0x8($s0)
    ctx->pc = 0x68bae8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 5));
    // 0x68baec: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x68baecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x86B5F0u));
    // 0x68baf0: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x68baf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x68baf4: 0x8c44001c  lw          $a0, 0x1C($v0)
    ctx->pc = 0x68baf4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x86B5FCu));
    // 0x68baf8: 0xc184d50  jal         func_613540
    ctx->pc = 0x68BAF8u;
    SET_GPR_U32(ctx, 31, 0x68BB00u);
    ctx->pc = 0x68BAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68BAF8u;
    // 0x68bafc: 0xae040014  sw          $a0, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613540u, 0x68BAF8u, 0x68BB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68BB00u;
label_68bb00:
    // 0x68bb00: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x68bb00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x68bb04: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x68bb04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68bb08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68bb08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68bb0c: 0x3e00008  jr          $ra
    ctx->pc = 0x68BB0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68BB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68BB0Cu;
        // 0x68bb10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68BB0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68BB14u;
    // 0x68bb14: 0x0  nop
    ctx->pc = 0x68bb14u;
    // NOP
}
