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

// Function: FUN_006a2480
// Address: 0x6a2480 - 0x6a2518
void FUN_006a2480_0x6a2480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a2480_0x6a2480");
#endif

    switch (ctx->pc) {
        case 0x6a2498u: goto label_6a2498;
        case 0x6a24acu: goto label_6a24ac;
        case 0x6a24b4u: goto label_6a24b4;
        case 0x6a24c8u: goto label_6a24c8;
        case 0x6a24e0u: goto label_6a24e0;
        case 0x6a24f4u: goto label_6a24f4;
        case 0x6a2504u: goto label_6a2504;
        default: break;
    }

    ctx->pc = 0x6a2480u;

    // 0x6a2480: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6a2480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6a2484: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6a2484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6a2488: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6a2488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6a248c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a248cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a2490: 0xc15709a  jal         func_55C268
    ctx->pc = 0x6A2490u;
    SET_GPR_U32(ctx, 31, 0x6A2498u);
    ctx->pc = 0x6A2494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2490u;
    // 0x6a2494: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x6A2490u, 0x6A2498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2498u;
label_6a2498:
    // 0x6a2498: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x6a2498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6a249c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A249Cu;
    {
        const bool branch_taken_0x6a249c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6a249c) {
            ctx->pc = 0x6A24ACu;
            goto label_6a24ac;
        }
    }
    ctx->pc = 0x6A24A4u;
    // 0x6a24a4: 0xc1a56ae  jal         func_695AB8
    ctx->pc = 0x6A24A4u;
    SET_GPR_U32(ctx, 31, 0x6A24ACu);
    ctx->pc = 0x6A24A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A24A4u;
    // 0x6a24a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695AB8u, 0x6A24A4u, 0x6A24ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A24ACu;
label_6a24ac:
    // 0x6a24ac: 0xc151454  jal         func_545150
    ctx->pc = 0x6A24ACu;
    SET_GPR_U32(ctx, 31, 0x6A24B4u);
    ctx->pc = 0x6A24B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A24ACu;
    // 0x6a24b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x6A24ACu, 0x6A24B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A24B4u;
label_6a24b4:
    // 0x6a24b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6a24b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a24b8: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x6A24B8u;
    {
        const bool branch_taken_0x6a24b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a24b8) {
            ctx->pc = 0x6A24ECu;
            goto label_6a24ec;
        }
    }
    ctx->pc = 0x6A24C0u;
    // 0x6a24c0: 0xc151478  jal         func_5451E0
    ctx->pc = 0x6A24C0u;
    SET_GPR_U32(ctx, 31, 0x6A24C8u);
    ctx->pc = 0x6A24C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A24C0u;
    // 0x6a24c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x6A24C0u, 0x6A24C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A24C8u;
label_6a24c8:
    // 0x6a24c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6a24c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a24cc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x6a24ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6a24d0: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6A24D0u;
    {
        const bool branch_taken_0x6a24d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6a24d0) {
            ctx->pc = 0x6A24E4u;
            goto label_6a24e4;
        }
    }
    ctx->pc = 0x6A24D8u;
    // 0x6a24d8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6A24D8u;
    SET_GPR_U32(ctx, 31, 0x6A24E0u);
    ctx->pc = 0x6A24DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A24D8u;
    // 0x6a24dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6A24D8u, 0x6A24E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A24E0u;
label_6a24e0:
    // 0x6a24e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6a24e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6a24e4:
    // 0x6a24e4: 0x52000008  beql        $s0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x6A24E4u;
    {
        const bool branch_taken_0x6a24e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a24e4) {
            ctx->pc = 0x6A24E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A24E4u;
            // 0x6a24e8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A2508u;
            goto label_6a2508;
        }
    }
    ctx->pc = 0x6A24ECu;
label_6a24ec:
    // 0x6a24ec: 0xc175d3c  jal         func_5D74F0
    ctx->pc = 0x6A24ECu;
    SET_GPR_U32(ctx, 31, 0x6A24F4u);
    ctx->pc = 0x6A24F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A24ECu;
    // 0x6a24f0: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D74F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D74F0u, 0x6A24ECu, 0x6A24F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A24F4u;
label_6a24f4:
    // 0x6a24f4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6A24F4u;
    {
        const bool branch_taken_0x6a24f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a24f4) {
            ctx->pc = 0x6A24F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A24F4u;
            // 0x6a24f8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A2508u;
            goto label_6a2508;
        }
    }
    ctx->pc = 0x6A24FCu;
    // 0x6a24fc: 0xc175d02  jal         func_5D7408
    ctx->pc = 0x6A24FCu;
    SET_GPR_U32(ctx, 31, 0x6A2504u);
    ctx->pc = 0x6A2500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A24FCu;
    // 0x6a2500: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7408u, 0x6A24FCu, 0x6A2504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2504u;
label_6a2504:
    // 0x6a2504: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6a2504u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6a2508:
    // 0x6a2508: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6a2508u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a250c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a250cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a2510: 0x3e00008  jr          $ra
    ctx->pc = 0x6A2510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A2514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2510u;
        // 0x6a2514: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A2510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A2518u;
}
