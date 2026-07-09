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

// Function: FUN_00566310
// Address: 0x566310 - 0x5663d0
void FUN_00566310_0x566310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00566310_0x566310");
#endif

    switch (ctx->pc) {
        case 0x566320u: goto label_566320;
        case 0x566330u: goto label_566330;
        case 0x566344u: goto label_566344;
        case 0x5663bcu: goto label_5663bc;
        case 0x5663c4u: goto label_5663c4;
        default: break;
    }

    ctx->pc = 0x566310u;

    // 0x566310: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x566310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x566314: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x566314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x566318: 0xc187774  jal         func_61DDD0
    ctx->pc = 0x566318u;
    SET_GPR_U32(ctx, 31, 0x566320u);
    ctx->pc = 0x61DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDD0u, 0x566318u, 0x566320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566320u;
label_566320:
    // 0x566320: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x566320u;
    {
        const bool branch_taken_0x566320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x566324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566320u;
        // 0x566324: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566320) {
            ctx->pc = 0x5663C8u;
            goto label_5663c8;
        }
    }
    ctx->pc = 0x566328u;
    // 0x566328: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x566328u;
    SET_GPR_U32(ctx, 31, 0x566330u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x566328u, 0x566330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566330u;
label_566330:
    // 0x566330: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x566330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x566334: 0x10430024  beq         $v0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x566334u;
    {
        const bool branch_taken_0x566334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x566338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566334u;
        // 0x566338: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566334) {
            ctx->pc = 0x5663C8u;
            goto label_5663c8;
        }
    }
    ctx->pc = 0x56633Cu;
    // 0x56633c: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x56633Cu;
    SET_GPR_U32(ctx, 31, 0x566344u);
    ctx->pc = 0x566340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56633Cu;
    // 0x566340: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x56633Cu, 0x566344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x566344u;
label_566344:
    // 0x566344: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x566344u;
    {
        const bool branch_taken_0x566344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x566348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566344u;
        // 0x566348: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566344) {
            ctx->pc = 0x5663C8u;
            goto label_5663c8;
        }
    }
    ctx->pc = 0x56634Cu;
    // 0x56634c: 0x9382919a  lbu         $v0, -0x6E66($gp)
    ctx->pc = 0x56634cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939034)));
    // 0x566350: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x566350u;
    {
        const bool branch_taken_0x566350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x566354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566350u;
        // 0x566354: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566350) {
            ctx->pc = 0x566374u;
            goto label_566374;
        }
    }
    ctx->pc = 0x566358u;
    // 0x566358: 0xa380919a  sb          $zero, -0x6E66($gp)
    ctx->pc = 0x566358u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939034), (uint8_t)GPR_U32(ctx, 0));
    // 0x56635c: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x56635cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x566360: 0xa0226901  sb          $v0, 0x6901($at)
    ctx->pc = 0x566360u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x906901u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x906901u, _value); } while (0);
    // 0x566364: 0xa3829180  sb          $v0, -0x6E80($gp)
    ctx->pc = 0x566364u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939008), (uint8_t)GPR_U32(ctx, 2));
    // 0x566368: 0xa3829190  sb          $v0, -0x6E70($gp)
    ctx->pc = 0x566368u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939024), (uint8_t)GPR_U32(ctx, 2));
    // 0x56636c: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x56636cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x566370: 0xa02268f1  sb          $v0, 0x68F1($at)
    ctx->pc = 0x566370u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9068F1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9068F1u, _value); } while (0);
label_566374:
    // 0x566374: 0x93829180  lbu         $v0, -0x6E80($gp)
    ctx->pc = 0x566374u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939008)));
    // 0x566378: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x566378u;
    {
        const bool branch_taken_0x566378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56637Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566378u;
        // 0x56637c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566378) {
            ctx->pc = 0x566398u;
            goto label_566398;
        }
    }
    ctx->pc = 0x566380u;
    // 0x566380: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x566380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x566384: 0x904268f1  lbu         $v0, 0x68F1($v0)
    ctx->pc = 0x566384u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x9068F1u));
    // 0x566388: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x566388u;
    {
        const bool branch_taken_0x566388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56638Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x566388u;
        // 0x56638c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x566388) {
            ctx->pc = 0x5663C8u;
            goto label_5663c8;
        }
    }
    ctx->pc = 0x566390u;
    // 0x566390: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x566390u;
    {
        const bool branch_taken_0x566390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x566390) {
            ctx->pc = 0x5663A4u;
            goto label_5663a4;
        }
    }
    ctx->pc = 0x566398u;
label_566398:
    // 0x566398: 0xa3829190  sb          $v0, -0x6E70($gp)
    ctx->pc = 0x566398u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939024), (uint8_t)GPR_U32(ctx, 2));
    // 0x56639c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x56639cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x5663a0: 0x904268f1  lbu         $v0, 0x68F1($v0)
    ctx->pc = 0x5663a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x9068F1u));
label_5663a4:
    // 0x5663a4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5663A4u;
    {
        const bool branch_taken_0x5663a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5663A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5663A4u;
        // 0x5663a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5663a4) {
            ctx->pc = 0x5663B4u;
            goto label_5663b4;
        }
    }
    ctx->pc = 0x5663ACu;
    // 0x5663ac: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5663acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5663b0: 0xa0226901  sb          $v0, 0x6901($at)
    ctx->pc = 0x5663b0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x906901u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x906901u, _value); } while (0);
label_5663b4:
    // 0x5663b4: 0xc159786  jal         func_565E18
    ctx->pc = 0x5663B4u;
    SET_GPR_U32(ctx, 31, 0x5663BCu);
    ctx->pc = 0x565E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E18u, 0x5663B4u, 0x5663BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5663BCu;
label_5663bc:
    // 0x5663bc: 0xc159194  jal         func_564650
    ctx->pc = 0x5663BCu;
    SET_GPR_U32(ctx, 31, 0x5663C4u);
    ctx->pc = 0x564650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564650u, 0x5663BCu, 0x5663C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5663C4u;
label_5663c4:
    // 0x5663c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5663c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5663c8:
    // 0x5663c8: 0x3e00008  jr          $ra
    ctx->pc = 0x5663C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5663CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5663C8u;
        // 0x5663cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5663C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5663D0u;
}
