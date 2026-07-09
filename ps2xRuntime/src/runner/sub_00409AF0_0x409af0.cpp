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

// Function: sub_00409AF0
// Address: 0x409af0 - 0x409b60
void sub_00409AF0_0x409af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00409AF0_0x409af0");
#endif

    switch (ctx->pc) {
        case 0x409b2cu: goto label_409b2c;
        default: break;
    }

    ctx->pc = 0x409af0u;

    // 0x409af0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x409af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x409af4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x409af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x409af8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x409af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x409afc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x409afcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409b00: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x409b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x409b04: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x409b04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409b08: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x409b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x409b0c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x409b0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409b10: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x409b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x409b14: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x409b14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409b18: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x409b18u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409b1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x409b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x409b20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x409b20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409b24: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x409B24u;
    SET_GPR_U32(ctx, 31, 0x409B2Cu);
    ctx->pc = 0x409B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409B24u;
    // 0x409b28: 0x2406002c  addiu       $a2, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x409B24u, 0x409B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409B2Cu;
label_409b2c:
    // 0x409b2c: 0xae110028  sw          $s1, 0x28($s0)
    ctx->pc = 0x409b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 17));
    // 0x409b30: 0xae12001c  sw          $s2, 0x1C($s0)
    ctx->pc = 0x409b30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 18));
    // 0x409b34: 0xae130020  sw          $s3, 0x20($s0)
    ctx->pc = 0x409b34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 19));
    // 0x409b38: 0xae140024  sw          $s4, 0x24($s0)
    ctx->pc = 0x409b38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 20));
    // 0x409b3c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x409b3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x409b40: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x409b40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x409b44: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x409b44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x409b48: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x409b48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x409b4c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x409b4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x409b50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x409b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x409b54: 0x3e00008  jr          $ra
    ctx->pc = 0x409B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x409B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409B54u;
        // 0x409b58: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x409B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x409B5Cu;
    // 0x409b5c: 0x0  nop
    ctx->pc = 0x409b5cu;
    // NOP
}
