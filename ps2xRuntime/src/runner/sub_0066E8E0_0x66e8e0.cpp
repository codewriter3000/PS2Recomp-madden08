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

// Function: sub_0066E8E0
// Address: 0x66e8e0 - 0x66e970
void sub_0066E8E0_0x66e8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066E8E0_0x66e8e0");
#endif

    switch (ctx->pc) {
        case 0x66e8fcu: goto label_66e8fc;
        case 0x66e908u: goto label_66e908;
        case 0x66e91cu: goto label_66e91c;
        case 0x66e93cu: goto label_66e93c;
        case 0x66e948u: goto label_66e948;
        case 0x66e950u: goto label_66e950;
        default: break;
    }

    ctx->pc = 0x66e8e0u;

    // 0x66e8e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x66e8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x66e8e4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x66e8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x66e8e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x66e8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x66e8ec: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x66e8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x66e8f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66e8f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66e8f4: 0xc1fdd5c  jal         func_7F7570
    ctx->pc = 0x66E8F4u;
    SET_GPR_U32(ctx, 31, 0x66E8FCu);
    ctx->pc = 0x66E8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E8F4u;
    // 0x66e8f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7570u, 0x66E8F4u, 0x66E8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E8FCu;
label_66e8fc:
    // 0x66e8fc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x66e8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x66e900: 0xc1fdd60  jal         func_7F7580
    ctx->pc = 0x66E900u;
    SET_GPR_U32(ctx, 31, 0x66E908u);
    ctx->pc = 0x66E904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E900u;
    // 0x66e904: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7580u, 0x66E900u, 0x66E908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E908u;
label_66e908:
    // 0x66e908: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x66e908u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x66e90c: 0x8f85a4d8  lw          $a1, -0x5B28($gp)
    ctx->pc = 0x66e90cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943960)));
    // 0x66e910: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x66e910u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e914: 0xc1fe16a  jal         func_7F85A8
    ctx->pc = 0x66E914u;
    SET_GPR_U32(ctx, 31, 0x66E91Cu);
    ctx->pc = 0x66E918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E914u;
    // 0x66e918: 0x34845453  ori         $a0, $a0, 0x5453 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21587);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F85A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F85A8u, 0x66E914u, 0x66E91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E91Cu;
label_66e91c:
    // 0x66e91c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66e91cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e920: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x66E920u;
    {
        const bool branch_taken_0x66e920 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x66E924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E920u;
        // 0x66e924: 0x3c044144  lui         $a0, 0x4144 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66e920) {
            ctx->pc = 0x66E940u;
            goto label_66e940;
        }
    }
    ctx->pc = 0x66E928u;
    // 0x66e928: 0x8f85a4dc  lw          $a1, -0x5B24($gp)
    ctx->pc = 0x66e928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943964)));
    // 0x66e92c: 0x8f86a4e0  lw          $a2, -0x5B20($gp)
    ctx->pc = 0x66e92cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943968)));
    // 0x66e930: 0x34845453  ori         $a0, $a0, 0x5453
    ctx->pc = 0x66e930u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21587);
    // 0x66e934: 0xc1fddb0  jal         func_7F76C0
    ctx->pc = 0x66E934u;
    SET_GPR_U32(ctx, 31, 0x66E93Cu);
    ctx->pc = 0x66E938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E934u;
    // 0x66e938: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76C0u, 0x66E934u, 0x66E93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E93Cu;
label_66e93c:
    // 0x66e93c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66e93cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_66e940:
    // 0x66e940: 0xc1fdd5c  jal         func_7F7570
    ctx->pc = 0x66E940u;
    SET_GPR_U32(ctx, 31, 0x66E948u);
    ctx->pc = 0x66E944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E940u;
    // 0x66e944: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7570u, 0x66E940u, 0x66E948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E948u;
label_66e948:
    // 0x66e948: 0xc1fdd60  jal         func_7F7580
    ctx->pc = 0x66E948u;
    SET_GPR_U32(ctx, 31, 0x66E950u);
    ctx->pc = 0x66E94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E948u;
    // 0x66e94c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7580u, 0x66E948u, 0x66E950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E950u;
label_66e950:
    // 0x66e950: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x66e950u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e954: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x66e954u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66e958: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x66e958u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66e95c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x66e95cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66e960: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66e960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66e964: 0x3e00008  jr          $ra
    ctx->pc = 0x66E964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66E968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E964u;
        // 0x66e968: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66E964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66E96Cu;
    // 0x66e96c: 0x0  nop
    ctx->pc = 0x66e96cu;
    // NOP
}
