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

// Function: FUN_00449f48
// Address: 0x449f48 - 0x449fd8
void FUN_00449f48_0x449f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00449f48_0x449f48");
#endif

    switch (ctx->pc) {
        case 0x449f84u: goto label_449f84;
        case 0x449f90u: goto label_449f90;
        case 0x449fc4u: goto label_449fc4;
        default: break;
    }

    ctx->pc = 0x449f48u;

    // 0x449f48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x449f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x449f4c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x449f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x449f50: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x449f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x449f54: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x449f54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x449f58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x449f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x449f5c: 0x2442fcc8  addiu       $v0, $v0, -0x338
    ctx->pc = 0x449f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966472));
    // 0x449f60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x449f60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449f64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x449f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x449f68: 0x2463fce8  addiu       $v1, $v1, -0x318
    ctx->pc = 0x449f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966504));
    // 0x449f6c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x449f6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449f70: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x449f70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x449f74: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x449f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x449f78: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x449f78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x449f7c: 0xc1129a6  jal         func_44A698
    ctx->pc = 0x449F7Cu;
    SET_GPR_U32(ctx, 31, 0x449F84u);
    ctx->pc = 0x449F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449F7Cu;
    // 0x449f80: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44A698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44A698u, 0x449F7Cu, 0x449F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449F84u;
label_449f84:
    // 0x449f84: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x449f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x449f88: 0xc1127fc  jal         func_449FF0
    ctx->pc = 0x449F88u;
    SET_GPR_U32(ctx, 31, 0x449F90u);
    ctx->pc = 0x449F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449F88u;
    // 0x449f8c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x449FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x449FF0u, 0x449F88u, 0x449F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449F90u;
label_449f90:
    // 0x449f90: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x449f90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x449f94: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x449f94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x449f98: 0x2442fe88  addiu       $v0, $v0, -0x178
    ctx->pc = 0x449f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966920));
    // 0x449f9c: 0x2463fea8  addiu       $v1, $v1, -0x158
    ctx->pc = 0x449f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966952));
    // 0x449fa0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x449fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x449fa4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x449fa4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x449fa8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x449fa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x449fac: 0xac201d3c  sw          $zero, 0x1D3C($at)
    ctx->pc = 0x449facu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x911D3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x911D3Cu, _value); } while (0);
    // 0x449fb0: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x449fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x449fb4: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x449FB4u;
    {
        const bool branch_taken_0x449fb4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x449FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449FB4u;
        // 0x449fb8: 0xaf8043a4  sw          $zero, 0x43A4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 17316), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449fb4) {
            ctx->pc = 0x449FC4u;
            goto label_449fc4;
        }
    }
    ctx->pc = 0x449FBCu;
    // 0x449fbc: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x449FBCu;
    SET_GPR_U32(ctx, 31, 0x449FC4u);
    ctx->pc = 0x449FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449FBCu;
    // 0x449fc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x449FBCu, 0x449FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449FC4u;
label_449fc4:
    // 0x449fc4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x449fc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x449fc8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x449fc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x449fcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x449fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x449fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x449FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x449FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449FD0u;
        // 0x449fd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x449FD8u;
}
