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

// Function: sub_003D59B0
// Address: 0x3d59b0 - 0x3d5a18
void sub_003D59B0_0x3d59b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D59B0_0x3d59b0");
#endif

    switch (ctx->pc) {
        case 0x3d59ccu: goto label_3d59cc;
        case 0x3d59d4u: goto label_3d59d4;
        case 0x3d59e8u: goto label_3d59e8;
        case 0x3d59f0u: goto label_3d59f0;
        case 0x3d5a04u: goto label_3d5a04;
        default: break;
    }

    ctx->pc = 0x3d59b0u;

    // 0x3d59b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3d59b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3d59b4: 0x3c057465  lui         $a1, 0x7465
    ctx->pc = 0x3d59b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29797 << 16));
    // 0x3d59b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3d59b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3d59bc: 0x34a5726d  ori         $a1, $a1, 0x726D
    ctx->pc = 0x3d59bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29293);
    // 0x3d59c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d59c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d59c4: 0xc0f56b8  jal         func_3D5AE0
    ctx->pc = 0x3D59C4u;
    SET_GPR_U32(ctx, 31, 0x3D59CCu);
    ctx->pc = 0x3D59C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D59C4u;
    // 0x3d59c8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5AE0u, 0x3D59C4u, 0x3D59CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D59CCu;
label_3d59cc:
    // 0x3d59cc: 0xc0f6318  jal         func_3D8C60
    ctx->pc = 0x3D59CCu;
    SET_GPR_U32(ctx, 31, 0x3D59D4u);
    ctx->pc = 0x3D59D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D59CCu;
    // 0x3d59d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8C60u, 0x3D59CCu, 0x3D59D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D59D4u;
label_3d59d4:
    // 0x3d59d4: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3d59d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3d59d8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D59D8u;
    {
        const bool branch_taken_0x3d59d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d59d8) {
            ctx->pc = 0x3D59E8u;
            goto label_3d59e8;
        }
    }
    ctx->pc = 0x3D59E0u;
    // 0x3d59e0: 0xc0f6e0e  jal         func_3DB838
    ctx->pc = 0x3D59E0u;
    SET_GPR_U32(ctx, 31, 0x3D59E8u);
    ctx->pc = 0x3DB838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB838u, 0x3D59E0u, 0x3D59E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D59E8u;
label_3d59e8:
    // 0x3d59e8: 0xc0f7c0e  jal         func_3DF038
    ctx->pc = 0x3D59E8u;
    SET_GPR_U32(ctx, 31, 0x3D59F0u);
    ctx->pc = 0x3D59ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D59E8u;
    // 0x3d59ec: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF038u, 0x3D59E8u, 0x3D59F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D59F0u;
label_3d59f0:
    // 0x3d59f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d59f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d59f4: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d59f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d59f8: 0x8c86000c  lw          $a2, 0xC($a0)
    ctx->pc = 0x3d59f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x3d59fc: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D59FCu;
    SET_GPR_U32(ctx, 31, 0x3D5A04u);
    ctx->pc = 0x3D5A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D59FCu;
    // 0x3d5a00: 0x34a57069  ori         $a1, $a1, 0x7069 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28777);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D59FCu, 0x3D5A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5A04u;
label_3d5a04:
    // 0x3d5a04: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3d5a04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d5a08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d5a08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d5a0c: 0x3e00008  jr          $ra
    ctx->pc = 0x3D5A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D5A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5A0Cu;
        // 0x3d5a10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D5A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D5A14u;
    // 0x3d5a14: 0x0  nop
    ctx->pc = 0x3d5a14u;
    // NOP
}
