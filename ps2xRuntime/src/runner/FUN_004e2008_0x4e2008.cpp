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

// Function: FUN_004e2008
// Address: 0x4e2008 - 0x4e2090
void FUN_004e2008_0x4e2008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e2008_0x4e2008");
#endif

    switch (ctx->pc) {
        case 0x4e2018u: goto label_4e2018;
        default: break;
    }

    ctx->pc = 0x4e2008u;

    // 0x4e2008: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4e2008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4e200c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e200cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e2010: 0xc1387d6  jal         func_4E1F58
    ctx->pc = 0x4E2010u;
    SET_GPR_U32(ctx, 31, 0x4E2018u);
    ctx->pc = 0x4E1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E1F58u, 0x4E2010u, 0x4E2018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E2018u;
label_4e2018:
    // 0x4e2018: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4e2018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e201c: 0x10a00018  beqz        $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x4E201Cu;
    {
        const bool branch_taken_0x4e201c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E2020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E201Cu;
        // 0x4e2020: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e201c) {
            ctx->pc = 0x4E2080u;
            goto label_4e2080;
        }
    }
    ctx->pc = 0x4E2024u;
    // 0x4e2024: 0x8ca6000c  lw          $a2, 0xC($a1)
    ctx->pc = 0x4e2024u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x4e2028: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x4e2028u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x4e202c: 0xc31024  and         $v0, $a2, $v1
    ctx->pc = 0x4e202cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x4e2030: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E2030u;
    {
        const bool branch_taken_0x4e2030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E2034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2030u;
        // 0x4e2034: 0x30c28000  andi        $v0, $a2, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2030) {
            ctx->pc = 0x4E2040u;
            goto label_4e2040;
        }
    }
    ctx->pc = 0x4E2038u;
    // 0x4e2038: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4E2038u;
    {
        const bool branch_taken_0x4e2038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E203Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2038u;
        // 0x4e203c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2038) {
            ctx->pc = 0x4E2080u;
            goto label_4e2080;
        }
    }
    ctx->pc = 0x4E2040u;
label_4e2040:
    // 0x4e2040: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4E2040u;
    {
        const bool branch_taken_0x4e2040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E2044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2040u;
        // 0x4e2044: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e2040) {
            ctx->pc = 0x4E2084u;
            goto label_4e2084;
        }
    }
    ctx->pc = 0x4E2048u;
    // 0x4e2048: 0xc4a101cc  lwc1        $f1, 0x1CC($a1)
    ctx->pc = 0x4e2048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e204c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4e204cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e2050: 0x0  nop
    ctx->pc = 0x4e2050u;
    // NOP
    // 0x4e2054: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e2054u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e2058: 0x0  nop
    ctx->pc = 0x4e2058u;
    // NOP
    // 0x4e205c: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4E205Cu;
    {
        const bool branch_taken_0x4e205c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E2060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E205Cu;
        // 0x4e2060: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e205c) {
            ctx->pc = 0x4E2088u;
            goto label_4e2088;
        }
    }
    ctx->pc = 0x4E2064u;
    // 0x4e2064: 0x8ca201d0  lw          $v0, 0x1D0($a1)
    ctx->pc = 0x4e2064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 464)));
    // 0x4e2068: 0x3c03ff78  lui         $v1, 0xFF78
    ctx->pc = 0x4e2068u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65400 << 16));
    // 0x4e206c: 0x3463e38d  ori         $v1, $v1, 0xE38D
    ctx->pc = 0x4e206cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58253);
    // 0x4e2070: 0x3c040071  lui         $a0, 0x71
    ctx->pc = 0x4e2070u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)113 << 16));
    // 0x4e2074: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4e2074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4e2078: 0x3484c71b  ori         $a0, $a0, 0xC71B
    ctx->pc = 0x4e2078u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)50971);
    // 0x4e207c: 0x82202b  sltu        $a0, $a0, $v0
    ctx->pc = 0x4e207cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4e2080:
    // 0x4e2080: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e2080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4e2084:
    // 0x4e2084: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x4e2084u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4e2088:
    // 0x4e2088: 0x3e00008  jr          $ra
    ctx->pc = 0x4E2088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E2088u;
        // 0x4e208c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E2088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E2090u;
}
