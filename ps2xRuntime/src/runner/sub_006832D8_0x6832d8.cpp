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

// Function: sub_006832D8
// Address: 0x6832d8 - 0x683338
void sub_006832D8_0x6832d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006832D8_0x6832d8");
#endif

    switch (ctx->pc) {
        case 0x6832f0u: goto label_6832f0;
        case 0x6832f8u: goto label_6832f8;
        case 0x68330cu: goto label_68330c;
        case 0x683314u: goto label_683314;
        case 0x683328u: goto label_683328;
        default: break;
    }

    ctx->pc = 0x6832d8u;

    // 0x6832d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6832d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6832dc: 0x8f84a688  lw          $a0, -0x5978($gp)
    ctx->pc = 0x6832dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    // 0x6832e0: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6832E0u;
    {
        const bool branch_taken_0x6832e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6832E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6832E0u;
        // 0x6832e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6832e0) {
            ctx->pc = 0x683328u;
            goto label_683328;
        }
    }
    ctx->pc = 0x6832E8u;
    // 0x6832e8: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x6832E8u;
    SET_GPR_U32(ctx, 31, 0x6832F0u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x6832E8u, 0x6832F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6832F0u;
label_6832f0:
    // 0x6832f0: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x6832F0u;
    SET_GPR_U32(ctx, 31, 0x6832F8u);
    ctx->pc = 0x6832F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6832F0u;
    // 0x6832f4: 0xaf80a688  sw          $zero, -0x5978($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944392), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x6832F0u, 0x6832F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6832F8u;
label_6832f8:
    // 0x6832f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6832f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6832fc: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x6832fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x683300: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x683300u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x683304: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x683304u;
    SET_GPR_U32(ctx, 31, 0x68330Cu);
    ctx->pc = 0x683308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683304u;
    // 0x683308: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x683304u, 0x68330Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68330Cu;
label_68330c:
    // 0x68330c: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x68330Cu;
    SET_GPR_U32(ctx, 31, 0x683314u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x68330Cu, 0x683314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683314u;
label_683314:
    // 0x683314: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x683314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683318: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x683318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x68331c: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x68331cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x683320: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x683320u;
    SET_GPR_U32(ctx, 31, 0x683328u);
    ctx->pc = 0x683324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683320u;
    // 0x683324: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x683320u, 0x683328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683328u;
label_683328:
    // 0x683328: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x683328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68332c: 0x3e00008  jr          $ra
    ctx->pc = 0x68332Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x683330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68332Cu;
        // 0x683330: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68332Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x683334u;
    // 0x683334: 0x0  nop
    ctx->pc = 0x683334u;
    // NOP
}
