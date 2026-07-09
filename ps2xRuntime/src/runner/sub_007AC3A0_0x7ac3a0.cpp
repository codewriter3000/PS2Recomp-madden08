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

// Function: sub_007AC3A0
// Address: 0x7ac3a0 - 0x7ac420
void sub_007AC3A0_0x7ac3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AC3A0_0x7ac3a0");
#endif

    switch (ctx->pc) {
        case 0x7ac3c4u: goto label_7ac3c4;
        default: break;
    }

    ctx->pc = 0x7ac3a0u;

    // 0x7ac3a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7ac3a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7ac3a4: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7ac3a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7ac3a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7ac3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7ac3ac: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x7ac3acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7ac3b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7ac3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7ac3b4: 0x30f0ffff  andi        $s0, $a3, 0xFFFF
    ctx->pc = 0x7ac3b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x7ac3b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ac3b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ac3bc: 0xc1eb0ca  jal         func_7AC328
    ctx->pc = 0x7AC3BCu;
    SET_GPR_U32(ctx, 31, 0x7AC3C4u);
    ctx->pc = 0x7AC3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AC3BCu;
    // 0x7ac3c0: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC328u, 0x7AC3BCu, 0x7AC3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AC3C4u;
label_7ac3c4:
    // 0x7ac3c4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7ac3c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac3c8: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x7AC3C8u;
    {
        const bool branch_taken_0x7ac3c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC3C8u;
        // 0x7ac3cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac3c8) {
            ctx->pc = 0x7AC3FCu;
            goto label_7ac3fc;
        }
    }
    ctx->pc = 0x7AC3D0u;
    // 0x7ac3d0: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x7ac3d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x7ac3d4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7ac3d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7ac3d8: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7AC3D8u;
    {
        const bool branch_taken_0x7ac3d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ac3d8) {
            ctx->pc = 0x7AC3DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AC3D8u;
            // 0x7ac3dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AC3FCu;
            goto label_7ac3fc;
        }
    }
    ctx->pc = 0x7AC3E0u;
    // 0x7ac3e0: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x7ac3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7ac3e4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7AC3E4u;
    {
        const bool branch_taken_0x7ac3e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC3E4u;
        // 0x7ac3e8: 0x240200fc  addiu       $v0, $zero, 0xFC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac3e4) {
            ctx->pc = 0x7AC3F8u;
            goto label_7ac3f8;
        }
    }
    ctx->pc = 0x7AC3ECu;
    // 0x7ac3ec: 0x2222018  mult        $a0, $s1, $v0
    ctx->pc = 0x7ac3ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7ac3f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7AC3F0u;
    {
        const bool branch_taken_0x7ac3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC3F0u;
        // 0x7ac3f4: 0x831021  addu        $v0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac3f0) {
            ctx->pc = 0x7AC3FCu;
            goto label_7ac3fc;
        }
    }
    ctx->pc = 0x7AC3F8u;
label_7ac3f8:
    // 0x7ac3f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7ac3f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7ac3fc:
    // 0x7ac3fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7ac3fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ac400: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7ac400u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ac404: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ac404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ac408: 0x3e00008  jr          $ra
    ctx->pc = 0x7AC408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AC40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC408u;
        // 0x7ac40c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AC408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AC410u;
    // 0x7ac410: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x7ac410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7ac414: 0x0  nop
    ctx->pc = 0x7ac414u;
    // NOP
    // 0x7ac418: 0x0  nop
    ctx->pc = 0x7ac418u;
    // NOP
    // 0x7ac41c: 0x0  nop
    ctx->pc = 0x7ac41cu;
    // NOP
}
