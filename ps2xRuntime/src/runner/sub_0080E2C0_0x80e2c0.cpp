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

// Function: sub_0080E2C0
// Address: 0x80e2c0 - 0x80e360
void sub_0080E2C0_0x80e2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0080E2C0_0x80e2c0");
#endif

    switch (ctx->pc) {
        case 0x80e2f0u: goto label_80e2f0;
        case 0x80e2f8u: goto label_80e2f8;
        case 0x80e32cu: goto label_80e32c;
        default: break;
    }

    ctx->pc = 0x80e2c0u;

    // 0x80e2c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x80e2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x80e2c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x80e2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x80e2c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x80e2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x80e2cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x80e2ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80e2d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x80e2d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x80e2d4: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x80e2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x80e2d8: 0x30420060  andi        $v0, $v0, 0x60
    ctx->pc = 0x80e2d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)96);
    // 0x80e2dc: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x80E2DCu;
    {
        const bool branch_taken_0x80e2dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80E2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E2DCu;
        // 0x80e2e0: 0x24020031  addiu       $v0, $zero, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e2dc) {
            ctx->pc = 0x80E344u;
            goto label_80e344;
        }
    }
    ctx->pc = 0x80E2E4u;
    // 0x80e2e4: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x80e2e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x80e2e8: 0x52000007  beql        $s0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x80E2E8u;
    {
        const bool branch_taken_0x80e2e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x80e2e8) {
            ctx->pc = 0x80E2ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80E2E8u;
            // 0x80e2ec: 0x96220042  lhu         $v0, 0x42($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 66)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80E308u;
            goto label_80e308;
        }
    }
    ctx->pc = 0x80E2F0u;
label_80e2f0:
    // 0x80e2f0: 0xc2011b4  jal         func_8046D0
    ctx->pc = 0x80E2F0u;
    SET_GPR_U32(ctx, 31, 0x80E2F8u);
    ctx->pc = 0x80E2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80E2F0u;
    // 0x80e2f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8046D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8046D0u, 0x80E2F0u, 0x80E2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80E2F8u;
label_80e2f8:
    // 0x80e2f8: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x80e2f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x80e2fc: 0x1600fffc  bnez        $s0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x80E2FCu;
    {
        const bool branch_taken_0x80e2fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x80e2fc) {
            ctx->pc = 0x80E2F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80e2f0;
        }
    }
    ctx->pc = 0x80E304u;
    // 0x80e304: 0x96220042  lhu         $v0, 0x42($s1)
    ctx->pc = 0x80e304u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 66)));
label_80e308:
    // 0x80e308: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x80E308u;
    {
        const bool branch_taken_0x80e308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x80e308) {
            ctx->pc = 0x80E30Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80E308u;
            // 0x80e30c: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x80E330u;
            goto label_80e330;
        }
    }
    ctx->pc = 0x80E310u;
    // 0x80e310: 0x8e260020  lw          $a2, 0x20($s1)
    ctx->pc = 0x80e310u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x80e314: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x80e314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x80e318: 0xc20018  mult        $zero, $a2, $v0
    ctx->pc = 0x80e318u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x80e31c: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x80e31cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x80e320: 0x3012  mflo        $a2
    ctx->pc = 0x80e320u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x80e324: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x80E324u;
    SET_GPR_U32(ctx, 31, 0x80E32Cu);
    ctx->pc = 0x80E328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80E324u;
    // 0x80e328: 0x8c64000c  lw          $a0, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x80E324u, 0x80E32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80E32Cu;
label_80e32c:
    // 0x80e32c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x80e32cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_80e330:
    // 0x80e330: 0xa6200042  sh          $zero, 0x42($s1)
    ctx->pc = 0x80e330u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 66), (uint16_t)GPR_U32(ctx, 0));
    // 0x80e334: 0xa6220048  sh          $v0, 0x48($s1)
    ctx->pc = 0x80e334u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 72), (uint16_t)GPR_U32(ctx, 2));
    // 0x80e338: 0xa6200046  sh          $zero, 0x46($s1)
    ctx->pc = 0x80e338u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 70), (uint16_t)GPR_U32(ctx, 0));
    // 0x80e33c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x80e33cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80e340: 0xa6200044  sh          $zero, 0x44($s1)
    ctx->pc = 0x80e340u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 68), (uint16_t)GPR_U32(ctx, 0));
label_80e344:
    // 0x80e344: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x80e344u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x80e348: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x80e348u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x80e34c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x80e34cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80e350: 0x3e00008  jr          $ra
    ctx->pc = 0x80E350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80E354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E350u;
        // 0x80e354: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80E350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80E358u;
    // 0x80e358: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x80e358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x80e35c: 0x0  nop
    ctx->pc = 0x80e35cu;
    // NOP
}
