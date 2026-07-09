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

// Function: FUN_005782a8
// Address: 0x5782a8 - 0x578370
void FUN_005782a8_0x5782a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005782a8_0x5782a8");
#endif

    switch (ctx->pc) {
        case 0x5782c4u: goto label_5782c4;
        case 0x5782e4u: goto label_5782e4;
        case 0x578304u: goto label_578304;
        case 0x578324u: goto label_578324;
        case 0x578330u: goto label_578330;
        default: break;
    }

    ctx->pc = 0x5782a8u;

    // 0x5782a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5782a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5782ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5782acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5782b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5782b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5782b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5782b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5782b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5782b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5782bc: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x5782BCu;
    SET_GPR_U32(ctx, 31, 0x5782C4u);
    ctx->pc = 0x5782C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5782BCu;
    // 0x5782c0: 0x24040470  addiu       $a0, $zero, 0x470 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x5782BCu, 0x5782C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5782C4u;
label_5782c4:
    // 0x5782c4: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x5782c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x5782c8: 0x24430020  addiu       $v1, $v0, 0x20
    ctx->pc = 0x5782c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x5782cc: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x5782ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x5782d0: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x5782d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5782d4: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x5782d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x5782d8: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x5782d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x5782dc: 0xc1f1152  jal         func_7C4548
    ctx->pc = 0x5782DCu;
    SET_GPR_U32(ctx, 31, 0x5782E4u);
    ctx->pc = 0x5782E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5782DCu;
    // 0x5782e0: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4548u, 0x5782DCu, 0x5782E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5782E4u;
label_5782e4:
    // 0x5782e4: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x5782e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5782e8: 0x24042800  addiu       $a0, $zero, 0x2800
    ctx->pc = 0x5782e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10240));
    // 0x5782ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5782ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5782f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5782f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5782f4: 0xac600058  sw          $zero, 0x58($v1)
    ctx->pc = 0x5782f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 88), GPR_U32(ctx, 0));
    // 0x5782f8: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5782f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5782fc: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x5782FCu;
    SET_GPR_U32(ctx, 31, 0x578304u);
    ctx->pc = 0x578300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5782FCu;
    // 0x578300: 0xa4400464  sh          $zero, 0x464($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 1124), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x5782FCu, 0x578304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578304u;
label_578304:
    // 0x578304: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x578304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x578308: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x578308u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57830c: 0x24052800  addiu       $a1, $zero, 0x2800
    ctx->pc = 0x57830cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10240));
    // 0x578310: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x578310u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x578314: 0xac620060  sw          $v0, 0x60($v1)
    ctx->pc = 0x578314u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 96), GPR_U32(ctx, 2));
    // 0x578318: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x578318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x57831c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x57831Cu;
    SET_GPR_U32(ctx, 31, 0x578324u);
    ctx->pc = 0x578320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57831Cu;
    // 0x578320: 0x8c440060  lw          $a0, 0x60($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x57831Cu, 0x578324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578324u;
label_578324:
    // 0x578324: 0x24080028  addiu       $t0, $zero, 0x28
    ctx->pc = 0x578324u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x578328: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x578328u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57832c: 0x0  nop
    ctx->pc = 0x57832cu;
    // NOP
label_578330:
    // 0x578330: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x578330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x578334: 0xe83018  mult        $a2, $a3, $t0
    ctx->pc = 0x578334u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x578338: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x578338u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x57833c: 0x24e50001  addiu       $a1, $a3, 0x1
    ctx->pc = 0x57833cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x578340: 0x8c820060  lw          $v0, 0x60($a0)
    ctx->pc = 0x578340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x578344: 0x30a7ffff  andi        $a3, $a1, 0xFFFF
    ctx->pc = 0x578344u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x578348: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x578348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x57834c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x57834cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x578350: 0x2ce30100  sltiu       $v1, $a3, 0x100
    ctx->pc = 0x578350u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x578354: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x578354u;
    {
        const bool branch_taken_0x578354 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x578358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578354u;
        // 0x578358: 0xac820064  sw          $v0, 0x64($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 100), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578354) {
            ctx->pc = 0x578330u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_578330;
        }
    }
    ctx->pc = 0x57835Cu;
    // 0x57835c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x57835cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x578360: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x578360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x578364: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x578364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x578368: 0x3e00008  jr          $ra
    ctx->pc = 0x578368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57836Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578368u;
        // 0x57836c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x578368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x578370u;
}
