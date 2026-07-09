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

// Function: FUN_00701780
// Address: 0x701780 - 0x7017c8
void FUN_00701780_0x701780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00701780_0x701780");
#endif

    switch (ctx->pc) {
        case 0x70179cu: goto label_70179c;
        case 0x7017a4u: goto label_7017a4;
        case 0x7017acu: goto label_7017ac;
        case 0x7017bcu: goto label_7017bc;
        default: break;
    }

    ctx->pc = 0x701780u;

    // 0x701780: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x701780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x701784: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x701784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x701788: 0x90422af4  lbu         $v0, 0x2AF4($v0)
    ctx->pc = 0x701788u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912AF4u));
    // 0x70178c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x70178Cu;
    {
        const bool branch_taken_0x70178c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x701790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70178Cu;
        // 0x701790: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70178c) {
            ctx->pc = 0x7017BCu;
            goto label_7017bc;
        }
    }
    ctx->pc = 0x701794u;
    // 0x701794: 0xc1c41ea  jal         func_7107A8
    ctx->pc = 0x701794u;
    SET_GPR_U32(ctx, 31, 0x70179Cu);
    ctx->pc = 0x701798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701794u;
    // 0x701798: 0xa3805384  sb          $zero, 0x5384($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 21380), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7107A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7107A8u, 0x701794u, 0x70179Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70179Cu;
label_70179c:
    // 0x70179c: 0xc1c42d0  jal         func_710B40
    ctx->pc = 0x70179Cu;
    SET_GPR_U32(ctx, 31, 0x7017A4u);
    ctx->pc = 0x710B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710B40u, 0x70179Cu, 0x7017A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7017A4u;
label_7017a4:
    // 0x7017a4: 0xc120878  jal         func_4821E0
    ctx->pc = 0x7017A4u;
    SET_GPR_U32(ctx, 31, 0x7017ACu);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x7017A4u, 0x7017ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7017ACu;
label_7017ac:
    // 0x7017ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7017acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7017b0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x7017b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7017b4: 0xc1eed86  jal         func_7BB618
    ctx->pc = 0x7017B4u;
    SET_GPR_U32(ctx, 31, 0x7017BCu);
    ctx->pc = 0x7017B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7017B4u;
    // 0x7017b8: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB618u, 0x7017B4u, 0x7017BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7017BCu;
label_7017bc:
    // 0x7017bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7017bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7017c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7017C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7017C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7017C0u;
        // 0x7017c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7017C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7017C8u;
}
