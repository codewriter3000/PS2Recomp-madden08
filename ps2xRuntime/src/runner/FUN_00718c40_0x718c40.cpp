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

// Function: FUN_00718c40
// Address: 0x718c40 - 0x718cc0
void FUN_00718c40_0x718c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00718c40_0x718c40");
#endif

    switch (ctx->pc) {
        case 0x718c84u: goto label_718c84;
        case 0x718c9cu: goto label_718c9c;
        case 0x718cacu: goto label_718cac;
        default: break;
    }

    ctx->pc = 0x718c40u;

    // 0x718c40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x718c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x718c44: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x718c44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718c48: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x718c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x718c4c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x718c4cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x718c50: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x718c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x718c54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x718c54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718c58: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x718c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x718c5c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x718c5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718c60: 0x1100000a  beqz        $t0, . + 4 + (0xA << 2)
    ctx->pc = 0x718C60u;
    {
        const bool branch_taken_0x718c60 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x718C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718C60u;
        // 0x718c64: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718c60) {
            ctx->pc = 0x718C8Cu;
            goto label_718c8c;
        }
    }
    ctx->pc = 0x718C68u;
    // 0x718c68: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x718c68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x718c6c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x718c6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718c70: 0x24a56330  addiu       $a1, $a1, 0x6330
    ctx->pc = 0x718c70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25392));
    // 0x718c74: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x718c74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718c78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x718c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718c7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x718C7Cu;
    SET_GPR_U32(ctx, 31, 0x718C84u);
    ctx->pc = 0x718C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718C7Cu;
    // 0x718c80: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x718C7Cu, 0x718C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718C84u;
label_718c84:
    // 0x718c84: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x718C84u;
    {
        const bool branch_taken_0x718c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x718C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718C84u;
        // 0x718c88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718c84) {
            ctx->pc = 0x718CA0u;
            goto label_718ca0;
        }
    }
    ctx->pc = 0x718C8Cu;
label_718c8c:
    // 0x718c8c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x718c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718c90: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x718c90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718c94: 0xc1d331e  jal         func_74CC78
    ctx->pc = 0x718C94u;
    SET_GPR_U32(ctx, 31, 0x718C9Cu);
    ctx->pc = 0x718C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718C94u;
    // 0x718c98: 0x2407002a  addiu       $a3, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74CC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CC78u, 0x718C94u, 0x718C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718C9Cu;
label_718c9c:
    // 0x718c9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x718c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_718ca0:
    // 0x718ca0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x718ca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718ca4: 0xc1c61be  jal         func_7186F8
    ctx->pc = 0x718CA4u;
    SET_GPR_U32(ctx, 31, 0x718CACu);
    ctx->pc = 0x718CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718CA4u;
    // 0x718ca8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7186F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7186F8u, 0x718CA4u, 0x718CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718CACu;
label_718cac:
    // 0x718cac: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x718cacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x718cb0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x718cb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x718cb4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x718cb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x718cb8: 0x3e00008  jr          $ra
    ctx->pc = 0x718CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x718CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718CB8u;
        // 0x718cbc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x718CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x718CC0u;
}
