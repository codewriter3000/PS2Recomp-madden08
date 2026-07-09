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

// Function: sub_0038B788
// Address: 0x38b788 - 0x38b7e8
void sub_0038B788_0x38b788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038B788_0x38b788");
#endif

    switch (ctx->pc) {
        case 0x38b788u: goto label_38b788;
        case 0x38b78cu: goto label_38b78c;
        case 0x38b790u: goto label_38b790;
        case 0x38b794u: goto label_38b794;
        case 0x38b798u: goto label_38b798;
        case 0x38b79cu: goto label_38b79c;
        case 0x38b7a0u: goto label_38b7a0;
        case 0x38b7a4u: goto label_38b7a4;
        case 0x38b7a8u: goto label_38b7a8;
        case 0x38b7acu: goto label_38b7ac;
        case 0x38b7b0u: goto label_38b7b0;
        case 0x38b7b4u: goto label_38b7b4;
        case 0x38b7b8u: goto label_38b7b8;
        case 0x38b7bcu: goto label_38b7bc;
        case 0x38b7c0u: goto label_38b7c0;
        case 0x38b7c4u: goto label_38b7c4;
        case 0x38b7c8u: goto label_38b7c8;
        case 0x38b7ccu: goto label_38b7cc;
        case 0x38b7d0u: goto label_38b7d0;
        case 0x38b7d4u: goto label_38b7d4;
        case 0x38b7d8u: goto label_38b7d8;
        case 0x38b7dcu: goto label_38b7dc;
        case 0x38b7e0u: goto label_38b7e0;
        case 0x38b7e4u: goto label_38b7e4;
        default: break;
    }

    ctx->pc = 0x38b788u;

label_38b788:
    // 0x38b788: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x38b788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_38b78c:
    // 0x38b78c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x38b78cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_38b790:
    // 0x38b790: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38b790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38b794:
    // 0x38b794: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x38b794u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_38b798:
    // 0x38b798: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x38b798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_38b79c:
    // 0x38b79c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x38b79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_38b7a0:
    // 0x38b7a0: 0x8c910020  lw          $s1, 0x20($a0)
    ctx->pc = 0x38b7a0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_38b7a4:
    // 0x38b7a4: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x38b7a4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_38b7a8:
    // 0x38b7a8: 0x86020018  lh          $v0, 0x18($s0)
    ctx->pc = 0x38b7a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
label_38b7ac:
    // 0x38b7ac: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x38b7acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_38b7b0:
    // 0x38b7b0: 0xc0e2e98  jal         func_38BA60
label_38b7b4:
    if (ctx->pc == 0x38B7B4u) {
        ctx->pc = 0x38B7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B7B0u;
        // 0x38b7b4: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B7B8u;
        goto label_38b7b8;
    }
    ctx->pc = 0x38B7B0u;
    SET_GPR_U32(ctx, 31, 0x38B7B8u);
    ctx->pc = 0x38B7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B7B0u;
    // 0x38b7b4: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38BA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38BA60u, 0x38B7B0u, 0x38B7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B7B8u;
label_38b7b8:
    // 0x38b7b8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38b7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_38b7bc:
    // 0x38b7bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38b7bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38b7c0:
    // 0x38b7c0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x38b7c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_38b7c4:
    // 0x38b7c4: 0x60f809  jalr        $v1
label_38b7c8:
    if (ctx->pc == 0x38B7C8u) {
        ctx->pc = 0x38B7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B7C4u;
        // 0x38b7c8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B7CCu;
        goto label_38b7cc;
    }
    ctx->pc = 0x38B7C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38B7CCu);
        ctx->pc = 0x38B7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B7C4u;
        // 0x38b7c8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B7C4u, 0x38B7CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B7CCu;
label_38b7cc:
    // 0x38b7cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x38b7ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38b7d0:
    // 0x38b7d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x38b7d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38b7d4:
    // 0x38b7d4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x38b7d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38b7d8:
    // 0x38b7d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38b7d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38b7dc:
    // 0x38b7dc: 0x3e00008  jr          $ra
label_38b7e0:
    if (ctx->pc == 0x38B7E0u) {
        ctx->pc = 0x38B7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B7DCu;
        // 0x38b7e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B7E4u;
        goto label_38b7e4;
    }
    ctx->pc = 0x38B7DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38B7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B7DCu;
        // 0x38b7e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B7DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38B7E4u;
label_38b7e4:
    // 0x38b7e4: 0x0  nop
    ctx->pc = 0x38b7e4u;
    // NOP
}
