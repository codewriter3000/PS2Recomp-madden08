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

// Function: sub_006E0CB0
// Address: 0x6e0cb0 - 0x6e0d20
void sub_006E0CB0_0x6e0cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E0CB0_0x6e0cb0");
#endif

    switch (ctx->pc) {
        case 0x6e0ce8u: goto label_6e0ce8;
        default: break;
    }

    ctx->pc = 0x6e0cb0u;

    // 0x6e0cb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6e0cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6e0cb4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6e0cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e0cb8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6e0cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6e0cbc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6e0cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6e0cc0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6e0cc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0cc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e0cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e0cc8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6e0cc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0ccc: 0x480000a  bltz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x6E0CCCu;
    {
        const bool branch_taken_0x6e0ccc = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x6E0CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0CCCu;
        // 0x6e0cd0: 0x24050966  addiu       $a1, $zero, 0x966 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2406));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0ccc) {
            ctx->pc = 0x6E0CF8u;
            goto label_6e0cf8;
        }
    }
    ctx->pc = 0x6E0CD4u;
    // 0x6e0cd4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6e0cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6e0cd8: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6E0CD8u;
    {
        const bool branch_taken_0x6e0cd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6e0cd8) {
            ctx->pc = 0x6E0CF8u;
            goto label_6e0cf8;
        }
    }
    ctx->pc = 0x6E0CE0u;
    // 0x6e0ce0: 0xc1b80ac  jal         func_6E02B0
    ctx->pc = 0x6E0CE0u;
    SET_GPR_U32(ctx, 31, 0x6E0CE8u);
    ctx->pc = 0x6E0CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0CE0u;
    // 0x6e0ce4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E02B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E02B0u, 0x6E0CE0u, 0x6E0CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0CE8u;
label_6e0ce8:
    // 0x6e0ce8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6e0ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6e0cec: 0x2442d540  addiu       $v0, $v0, -0x2AC0
    ctx->pc = 0x6e0cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956352));
    // 0x6e0cf0: 0x8c450010  lw          $a1, 0x10($v0)
    ctx->pc = 0x6e0cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x86D550u));
    // 0x6e0cf4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x6e0cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x86D54Cu));
label_6e0cf8:
    // 0x6e0cf8: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6E0CF8u;
    {
        const bool branch_taken_0x6e0cf8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e0cf8) {
            ctx->pc = 0x6E0CFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E0CF8u;
            // 0x6e0cfc: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E0D00u;
            goto label_6e0d00;
        }
    }
    ctx->pc = 0x6E0D00u;
label_6e0d00:
    // 0x6e0d00: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6E0D00u;
    {
        const bool branch_taken_0x6e0d00 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e0d00) {
            ctx->pc = 0x6E0D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E0D00u;
            // 0x6e0d04: 0xae250000  sw          $a1, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E0D08u;
            goto label_6e0d08;
        }
    }
    ctx->pc = 0x6E0D08u;
label_6e0d08:
    // 0x6e0d08: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6e0d08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e0d0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6e0d0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e0d10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e0d10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e0d14: 0x3e00008  jr          $ra
    ctx->pc = 0x6E0D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E0D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0D14u;
        // 0x6e0d18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E0D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E0D1Cu;
    // 0x6e0d1c: 0x0  nop
    ctx->pc = 0x6e0d1cu;
    // NOP
}
