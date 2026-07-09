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

// Function: sub_003A5F80
// Address: 0x3a5f80 - 0x3a5ff0
void sub_003A5F80_0x3a5f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A5F80_0x3a5f80");
#endif

    switch (ctx->pc) {
        case 0x3a5fb8u: goto label_3a5fb8;
        case 0x3a5fccu: goto label_3a5fcc;
        default: break;
    }

    ctx->pc = 0x3a5f80u;

    // 0x3a5f80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a5f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a5f84: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a5f84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a5f88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a5f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a5f8c: 0x2442f480  addiu       $v0, $v0, -0xB80
    ctx->pc = 0x3a5f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964352));
    // 0x3a5f90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a5f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a5f94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a5f94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5f98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a5f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a5f9c: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x3a5f9cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x3a5fa0: 0x26310ea0  addiu       $s1, $s1, 0xEA0
    ctx->pc = 0x3a5fa0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3744));
    // 0x3a5fa4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3a5fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x3a5fa8: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x3a5fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x3a5fac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a5facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5fb0: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A5FB0u;
    SET_GPR_U32(ctx, 31, 0x3A5FB8u);
    ctx->pc = 0x3A5FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5FB0u;
    // 0x3a5fb4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A5FB0u, 0x3A5FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5FB8u;
label_3a5fb8:
    // 0x3a5fb8: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3a5fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x3a5fbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a5fbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5fc0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3a5fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x3a5fc4: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A5FC4u;
    SET_GPR_U32(ctx, 31, 0x3A5FCCu);
    ctx->pc = 0x3A5FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5FC4u;
    // 0x3a5fc8: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A5FC4u, 0x3A5FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5FCCu;
label_3a5fcc:
    // 0x3a5fcc: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3a5fccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x3a5fd0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3a5fd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5fd4: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x3a5fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x3a5fd8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a5fd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a5fdc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a5fdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a5fe0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a5fe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a5fe4: 0x3e00008  jr          $ra
    ctx->pc = 0x3A5FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5FE4u;
        // 0x3a5fe8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5FECu;
    // 0x3a5fec: 0x0  nop
    ctx->pc = 0x3a5fecu;
    // NOP
}
