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

// Function: sub_00293CD8
// Address: 0x293cd8 - 0x293d30
void sub_00293CD8_0x293cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00293CD8_0x293cd8");
#endif

    switch (ctx->pc) {
        case 0x293d14u: goto label_293d14;
        default: break;
    }

    ctx->pc = 0x293cd8u;

    // 0x293cd8: 0x8f82f990  lw          $v0, -0x670($gp)
    ctx->pc = 0x293cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965648)));
    // 0x293cdc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x293cdcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x293ce0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x293ce0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x293ce4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x293CE4u;
    {
        const bool branch_taken_0x293ce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x293CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293CE4u;
        // 0x293ce8: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293ce4) {
            ctx->pc = 0x293CF4u;
            goto label_293cf4;
        }
    }
    ctx->pc = 0x293CECu;
    // 0x293cec: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x293CECu;
    {
        const bool branch_taken_0x293cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x293CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293CECu;
        // 0x293cf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x293cec) {
            ctx->pc = 0x293D20u;
            goto label_293d20;
        }
    }
    ctx->pc = 0x293CF4u;
label_293cf4:
    // 0x293cf4: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x293cf4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x293cf8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x293cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x293cfc: 0x24c65d40  addiu       $a2, $a2, 0x5D40
    ctx->pc = 0x293cfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 23872));
    // 0x293d00: 0x24a57ba8  addiu       $a1, $a1, 0x7BA8
    ctx->pc = 0x293d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31656));
    // 0x293d04: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x293d04u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x885D44u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885D44u, _value); } while (0);
    // 0x293d08: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x293d08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293d0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x293D0Cu;
    SET_GPR_U32(ctx, 31, 0x293D14u);
    ctx->pc = 0x293D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293D0Cu;
    // 0x293d10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x293D0Cu, 0x293D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293D14u;
label_293d14:
    // 0x293d14: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x293d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x293d18: 0x384203f6  xori        $v0, $v0, 0x3F6
    ctx->pc = 0x293d18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1014);
    // 0x293d1c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x293d1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_293d20:
    // 0x293d20: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x293d20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x293d24: 0x3e00008  jr          $ra
    ctx->pc = 0x293D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x293D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293D24u;
        // 0x293d28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x293D2Cu;
    // 0x293d2c: 0x0  nop
    ctx->pc = 0x293d2cu;
    // NOP
}
