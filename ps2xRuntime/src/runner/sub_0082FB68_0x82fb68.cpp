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

// Function: sub_0082FB68
// Address: 0x82fb68 - 0x82fbd0
void sub_0082FB68_0x82fb68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0082FB68_0x82fb68");
#endif

    switch (ctx->pc) {
        case 0x82fba4u: goto label_82fba4;
        case 0x82fbb8u: goto label_82fbb8;
        default: break;
    }

    ctx->pc = 0x82fb68u;

    // 0x82fb68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x82fb68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x82fb6c: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x82fb6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
    // 0x82fb70: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x82fb70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x82fb74: 0x24840e80  addiu       $a0, $a0, 0xE80
    ctx->pc = 0x82fb74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3712));
    // 0x82fb78: 0x3c100097  lui         $s0, 0x97
    ctx->pc = 0x82fb78u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
    // 0x82fb7c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x82fb7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x82fb80: 0x26070ec0  addiu       $a3, $s0, 0xEC0
    ctx->pc = 0x82fb80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 3776));
    // 0x82fb84: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x82fb84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x82fb88: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x82fb88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x82fb8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x82fb8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82fb90: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x82fb90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x82fb94: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x82fb94u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82fb98: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x82fb98u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x82fb9c: 0xc208794  jal         func_821E50
    ctx->pc = 0x82FB9Cu;
    SET_GPR_U32(ctx, 31, 0x82FBA4u);
    ctx->pc = 0x82FBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82FB9Cu;
    // 0x82fba0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821E50u, 0x82FB9Cu, 0x82FBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82FBA4u;
label_82fba4:
    // 0x82fba4: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x82FBA4u;
    {
        const bool branch_taken_0x82fba4 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x82FBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82FBA4u;
        // 0x82fba8: 0x8e020ec0  lw          $v0, 0xEC0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3776)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82fba4) {
            ctx->pc = 0x82FBBCu;
            goto label_82fbbc;
        }
    }
    ctx->pc = 0x82FBACu;
    // 0x82fbac: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x82fbacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x82fbb0: 0xc20be22  jal         func_82F888
    ctx->pc = 0x82FBB0u;
    SET_GPR_U32(ctx, 31, 0x82FBB8u);
    ctx->pc = 0x82FBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82FBB0u;
    // 0x82fbb4: 0x24843218  addiu       $a0, $a0, 0x3218 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F888u, 0x82FBB0u, 0x82FBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82FBB8u;
label_82fbb8:
    // 0x82fbb8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x82fbb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_82fbbc:
    // 0x82fbbc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x82fbbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82fbc0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x82fbc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82fbc4: 0x3e00008  jr          $ra
    ctx->pc = 0x82FBC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82FBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82FBC4u;
        // 0x82fbc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82FBC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82FBCCu;
    // 0x82fbcc: 0x0  nop
    ctx->pc = 0x82fbccu;
    // NOP
}
