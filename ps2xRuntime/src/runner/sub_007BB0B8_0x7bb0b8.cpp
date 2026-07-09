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

// Function: sub_007BB0B8
// Address: 0x7bb0b8 - 0x7bb150
void sub_007BB0B8_0x7bb0b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BB0B8_0x7bb0b8");
#endif

    switch (ctx->pc) {
        case 0x7bb0f4u: goto label_7bb0f4;
        case 0x7bb0fcu: goto label_7bb0fc;
        case 0x7bb118u: goto label_7bb118;
        case 0x7bb124u: goto label_7bb124;
        default: break;
    }

    ctx->pc = 0x7bb0b8u;

    // 0x7bb0b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7bb0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7bb0bc: 0x93821b80  lbu         $v0, 0x1B80($gp)
    ctx->pc = 0x7bb0bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7040)));
    // 0x7bb0c0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7bb0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7bb0c4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7bb0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7bb0c8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7bb0c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb0cc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7bb0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7bb0d0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7bb0d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb0d4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7bb0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7bb0d8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7bb0d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb0dc: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7BB0DCu;
    {
        const bool branch_taken_0x7bb0dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BB0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB0DCu;
        // 0x7bb0e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb0dc) {
            ctx->pc = 0x7BB12Cu;
            goto label_7bb12c;
        }
    }
    ctx->pc = 0x7BB0E4u;
    // 0x7bb0e4: 0x3c100095  lui         $s0, 0x95
    ctx->pc = 0x7bb0e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
    // 0x7bb0e8: 0x26107990  addiu       $s0, $s0, 0x7990
    ctx->pc = 0x7bb0e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31120));
    // 0x7bb0ec: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7BB0ECu;
    SET_GPR_U32(ctx, 31, 0x7BB0F4u);
    ctx->pc = 0x7BB0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB0ECu;
    // 0x7bb0f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7BB0ECu, 0x7BB0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB0F4u;
label_7bb0f4:
    // 0x7bb0f4: 0xc1eeb52  jal         func_7BAD48
    ctx->pc = 0x7BB0F4u;
    SET_GPR_U32(ctx, 31, 0x7BB0FCu);
    ctx->pc = 0x7BB0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB0F4u;
    // 0x7bb0f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BAD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BAD48u, 0x7BB0F4u, 0x7BB0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB0FCu;
label_7bb0fc:
    // 0x7bb0fc: 0x8e230068  lw          $v1, 0x68($s1)
    ctx->pc = 0x7bb0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x7bb100: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7bb100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb104: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7bb104u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb108: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7bb108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb10c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x7bb10cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x7bb110: 0xc208d64  jal         func_823590
    ctx->pc = 0x7BB110u;
    SET_GPR_U32(ctx, 31, 0x7BB118u);
    ctx->pc = 0x7BB114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB110u;
    // 0x7bb114: 0xae230068  sw          $v1, 0x68($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x823590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823590u, 0x7BB110u, 0x7BB118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB118u;
label_7bb118:
    // 0x7bb118: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7bb118u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bb11c: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7BB11Cu;
    SET_GPR_U32(ctx, 31, 0x7BB124u);
    ctx->pc = 0x7BB120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB11Cu;
    // 0x7bb120: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7BB11Cu, 0x7BB124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB124u;
label_7bb124:
    // 0x7bb124: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7BB124u;
    {
        const bool branch_taken_0x7bb124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BB128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB124u;
        // 0x7bb128: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bb124) {
            ctx->pc = 0x7BB130u;
            goto label_7bb130;
        }
    }
    ctx->pc = 0x7BB12Cu;
label_7bb12c:
    // 0x7bb12c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7bb12cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7bb130:
    // 0x7bb130: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7bb130u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7bb134: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7bb134u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7bb138: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7bb138u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bb13c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7bb13cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bb140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bb140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bb144: 0x3e00008  jr          $ra
    ctx->pc = 0x7BB144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BB148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB144u;
        // 0x7bb148: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BB144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BB14Cu;
    // 0x7bb14c: 0x0  nop
    ctx->pc = 0x7bb14cu;
    // NOP
}
