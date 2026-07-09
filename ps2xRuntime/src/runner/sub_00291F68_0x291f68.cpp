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

// Function: sub_00291F68
// Address: 0x291f68 - 0x291fe0
void sub_00291F68_0x291f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00291F68_0x291f68");
#endif

    switch (ctx->pc) {
        case 0x291f98u: goto label_291f98;
        case 0x291fb4u: goto label_291fb4;
        case 0x291fc0u: goto label_291fc0;
        default: break;
    }

    ctx->pc = 0x291f68u;

    // 0x291f68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x291f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x291f6c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x291f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x291f70: 0x3c120088  lui         $s2, 0x88
    ctx->pc = 0x291f70u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)136 << 16));
    // 0x291f74: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x291f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x291f78: 0x8e425d00  lw          $v0, 0x5D00($s2)
    ctx->pc = 0x291f78u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x885D00u));
    // 0x291f7c: 0x26515d00  addiu       $s1, $s2, 0x5D00
    ctx->pc = 0x291f7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 23808));
    // 0x291f80: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x291f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x291f84: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x291F84u;
    {
        const bool branch_taken_0x291f84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x291F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291F84u;
        // 0x291f88: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291f84) {
            ctx->pc = 0x291FC4u;
            goto label_291fc4;
        }
    }
    ctx->pc = 0x291F8Cu;
    // 0x291f8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x291f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291f90: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x291F90u;
    SET_GPR_U32(ctx, 31, 0x291F98u);
    ctx->pc = 0x291F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291F90u;
    // 0x291f94: 0x8e300008  lw          $s0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x291F90u, 0x291F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291F98u;
label_291f98:
    // 0x291f98: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x291f98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x291f9c: 0xae405d00  sw          $zero, 0x5D00($s2)
    ctx->pc = 0x291f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 23808), GPR_U32(ctx, 0));
    // 0x291fa0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x291fa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x291fa4: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x291fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x291fa8: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x291fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x291fac: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x291FACu;
    SET_GPR_U32(ctx, 31, 0x291FB4u);
    ctx->pc = 0x291FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291FACu;
    // 0x291fb0: 0xa6200004  sh          $zero, 0x4($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x291FACu, 0x291FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291FB4u;
label_291fb4:
    // 0x291fb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x291fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291fb8: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x291FB8u;
    SET_GPR_U32(ctx, 31, 0x291FC0u);
    ctx->pc = 0x291FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291FB8u;
    // 0x291fbc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x291FB8u, 0x291FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291FC0u;
label_291fc0:
    // 0x291fc0: 0xaf80f908  sw          $zero, -0x6F8($gp)
    ctx->pc = 0x291fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965512), GPR_U32(ctx, 0));
label_291fc4:
    // 0x291fc4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x291fc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x291fc8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x291fc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x291fcc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x291fccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x291fd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x291fd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x291fd4: 0x3e00008  jr          $ra
    ctx->pc = 0x291FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x291FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291FD4u;
        // 0x291fd8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x291FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x291FDCu;
    // 0x291fdc: 0x0  nop
    ctx->pc = 0x291fdcu;
    // NOP
}
