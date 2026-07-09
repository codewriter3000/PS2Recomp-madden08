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

// Function: sub_0025A920
// Address: 0x25a920 - 0x25a980
void sub_0025A920_0x25a920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025A920_0x25a920");
#endif

    switch (ctx->pc) {
        case 0x25a954u: goto label_25a954;
        case 0x25a96cu: goto label_25a96c;
        default: break;
    }

    ctx->pc = 0x25a920u;

    // 0x25a920: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25a920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25a924: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x25a924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x25a928: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25a928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25a92c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25a92cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25a930: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25a930u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a934: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25a934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25a938: 0x24a55df0  addiu       $a1, $a1, 0x5DF0
    ctx->pc = 0x25a938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24048));
    // 0x25a93c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x25a93cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a940: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x25a940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x25a944: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25a944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a948: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x25a948u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25a94c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25A94Cu;
    SET_GPR_U32(ctx, 31, 0x25A954u);
    ctx->pc = 0x25A950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A94Cu;
    // 0x25a950: 0x240803ff  addiu       $t0, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25A94Cu, 0x25A954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A954u;
label_25a954:
    // 0x25a954: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25a954u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25a958: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x25a958u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25a95c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25a95cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a960: 0x24a55e38  addiu       $a1, $a1, 0x5E38
    ctx->pc = 0x25a960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24120));
    // 0x25a964: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25A964u;
    SET_GPR_U32(ctx, 31, 0x25A96Cu);
    ctx->pc = 0x25A968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A964u;
    // 0x25a968: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25A964u, 0x25A96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A96Cu;
label_25a96c:
    // 0x25a96c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25a96cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25a970: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25a970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25a974: 0x3e00008  jr          $ra
    ctx->pc = 0x25A974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A974u;
        // 0x25a978: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A97Cu;
    // 0x25a97c: 0x0  nop
    ctx->pc = 0x25a97cu;
    // NOP
}
