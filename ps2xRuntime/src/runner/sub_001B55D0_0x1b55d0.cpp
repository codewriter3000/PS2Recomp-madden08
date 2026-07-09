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

// Function: sub_001B55D0
// Address: 0x1b55d0 - 0x1b5630
void sub_001B55D0_0x1b55d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B55D0_0x1b55d0");
#endif

    switch (ctx->pc) {
        case 0x1b5604u: goto label_1b5604;
        default: break;
    }

    ctx->pc = 0x1b55d0u;

    // 0x1b55d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b55d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b55d4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1b55d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b55d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1b55d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1b55dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b55dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b55e0: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x1b55e0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x1b55e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b55e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b55e8: 0x2610eff8  addiu       $s0, $s0, -0x1008
    ctx->pc = 0x1b55e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963192));
    // 0x1b55ec: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x1b55ecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1b55f0: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1b55f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x93F00Cu));
    // 0x1b55f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b55f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b55f8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1b55f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1b55fc: 0xc06d542  jal         func_1B5508
    ctx->pc = 0x1B55FCu;
    SET_GPR_U32(ctx, 31, 0x1B5604u);
    ctx->pc = 0x1B5600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B55FCu;
    // 0x1b5600: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5508u, 0x1B55FCu, 0x1B5604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5604u;
label_1b5604:
    // 0x1b5604: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x1b5604u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1b5608: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1b5608u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b560c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1b560cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1b5610: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b5610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b5614: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1b5614u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b5618: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b5618u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b561c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1b561cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1b5620: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1b5620u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1b5624: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5624u;
        // 0x1b5628: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B562Cu;
    // 0x1b562c: 0x0  nop
    ctx->pc = 0x1b562cu;
    // NOP
}
