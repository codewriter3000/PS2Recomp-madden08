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

// Function: sub_00781018
// Address: 0x781018 - 0x781070
void sub_00781018_0x781018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00781018_0x781018");
#endif

    switch (ctx->pc) {
        case 0x781038u: goto label_781038;
        case 0x781060u: goto label_781060;
        default: break;
    }

    ctx->pc = 0x781018u;

    // 0x781018: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x781018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x78101c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x78101cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x781020: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x781020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x781024: 0x24a20074  addiu       $v0, $a1, 0x74
    ctx->pc = 0x781024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 116));
    // 0x781028: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x781028u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x78102c: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x78102cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    // 0x781030: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x781030u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
    // 0x781034: 0xaca00018  sw          $zero, 0x18($a1)
    ctx->pc = 0x781034u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 0));
label_781038:
    // 0x781038: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x781038u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x78103c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x78103cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x781040: 0x0  nop
    ctx->pc = 0x781040u;
    // NOP
    // 0x781044: 0x0  nop
    ctx->pc = 0x781044u;
    // NOP
    // 0x781048: 0x0  nop
    ctx->pc = 0x781048u;
    // NOP
    // 0x78104c: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x78104Cu;
    {
        const bool branch_taken_0x78104c = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x781050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78104Cu;
        // 0x781050: 0x2442ffdc  addiu       $v0, $v0, -0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967260));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78104c) {
            ctx->pc = 0x781038u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_781038;
        }
    }
    ctx->pc = 0x781054u;
    // 0x781054: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x781054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781058: 0xc1e0424  jal         func_781090
    ctx->pc = 0x781058u;
    SET_GPR_U32(ctx, 31, 0x781060u);
    ctx->pc = 0x78105Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x781058u;
    // 0x78105c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781090u, 0x781058u, 0x781060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x781060u;
label_781060:
    // 0x781060: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x781060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x781064: 0x3e00008  jr          $ra
    ctx->pc = 0x781064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x781068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781064u;
        // 0x781068: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x781064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78106Cu;
    // 0x78106c: 0x0  nop
    ctx->pc = 0x78106cu;
    // NOP
}
