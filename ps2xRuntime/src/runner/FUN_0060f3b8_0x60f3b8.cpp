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

// Function: FUN_0060f3b8
// Address: 0x60f3b8 - 0x60f438
void FUN_0060f3b8_0x60f3b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060f3b8_0x60f3b8");
#endif

    switch (ctx->pc) {
        case 0x60f3d8u: goto label_60f3d8;
        case 0x60f3e0u: goto label_60f3e0;
        case 0x60f3e8u: goto label_60f3e8;
        case 0x60f3fcu: goto label_60f3fc;
        default: break;
    }

    ctx->pc = 0x60f3b8u;

    // 0x60f3b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x60f3b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x60f3bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x60f3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x60f3c0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x60f3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x60f3c4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x60f3c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f3c8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x60f3c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x60f3cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x60f3ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x60f3d0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x60F3D0u;
    SET_GPR_U32(ctx, 31, 0x60F3D8u);
    ctx->pc = 0x60F3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F3D0u;
    // 0x60f3d4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x60F3D0u, 0x60F3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F3D8u;
label_60f3d8:
    // 0x60f3d8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x60f3d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f3dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x60f3dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_60f3e0:
    // 0x60f3e0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x60F3E0u;
    SET_GPR_U32(ctx, 31, 0x60F3E8u);
    ctx->pc = 0x60F3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F3E0u;
    // 0x60f3e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x60F3E0u, 0x60F3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F3E8u;
label_60f3e8:
    // 0x60f3e8: 0x8c45031c  lw          $a1, 0x31C($v0)
    ctx->pc = 0x60f3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x60f3ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x60f3ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f3f0: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x60f3f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x60f3f4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x60F3F4u;
    SET_GPR_U32(ctx, 31, 0x60F3FCu);
    ctx->pc = 0x60F3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F3F4u;
    // 0x60f3f8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x60F3F4u, 0x60F3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F3FCu;
label_60f3fc:
    // 0x60f3fc: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x60f3fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x60f400: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x60f400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x60f404: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x60f404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x60f408: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x60f408u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x60f40c: 0x62880b  movn        $s1, $v1, $v0
    ctx->pc = 0x60f40cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x60f410: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x60f410u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x60f414: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x60F414u;
    {
        const bool branch_taken_0x60f414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60F418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F414u;
        // 0x60f418: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f414) {
            ctx->pc = 0x60F3E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60f3e0;
        }
    }
    ctx->pc = 0x60F41Cu;
    // 0x60f41c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x60f41cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f420: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x60f420u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60f424: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x60f424u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60f428: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x60f428u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60f42c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x60f42cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x60f430: 0x3e00008  jr          $ra
    ctx->pc = 0x60F430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60F434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F430u;
        // 0x60f434: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60F430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60F438u;
}
