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

// Function: FUN_006b42f8
// Address: 0x6b42f8 - 0x6b4370
void FUN_006b42f8_0x6b42f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b42f8_0x6b42f8");
#endif

    switch (ctx->pc) {
        case 0x6b432cu: goto label_6b432c;
        default: break;
    }

    ctx->pc = 0x6b42f8u;

    // 0x6b42f8: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x6b42f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b42fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6b42fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6b4300: 0x3c065459  lui         $a2, 0x5459
    ctx->pc = 0x6b4300u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21593 << 16));
    // 0x6b4304: 0x3c054c59  lui         $a1, 0x4C59
    ctx->pc = 0x6b4304u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19545 << 16));
    // 0x6b4308: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x6b4308u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x6b430c: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6b430cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6b4310: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b4310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b4314: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x6b4314u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x6b4318: 0x34c64c50  ori         $a2, $a2, 0x4C50
    ctx->pc = 0x6b4318u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)19536);
    // 0x6b431c: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x6b431cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x6b4320: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6b4320u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6b4324: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6B4324u;
    SET_GPR_U32(ctx, 31, 0x6B432Cu);
    ctx->pc = 0x6B4328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4324u;
    // 0x6b4328: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6B4324u, 0x6B432Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B432Cu;
label_6b432c:
    // 0x6b432c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6b432cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6b4330: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x6b4330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6b4334: 0x2c62002a  sltiu       $v0, $v1, 0x2A
    ctx->pc = 0x6b4334u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)42) ? 1 : 0);
    // 0x6b4338: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6B4338u;
    {
        const bool branch_taken_0x6b4338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B433Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4338u;
        // 0x6b433c: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4338) {
            ctx->pc = 0x6B4360u;
            goto label_6b4360;
        }
    }
    ctx->pc = 0x6B4340u;
    // 0x6b4340: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6b4340u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6b4344: 0x24424960  addiu       $v0, $v0, 0x4960
    ctx->pc = 0x6b4344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18784));
    // 0x6b4348: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6b4348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b434c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6b434cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b4350: 0x800008  jr          $a0
    ctx->pc = 0x6B4350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6B4358u: goto label_6b4358;
            case 0x6B4360u: goto label_6b4360;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B4350u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6B4358u;
label_6b4358:
    // 0x6b4358: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6B4358u;
    {
        const bool branch_taken_0x6b4358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B435Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4358u;
        // 0x6b435c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4358) {
            ctx->pc = 0x6B4364u;
            goto label_6b4364;
        }
    }
    ctx->pc = 0x6B4360u;
label_6b4360:
    // 0x6b4360: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6b4360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6b4364:
    // 0x6b4364: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b4364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b4368: 0x3e00008  jr          $ra
    ctx->pc = 0x6B4368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B436Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4368u;
        // 0x6b436c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B4368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B4370u;
}
