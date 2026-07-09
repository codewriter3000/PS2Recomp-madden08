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

// Function: FUN_0039cdc0
// Address: 0x39cdc0 - 0x39ce20
void FUN_0039cdc0_0x39cdc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039cdc0_0x39cdc0");
#endif

    switch (ctx->pc) {
        case 0x39cdc0u: goto label_39cdc0;
        case 0x39cdc4u: goto label_39cdc4;
        case 0x39cdc8u: goto label_39cdc8;
        case 0x39cdccu: goto label_39cdcc;
        case 0x39cdd0u: goto label_39cdd0;
        case 0x39cdd4u: goto label_39cdd4;
        case 0x39cdd8u: goto label_39cdd8;
        case 0x39cddcu: goto label_39cddc;
        case 0x39cde0u: goto label_39cde0;
        case 0x39cde4u: goto label_39cde4;
        case 0x39cde8u: goto label_39cde8;
        case 0x39cdecu: goto label_39cdec;
        case 0x39cdf0u: goto label_39cdf0;
        case 0x39cdf4u: goto label_39cdf4;
        case 0x39cdf8u: goto label_39cdf8;
        case 0x39cdfcu: goto label_39cdfc;
        case 0x39ce00u: goto label_39ce00;
        case 0x39ce04u: goto label_39ce04;
        case 0x39ce08u: goto label_39ce08;
        case 0x39ce0cu: goto label_39ce0c;
        case 0x39ce10u: goto label_39ce10;
        case 0x39ce14u: goto label_39ce14;
        case 0x39ce18u: goto label_39ce18;
        case 0x39ce1cu: goto label_39ce1c;
        default: break;
    }

    ctx->pc = 0x39cdc0u;

label_39cdc0:
    // 0x39cdc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39cdc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39cdc4:
    // 0x39cdc4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39cdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39cdc8:
    // 0x39cdc8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39cdcc:
    if (ctx->pc == 0x39CDCCu) {
        ctx->pc = 0x39CDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CDC8u;
        // 0x39cdcc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CDD0u;
        goto label_39cdd0;
    }
    ctx->pc = 0x39CDC8u;
    {
        const bool branch_taken_0x39cdc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CDC8u;
        // 0x39cdcc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cdc8) {
            ctx->pc = 0x39CE0Cu;
            goto label_39ce0c;
        }
    }
    ctx->pc = 0x39CDD0u;
label_39cdd0:
    // 0x39cdd0: 0xc0e94b8  jal         func_3A52E0
label_39cdd4:
    if (ctx->pc == 0x39CDD4u) {
        ctx->pc = 0x39CDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CDD0u;
        // 0x39cdd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CDD8u;
        goto label_39cdd8;
    }
    ctx->pc = 0x39CDD0u;
    SET_GPR_U32(ctx, 31, 0x39CDD8u);
    ctx->pc = 0x39CDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CDD0u;
    // 0x39cdd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39CDD0u, 0x39CDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CDD8u;
label_39cdd8:
    // 0x39cdd8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39cdd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39cddc:
    // 0x39cddc: 0x8f823a68  lw          $v0, 0x3A68($gp)
    ctx->pc = 0x39cddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39cde0:
    // 0x39cde0: 0xc0e1ca4  jal         func_387290
label_39cde4:
    if (ctx->pc == 0x39CDE4u) {
        ctx->pc = 0x39CDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CDE0u;
        // 0x39cde4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CDE8u;
        goto label_39cde8;
    }
    ctx->pc = 0x39CDE0u;
    SET_GPR_U32(ctx, 31, 0x39CDE8u);
    ctx->pc = 0x39CDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CDE0u;
    // 0x39cde4: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39CDE0u, 0x39CDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CDE8u;
label_39cde8:
    // 0x39cde8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39cde8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39cdec:
    // 0x39cdec: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x39cdecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_39cdf0:
    // 0x39cdf0: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x39cdf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_39cdf4:
    // 0x39cdf4: 0xa0f809  jalr        $a1
label_39cdf8:
    if (ctx->pc == 0x39CDF8u) {
        ctx->pc = 0x39CDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CDF4u;
        // 0x39cdf8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CDFCu;
        goto label_39cdfc;
    }
    ctx->pc = 0x39CDF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39CDFCu);
        ctx->pc = 0x39CDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CDF4u;
        // 0x39cdf8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CDF4u, 0x39CDFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39CDFCu;
label_39cdfc:
    // 0x39cdfc: 0xc0e9516  jal         func_3A5458
label_39ce00:
    if (ctx->pc == 0x39CE00u) {
        ctx->pc = 0x39CE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CDFCu;
        // 0x39ce00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CE04u;
        goto label_39ce04;
    }
    ctx->pc = 0x39CDFCu;
    SET_GPR_U32(ctx, 31, 0x39CE04u);
    ctx->pc = 0x39CE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CDFCu;
    // 0x39ce00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39CDFCu, 0x39CE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CE04u;
label_39ce04:
    // 0x39ce04: 0x10000004  b           . + 4 + (0x4 << 2)
label_39ce08:
    if (ctx->pc == 0x39CE08u) {
        ctx->pc = 0x39CE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE04u;
        // 0x39ce08: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CE0Cu;
        goto label_39ce0c;
    }
    ctx->pc = 0x39CE04u;
    {
        const bool branch_taken_0x39ce04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE04u;
        // 0x39ce08: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ce04) {
            ctx->pc = 0x39CE18u;
            goto label_39ce18;
        }
    }
    ctx->pc = 0x39CE0Cu;
label_39ce0c:
    // 0x39ce0c: 0xc0e94f0  jal         func_3A53C0
label_39ce10:
    if (ctx->pc == 0x39CE10u) {
        ctx->pc = 0x39CE14u;
        goto label_39ce14;
    }
    ctx->pc = 0x39CE0Cu;
    SET_GPR_U32(ctx, 31, 0x39CE14u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39CE0Cu, 0x39CE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CE14u;
label_39ce14:
    // 0x39ce14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ce14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39ce18:
    // 0x39ce18: 0x3e00008  jr          $ra
label_39ce1c:
    if (ctx->pc == 0x39CE1Cu) {
        ctx->pc = 0x39CE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE18u;
        // 0x39ce1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CE20u;
        goto label_fallthrough_0x39ce18;
    }
    ctx->pc = 0x39CE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39CE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CE18u;
        // 0x39ce1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CE18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39ce18:
    ctx->pc = 0x39CE20u;
}
