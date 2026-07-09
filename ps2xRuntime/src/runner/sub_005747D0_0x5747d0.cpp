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

// Function: sub_005747D0
// Address: 0x5747d0 - 0x574828
void sub_005747D0_0x5747d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005747D0_0x5747d0");
#endif

    switch (ctx->pc) {
        case 0x5747f8u: goto label_5747f8;
        default: break;
    }

    ctx->pc = 0x5747d0u;

    // 0x5747d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5747d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5747d4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x5747d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5747d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5747d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5747dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5747dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5747e0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5747e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5747e4: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x5747e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5747e8: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x5747e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5747ec: 0x90850001  lbu         $a1, 0x1($a0)
    ctx->pc = 0x5747ecu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x5747f0: 0xc18bb26  jal         func_62EC98
    ctx->pc = 0x5747F0u;
    SET_GPR_U32(ctx, 31, 0x5747F8u);
    ctx->pc = 0x5747F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5747F0u;
    // 0x5747f4: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EC98u, 0x5747F0u, 0x5747F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5747F8u;
label_5747f8:
    // 0x5747f8: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5747f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5747fc: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5747fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x574800: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x574800u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x574804: 0x0  nop
    ctx->pc = 0x574804u;
    // NOP
    // 0x574808: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x574808u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x57480c: 0x0  nop
    ctx->pc = 0x57480cu;
    // NOP
    // 0x574810: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x574810u;
    {
        const bool branch_taken_0x574810 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x574810) {
            ctx->pc = 0x574814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x574810u;
            // 0x574814: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x574818u;
            goto label_574818;
        }
    }
    ctx->pc = 0x574818u;
label_574818:
    // 0x574818: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x574818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57481c: 0x3e00008  jr          $ra
    ctx->pc = 0x57481Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x574820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57481Cu;
        // 0x574820: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57481Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x574824u;
    // 0x574824: 0x0  nop
    ctx->pc = 0x574824u;
    // NOP
}
