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

// Function: FUN_00685510
// Address: 0x685510 - 0x685578
void FUN_00685510_0x685510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00685510_0x685510");
#endif

    switch (ctx->pc) {
        case 0x68552cu: goto label_68552c;
        case 0x68553cu: goto label_68553c;
        case 0x685548u: goto label_685548;
        case 0x685558u: goto label_685558;
        case 0x685564u: goto label_685564;
        default: break;
    }

    ctx->pc = 0x685510u;

    // 0x685510: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x685510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x685514: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x685514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x685518: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x685518u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x68551c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x68551Cu;
    {
        const bool branch_taken_0x68551c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x685520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68551Cu;
        // 0x685520: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68551c) {
            ctx->pc = 0x68552Cu;
            goto label_68552c;
        }
    }
    ctx->pc = 0x685524u;
    // 0x685524: 0xc1a150c  jal         func_685430
    ctx->pc = 0x685524u;
    SET_GPR_U32(ctx, 31, 0x68552Cu);
    ctx->pc = 0x685430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685430u, 0x685524u, 0x68552Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68552Cu;
label_68552c:
    // 0x68552c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x68552cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x685530: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x685530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x685534: 0xc1bd3b6  jal         func_6F4ED8
    ctx->pc = 0x685534u;
    SET_GPR_U32(ctx, 31, 0x68553Cu);
    ctx->pc = 0x685538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685534u;
    // 0x685538: 0xaf82ae4c  sw          $v0, -0x51B4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946380), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4ED8u, 0x685534u, 0x68553Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68553Cu;
label_68553c:
    // 0x68553c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x68553cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x685540: 0xc1bd3b6  jal         func_6F4ED8
    ctx->pc = 0x685540u;
    SET_GPR_U32(ctx, 31, 0x685548u);
    ctx->pc = 0x685544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685540u;
    // 0x685544: 0xaf82ae38  sw          $v0, -0x51C8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946360), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4ED8u, 0x685540u, 0x685548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685548u;
label_685548:
    // 0x685548: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x685548u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x68554c: 0xac2285ac  sw          $v0, -0x7A54($at)
    ctx->pc = 0x68554cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9085ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9085ACu, _value); } while (0);
    // 0x685550: 0xc1bd3b6  jal         func_6F4ED8
    ctx->pc = 0x685550u;
    SET_GPR_U32(ctx, 31, 0x685558u);
    ctx->pc = 0x685554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685550u;
    // 0x685554: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4ED8u, 0x685550u, 0x685558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685558u;
label_685558:
    // 0x685558: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x685558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68555c: 0xc1bd3b6  jal         func_6F4ED8
    ctx->pc = 0x68555Cu;
    SET_GPR_U32(ctx, 31, 0x685564u);
    ctx->pc = 0x685560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68555Cu;
    // 0x685560: 0xaf82ae40  sw          $v0, -0x51C0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946368), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4ED8u, 0x68555Cu, 0x685564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685564u;
label_685564:
    // 0x685564: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x685564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x685568: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x685568u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x68556c: 0xac2285b4  sw          $v0, -0x7A4C($at)
    ctx->pc = 0x68556cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9085B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9085B4u, _value); } while (0);
    // 0x685570: 0x3e00008  jr          $ra
    ctx->pc = 0x685570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x685574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685570u;
        // 0x685574: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x685570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x685578u;
}
