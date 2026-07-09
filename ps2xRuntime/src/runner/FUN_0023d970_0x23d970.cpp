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

// Function: FUN_0023d970
// Address: 0x23d970 - 0x23da30
void FUN_0023d970_0x23d970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023d970_0x23d970");
#endif

    switch (ctx->pc) {
        case 0x23d9b0u: goto label_23d9b0;
        case 0x23d9c4u: goto label_23d9c4;
        case 0x23d9f8u: goto label_23d9f8;
        case 0x23da14u: goto label_23da14;
        default: break;
    }

    ctx->pc = 0x23d970u;

    // 0x23d970: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x23d970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x23d974: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x23d974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x23d978: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x23d978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x23d97c: 0x9050c758  lbu         $s0, -0x38A8($v0)
    ctx->pc = 0x23d97cu;
    SET_GPR_U32(ctx, 16, (uint8_t)FAST_READ8(0x14C758u));
    // 0x23d980: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x23d980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x23d984: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x23d984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x23d988: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23d988u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d98c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x23d98cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x23d990: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x23d990u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d994: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x23d994u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d998: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x23d998u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x23d99c: 0xa3b00000  sb          $s0, 0x0($sp)
    ctx->pc = 0x23d99cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x23d9a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23d9a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d9a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23d9a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23d9a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x23D9A8u;
    SET_GPR_U32(ctx, 31, 0x23D9B0u);
    ctx->pc = 0x23D9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D9A8u;
    // 0x23d9ac: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x23D9A8u, 0x23D9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D9B0u;
label_23d9b0:
    // 0x23d9b0: 0xa3b00010  sb          $s0, 0x10($sp)
    ctx->pc = 0x23d9b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 16));
    // 0x23d9b4: 0x27a40011  addiu       $a0, $sp, 0x11
    ctx->pc = 0x23d9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    // 0x23d9b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23d9b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d9bc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x23D9BCu;
    SET_GPR_U32(ctx, 31, 0x23D9C4u);
    ctx->pc = 0x23D9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D9BCu;
    // 0x23d9c0: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x23D9BCu, 0x23D9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D9C4u;
label_23d9c4:
    // 0x23d9c4: 0x8f83df0c  lw          $v1, -0x20F4($gp)
    ctx->pc = 0x23d9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958860)));
    // 0x23d9c8: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x23d9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x23d9cc: 0x1840000a  blez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x23D9CCu;
    {
        const bool branch_taken_0x23d9cc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x23D9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D9CCu;
        // 0x23d9d0: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d9cc) {
            ctx->pc = 0x23D9F8u;
            goto label_23d9f8;
        }
    }
    ctx->pc = 0x23D9D4u;
    // 0x23d9d4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23d9d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23d9d8: 0xa471000c  sh          $s1, 0xC($v1)
    ctx->pc = 0x23d9d8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 17));
    // 0x23d9dc: 0x24a5c760  addiu       $a1, $a1, -0x38A0
    ctx->pc = 0x23d9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952800));
    // 0x23d9e0: 0x24660008  addiu       $a2, $v1, 0x8
    ctx->pc = 0x23d9e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x23d9e4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x23d9e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d9e8: 0xac710038  sw          $s1, 0x38($v1)
    ctx->pc = 0x23d9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 17));
    // 0x23d9ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23d9ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d9f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23D9F0u;
    SET_GPR_U32(ctx, 31, 0x23D9F8u);
    ctx->pc = 0x23D9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D9F0u;
    // 0x23d9f4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23D9F0u, 0x23D9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D9F8u;
label_23d9f8:
    // 0x23d9f8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x23d9f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x23d9fc: 0x83a70000  lb          $a3, 0x0($sp)
    ctx->pc = 0x23d9fcu;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23da00: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x23da00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23da04: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x23da04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23da08: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x23da08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23da0c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x23DA0Cu;
    SET_GPR_U32(ctx, 31, 0x23DA14u);
    ctx->pc = 0x23DA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DA0Cu;
    // 0x23da10: 0x24c6b688  addiu       $a2, $a2, -0x4978 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x23DA0Cu, 0x23DA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DA14u;
label_23da14:
    // 0x23da14: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x23da14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23da18: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x23da18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23da1c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x23da1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23da20: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x23da20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23da24: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23da24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23da28: 0x3e00008  jr          $ra
    ctx->pc = 0x23DA28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23DA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DA28u;
        // 0x23da2c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DA28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23DA30u;
}
