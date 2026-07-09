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

// Function: sub_007AA7D0
// Address: 0x7aa7d0 - 0x7aa810
void sub_007AA7D0_0x7aa7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AA7D0_0x7aa7d0");
#endif

    switch (ctx->pc) {
        case 0x7aa7e0u: goto label_7aa7e0;
        default: break;
    }

    ctx->pc = 0x7aa7d0u;

    // 0x7aa7d0: 0x24830190  addiu       $v1, $a0, 0x190
    ctx->pc = 0x7aa7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 400));
    // 0x7aa7d4: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7aa7d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7aa7d8: 0x94820006  lhu         $v0, 0x6($a0)
    ctx->pc = 0x7aa7d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x7aa7dc: 0x0  nop
    ctx->pc = 0x7aa7dcu;
    // NOP
label_7aa7e0:
    // 0x7aa7e0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7AA7E0u;
    {
        const bool branch_taken_0x7aa7e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7aa7e0) {
            ctx->pc = 0x7AA7E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AA7E0u;
            // 0x7aa7e4: 0x24840064  addiu       $a0, $a0, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AA7F8u;
            goto label_7aa7f8;
        }
    }
    ctx->pc = 0x7AA7E8u;
    // 0x7aa7e8: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x7aa7e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7aa7ec: 0x50450001  beql        $v0, $a1, . + 4 + (0x1 << 2)
    ctx->pc = 0x7AA7ECu;
    {
        const bool branch_taken_0x7aa7ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x7aa7ec) {
            ctx->pc = 0x7AA7F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AA7ECu;
            // 0x7aa7f0: 0xe48c000c  swc1        $f12, 0xC($a0) (Delay Slot)
            { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AA7F4u;
            goto label_7aa7f4;
        }
    }
    ctx->pc = 0x7AA7F4u;
label_7aa7f4:
    // 0x7aa7f4: 0x24840064  addiu       $a0, $a0, 0x64
    ctx->pc = 0x7aa7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 100));
label_7aa7f8:
    // 0x7aa7f8: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x7aa7f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7aa7fc: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7AA7FCu;
    {
        const bool branch_taken_0x7aa7fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7aa7fc) {
            ctx->pc = 0x7AA800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AA7FCu;
            // 0x7aa800: 0x94820006  lhu         $v0, 0x6($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AA7E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aa7e0;
        }
    }
    ctx->pc = 0x7AA804u;
    // 0x7aa804: 0x3e00008  jr          $ra
    ctx->pc = 0x7AA804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AA804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AA80Cu;
    // 0x7aa80c: 0x0  nop
    ctx->pc = 0x7aa80cu;
    // NOP
}
