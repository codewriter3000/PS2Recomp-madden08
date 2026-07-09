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

// Function: sub_0038B9A8
// Address: 0x38b9a8 - 0x38b9f8
void sub_0038B9A8_0x38b9a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038B9A8_0x38b9a8");
#endif

    switch (ctx->pc) {
        case 0x38b9a8u: goto label_38b9a8;
        case 0x38b9acu: goto label_38b9ac;
        case 0x38b9b0u: goto label_38b9b0;
        case 0x38b9b4u: goto label_38b9b4;
        case 0x38b9b8u: goto label_38b9b8;
        case 0x38b9bcu: goto label_38b9bc;
        case 0x38b9c0u: goto label_38b9c0;
        case 0x38b9c4u: goto label_38b9c4;
        case 0x38b9c8u: goto label_38b9c8;
        case 0x38b9ccu: goto label_38b9cc;
        case 0x38b9d0u: goto label_38b9d0;
        case 0x38b9d4u: goto label_38b9d4;
        case 0x38b9d8u: goto label_38b9d8;
        case 0x38b9dcu: goto label_38b9dc;
        case 0x38b9e0u: goto label_38b9e0;
        case 0x38b9e4u: goto label_38b9e4;
        case 0x38b9e8u: goto label_38b9e8;
        case 0x38b9ecu: goto label_38b9ec;
        case 0x38b9f0u: goto label_38b9f0;
        case 0x38b9f4u: goto label_38b9f4;
        default: break;
    }

    ctx->pc = 0x38b9a8u;

label_38b9a8:
    // 0x38b9a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38b9a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38b9ac:
    // 0x38b9ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38b9acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38b9b0:
    // 0x38b9b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38b9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38b9b4:
    // 0x38b9b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38b9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38b9b8:
    // 0x38b9b8: 0x8c910020  lw          $s1, 0x20($a0)
    ctx->pc = 0x38b9b8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_38b9bc:
    // 0x38b9bc: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x38b9bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_38b9c0:
    // 0x38b9c0: 0x86020048  lh          $v0, 0x48($s0)
    ctx->pc = 0x38b9c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 72)));
label_38b9c4:
    // 0x38b9c4: 0x26100048  addiu       $s0, $s0, 0x48
    ctx->pc = 0x38b9c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
label_38b9c8:
    // 0x38b9c8: 0xc0e2e98  jal         func_38BA60
label_38b9cc:
    if (ctx->pc == 0x38B9CCu) {
        ctx->pc = 0x38B9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B9C8u;
        // 0x38b9cc: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B9D0u;
        goto label_38b9d0;
    }
    ctx->pc = 0x38B9C8u;
    SET_GPR_U32(ctx, 31, 0x38B9D0u);
    ctx->pc = 0x38B9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B9C8u;
    // 0x38b9cc: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38BA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38BA60u, 0x38B9C8u, 0x38B9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B9D0u;
label_38b9d0:
    // 0x38b9d0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38b9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_38b9d4:
    // 0x38b9d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38b9d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38b9d8:
    // 0x38b9d8: 0x60f809  jalr        $v1
label_38b9dc:
    if (ctx->pc == 0x38B9DCu) {
        ctx->pc = 0x38B9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B9D8u;
        // 0x38b9dc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B9E0u;
        goto label_38b9e0;
    }
    ctx->pc = 0x38B9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38B9E0u);
        ctx->pc = 0x38B9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B9D8u;
        // 0x38b9dc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B9D8u, 0x38B9E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B9E0u;
label_38b9e0:
    // 0x38b9e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38b9e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38b9e4:
    // 0x38b9e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38b9e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38b9e8:
    // 0x38b9e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38b9e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38b9ec:
    // 0x38b9ec: 0x3e00008  jr          $ra
label_38b9f0:
    if (ctx->pc == 0x38B9F0u) {
        ctx->pc = 0x38B9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B9ECu;
        // 0x38b9f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B9F4u;
        goto label_38b9f4;
    }
    ctx->pc = 0x38B9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38B9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B9ECu;
        // 0x38b9f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B9ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38B9F4u;
label_38b9f4:
    // 0x38b9f4: 0x0  nop
    ctx->pc = 0x38b9f4u;
    // NOP
}
