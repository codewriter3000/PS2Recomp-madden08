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

// Function: FUN_003ac6a0
// Address: 0x3ac6a0 - 0x3ac750
void FUN_003ac6a0_0x3ac6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ac6a0_0x3ac6a0");
#endif

    switch (ctx->pc) {
        case 0x3ac6a0u: goto label_3ac6a0;
        case 0x3ac6a4u: goto label_3ac6a4;
        case 0x3ac6a8u: goto label_3ac6a8;
        case 0x3ac6acu: goto label_3ac6ac;
        case 0x3ac6b0u: goto label_3ac6b0;
        case 0x3ac6b4u: goto label_3ac6b4;
        case 0x3ac6b8u: goto label_3ac6b8;
        case 0x3ac6bcu: goto label_3ac6bc;
        case 0x3ac6c0u: goto label_3ac6c0;
        case 0x3ac6c4u: goto label_3ac6c4;
        case 0x3ac6c8u: goto label_3ac6c8;
        case 0x3ac6ccu: goto label_3ac6cc;
        case 0x3ac6d0u: goto label_3ac6d0;
        case 0x3ac6d4u: goto label_3ac6d4;
        case 0x3ac6d8u: goto label_3ac6d8;
        case 0x3ac6dcu: goto label_3ac6dc;
        case 0x3ac6e0u: goto label_3ac6e0;
        case 0x3ac6e4u: goto label_3ac6e4;
        case 0x3ac6e8u: goto label_3ac6e8;
        case 0x3ac6ecu: goto label_3ac6ec;
        case 0x3ac6f0u: goto label_3ac6f0;
        case 0x3ac6f4u: goto label_3ac6f4;
        case 0x3ac6f8u: goto label_3ac6f8;
        case 0x3ac6fcu: goto label_3ac6fc;
        case 0x3ac700u: goto label_3ac700;
        case 0x3ac704u: goto label_3ac704;
        case 0x3ac708u: goto label_3ac708;
        case 0x3ac70cu: goto label_3ac70c;
        case 0x3ac710u: goto label_3ac710;
        case 0x3ac714u: goto label_3ac714;
        case 0x3ac718u: goto label_3ac718;
        case 0x3ac71cu: goto label_3ac71c;
        case 0x3ac720u: goto label_3ac720;
        case 0x3ac724u: goto label_3ac724;
        case 0x3ac728u: goto label_3ac728;
        case 0x3ac72cu: goto label_3ac72c;
        case 0x3ac730u: goto label_3ac730;
        case 0x3ac734u: goto label_3ac734;
        case 0x3ac738u: goto label_3ac738;
        case 0x3ac73cu: goto label_3ac73c;
        case 0x3ac740u: goto label_3ac740;
        case 0x3ac744u: goto label_3ac744;
        case 0x3ac748u: goto label_3ac748;
        case 0x3ac74cu: goto label_3ac74c;
        default: break;
    }

    ctx->pc = 0x3ac6a0u;

label_3ac6a0:
    // 0x3ac6a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ac6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3ac6a4:
    // 0x3ac6a4: 0x8f8542d0  lw          $a1, 0x42D0($gp)
    ctx->pc = 0x3ac6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17104)));
label_3ac6a8:
    // 0x3ac6a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ac6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3ac6ac:
    // 0x3ac6ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ac6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3ac6b0:
    // 0x3ac6b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ac6b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ac6b4:
    // 0x3ac6b4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3ac6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3ac6b8:
    // 0x3ac6b8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3ac6b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3ac6bc:
    // 0x3ac6bc: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3ac6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3ac6c0:
    // 0x3ac6c0: 0x40f809  jalr        $v0
label_3ac6c4:
    if (ctx->pc == 0x3AC6C4u) {
        ctx->pc = 0x3AC6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC6C0u;
        // 0x3ac6c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC6C8u;
        goto label_3ac6c8;
    }
    ctx->pc = 0x3AC6C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AC6C8u);
        ctx->pc = 0x3AC6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC6C0u;
        // 0x3ac6c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC6C0u, 0x3AC6C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AC6C8u;
label_3ac6c8:
    // 0x3ac6c8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3ac6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3ac6cc:
    // 0x3ac6cc: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3ac6ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3ac6d0:
    // 0x3ac6d0: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x3ac6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3ac6d4:
    // 0x3ac6d4: 0xa0f809  jalr        $a1
