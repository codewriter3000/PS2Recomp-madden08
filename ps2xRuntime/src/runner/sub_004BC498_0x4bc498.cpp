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

// Function: sub_004BC498
// Address: 0x4bc498 - 0x4bc518
void sub_004BC498_0x4bc498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004BC498_0x4bc498");
#endif

    switch (ctx->pc) {
        case 0x4bc4b8u: goto label_4bc4b8;
        case 0x4bc4d0u: goto label_4bc4d0;
        case 0x4bc4e0u: goto label_4bc4e0;
        case 0x4bc4fcu: goto label_4bc4fc;
        default: break;
    }

    ctx->pc = 0x4bc498u;

    // 0x4bc498: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4bc498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4bc49c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4bc49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4bc4a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4bc4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4bc4a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4bc4a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc4a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4bc4a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4bc4ac: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x4bc4acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4bc4b0: 0xc14745a  jal         func_51D168
    ctx->pc = 0x4BC4B0u;
    SET_GPR_U32(ctx, 31, 0x4BC4B8u);
    ctx->pc = 0x4BC4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC4B0u;
    // 0x4bc4b4: 0x9224003c  lbu         $a0, 0x3C($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x4BC4B0u, 0x4BC4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC4B8u;
label_4bc4b8:
    // 0x4bc4b8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4bc4b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc4bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bc4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc4c0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4bc4c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc4c4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x4bc4c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bc4c8: 0xc12f04a  jal         func_4BC128
    ctx->pc = 0x4BC4C8u;
    SET_GPR_U32(ctx, 31, 0x4BC4D0u);
    ctx->pc = 0x4BC4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC4C8u;
    // 0x4bc4cc: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BC128u, 0x4BC4C8u, 0x4BC4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC4D0u;
label_4bc4d0:
    // 0x4bc4d0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BC4D0u;
    {
        const bool branch_taken_0x4bc4d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BC4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC4D0u;
        // 0x4bc4d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc4d0) {
            ctx->pc = 0x4BC4E8u;
            goto label_4bc4e8;
        }
    }
    ctx->pc = 0x4BC4D8u;
    // 0x4bc4d8: 0xc138ede  jal         func_4E3B78
    ctx->pc = 0x4BC4D8u;
    SET_GPR_U32(ctx, 31, 0x4BC4E0u);
    ctx->pc = 0x4BC4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC4D8u;
    // 0x4bc4dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E3B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E3B78u, 0x4BC4D8u, 0x4BC4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC4E0u;
label_4bc4e0:
    // 0x4bc4e0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4BC4E0u;
    {
        const bool branch_taken_0x4bc4e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BC4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC4E0u;
        // 0x4bc4e4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bc4e0) {
            ctx->pc = 0x4BC504u;
            goto label_4bc504;
        }
    }
    ctx->pc = 0x4BC4E8u;
label_4bc4e8:
    // 0x4bc4e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4bc4e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc4ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4bc4ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc4f0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4bc4f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bc4f4: 0xc12efe0  jal         func_4BBF80
    ctx->pc = 0x4BC4F4u;
    SET_GPR_U32(ctx, 31, 0x4BC4FCu);
    ctx->pc = 0x4BC4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BC4F4u;
    // 0x4bc4f8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BBF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BBF80u, 0x4BC4F4u, 0x4BC4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BC4FCu;
label_4bc4fc:
    // 0x4bc4fc: 0xa6220038  sh          $v0, 0x38($s1)
    ctx->pc = 0x4bc4fcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 56), (uint16_t)GPR_U32(ctx, 2));
    // 0x4bc500: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4bc500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4bc504:
    // 0x4bc504: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4bc504u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bc508: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bc508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bc50c: 0x3e00008  jr          $ra
    ctx->pc = 0x4BC50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BC510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BC50Cu;
        // 0x4bc510: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BC50Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BC514u;
    // 0x4bc514: 0x0  nop
    ctx->pc = 0x4bc514u;
    // NOP
}
