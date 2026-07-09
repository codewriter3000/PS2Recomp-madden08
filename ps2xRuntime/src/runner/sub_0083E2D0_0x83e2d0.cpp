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

// Function: sub_0083E2D0
// Address: 0x83e2d0 - 0x83e368
void sub_0083E2D0_0x83e2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083E2D0_0x83e2d0");
#endif

    switch (ctx->pc) {
        case 0x83e2f4u: goto label_83e2f4;
        case 0x83e30cu: goto label_83e30c;
        default: break;
    }

    ctx->pc = 0x83e2d0u;

    // 0x83e2d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x83e2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x83e2d4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x83e2d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x83e2d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x83e2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x83e2dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x83e2dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e2e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83e2e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83e2e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83e2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83e2e8: 0x34a50020  ori         $a1, $a1, 0x20
    ctx->pc = 0x83e2e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32);
    // 0x83e2ec: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x83E2ECu;
    SET_GPR_U32(ctx, 31, 0x83E2F4u);
    ctx->pc = 0x83E2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83E2ECu;
    // 0x83e2f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x83E2ECu, 0x83E2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83E2F4u;
label_83e2f4:
    // 0x83e2f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x83e2f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e2f8: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x83e2f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x83e2fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x83e2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e300: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x83e300u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e304: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x83E304u;
    SET_GPR_U32(ctx, 31, 0x83E30Cu);
    ctx->pc = 0x83E308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83E304u;
    // 0x83e308: 0x34c60020  ori         $a2, $a2, 0x20 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x83E304u, 0x83E30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83E30Cu;
label_83e30c:
    // 0x83e30c: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x83e30cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x83e310: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x83e310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83e314: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x83e314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x83e318: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x83e318u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x83e31c: 0xac65001c  sw          $a1, 0x1C($v1)
    ctx->pc = 0x83e31cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 5));
    // 0x83e320: 0x34840001  ori         $a0, $a0, 0x1
    ctx->pc = 0x83e320u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    // 0x83e324: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x83e324u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x83e328: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x83e328u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e32c: 0xac650018  sw          $a1, 0x18($v1)
    ctx->pc = 0x83e32cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 5));
    // 0x83e330: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x83e330u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x83e334: 0xae040010  sw          $a0, 0x10($s0)
    ctx->pc = 0x83e334u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
    // 0x83e338: 0xae05000c  sw          $a1, 0xC($s0)
    ctx->pc = 0x83e338u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 5));
    // 0x83e33c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x83e33cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x83e340: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x83e340u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x83e344: 0xae05001c  sw          $a1, 0x1C($s0)
    ctx->pc = 0x83e344u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 5));
    // 0x83e348: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x83e348u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x83e34c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x83e34cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x83e350: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x83e350u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x83e354: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x83e354u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83e358: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83e358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83e35c: 0x3e00008  jr          $ra
    ctx->pc = 0x83E35Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83E360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E35Cu;
        // 0x83e360: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83E35Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83E364u;
    // 0x83e364: 0x0  nop
    ctx->pc = 0x83e364u;
    // NOP
}