label_3ac6d8:
    if (ctx->pc == 0x3AC6D8u) {
        ctx->pc = 0x3AC6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC6D4u;
        // 0x3ac6d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC6DCu;
        goto label_3ac6dc;
    }
    ctx->pc = 0x3AC6D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3AC6DCu);
        ctx->pc = 0x3AC6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC6D4u;
        // 0x3ac6d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC6D4u, 0x3AC6DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AC6DCu;
label_3ac6dc:
    // 0x3ac6dc: 0xc0df54c  jal         func_37D530
label_3ac6e0:
    if (ctx->pc == 0x3AC6E0u) {
        ctx->pc = 0x3AC6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC6DCu;
        // 0x3ac6e0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC6E4u;
        goto label_3ac6e4;
    }
    ctx->pc = 0x3AC6DCu;
    SET_GPR_U32(ctx, 31, 0x3AC6E4u);
    ctx->pc = 0x3AC6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC6DCu;
    // 0x3ac6e0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3AC6DCu, 0x3AC6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC6E4u;
label_3ac6e4:
    // 0x3ac6e4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3ac6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3ac6e8:
    // 0x3ac6e8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3ac6e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3ac6ec:
    // 0x3ac6ec: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3ac6ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3ac6f0:
    // 0x3ac6f0: 0xa0f809  jalr        $a1
label_3ac6f4:
    if (ctx->pc == 0x3AC6F4u) {
        ctx->pc = 0x3AC6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC6F0u;
        // 0x3ac6f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC6F8u;
        goto label_3ac6f8;
    }
    ctx->pc = 0x3AC6F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3AC6F8u);
        ctx->pc = 0x3AC6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC6F0u;
        // 0x3ac6f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC6F0u, 0x3AC6F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AC6F8u;
label_3ac6f8:
    // 0x3ac6f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ac6f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ac6fc:
    // 0x3ac6fc: 0x8f853060  lw          $a1, 0x3060($gp)
    ctx->pc = 0x3ac6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12384)));
label_3ac700:
    // 0x3ac700: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3ac700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3ac704:
    // 0x3ac704: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3ac704u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3ac708:
    // 0x3ac708: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3ac708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3ac70c:
    // 0x3ac70c: 0x40f809  jalr        $v0
label_3ac710:
    if (ctx->pc == 0x3AC710u) {
        ctx->pc = 0x3AC710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC70Cu;
        // 0x3ac710: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC714u;
        goto label_3ac714;
    }
    ctx->pc = 0x3AC70Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AC714u);
        ctx->pc = 0x3AC710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC70Cu;
        // 0x3ac710: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC70Cu, 0x3AC714u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AC714u;
label_3ac714:
    // 0x3ac714: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ac714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ac718:
    // 0x3ac718: 0xc0dfde4  jal         func_37F790
label_3ac71c:
    if (ctx->pc == 0x3AC71Cu) {
        ctx->pc = 0x3AC71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC718u;
        // 0x3ac71c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC720u;
        goto label_3ac720;
    }
    ctx->pc = 0x3AC718u;
    SET_GPR_U32(ctx, 31, 0x3AC720u);
    ctx->pc = 0x3AC71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC718u;
    // 0x3ac71c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F790u, 0x3AC718u, 0x3AC720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC720u;
label_3ac720:
    // 0x3ac720: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3ac720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3ac724:
    // 0x3ac724: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3ac724u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3ac728:
    // 0x3ac728: 0x24a57290  addiu       $a1, $a1, 0x7290
    ctx->pc = 0x3ac728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29328));
label_3ac72c:
    // 0x3ac72c: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3ac72cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3ac730:
    // 0x3ac730: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3ac730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3ac734:
    // 0x3ac734: 0x40f809  jalr        $v0
label_3ac738:
    if (ctx->pc == 0x3AC738u) {
        ctx->pc = 0x3AC738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC734u;
        // 0x3ac738: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC73Cu;
        goto label_3ac73c;
    }
    ctx->pc = 0x3AC734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AC73Cu);
        ctx->pc = 0x3AC738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC734u;
        // 0x3ac738: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC734u, 0x3AC73Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AC73Cu;
label_3ac73c:
    // 0x3ac73c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ac73cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ac740:
    // 0x3ac740: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ac740u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ac744:
    // 0x3ac744: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ac748:
    // 0x3ac748: 0x3e00008  jr          $ra
label_3ac74c:
    if (ctx->pc == 0x3AC74Cu) {
        ctx->pc = 0x3AC74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC748u;
        // 0x3ac74c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC750u;
        goto label_fallthrough_0x3ac748;
    }
    ctx->pc = 0x3AC748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC748u;
        // 0x3ac74c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ac748:
    ctx->pc = 0x3AC750u;
}
