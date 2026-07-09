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

// Function: sub_006A93E8
// Address: 0x6a93e8 - 0x6a9438
void sub_006A93E8_0x6a93e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A93E8_0x6a93e8");
#endif

    switch (ctx->pc) {
        case 0x6a9424u: goto label_6a9424;
        default: break;
    }

    ctx->pc = 0x6a93e8u;

    // 0x6a93e8: 0x8f82b588  lw          $v0, -0x4A78($gp)
    ctx->pc = 0x6a93e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948232)));
    // 0x6a93ec: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a93ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a93f0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x6a93f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6a93f4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A93F4u;
    {
        const bool branch_taken_0x6a93f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A93F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A93F4u;
        // 0x6a93f8: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a93f4) {
            ctx->pc = 0x6A9404u;
            goto label_6a9404;
        }
    }
    ctx->pc = 0x6A93FCu;
    // 0x6a93fc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6A93FCu;
    {
        const bool branch_taken_0x6a93fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A93FCu;
        // 0x6a9400: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a93fc) {
            ctx->pc = 0x6A9428u;
            goto label_6a9428;
        }
    }
    ctx->pc = 0x6A9404u;
label_6a9404:
    // 0x6a9404: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x6a9404u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x6a9408: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a9408u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a940c: 0x24c6bf40  addiu       $a2, $a2, -0x40C0
    ctx->pc = 0x6a940cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950720));
    // 0x6a9410: 0x24a52098  addiu       $a1, $a1, 0x2098
    ctx->pc = 0x6a9410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8344));
    // 0x6a9414: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x6a9414u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86BF44u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86BF44u, _value); } while (0);
    // 0x6a9418: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6a9418u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a941c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A941Cu;
    SET_GPR_U32(ctx, 31, 0x6A9424u);
    ctx->pc = 0x6A9420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A941Cu;
    // 0x6a9420: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A941Cu, 0x6A9424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9424u;
label_6a9424:
    // 0x6a9424: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6a9424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6a9428:
    // 0x6a9428: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a9428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a942c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A942Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A9430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A942Cu;
        // 0x6a9430: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A942Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A9434u;
    // 0x6a9434: 0x0  nop
    ctx->pc = 0x6a9434u;
    // NOP
}
