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

// Function: sub_00718D40
// Address: 0x718d40 - 0x718dc0
void sub_00718D40_0x718d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00718D40_0x718d40");
#endif

    switch (ctx->pc) {
        case 0x718d84u: goto label_718d84;
        case 0x718d98u: goto label_718d98;
        case 0x718da8u: goto label_718da8;
        default: break;
    }

    ctx->pc = 0x718d40u;

    // 0x718d40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x718d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x718d44: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x718d44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718d48: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x718d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x718d4c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x718d4cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x718d50: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x718d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x718d54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x718d54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718d58: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x718d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x718d5c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x718d5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718d60: 0x1100000a  beqz        $t0, . + 4 + (0xA << 2)
    ctx->pc = 0x718D60u;
    {
        const bool branch_taken_0x718d60 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x718D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718D60u;
        // 0x718d64: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718d60) {
            ctx->pc = 0x718D8Cu;
            goto label_718d8c;
        }
    }
    ctx->pc = 0x718D68u;
    // 0x718d68: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x718d68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x718d6c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x718d6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718d70: 0x24a563d0  addiu       $a1, $a1, 0x63D0
    ctx->pc = 0x718d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25552));
    // 0x718d74: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x718d74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718d78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x718d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718d7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x718D7Cu;
    SET_GPR_U32(ctx, 31, 0x718D84u);
    ctx->pc = 0x718D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718D7Cu;
    // 0x718d80: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x718D7Cu, 0x718D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718D84u;
label_718d84:
    // 0x718d84: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x718D84u;
    {
        const bool branch_taken_0x718d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x718D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718D84u;
        // 0x718d88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718d84) {
            ctx->pc = 0x718D9Cu;
            goto label_718d9c;
        }
    }
    ctx->pc = 0x718D8Cu;
label_718d8c:
    // 0x718d8c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x718d8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718d90: 0xc1d3312  jal         func_74CC48
    ctx->pc = 0x718D90u;
    SET_GPR_U32(ctx, 31, 0x718D98u);
    ctx->pc = 0x718D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718D90u;
    // 0x718d94: 0x2406002c  addiu       $a2, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74CC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CC48u, 0x718D90u, 0x718D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718D98u;
label_718d98:
    // 0x718d98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x718d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_718d9c:
    // 0x718d9c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x718d9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718da0: 0xc1c61be  jal         func_7186F8
    ctx->pc = 0x718DA0u;
    SET_GPR_U32(ctx, 31, 0x718DA8u);
    ctx->pc = 0x718DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718DA0u;
    // 0x718da4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7186F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7186F8u, 0x718DA0u, 0x718DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718DA8u;
label_718da8:
    // 0x718da8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x718da8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x718dac: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x718dacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x718db0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x718db0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x718db4: 0x3e00008  jr          $ra
    ctx->pc = 0x718DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x718DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718DB4u;
        // 0x718db8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x718DB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x718DBCu;
    // 0x718dbc: 0x0  nop
    ctx->pc = 0x718dbcu;
    // NOP
}
