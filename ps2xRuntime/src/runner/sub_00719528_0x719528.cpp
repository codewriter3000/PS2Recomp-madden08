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

// Function: sub_00719528
// Address: 0x719528 - 0x719588
void sub_00719528_0x719528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00719528_0x719528");
#endif

    switch (ctx->pc) {
        case 0x719560u: goto label_719560;
        default: break;
    }

    ctx->pc = 0x719528u;

    // 0x719528: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x719528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x71952c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x71952cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x719530: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x719530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x719534: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x719534u;
    {
        const bool branch_taken_0x719534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x719538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719534u;
        // 0x719538: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719534) {
            ctx->pc = 0x719570u;
            goto label_719570;
        }
    }
    ctx->pc = 0x71953Cu;
    // 0x71953c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x71953cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x719540: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x719540u;
    {
        const bool branch_taken_0x719540 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x719544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719540u;
        // 0x719544: 0x3c080072  lui         $t0, 0x72 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)114 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719540) {
            ctx->pc = 0x719570u;
            goto label_719570;
        }
    }
    ctx->pc = 0x719548u;
    // 0x719548: 0x24450004  addiu       $a1, $v0, 0x4
    ctx->pc = 0x719548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x71954c: 0x25089500  addiu       $t0, $t0, -0x6B00
    ctx->pc = 0x71954cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294939904));
    // 0x719550: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x719550u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x719554: 0xac222c20  sw          $v0, 0x2C20($at)
    ctx->pc = 0x719554u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912C20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912C20u, _value); } while (0);
    // 0x719558: 0xc1ee2c4  jal         func_7B8B10
    ctx->pc = 0x719558u;
    SET_GPR_U32(ctx, 31, 0x719560u);
    ctx->pc = 0x71955Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719558u;
    // 0x71955c: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8B10u, 0x719558u, 0x719560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719560u;
label_719560:
    // 0x719560: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x719560u;
    {
        const bool branch_taken_0x719560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x719560) {
            ctx->pc = 0x719564u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x719560u;
            // 0x719564: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x719574u;
            goto label_719574;
        }
    }
    ctx->pc = 0x719568u;
    // 0x719568: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x719568u;
    {
        const bool branch_taken_0x719568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71956Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719568u;
        // 0x71956c: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x719568) {
            ctx->pc = 0x719578u;
            goto label_719578;
        }
    }
    ctx->pc = 0x719570u;
label_719570:
    // 0x719570: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x719570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
label_719574:
    // 0x719574: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x719574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_719578:
    // 0x719578: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x719578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71957c: 0x3e00008  jr          $ra
    ctx->pc = 0x71957Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x719580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71957Cu;
        // 0x719580: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71957Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x719584u;
    // 0x719584: 0x0  nop
    ctx->pc = 0x719584u;
    // NOP
}
