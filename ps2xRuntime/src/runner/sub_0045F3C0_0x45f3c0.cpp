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

// Function: sub_0045F3C0
// Address: 0x45f3c0 - 0x45f430
void sub_0045F3C0_0x45f3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045F3C0_0x45f3c0");
#endif

    switch (ctx->pc) {
        case 0x45f3dcu: goto label_45f3dc;
        case 0x45f40cu: goto label_45f40c;
        default: break;
    }

    ctx->pc = 0x45f3c0u;

    // 0x45f3c0: 0x3e00008  jr          $ra
    ctx->pc = 0x45F3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45F3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F3C0u;
        // 0x45f3c4: 0xac80001c  sw          $zero, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F3C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45F3C8u;
    // 0x45f3c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x45f3c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x45f3cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45f3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x45f3d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45f3d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45f3d4: 0xc0fef80  jal         func_3FBE00
    ctx->pc = 0x45F3D4u;
    SET_GPR_U32(ctx, 31, 0x45F3DCu);
    ctx->pc = 0x45F3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F3D4u;
    // 0x45f3d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FBE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FBE00u, 0x45F3D4u, 0x45F3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F3DCu;
label_45f3dc:
    // 0x45f3dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x45f3dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45f3e0: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x45f3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x45f3e4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x45f3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x45f3e8: 0x8c640028  lw          $a0, 0x28($v1)
    ctx->pc = 0x45f3e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x45f3ec: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x45f3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x45f3f0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x45F3F0u;
    {
        const bool branch_taken_0x45f3f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F3F0u;
        // 0x45f3f4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f3f0) {
            ctx->pc = 0x45F418u;
            goto label_45f418;
        }
    }
    ctx->pc = 0x45F3F8u;
    // 0x45f3f8: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x45f3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x45f3fc: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x45F3FCu;
    {
        const bool branch_taken_0x45f3fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x45f3fc) {
            ctx->pc = 0x45F400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45F3FCu;
            // 0x45f400: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45F41Cu;
            goto label_45f41c;
        }
    }
    ctx->pc = 0x45F404u;
    // 0x45f404: 0xc0ff02c  jal         func_3FC0B0
    ctx->pc = 0x45F404u;
    SET_GPR_U32(ctx, 31, 0x45F40Cu);
    ctx->pc = 0x45F408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F404u;
    // 0x45f408: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC0B0u, 0x45F404u, 0x45F40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F40Cu;
label_45f40c:
    // 0x45f40c: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x45f40cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
    // 0x45f410: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x45F410u;
    {
        const bool branch_taken_0x45f410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F410u;
        // 0x45f414: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f410) {
            ctx->pc = 0x45F41Cu;
            goto label_45f41c;
        }
    }
    ctx->pc = 0x45F418u;
label_45f418:
    // 0x45f418: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x45f418u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45f41c:
    // 0x45f41c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x45f41cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45f420: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45f420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45f424: 0x3e00008  jr          $ra
    ctx->pc = 0x45F424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45F428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F424u;
        // 0x45f428: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45F42Cu;
    // 0x45f42c: 0x0  nop
    ctx->pc = 0x45f42cu;
    // NOP
}
