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

// Function: sub_0028A8D8
// Address: 0x28a8d8 - 0x28a940
void sub_0028A8D8_0x28a8d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028A8D8_0x28a8d8");
#endif

    switch (ctx->pc) {
        case 0x28a928u: goto label_28a928;
        default: break;
    }

    ctx->pc = 0x28a8d8u;

    // 0x28a8d8: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x28a8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x28a8dc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28a8dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28a8e0: 0x8c625948  lw          $v0, 0x5948($v1)
    ctx->pc = 0x28a8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x885948u));
    // 0x28a8e4: 0x24645948  addiu       $a0, $v1, 0x5948
    ctx->pc = 0x28a8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 22856));
    // 0x28a8e8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x28A8E8u;
    {
        const bool branch_taken_0x28a8e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28A8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A8E8u;
        // 0x28a8ec: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a8e8) {
            ctx->pc = 0x28A930u;
            goto label_28a930;
        }
    }
    ctx->pc = 0x28A8F0u;
    // 0x28a8f0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x28a8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x28a8f4: 0xac605948  sw          $zero, 0x5948($v1)
    ctx->pc = 0x28a8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 22856), GPR_U32(ctx, 0));
    // 0x28a8f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x28a8f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x28a8fc: 0xa4800004  sh          $zero, 0x4($a0)
    ctx->pc = 0x28a8fcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x28a900: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x28a900u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x28a904: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x28a904u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a908: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x28a908u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x28a90c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28a90cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28a910: 0x24a54ee8  addiu       $a1, $a1, 0x4EE8
    ctx->pc = 0x28a910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20200));
    // 0x28a914: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x28a914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a918: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x28a918u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x28a91c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x28a91cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28a920: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28A920u;
    SET_GPR_U32(ctx, 31, 0x28A928u);
    ctx->pc = 0x28A924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A920u;
    // 0x28a924: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28A920u, 0x28A928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A928u;
label_28a928:
    // 0x28a928: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x28a928u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28a92c: 0xa783f7ec  sh          $v1, -0x814($gp)
    ctx->pc = 0x28a92cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965228), (uint16_t)GPR_U32(ctx, 3));
label_28a930:
    // 0x28a930: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28a930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28a934: 0x3e00008  jr          $ra
    ctx->pc = 0x28A934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A934u;
        // 0x28a938: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A93Cu;
    // 0x28a93c: 0x0  nop
    ctx->pc = 0x28a93cu;
    // NOP
}
