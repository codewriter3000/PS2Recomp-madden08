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

// Function: FUN_003d06c0
// Address: 0x3d06c0 - 0x3d0724
void FUN_003d06c0_0x3d06c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d06c0_0x3d06c0");
#endif

    switch (ctx->pc) {
        case 0x3d06f0u: goto label_3d06f0;
        case 0x3d06fcu: goto label_3d06fc;
        case 0x3d0710u: goto label_3d0710;
        default: break;
    }

    ctx->pc = 0x3d06c0u;

    // 0x3d06c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d06c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d06c4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d06c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d06c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d06c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d06cc: 0x24423630  addiu       $v0, $v0, 0x3630
    ctx->pc = 0x3d06ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13872));
    // 0x3d06d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d06d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d06d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d06d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d06d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d06d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d06dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d06dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d06e0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3d06e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3d06e4: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3d06e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3d06e8: 0xc0f4224  jal         func_3D0890
    ctx->pc = 0x3D06E8u;
    SET_GPR_U32(ctx, 31, 0x3D06F0u);
    ctx->pc = 0x3D06ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D06E8u;
    // 0x3d06ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D0890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D0890u, 0x3D06E8u, 0x3D06F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D06F0u;
label_3d06f0:
    // 0x3d06f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d06f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d06f4: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3D06F4u;
    SET_GPR_U32(ctx, 31, 0x3D06FCu);
    ctx->pc = 0x3D06F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D06F4u;
    // 0x3d06f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3D06F4u, 0x3D06FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D06FCu;
label_3d06fc:
    // 0x3d06fc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d06fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3d0700: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D0700u;
    {
        const bool branch_taken_0x3d0700 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D0704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0700u;
        // 0x3d0704: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d0700) {
            ctx->pc = 0x3D0710u;
            goto label_3d0710;
        }
    }
    ctx->pc = 0x3D0708u;
    // 0x3d0708: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3D0708u;
    SET_GPR_U32(ctx, 31, 0x3D0710u);
    ctx->pc = 0x3D070Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0708u;
    // 0x3d070c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3D0708u, 0x3D0710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0710u;
label_3d0710:
    // 0x3d0710: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d0710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d0714: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d0714u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d0718: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d0718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d071c: 0x3e00008  jr          $ra
    ctx->pc = 0x3D071Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D0720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D071Cu;
        // 0x3d0720: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D071Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D0724u;
}
