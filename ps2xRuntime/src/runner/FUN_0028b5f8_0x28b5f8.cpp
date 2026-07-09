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

// Function: FUN_0028b5f8
// Address: 0x28b5f8 - 0x28b650
void FUN_0028b5f8_0x28b5f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028b5f8_0x28b5f8");
#endif

    switch (ctx->pc) {
        case 0x28b644u: goto label_28b644;
        default: break;
    }

    ctx->pc = 0x28b5f8u;

    // 0x28b5f8: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x28b5f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x28b5fc: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x28b5fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x28b600: 0x24c35b10  addiu       $v1, $a2, 0x5B10
    ctx->pc = 0x28b600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 23312));
    // 0x28b604: 0xacc05b10  sw          $zero, 0x5B10($a2)
    ctx->pc = 0x28b604u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x885B10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x885B10u, _value); } while (0);
    // 0x28b608: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x28b608u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x28b60c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28b60cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28b610: 0xac670008  sw          $a3, 0x8($v1)
    ctx->pc = 0x28b610u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x885B18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x885B18u, _value); } while (0);
    // 0x28b614: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28b614u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28b618: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x28b618u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b61c: 0x8c485b20  lw          $t0, 0x5B20($v0)
    ctx->pc = 0x28b61cu;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x885B20u));
    // 0x28b620: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28b620u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28b624: 0x8f89f820  lw          $t1, -0x7E0($gp)
    ctx->pc = 0x28b624u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965280)));
    // 0x28b628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28b628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28b62c: 0x24a56040  addiu       $a1, $a1, 0x6040
    ctx->pc = 0x28b62cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24640));
    // 0x28b630: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x28b630u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b634: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x28b634u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x885B14u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885B14u, _value); } while (0);
    // 0x28b638: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28b638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b63c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28B63Cu;
    SET_GPR_U32(ctx, 31, 0x28B644u);
    ctx->pc = 0x28B640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B63Cu;
    // 0x28b640: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28B63Cu, 0x28B644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B644u;
label_28b644:
    // 0x28b644: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28b644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28b648: 0x3e00008  jr          $ra
    ctx->pc = 0x28B648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28B64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B648u;
        // 0x28b64c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28B648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28B650u;
}
