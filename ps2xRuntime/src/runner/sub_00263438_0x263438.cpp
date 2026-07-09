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

// Function: sub_00263438
// Address: 0x263438 - 0x2634a8
void sub_00263438_0x263438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263438_0x263438");
#endif

    ctx->pc = 0x263438u;

    // 0x263438: 0x2c820013  sltiu       $v0, $a0, 0x13
    ctx->pc = 0x263438u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x26343c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x26343Cu;
    {
        const bool branch_taken_0x26343c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x263440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26343Cu;
        // 0x263440: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26343c) {
            ctx->pc = 0x26349Cu;
            goto label_26349c;
        }
    }
    ctx->pc = 0x263444u;
    // 0x263444: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x263444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x263448: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x263448u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x26344c: 0x24429300  addiu       $v0, $v0, -0x6D00
    ctx->pc = 0x26344cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939392));
    // 0x263450: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x263450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x263454: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x263454u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x263458: 0x800008  jr          $a0
    ctx->pc = 0x263458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x263460u: goto label_263460;
            case 0x263468u: goto label_263468;
            case 0x263470u: goto label_263470;
            case 0x263478u: goto label_263478;
            case 0x263480u: goto label_263480;
            case 0x263488u: goto label_263488;
            case 0x263490u: goto label_263490;
            case 0x263498u: goto label_263498;
            case 0x26349Cu: goto label_26349c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263458u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x263460u;
label_263460:
    // 0x263460: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x263460u;
    {
        const bool branch_taken_0x263460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263460u;
        // 0x263464: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263460) {
            ctx->pc = 0x26349Cu;
            goto label_26349c;
        }
    }
    ctx->pc = 0x263468u;
label_263468:
    // 0x263468: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x263468u;
    {
        const bool branch_taken_0x263468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26346Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263468u;
        // 0x26346c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263468) {
            ctx->pc = 0x26349Cu;
            goto label_26349c;
        }
    }
    ctx->pc = 0x263470u;
label_263470:
    // 0x263470: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x263470u;
    {
        const bool branch_taken_0x263470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263470u;
        // 0x263474: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263470) {
            ctx->pc = 0x26349Cu;
            goto label_26349c;
        }
    }
    ctx->pc = 0x263478u;
label_263478:
    // 0x263478: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x263478u;
    {
        const bool branch_taken_0x263478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26347Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263478u;
        // 0x26347c: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263478) {
            ctx->pc = 0x26349Cu;
            goto label_26349c;
        }
    }
    ctx->pc = 0x263480u;
label_263480:
    // 0x263480: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x263480u;
    {
        const bool branch_taken_0x263480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263480u;
        // 0x263484: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263480) {
            ctx->pc = 0x26349Cu;
            goto label_26349c;
        }
    }
    ctx->pc = 0x263488u;
label_263488:
    // 0x263488: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x263488u;
    {
        const bool branch_taken_0x263488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26348Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263488u;
        // 0x26348c: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263488) {
            ctx->pc = 0x26349Cu;
            goto label_26349c;
        }
    }
    ctx->pc = 0x263490u;
label_263490:
    // 0x263490: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x263490u;
    {
        const bool branch_taken_0x263490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263490u;
        // 0x263494: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263490) {
            ctx->pc = 0x26349Cu;
            goto label_26349c;
        }
    }
    ctx->pc = 0x263498u;
label_263498:
    // 0x263498: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x263498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_26349c:
    // 0x26349c: 0x3e00008  jr          $ra
    ctx->pc = 0x26349Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2634A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26349Cu;
        // 0x2634a0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26349Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2634A4u;
    // 0x2634a4: 0x0  nop
    ctx->pc = 0x2634a4u;
    // NOP
}
