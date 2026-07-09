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

// Function: FUN_0082fd20
// Address: 0x82fd20 - 0x82fd68
void FUN_0082fd20_0x82fd20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0082fd20_0x82fd20");
#endif

    switch (ctx->pc) {
        case 0x82fd20u: goto label_82fd20;
        case 0x82fd24u: goto label_82fd24;
        case 0x82fd28u: goto label_82fd28;
        case 0x82fd2cu: goto label_82fd2c;
        case 0x82fd30u: goto label_82fd30;
        case 0x82fd34u: goto label_82fd34;
        case 0x82fd38u: goto label_82fd38;
        case 0x82fd3cu: goto label_82fd3c;
        case 0x82fd40u: goto label_82fd40;
        case 0x82fd44u: goto label_82fd44;
        case 0x82fd48u: goto label_82fd48;
        case 0x82fd4cu: goto label_82fd4c;
        case 0x82fd50u: goto label_82fd50;
        case 0x82fd54u: goto label_82fd54;
        case 0x82fd58u: goto label_82fd58;
        case 0x82fd5cu: goto label_82fd5c;
        case 0x82fd60u: goto label_82fd60;
        case 0x82fd64u: goto label_82fd64;
        default: break;
    }

    ctx->pc = 0x82fd20u;

label_82fd20:
    // 0x82fd20: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x82fd20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_82fd24:
    // 0x82fd24: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x82fd24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_82fd28:
    // 0x82fd28: 0x8c431598  lw          $v1, 0x1598($v0)
    ctx->pc = 0x82fd28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5528)));
label_82fd2c:
    // 0x82fd2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x82fd2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_82fd30:
    // 0x82fd30: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_82fd34:
    if (ctx->pc == 0x82FD34u) {
        ctx->pc = 0x82FD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82FD30u;
        // 0x82fd34: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82FD38u;
        goto label_82fd38;
    }
    ctx->pc = 0x82FD30u;
    {
        const bool branch_taken_0x82fd30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x82FD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82FD30u;
        // 0x82fd34: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82fd30) {
            ctx->pc = 0x82FD50u;
            goto label_82fd50;
        }
    }
    ctx->pc = 0x82FD38u;
label_82fd38:
    // 0x82fd38: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x82fd38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_82fd3c:
    // 0x82fd3c: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x82fd3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_82fd40:
    // 0x82fd40: 0x8c5c1280  lw          $gp, 0x1280($v0)
    ctx->pc = 0x82fd40u;
    SET_GPR_S32(ctx, 28, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4736)));
label_82fd44:
    // 0x82fd44: 0x60f809  jalr        $v1
label_82fd48:
    if (ctx->pc == 0x82FD48u) {
        ctx->pc = 0x82FD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82FD44u;
        // 0x82fd48: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82FD4Cu;
        goto label_82fd4c;
    }
    ctx->pc = 0x82FD44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x82FD4Cu);
        ctx->pc = 0x82FD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82FD44u;
        // 0x82fd48: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82FD44u, 0x82FD4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x82FD4Cu;
label_82fd4c:
    // 0x82fd4c: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x82fd4cu;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_82fd50:
    // 0x82fd50: 0xf  sync
    ctx->pc = 0x82fd50u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_82fd54:
    // 0x82fd54: 0x42000038  ei
    ctx->pc = 0x82fd54u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_82fd58:
    // 0x82fd58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x82fd58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_82fd5c:
    // 0x82fd5c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82fd5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_82fd60:
    // 0x82fd60: 0x3e00008  jr          $ra
label_82fd64:
    if (ctx->pc == 0x82FD64u) {
        ctx->pc = 0x82FD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82FD60u;
        // 0x82fd64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x82FD68u;
        goto label_fallthrough_0x82fd60;
    }
    ctx->pc = 0x82FD60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82FD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82FD60u;
        // 0x82fd64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82FD60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x82fd60:
    ctx->pc = 0x82FD68u;
}
