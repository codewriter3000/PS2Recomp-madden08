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

// Function: sub_00715910
// Address: 0x715910 - 0x715980
void sub_00715910_0x715910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00715910_0x715910");
#endif

    switch (ctx->pc) {
        case 0x715930u: goto label_715930;
        default: break;
    }

    ctx->pc = 0x715910u;

    // 0x715910: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x715910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x715914: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x715914u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x715918: 0x244287e8  addiu       $v0, $v0, -0x7818
    ctx->pc = 0x715918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936552));
    // 0x71591c: 0x2467fab8  addiu       $a3, $v1, -0x548
    ctx->pc = 0x71591cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965944));
    // 0x715920: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x715920u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x715924: 0x24e8009c  addiu       $t0, $a3, 0x9C
    ctx->pc = 0x715924u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 156));
    // 0x715928: 0x24460010  addiu       $a2, $v0, 0x10
    ctx->pc = 0x715928u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x71592c: 0x0  nop
    ctx->pc = 0x71592cu;
    // NOP
label_715930:
    // 0x715930: 0x90e40000  lbu         $a0, 0x0($a3)
    ctx->pc = 0x715930u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x715934: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x715934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x715938: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x715938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x71593c: 0xa0c40010  sb          $a0, 0x10($a2)
    ctx->pc = 0x71593cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x715940: 0x24e7000c  addiu       $a3, $a3, 0xC
    ctx->pc = 0x715940u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
    // 0x715944: 0xacc2fffc  sw          $v0, -0x4($a2)
    ctx->pc = 0x715944u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294967292), GPR_U32(ctx, 2));
    // 0x715948: 0xe8282b  sltu        $a1, $a3, $t0
    ctx->pc = 0x715948u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x71594c: 0xacc3fff8  sw          $v1, -0x8($a2)
    ctx->pc = 0x71594cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294967288), GPR_U32(ctx, 3));
    // 0x715950: 0xacc0fff0  sw          $zero, -0x10($a2)
    ctx->pc = 0x715950u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294967280), GPR_U32(ctx, 0));
    // 0x715954: 0xacc0fff4  sw          $zero, -0xC($a2)
    ctx->pc = 0x715954u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294967284), GPR_U32(ctx, 0));
    // 0x715958: 0xa0c40011  sb          $a0, 0x11($a2)
    ctx->pc = 0x715958u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 17), (uint8_t)GPR_U32(ctx, 4));
    // 0x71595c: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x71595cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
    // 0x715960: 0xe4c00008  swc1        $f0, 0x8($a2)
    ctx->pc = 0x715960u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x715964: 0xe4c00004  swc1        $f0, 0x4($a2)
    ctx->pc = 0x715964u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x715968: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x715968u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x71596c: 0x14a0fff0  bnez        $a1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x71596Cu;
    {
        const bool branch_taken_0x71596c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x715970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71596Cu;
        // 0x715970: 0x24c60024  addiu       $a2, $a2, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71596c) {
            ctx->pc = 0x715930u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_715930;
        }
    }
    ctx->pc = 0x715974u;
    // 0x715974: 0x3e00008  jr          $ra
    ctx->pc = 0x715974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x715974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71597Cu;
    // 0x71597c: 0x0  nop
    ctx->pc = 0x71597cu;
    // NOP
}
