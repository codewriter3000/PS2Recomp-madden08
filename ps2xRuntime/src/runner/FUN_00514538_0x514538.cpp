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

// Function: FUN_00514538
// Address: 0x514538 - 0x514598
void FUN_00514538_0x514538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00514538_0x514538");
#endif

    switch (ctx->pc) {
        case 0x514584u: goto label_514584;
        default: break;
    }

    ctx->pc = 0x514538u;

    // 0x514538: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x514538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x51453c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51453cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x514540: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x514540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x514544: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x514544u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x514548: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x514548u;
    {
        const bool branch_taken_0x514548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514548u;
        // 0x51454c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514548) {
            ctx->pc = 0x51455Cu;
            goto label_51455c;
        }
    }
    ctx->pc = 0x514550u;
    // 0x514550: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x514550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x514554: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x514554u;
    {
        const bool branch_taken_0x514554 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x514558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514554u;
        // 0x514558: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514554) {
            ctx->pc = 0x51458Cu;
            goto label_51458c;
        }
    }
    ctx->pc = 0x51455Cu;
label_51455c:
    // 0x51455c: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x51455cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x514560: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x514560u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x514564: 0xc4202734  lwc1        $f0, 0x2734($at)
    ctx->pc = 0x514564u;
    { uint32_t bits = FAST_READ32(0x912734u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x514568: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x514568u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51456c: 0x0  nop
    ctx->pc = 0x51456cu;
    // NOP
    // 0x514570: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x514570u;
    {
        const bool branch_taken_0x514570 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x514574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514570u;
        // 0x514574: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514570) {
            ctx->pc = 0x51458Cu;
            goto label_51458c;
        }
    }
    ctx->pc = 0x514578u;
    // 0x514578: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x514578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x51457c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x51457Cu;
    SET_GPR_U32(ctx, 31, 0x514584u);
    ctx->pc = 0x514580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51457Cu;
    // 0x514580: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x51457Cu, 0x514584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514584u;
label_514584:
    // 0x514584: 0x2c450001  sltiu       $a1, $v0, 0x1
    ctx->pc = 0x514584u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x514588: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x514588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_51458c:
    // 0x51458c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x51458cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514590: 0x3e00008  jr          $ra
    ctx->pc = 0x514590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x514594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514590u;
        // 0x514594: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x514590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x514598u;
}
