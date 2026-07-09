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

// Function: sub_00592120
// Address: 0x592120 - 0x592180
void sub_00592120_0x592120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00592120_0x592120");
#endif

    switch (ctx->pc) {
        case 0x592150u: goto label_592150;
        case 0x592168u: goto label_592168;
        default: break;
    }

    ctx->pc = 0x592120u;

    // 0x592120: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x592120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x592124: 0x3c070059  lui         $a3, 0x59
    ctx->pc = 0x592124u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)89 << 16));
    // 0x592128: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x592128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x59212c: 0x3c080059  lui         $t0, 0x59
    ctx->pc = 0x59212cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)89 << 16));
    // 0x592130: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x592130u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592134: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x592134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x592138: 0x24e71178  addiu       $a3, $a3, 0x1178
    ctx->pc = 0x592138u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4472));
    // 0x59213c: 0x25081370  addiu       $t0, $t0, 0x1370
    ctx->pc = 0x59213cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4976));
    // 0x592140: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x592140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x592144: 0x240500d0  addiu       $a1, $zero, 0xD0
    ctx->pc = 0x592144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x592148: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x592148u;
    SET_GPR_U32(ctx, 31, 0x592150u);
    ctx->pc = 0x59214Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x592148u;
    // 0x59214c: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x592148u, 0x592150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x592150u;
label_592150:
    // 0x592150: 0x3c070059  lui         $a3, 0x59
    ctx->pc = 0x592150u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)89 << 16));
    // 0x592154: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x592154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592158: 0x24e713d0  addiu       $a3, $a3, 0x13D0
    ctx->pc = 0x592158u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5072));
    // 0x59215c: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x59215cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x592160: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x592160u;
    SET_GPR_U32(ctx, 31, 0x592168u);
    ctx->pc = 0x592164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x592160u;
    // 0x592164: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x592160u, 0x592168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x592168u;
label_592168:
    // 0x592168: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x592168u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59216c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59216cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x592170: 0xaf8096b4  sw          $zero, -0x694C($gp)
    ctx->pc = 0x592170u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940340), GPR_U32(ctx, 0));
    // 0x592174: 0x3e00008  jr          $ra
    ctx->pc = 0x592174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x592178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592174u;
        // 0x592178: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x592174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59217Cu;
    // 0x59217c: 0x0  nop
    ctx->pc = 0x59217cu;
    // NOP
}
