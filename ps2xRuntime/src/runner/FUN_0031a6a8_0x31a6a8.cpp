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

// Function: FUN_0031a6a8
// Address: 0x31a6a8 - 0x31a730
void FUN_0031a6a8_0x31a6a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031a6a8_0x31a6a8");
#endif

    switch (ctx->pc) {
        case 0x31a6a8u: goto label_31a6a8;
        case 0x31a6acu: goto label_31a6ac;
        case 0x31a6b0u: goto label_31a6b0;
        case 0x31a6b4u: goto label_31a6b4;
        case 0x31a6b8u: goto label_31a6b8;
        case 0x31a6bcu: goto label_31a6bc;
        case 0x31a6c0u: goto label_31a6c0;
        case 0x31a6c4u: goto label_31a6c4;
        case 0x31a6c8u: goto label_31a6c8;
        case 0x31a6ccu: goto label_31a6cc;
        case 0x31a6d0u: goto label_31a6d0;
        case 0x31a6d4u: goto label_31a6d4;
        case 0x31a6d8u: goto label_31a6d8;
        case 0x31a6dcu: goto label_31a6dc;
        case 0x31a6e0u: goto label_31a6e0;
        case 0x31a6e4u: goto label_31a6e4;
        case 0x31a6e8u: goto label_31a6e8;
        case 0x31a6ecu: goto label_31a6ec;
        case 0x31a6f0u: goto label_31a6f0;
        case 0x31a6f4u: goto label_31a6f4;
        case 0x31a6f8u: goto label_31a6f8;
        case 0x31a6fcu: goto label_31a6fc;
        case 0x31a700u: goto label_31a700;
        case 0x31a704u: goto label_31a704;
        case 0x31a708u: goto label_31a708;
        case 0x31a70cu: goto label_31a70c;
        case 0x31a710u: goto label_31a710;
        case 0x31a714u: goto label_31a714;
        case 0x31a718u: goto label_31a718;
        case 0x31a71cu: goto label_31a71c;
        case 0x31a720u: goto label_31a720;
        case 0x31a724u: goto label_31a724;
        case 0x31a728u: goto label_31a728;
        case 0x31a72cu: goto label_31a72c;
        default: break;
    }

    ctx->pc = 0x31a6a8u;

label_31a6a8:
    // 0x31a6a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31a6a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_31a6ac:
    // 0x31a6ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31a6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_31a6b0:
    // 0x31a6b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x31a6b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_31a6b4:
    // 0x31a6b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x31a6b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31a6b8:
    // 0x31a6b8: 0x92020018  lbu         $v0, 0x18($s0)
    ctx->pc = 0x31a6b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
label_31a6bc:
    // 0x31a6bc: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x31a6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_31a6c0:
    // 0x31a6c0: 0x92030018  lbu         $v1, 0x18($s0)
    ctx->pc = 0x31a6c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
label_31a6c4:
    // 0x31a6c4: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
label_31a6c8:
    if (ctx->pc == 0x31A6C8u) {
        ctx->pc = 0x31A6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A6C4u;
        // 0x31a6c8: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A6CCu;
        goto label_31a6cc;
    }
    ctx->pc = 0x31A6C4u;
    {
        const bool branch_taken_0x31a6c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A6C4u;
        // 0x31a6c8: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a6c4) {
            ctx->pc = 0x31A71Cu;
            goto label_31a71c;
        }
    }
    ctx->pc = 0x31A6CCu;
label_31a6cc:
    // 0x31a6cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x31a6ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31a6d0:
    // 0x31a6d0: 0xc0c81fc  jal         func_3207F0
label_31a6d4:
    if (ctx->pc == 0x31A6D4u) {
        ctx->pc = 0x31A6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A6D0u;
        // 0x31a6d4: 0x24a5bc20  addiu       $a1, $a1, -0x43E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949920));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A6D8u;
        goto label_31a6d8;
    }
    ctx->pc = 0x31A6D0u;
    SET_GPR_U32(ctx, 31, 0x31A6D8u);
    ctx->pc = 0x31A6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A6D0u;
    // 0x31a6d4: 0x24a5bc20  addiu       $a1, $a1, -0x43E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x31A6D0u, 0x31A6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A6D8u;
label_31a6d8:
    // 0x31a6d8: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x31a6d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31a6dc:
    // 0x31a6dc: 0xc0c45ce  jal         func_311738
label_31a6e0:
    if (ctx->pc == 0x31A6E0u) {
        ctx->pc = 0x31A6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A6DCu;
        // 0x31a6e0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A6E4u;
        goto label_31a6e4;
    }
    ctx->pc = 0x31A6DCu;
    SET_GPR_U32(ctx, 31, 0x31A6E4u);
    ctx->pc = 0x31A6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A6DCu;
    // 0x31a6e0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x31A6DCu, 0x31A6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A6E4u;
label_31a6e4:
    // 0x31a6e4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x31a6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31a6e8:
    // 0x31a6e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31a6e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31a6ec:
    // 0x31a6ec: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31a6ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31a6f0:
    // 0x31a6f0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31a6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31a6f4:
    // 0x31a6f4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31a6f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31a6f8:
    // 0x31a6f8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31a6fc:
    if (ctx->pc == 0x31A6FCu) {
        ctx->pc = 0x31A6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A6F8u;
        // 0x31a6fc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A700u;
        goto label_31a700;
    }
    ctx->pc = 0x31A6F8u;
    {
        const bool branch_taken_0x31a6f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31A6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A6F8u;
        // 0x31a6fc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a6f8) {
            ctx->pc = 0x31A714u;
            goto label_31a714;
        }
    }
    ctx->pc = 0x31A700u;
label_31a700:
    // 0x31a700: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31a700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31a704:
    // 0x31a704: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31a704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31a708:
    // 0x31a708: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31a708u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31a70c:
    // 0x31a70c: 0xa0f809  jalr        $a1
label_31a710:
    if (ctx->pc == 0x31A710u) {
        ctx->pc = 0x31A714u;
        goto label_31a714;
    }
    ctx->pc = 0x31A70Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31A714u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A70Cu, 0x31A714u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31A714u;
label_31a714:
    // 0x31a714: 0x10000002  b           . + 4 + (0x2 << 2)
label_31a718:
    if (ctx->pc == 0x31A718u) {
        ctx->pc = 0x31A718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A714u;
        // 0x31a718: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A71Cu;
        goto label_31a71c;
    }
    ctx->pc = 0x31A714u;
    {
        const bool branch_taken_0x31a714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A714u;
        // 0x31a718: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a714) {
            ctx->pc = 0x31A720u;
            goto label_31a720;
        }
    }
    ctx->pc = 0x31A71Cu;
label_31a71c:
    // 0x31a71c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31a71cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31a720:
    // 0x31a720: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31a720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31a724:
    // 0x31a724: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x31a724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_31a728:
    // 0x31a728: 0x3e00008  jr          $ra
label_31a72c:
    if (ctx->pc == 0x31A72Cu) {
        ctx->pc = 0x31A72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A728u;
        // 0x31a72c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31A730u;
        goto label_fallthrough_0x31a728;
    }
    ctx->pc = 0x31A728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31A72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A728u;
        // 0x31a72c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31a728:
    ctx->pc = 0x31A730u;
}
