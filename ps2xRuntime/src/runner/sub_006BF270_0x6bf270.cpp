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

// Function: sub_006BF270
// Address: 0x6bf270 - 0x6bf310
void sub_006BF270_0x6bf270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BF270_0x6bf270");
#endif

    switch (ctx->pc) {
        case 0x6bf2a0u: goto label_6bf2a0;
        case 0x6bf2b0u: goto label_6bf2b0;
        case 0x6bf2c0u: goto label_6bf2c0;
        case 0x6bf2d0u: goto label_6bf2d0;
        case 0x6bf2e0u: goto label_6bf2e0;
        case 0x6bf2f0u: goto label_6bf2f0;
        default: break;
    }

    ctx->pc = 0x6bf270u;

    // 0x6bf270: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6bf270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6bf274: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6bf274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6bf278: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6bf278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6bf27c: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x6bf27cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    // 0x6bf280: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6bf280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6bf284: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6bf284u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf288: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6bf288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6bf28c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6bf28cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf290: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6bf290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6bf294: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6bf294u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf298: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x6BF298u;
    SET_GPR_U32(ctx, 31, 0x6BF2A0u);
    ctx->pc = 0x6BF29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF298u;
    // 0x6bf29c: 0x26104220  addiu       $s0, $s0, 0x4220 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6BF298u, 0x6BF2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF2A0u;
label_6bf2a0:
    // 0x6bf2a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6bf2a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf2a4: 0x24460001  addiu       $a2, $v0, 0x1
    ctx->pc = 0x6bf2a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6bf2a8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6BF2A8u;
    SET_GPR_U32(ctx, 31, 0x6BF2B0u);
    ctx->pc = 0x6BF2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF2A8u;
    // 0x6bf2ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6BF2A8u, 0x6BF2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF2B0u;
label_6bf2b0:
    // 0x6bf2b0: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x6bf2b0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    // 0x6bf2b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6bf2b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf2b8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x6BF2B8u;
    SET_GPR_U32(ctx, 31, 0x6BF2C0u);
    ctx->pc = 0x6BF2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF2B8u;
    // 0x6bf2bc: 0x26104320  addiu       $s0, $s0, 0x4320 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6BF2B8u, 0x6BF2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF2C0u;
label_6bf2c0:
    // 0x6bf2c0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6bf2c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf2c4: 0x24460001  addiu       $a2, $v0, 0x1
    ctx->pc = 0x6bf2c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6bf2c8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6BF2C8u;
    SET_GPR_U32(ctx, 31, 0x6BF2D0u);
    ctx->pc = 0x6BF2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF2C8u;
    // 0x6bf2cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6BF2C8u, 0x6BF2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF2D0u;
label_6bf2d0:
    // 0x6bf2d0: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x6bf2d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    // 0x6bf2d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6bf2d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf2d8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x6BF2D8u;
    SET_GPR_U32(ctx, 31, 0x6BF2E0u);
    ctx->pc = 0x6BF2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF2D8u;
    // 0x6bf2dc: 0x26104420  addiu       $s0, $s0, 0x4420 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6BF2D8u, 0x6BF2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF2E0u;
label_6bf2e0:
    // 0x6bf2e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6bf2e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf2e4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6bf2e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf2e8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6BF2E8u;
    SET_GPR_U32(ctx, 31, 0x6BF2F0u);
    ctx->pc = 0x6BF2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF2E8u;
    // 0x6bf2ec: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6BF2E8u, 0x6BF2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF2F0u;
label_6bf2f0:
    // 0x6bf2f0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6bf2f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6bf2f4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6bf2f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6bf2f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6bf2f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bf2fc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6bf2fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bf300: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bf300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bf304: 0x3e00008  jr          $ra
    ctx->pc = 0x6BF304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BF308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF304u;
        // 0x6bf308: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BF304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BF30Cu;
    // 0x6bf30c: 0x0  nop
    ctx->pc = 0x6bf30cu;
    // NOP
}
