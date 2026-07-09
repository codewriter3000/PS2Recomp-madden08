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

// Function: sub_0067E9A0
// Address: 0x67e9a0 - 0x67ea38
void sub_0067E9A0_0x67e9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067E9A0_0x67e9a0");
#endif

    switch (ctx->pc) {
        case 0x67e9b4u: goto label_67e9b4;
        case 0x67e9ccu: goto label_67e9cc;
        case 0x67ea24u: goto label_67ea24;
        default: break;
    }

    ctx->pc = 0x67e9a0u;

    // 0x67e9a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x67e9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x67e9a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x67e9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x67e9a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67e9a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67e9ac: 0xc1c3dea  jal         func_70F7A8
    ctx->pc = 0x67E9ACu;
    SET_GPR_U32(ctx, 31, 0x67E9B4u);
    ctx->pc = 0x70F7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F7A8u, 0x67E9ACu, 0x67E9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E9B4u;
label_67e9b4:
    // 0x67e9b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67e9b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e9b8: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x67e9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x67e9bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x67e9bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e9c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x67e9c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67e9c4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x67E9C4u;
    SET_GPR_U32(ctx, 31, 0x67E9CCu);
    ctx->pc = 0x67E9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E9C4u;
    // 0x67e9c8: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x67E9C4u, 0x67E9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E9CCu;
label_67e9cc:
    // 0x67e9cc: 0x8f84a61c  lw          $a0, -0x59E4($gp)
    ctx->pc = 0x67e9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67e9d0: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x67e9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x67e9d4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x67e9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x67e9d8: 0xa6020020  sh          $v0, 0x20($s0)
    ctx->pc = 0x67e9d8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x67e9dc: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x67e9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x67e9e0: 0x80820032  lb          $v0, 0x32($a0)
    ctx->pc = 0x67e9e0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 50)));
    // 0x67e9e4: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x67e9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x67e9e8: 0x80830030  lb          $v1, 0x30($a0)
    ctx->pc = 0x67e9e8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x67e9ec: 0x80820031  lb          $v0, 0x31($a0)
    ctx->pc = 0x67e9ecu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 49)));
    // 0x67e9f0: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x67E9F0u;
    {
        const bool branch_taken_0x67e9f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x67e9f0) {
            ctx->pc = 0x67E9F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67E9F0u;
            // 0x67e9f4: 0x8c830004  lw          $v1, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67EA0Cu;
            goto label_67ea0c;
        }
    }
    ctx->pc = 0x67E9F8u;
    // 0x67e9f8: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x67e9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x67e9fc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x67e9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x67ea00: 0x80830030  lb          $v1, 0x30($a0)
    ctx->pc = 0x67ea00u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x67ea04: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x67EA04u;
    {
        const bool branch_taken_0x67ea04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67EA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67EA04u;
        // 0x67ea08: 0xae030014  sw          $v1, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ea04) {
            ctx->pc = 0x67EA1Cu;
            goto label_67ea1c;
        }
    }
    ctx->pc = 0x67EA0Cu;
label_67ea0c:
    // 0x67ea0c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x67ea0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x67ea10: 0x80820030  lb          $v0, 0x30($a0)
    ctx->pc = 0x67ea10u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x67ea14: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x67ea14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x67ea18: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x67ea18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_67ea1c:
    // 0x67ea1c: 0xc1c3dfc  jal         func_70F7F0
    ctx->pc = 0x67EA1Cu;
    SET_GPR_U32(ctx, 31, 0x67EA24u);
    ctx->pc = 0x70F7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F7F0u, 0x67EA1Cu, 0x67EA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EA24u;
label_67ea24:
    // 0x67ea24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x67ea24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67ea28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67ea28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67ea2c: 0x3e00008  jr          $ra
    ctx->pc = 0x67EA2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67EA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67EA2Cu;
        // 0x67ea30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67EA2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67EA34u;
    // 0x67ea34: 0x0  nop
    ctx->pc = 0x67ea34u;
    // NOP
}
