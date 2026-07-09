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

// Function: FUN_0044ddf0
// Address: 0x44ddf0 - 0x44de5c
void FUN_0044ddf0_0x44ddf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044ddf0_0x44ddf0");
#endif

    switch (ctx->pc) {
        case 0x44de10u: goto label_44de10;
        case 0x44de3cu: goto label_44de3c;
        case 0x44de44u: goto label_44de44;
        default: break;
    }

    ctx->pc = 0x44ddf0u;

    // 0x44ddf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44ddf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x44ddf4: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x44ddf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x44ddf8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44ddf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x44ddfc: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x44ddfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x44de00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44de00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x44de04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44de04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44de08: 0xc1f2022  jal         func_7C8088
    ctx->pc = 0x44DE08u;
    SET_GPR_U32(ctx, 31, 0x44DE10u);
    ctx->pc = 0x44DE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44DE08u;
    // 0x44de0c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8088u, 0x44DE08u, 0x44DE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DE10u;
label_44de10:
    // 0x44de10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x44de10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44de14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x44de14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x44de18: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44de18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44de1c: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x44de1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x44de20: 0x2442fab8  addiu       $v0, $v0, -0x548
    ctx->pc = 0x44de20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965944));
    // 0x44de24: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x44de24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x44de28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44de28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44de2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x44de2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44de30: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x44de30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x44de34: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x44DE34u;
    SET_GPR_U32(ctx, 31, 0x44DE3Cu);
    ctx->pc = 0x44DE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44DE34u;
    // 0x44de38: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x44DE34u, 0x44DE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DE3Cu;
label_44de3c:
    // 0x44de3c: 0xc1f8238  jal         func_7E08E0
    ctx->pc = 0x44DE3Cu;
    SET_GPR_U32(ctx, 31, 0x44DE44u);
    ctx->pc = 0x44DE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44DE3Cu;
    // 0x44de40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E08E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E08E0u, 0x44DE3Cu, 0x44DE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DE44u;
label_44de44:
    // 0x44de44: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x44de44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44de48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44de48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44de4c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44de4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x44de50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44de50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44de54: 0x3e00008  jr          $ra
    ctx->pc = 0x44DE54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DE54u;
        // 0x44de58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DE54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DE5Cu;
}
