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

// Function: sub_00744E80
// Address: 0x744e80 - 0x744f08
void sub_00744E80_0x744e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00744E80_0x744e80");
#endif

    switch (ctx->pc) {
        case 0x744e94u: goto label_744e94;
        case 0x744ee4u: goto label_744ee4;
        case 0x744ef0u: goto label_744ef0;
        default: break;
    }

    ctx->pc = 0x744e80u;

    // 0x744e80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x744e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x744e84: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x744e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x744e88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x744e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x744e8c: 0xc117126  jal         func_45C498
    ctx->pc = 0x744E8Cu;
    SET_GPR_U32(ctx, 31, 0x744E94u);
    ctx->pc = 0x744E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x744E8Cu;
    // 0x744e90: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C498u, 0x744E8Cu, 0x744E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x744E94u;
label_744e94:
    // 0x744e94: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x744e94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x744e98: 0x240805dc  addiu       $t0, $zero, 0x5DC
    ctx->pc = 0x744e98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1500));
    // 0x744e9c: 0x2463b098  addiu       $v1, $v1, -0x4F68
    ctx->pc = 0x744e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946968));
    // 0x744ea0: 0x240609c4  addiu       $a2, $zero, 0x9C4
    ctx->pc = 0x744ea0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2500));
    // 0x744ea4: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x744ea4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x744ea8: 0x240400fa  addiu       $a0, $zero, 0xFA
    ctx->pc = 0x744ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x744eac: 0x240503e8  addiu       $a1, $zero, 0x3E8
    ctx->pc = 0x744eacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x744eb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x744eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x744eb4: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x744eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x744eb8: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x744eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x744ebc: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x744ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x744ec0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x744ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x744ec4: 0xae08000c  sw          $t0, 0xC($s0)
    ctx->pc = 0x744ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 8));
    // 0x744ec8: 0xae060018  sw          $a2, 0x18($s0)
    ctx->pc = 0x744ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 6));
    // 0x744ecc: 0xae07001c  sw          $a3, 0x1C($s0)
    ctx->pc = 0x744eccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 7));
    // 0x744ed0: 0xae080008  sw          $t0, 0x8($s0)
    ctx->pc = 0x744ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 8));
    // 0x744ed4: 0xae040010  sw          $a0, 0x10($s0)
    ctx->pc = 0x744ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
    // 0x744ed8: 0xae050014  sw          $a1, 0x14($s0)
    ctx->pc = 0x744ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 5));
    // 0x744edc: 0xc0f484c  jal         func_3D2130
    ctx->pc = 0x744EDCu;
    SET_GPR_U32(ctx, 31, 0x744EE4u);
    ctx->pc = 0x744EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x744EDCu;
    // 0x744ee0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x744EDCu, 0x744EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x744EE4u;
label_744ee4:
    // 0x744ee4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x744ee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744ee8: 0xc1d13cc  jal         func_744F30
    ctx->pc = 0x744EE8u;
    SET_GPR_U32(ctx, 31, 0x744EF0u);
    ctx->pc = 0x744EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x744EE8u;
    // 0x744eec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744F30u, 0x744EE8u, 0x744EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x744EF0u;
label_744ef0:
    // 0x744ef0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x744ef0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744ef4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x744ef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x744ef8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x744ef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x744efc: 0x3e00008  jr          $ra
    ctx->pc = 0x744EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x744F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744EFCu;
        // 0x744f00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x744EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x744F04u;
    // 0x744f04: 0x0  nop
    ctx->pc = 0x744f04u;
    // NOP
}
