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

// Function: sub_00578260
// Address: 0x578260 - 0x5783b8
void sub_00578260_0x578260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00578260_0x578260");
#endif

    switch (ctx->pc) {
        case 0x5782c4u: goto label_5782c4;
        case 0x5782e4u: goto label_5782e4;
        case 0x578304u: goto label_578304;
        case 0x578324u: goto label_578324;
        case 0x578330u: goto label_578330;
        case 0x57838cu: goto label_57838c;
        case 0x57839cu: goto label_57839c;
        default: break;
    }

    ctx->pc = 0x578260u;

    // 0x578260: 0x8f8392f4  lw          $v1, -0x6D0C($gp)
    ctx->pc = 0x578260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939380)));
    // 0x578264: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x578264u;
    {
        const bool branch_taken_0x578264 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x578268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578264u;
        // 0x578268: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578264) {
            ctx->pc = 0x578278u;
            goto label_578278;
        }
    }
    ctx->pc = 0x57826Cu;
    // 0x57826c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x57826cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x578270: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x578270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x578274: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x578274u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_578278:
    // 0x578278: 0x3e00008  jr          $ra
    ctx->pc = 0x578278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x578278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x578280u;
    // 0x578280: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x578280u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x578284: 0x3e00008  jr          $ra
    ctx->pc = 0x578284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x578288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578284u;
        // 0x578288: 0x2442e918  addiu       $v0, $v0, -0x16E8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x578284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57828Cu;
    // 0x57828c: 0x0  nop
    ctx->pc = 0x57828cu;
    // NOP
    // 0x578290: 0x3e00008  jr          $ra
    ctx->pc = 0x578290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x578294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578290u;
        // 0x578294: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x578290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x578298u;
    // 0x578298: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x578298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x57829c: 0x3e00008  jr          $ra
    ctx->pc = 0x57829Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5782A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57829Cu;
        // 0x5782a0: 0x24426a70  addiu       $v0, $v0, 0x6A70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27248));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57829Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5782A4u;
    // 0x5782a4: 0x0  nop
    ctx->pc = 0x5782a4u;
    // NOP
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
    // 0x578370: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x578370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x578374: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x578374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x578378: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x578378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57837c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x57837cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x578380: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x578380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x578384: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x578384u;
    SET_GPR_U32(ctx, 31, 0x57838Cu);
    ctx->pc = 0x578388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578384u;
    // 0x578388: 0x8c440060  lw          $a0, 0x60($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x578384u, 0x57838Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57838Cu;
label_57838c:
    // 0x57838c: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x57838cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x578390: 0xac600060  sw          $zero, 0x60($v1)
    ctx->pc = 0x578390u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 96), GPR_U32(ctx, 0));
    // 0x578394: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x578394u;
    SET_GPR_U32(ctx, 31, 0x57839Cu);
    ctx->pc = 0x578398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578394u;
    // 0x578398: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x578394u, 0x57839Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57839Cu;
label_57839c:
    // 0x57839c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x57839cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x5783a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5783a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5783a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5783a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5783a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5783a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5783ac: 0x3e00008  jr          $ra
    ctx->pc = 0x5783ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5783B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5783ACu;
        // 0x5783b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5783ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5783B4u;
    // 0x5783b4: 0x0  nop
    ctx->pc = 0x5783b4u;
    // NOP
}
