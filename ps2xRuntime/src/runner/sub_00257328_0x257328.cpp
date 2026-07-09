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

// Function: sub_00257328
// Address: 0x257328 - 0x257398
void sub_00257328_0x257328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00257328_0x257328");
#endif

    switch (ctx->pc) {
        case 0x257338u: goto label_257338;
        case 0x25734cu: goto label_25734c;
        case 0x257368u: goto label_257368;
        default: break;
    }

    ctx->pc = 0x257328u;

    // 0x257328: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x257328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25732c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25732cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x257330: 0xc1b85a8  jal         func_6E16A0
    ctx->pc = 0x257330u;
    SET_GPR_U32(ctx, 31, 0x257338u);
    ctx->pc = 0x6E16A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E16A0u, 0x257330u, 0x257338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257338u;
label_257338:
    // 0x257338: 0xa380e74f  sb          $zero, -0x18B1($gp)
    ctx->pc = 0x257338u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294960975), (uint8_t)GPR_U32(ctx, 0));
    // 0x25733c: 0xa380e750  sb          $zero, -0x18B0($gp)
    ctx->pc = 0x25733cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294960976), (uint8_t)GPR_U32(ctx, 0));
    // 0x257340: 0xa380e751  sb          $zero, -0x18AF($gp)
    ctx->pc = 0x257340u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294960977), (uint8_t)GPR_U32(ctx, 0));
    // 0x257344: 0xc1b8434  jal         func_6E10D0
    ctx->pc = 0x257344u;
    SET_GPR_U32(ctx, 31, 0x25734Cu);
    ctx->pc = 0x257348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257344u;
    // 0x257348: 0xa380e752  sb          $zero, -0x18AE($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294960978), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E10D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10D0u, 0x257344u, 0x25734Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25734Cu;
label_25734c:
    // 0x25734c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25734cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x257350: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x257350u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257354: 0x24a55148  addiu       $a1, $a1, 0x5148
    ctx->pc = 0x257354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20808));
    // 0x257358: 0x2786e751  addiu       $a2, $gp, -0x18AF
    ctx->pc = 0x257358u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294960977));
    // 0x25735c: 0x2787e752  addiu       $a3, $gp, -0x18AE
    ctx->pc = 0x25735cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294960978));
    // 0x257360: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x257360u;
    SET_GPR_U32(ctx, 31, 0x257368u);
    ctx->pc = 0x257364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257360u;
    // 0x257364: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x257360u, 0x257368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257368u;
label_257368:
    // 0x257368: 0x9382e751  lbu         $v0, -0x18AF($gp)
    ctx->pc = 0x257368u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294960977)));
    // 0x25736c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x25736Cu;
    {
        const bool branch_taken_0x25736c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x257370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25736Cu;
        // 0x257370: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25736c) {
            ctx->pc = 0x257378u;
            goto label_257378;
        }
    }
    ctx->pc = 0x257374u;
    // 0x257374: 0xa382e751  sb          $v0, -0x18AF($gp)
    ctx->pc = 0x257374u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294960977), (uint8_t)GPR_U32(ctx, 2));
label_257378:
    // 0x257378: 0x9382e752  lbu         $v0, -0x18AE($gp)
    ctx->pc = 0x257378u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294960978)));
    // 0x25737c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x25737Cu;
    {
        const bool branch_taken_0x25737c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x257380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25737Cu;
        // 0x257380: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25737c) {
            ctx->pc = 0x257388u;
            goto label_257388;
        }
    }
    ctx->pc = 0x257384u;
    // 0x257384: 0xa382e752  sb          $v0, -0x18AE($gp)
    ctx->pc = 0x257384u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294960978), (uint8_t)GPR_U32(ctx, 2));
label_257388:
    // 0x257388: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x257388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25738c: 0x3e00008  jr          $ra
    ctx->pc = 0x25738Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25738Cu;
        // 0x257390: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25738Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257394u;
    // 0x257394: 0x0  nop
    ctx->pc = 0x257394u;
    // NOP
}
