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

// Function: FUN_004162b0
// Address: 0x4162b0 - 0x416320
void FUN_004162b0_0x4162b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004162b0_0x4162b0");
#endif

    switch (ctx->pc) {
        case 0x4162f4u: goto label_4162f4;
        default: break;
    }

    ctx->pc = 0x4162b0u;

    // 0x4162b0: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x4162b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x4162b4: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4162b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4162b8: 0x8c627ca0  lw          $v0, 0x7CA0($v1)
    ctx->pc = 0x4162b8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x887CA0u));
    // 0x4162bc: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x4162bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4162c0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4162c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4162c4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4162c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4162c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4162c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4162cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4162ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4162d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4162d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4162d4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4162d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4162d8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4162D8u;
    {
        const bool branch_taken_0x4162d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4162DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4162D8u;
        // 0x4162dc: 0x24717ca0  addiu       $s1, $v1, 0x7CA0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 31904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4162d8) {
            ctx->pc = 0x41630Cu;
            goto label_41630c;
        }
    }
    ctx->pc = 0x4162E0u;
    // 0x4162e0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4162e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4162e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4162e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4162e8: 0x24a57b08  addiu       $a1, $a1, 0x7B08
    ctx->pc = 0x4162e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31496));
    // 0x4162ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4162ECu;
    SET_GPR_U32(ctx, 31, 0x4162F4u);
    ctx->pc = 0x4162F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4162ECu;
    // 0x4162f0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4162ECu, 0x4162F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4162F4u;
label_4162f4:
    // 0x4162f4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4162F4u;
    {
        const bool branch_taken_0x4162f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4162F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4162F4u;
        // 0x4162f8: 0x240201ff  addiu       $v0, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4162f4) {
            ctx->pc = 0x416300u;
            goto label_416300;
        }
    }
    ctx->pc = 0x4162FCu;
    // 0x4162fc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x4162fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_416300:
    // 0x416300: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x416300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x416304: 0xae300048  sw          $s0, 0x48($s1)
    ctx->pc = 0x416304u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 16));
    // 0x416308: 0xae220044  sw          $v0, 0x44($s1)
    ctx->pc = 0x416308u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 2));
label_41630c:
    // 0x41630c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x41630cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x416310: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x416310u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x416314: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x416314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x416318: 0x3e00008  jr          $ra
    ctx->pc = 0x416318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41631Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416318u;
        // 0x41631c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x416318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x416320u;
}
