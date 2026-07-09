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

// Function: FUN_0038fe78
// Address: 0x38fe78 - 0x38fee0
void FUN_0038fe78_0x38fe78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038fe78_0x38fe78");
#endif

    switch (ctx->pc) {
        case 0x38fea8u: goto label_38fea8;
        case 0x38fec0u: goto label_38fec0;
        default: break;
    }

    ctx->pc = 0x38fe78u;

    // 0x38fe78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x38fe78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x38fe7c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x38fe7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x38fe80: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x38fe80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x38fe84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38fe84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38fe88: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x38fe88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x38fe8c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x38fe8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38fe90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38fe90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38fe94: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x38fe94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x38fe98: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x38FE98u;
    {
        const bool branch_taken_0x38fe98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x38FE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FE98u;
        // 0x38fe9c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38fe98) {
            ctx->pc = 0x38FEC4u;
            goto label_38fec4;
        }
    }
    ctx->pc = 0x38FEA0u;
    // 0x38fea0: 0xc11a4ba  jal         func_4692E8
    ctx->pc = 0x38FEA0u;
    SET_GPR_U32(ctx, 31, 0x38FEA8u);
    ctx->pc = 0x4692E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4692E8u, 0x38FEA0u, 0x38FEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FEA8u;
label_38fea8:
    // 0x38fea8: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x38fea8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x38feac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x38FEACu;
    {
        const bool branch_taken_0x38feac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38FEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FEACu;
        // 0x38feb0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38feac) {
            ctx->pc = 0x38FEC8u;
            goto label_38fec8;
        }
    }
    ctx->pc = 0x38FEB4u;
    // 0x38feb4: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x38feb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x38feb8: 0xc11a4bc  jal         func_4692F0
    ctx->pc = 0x38FEB8u;
    SET_GPR_U32(ctx, 31, 0x38FEC0u);
    ctx->pc = 0x38FEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38FEB8u;
    // 0x38febc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4692F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4692F0u, 0x38FEB8u, 0x38FEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FEC0u;
label_38fec0:
    // 0x38fec0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x38fec0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38fec4:
    // 0x38fec4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x38fec4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_38fec8:
    // 0x38fec8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x38fec8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x38fecc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x38feccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x38fed0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x38fed0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x38fed4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38fed4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38fed8: 0x3e00008  jr          $ra
    ctx->pc = 0x38FED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38FEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FED8u;
        // 0x38fedc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38FED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38FEE0u;
}
