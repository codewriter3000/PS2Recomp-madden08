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

// Function: FUN_004175e0
// Address: 0x4175e0 - 0x417638
void FUN_004175e0_0x4175e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004175e0_0x4175e0");
#endif

    switch (ctx->pc) {
        case 0x417610u: goto label_417610;
        case 0x417620u: goto label_417620;
        case 0x417628u: goto label_417628;
        default: break;
    }

    ctx->pc = 0x4175e0u;

    // 0x4175e0: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x4175e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4175e4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x4175e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4175e8: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x4175e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x4175ec: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4175ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4175f0: 0x34840001  ori         $a0, $a0, 0x1
    ctx->pc = 0x4175f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    // 0x4175f4: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x4175f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x4175f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4175f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4175fc: 0x852825  or          $a1, $a0, $a1
    ctx->pc = 0x4175fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x417600: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x417600u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x417604: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x417604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x417608: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x417608u;
    SET_GPR_U32(ctx, 31, 0x417610u);
    ctx->pc = 0x41760Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417608u;
    // 0x41760c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x417608u, 0x417610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417610u;
label_417610:
    // 0x417610: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x417610u;
    {
        const bool branch_taken_0x417610 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x417614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417610u;
        // 0x417614: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x417610) {
            ctx->pc = 0x41762Cu;
            goto label_41762c;
        }
    }
    ctx->pc = 0x417618u;
    // 0x417618: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x417618u;
    SET_GPR_U32(ctx, 31, 0x417620u);
    ctx->pc = 0x41761Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417618u;
    // 0x41761c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x417618u, 0x417620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417620u;
label_417620:
    // 0x417620: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x417620u;
    SET_GPR_U32(ctx, 31, 0x417628u);
    ctx->pc = 0x417624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417620u;
    // 0x417624: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x417620u, 0x417628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417628u;
label_417628:
    // 0x417628: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x417628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_41762c:
    // 0x41762c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41762cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x417630: 0x3e00008  jr          $ra
    ctx->pc = 0x417630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x417634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417630u;
        // 0x417634: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x417630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x417638u;
}
