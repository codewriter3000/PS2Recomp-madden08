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

// Function: FUN_007703d8
// Address: 0x7703d8 - 0x770480
void FUN_007703d8_0x7703d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007703d8_0x7703d8");
#endif

    switch (ctx->pc) {
        case 0x770414u: goto label_770414;
        case 0x770420u: goto label_770420;
        case 0x770458u: goto label_770458;
        default: break;
    }

    ctx->pc = 0x7703d8u;

    // 0x7703d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7703d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7703dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7703dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7703e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7703e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7703e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7703e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7703e8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x7703e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x7703ec: 0x9382d2fe  lbu         $v0, -0x2D02($gp)
    ctx->pc = 0x7703ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955774)));
    // 0x7703f0: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x7703F0u;
    {
        const bool branch_taken_0x7703f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7703F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7703F0u;
        // 0x7703f4: 0x3c050094  lui         $a1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7703f0) {
            ctx->pc = 0x770460u;
            goto label_770460;
        }
    }
    ctx->pc = 0x7703F8u;
    // 0x7703f8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x7703f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x7703fc: 0x3c070090  lui         $a3, 0x90
    ctx->pc = 0x7703fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
    // 0x770400: 0x24c6aa70  addiu       $a2, $a2, -0x5590
    ctx->pc = 0x770400u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945392));
    // 0x770404: 0x24a5dae0  addiu       $a1, $a1, -0x2520
    ctx->pc = 0x770404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957792));
    // 0x770408: 0x24e7e1e0  addiu       $a3, $a3, -0x1E20
    ctx->pc = 0x770408u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959584));
    // 0x77040c: 0xc1fdb50  jal         func_7F6D40
    ctx->pc = 0x77040Cu;
    SET_GPR_U32(ctx, 31, 0x770414u);
    ctx->pc = 0x770410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77040Cu;
    // 0x770410: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6D40u, 0x77040Cu, 0x770414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770414u;
label_770414:
    // 0x770414: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x770414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770418: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x770418u;
    SET_GPR_U32(ctx, 31, 0x770420u);
    ctx->pc = 0x77041Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770418u;
    // 0x77041c: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x770418u, 0x770420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770420u;
label_770420:
    // 0x770420: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x770420u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x770424: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x770424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770428: 0x24c6db00  addiu       $a2, $a2, -0x2500
    ctx->pc = 0x770428u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957824));
    // 0x77042c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x77042cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770430: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x770430u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x93DB0Cu));
    // 0x770434: 0xa2020004  sb          $v0, 0x4($s0)
    ctx->pc = 0x770434u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x770438: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x770438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x77043c: 0xacc2000c  sw          $v0, 0xC($a2)
    ctx->pc = 0x77043cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x93DB0Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93DB0Cu, _value); } while (0);
    // 0x770440: 0x92030004  lbu         $v1, 0x4($s0)
    ctx->pc = 0x770440u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x770444: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x770444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x770448: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x770448u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x77044c: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x77044cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x770450: 0xc1dc0dc  jal         func_770370
    ctx->pc = 0x770450u;
    SET_GPR_U32(ctx, 31, 0x770458u);
    ctx->pc = 0x770454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770450u;
    // 0x770454: 0xacc20014  sw          $v0, 0x14($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x770370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770370u, 0x770450u, 0x770458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770458u;
label_770458:
    // 0x770458: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x770458u;
    {
        const bool branch_taken_0x770458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77045Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770458u;
        // 0x77045c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770458) {
            ctx->pc = 0x770474u;
            goto label_770474;
        }
    }
    ctx->pc = 0x770460u;
label_770460:
    // 0x770460: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x770460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x770464: 0xa2000004  sb          $zero, 0x4($s0)
    ctx->pc = 0x770464u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x770468: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x770468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x77046c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x77046cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x770470: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x770470u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_770474:
    // 0x770474: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x770474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x770478: 0x3e00008  jr          $ra
    ctx->pc = 0x770478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77047Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770478u;
        // 0x77047c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x770478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x770480u;
}
