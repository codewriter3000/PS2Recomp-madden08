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

// Function: sub_0034F6D0
// Address: 0x34f6d0 - 0x34f738
void sub_0034F6D0_0x34f6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034F6D0_0x34f6d0");
#endif

    switch (ctx->pc) {
        case 0x34f6d0u: goto label_34f6d0;
        case 0x34f6d4u: goto label_34f6d4;
        case 0x34f6d8u: goto label_34f6d8;
        case 0x34f6dcu: goto label_34f6dc;
        case 0x34f6e0u: goto label_34f6e0;
        case 0x34f6e4u: goto label_34f6e4;
        case 0x34f6e8u: goto label_34f6e8;
        case 0x34f6ecu: goto label_34f6ec;
        case 0x34f6f0u: goto label_34f6f0;
        case 0x34f6f4u: goto label_34f6f4;
        case 0x34f6f8u: goto label_34f6f8;
        case 0x34f6fcu: goto label_34f6fc;
        case 0x34f700u: goto label_34f700;
        case 0x34f704u: goto label_34f704;
        case 0x34f708u: goto label_34f708;
        case 0x34f70cu: goto label_34f70c;
        case 0x34f710u: goto label_34f710;
        case 0x34f714u: goto label_34f714;
        case 0x34f718u: goto label_34f718;
        case 0x34f71cu: goto label_34f71c;
        case 0x34f720u: goto label_34f720;
        case 0x34f724u: goto label_34f724;
        case 0x34f728u: goto label_34f728;
        case 0x34f72cu: goto label_34f72c;
        case 0x34f730u: goto label_34f730;
        case 0x34f734u: goto label_34f734;
        default: break;
    }

    ctx->pc = 0x34f6d0u;

label_34f6d0:
    // 0x34f6d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x34f6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_34f6d4:
    // 0x34f6d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x34f6d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_34f6d8:
    // 0x34f6d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34f6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_34f6dc:
    // 0x34f6dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x34f6dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34f6e0:
    // 0x34f6e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34f6e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34f6e4:
    // 0x34f6e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34f6e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34f6e8:
    // 0x34f6e8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x34f6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34f6ec:
    // 0x34f6ec: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x34f6ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_34f6f0:
    // 0x34f6f0: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x34f6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_34f6f4:
    // 0x34f6f4: 0x40f809  jalr        $v0
label_34f6f8:
    if (ctx->pc == 0x34F6F8u) {
        ctx->pc = 0x34F6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F6F4u;
        // 0x34f6f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F6FCu;
        goto label_34f6fc;
    }
    ctx->pc = 0x34F6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34F6FCu);
        ctx->pc = 0x34F6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F6F4u;
        // 0x34f6f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34F6F4u, 0x34F6FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34F6FCu;
label_34f6fc:
    // 0x34f6fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34f6fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34f700:
    // 0x34f700: 0xc0d3b94  jal         func_34EE50
label_34f704:
    if (ctx->pc == 0x34F704u) {
        ctx->pc = 0x34F704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F700u;
        // 0x34f704: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F708u;
        goto label_34f708;
    }
    ctx->pc = 0x34F700u;
    SET_GPR_U32(ctx, 31, 0x34F708u);
    ctx->pc = 0x34F704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F700u;
    // 0x34f704: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EE50u, 0x34F700u, 0x34F708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F708u;
label_34f708:
    // 0x34f708: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x34f708u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_34f70c:
    // 0x34f70c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34f70cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34f710:
    // 0x34f710: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x34f710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_34f714:
    // 0x34f714: 0x8c44005c  lw          $a0, 0x5C($v0)
    ctx->pc = 0x34f714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_34f718:
    // 0x34f718: 0xc116fac  jal         func_45BEB0
label_34f71c:
    if (ctx->pc == 0x34F71Cu) {
        ctx->pc = 0x34F71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F718u;
        // 0x34f71c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F720u;
        goto label_34f720;
    }
    ctx->pc = 0x34F718u;
    SET_GPR_U32(ctx, 31, 0x34F720u);
    ctx->pc = 0x34F71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F718u;
    // 0x34f71c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEB0u, 0x34F718u, 0x34F720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F720u;
label_34f720:
    // 0x34f720: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x34f720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34f724:
    // 0x34f724: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34f724u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34f728:
    // 0x34f728: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34f728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34f72c:
    // 0x34f72c: 0x3e00008  jr          $ra
label_34f730:
    if (ctx->pc == 0x34F730u) {
        ctx->pc = 0x34F730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F72Cu;
        // 0x34f730: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F734u;
        goto label_34f734;
    }
    ctx->pc = 0x34F72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34F730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F72Cu;
        // 0x34f730: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34F72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34F734u;
label_34f734:
    // 0x34f734: 0x0  nop
    ctx->pc = 0x34f734u;
    // NOP
}
