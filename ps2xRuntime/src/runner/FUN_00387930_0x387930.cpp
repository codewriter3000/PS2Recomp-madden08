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

// Function: FUN_00387930
// Address: 0x387930 - 0x3879ac
void FUN_00387930_0x387930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00387930_0x387930");
#endif

    switch (ctx->pc) {
        case 0x387954u: goto label_387954;
        case 0x387978u: goto label_387978;
        case 0x387998u: goto label_387998;
        default: break;
    }

    ctx->pc = 0x387930u;

    // 0x387930: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x387930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x387934: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x387934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x387938: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x387938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x38793c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38793cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x387940: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x387940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x387944: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x387944u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x387948: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x387948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38794c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x38794Cu;
    SET_GPR_U32(ctx, 31, 0x387954u);
    ctx->pc = 0x387950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38794Cu;
    // 0x387950: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38794Cu, 0x387954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387954u;
label_387954:
    // 0x387954: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x387954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x387958: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x387958u;
    {
        const bool branch_taken_0x387958 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x38795Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387958u;
        // 0x38795c: 0xae20002c  sw          $zero, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x387958) {
            ctx->pc = 0x387980u;
            goto label_387980;
        }
    }
    ctx->pc = 0x387960u;
    // 0x387960: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x387960u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x387964: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x387964u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x387968: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x387968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38796c: 0x24a50ba8  addiu       $a1, $a1, 0xBA8
    ctx->pc = 0x38796cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2984));
    // 0x387970: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x387970u;
    SET_GPR_U32(ctx, 31, 0x387978u);
    ctx->pc = 0x387974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387970u;
    // 0x387974: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x387970u, 0x387978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387978u;
label_387978:
    // 0x387978: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x387978u;
    {
        const bool branch_taken_0x387978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38797Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387978u;
        // 0x38797c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x387978) {
            ctx->pc = 0x38799Cu;
            goto label_38799c;
        }
    }
    ctx->pc = 0x387980u;
label_387980:
    // 0x387980: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x387980u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x387984: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x387984u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x387988: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x387988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38798c: 0x24a50bb0  addiu       $a1, $a1, 0xBB0
    ctx->pc = 0x38798cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2992));
    // 0x387990: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x387990u;
    SET_GPR_U32(ctx, 31, 0x387998u);
    ctx->pc = 0x387994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387990u;
    // 0x387994: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x387990u, 0x387998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387998u;
label_387998:
    // 0x387998: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x387998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38799c:
    // 0x38799c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38799cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3879a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3879a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3879a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3879A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3879A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3879A4u;
        // 0x3879a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3879A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3879ACu;
}
