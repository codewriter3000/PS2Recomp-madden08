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

// Function: FUN_0032e930
// Address: 0x32e930 - 0x32e9b0
void FUN_0032e930_0x32e930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032e930_0x32e930");
#endif

    switch (ctx->pc) {
        case 0x32e968u: goto label_32e968;
        case 0x32e974u: goto label_32e974;
        case 0x32e98cu: goto label_32e98c;
        case 0x32e994u: goto label_32e994;
        case 0x32e99cu: goto label_32e99c;
        default: break;
    }

    ctx->pc = 0x32e930u;

    // 0x32e930: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32e930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32e934: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32e934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32e938: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32e938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x32e93c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32e93cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e940: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32e940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32e944: 0x8e230198  lw          $v1, 0x198($s1)
    ctx->pc = 0x32e944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 408)));
    // 0x32e948: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x32E948u;
    {
        const bool branch_taken_0x32e948 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x32e948) {
            ctx->pc = 0x32E98Cu;
            goto label_32e98c;
        }
    }
    ctx->pc = 0x32E950u;
    // 0x32e950: 0x8c62fff0  lw          $v0, -0x10($v1)
    ctx->pc = 0x32e950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967280)));
    // 0x32e954: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x32e954u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x32e958: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x32e958u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x32e95c: 0x50700009  beql        $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x32E95Cu;
    {
        const bool branch_taken_0x32e95c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x32e95c) {
            ctx->pc = 0x32E960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32E95Cu;
            // 0x32e960: 0x8e240198  lw          $a0, 0x198($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 408)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32E984u;
            goto label_32e984;
        }
    }
    ctx->pc = 0x32E964u;
    // 0x32e964: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x32e964u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
label_32e968:
    // 0x32e968: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32e968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32e96c: 0xc0cb556  jal         func_32D558
    ctx->pc = 0x32E96Cu;
    SET_GPR_U32(ctx, 31, 0x32E974u);
    ctx->pc = 0x32E970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E96Cu;
    // 0x32e970: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32D558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32D558u, 0x32E96Cu, 0x32E974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E974u;
label_32e974:
    // 0x32e974: 0x8e220198  lw          $v0, 0x198($s1)
    ctx->pc = 0x32e974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 408)));
    // 0x32e978: 0x1450fffb  bne         $v0, $s0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x32E978u;
    {
        const bool branch_taken_0x32e978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x32E97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E978u;
        // 0x32e97c: 0x2610fff0  addiu       $s0, $s0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e978) {
            ctx->pc = 0x32E968u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32e968;
        }
    }
    ctx->pc = 0x32E980u;
    // 0x32e980: 0x8e240198  lw          $a0, 0x198($s1)
    ctx->pc = 0x32e980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 408)));
label_32e984:
    // 0x32e984: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x32E984u;
    SET_GPR_U32(ctx, 31, 0x32E98Cu);
    ctx->pc = 0x32E988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E984u;
    // 0x32e988: 0x2484fff0  addiu       $a0, $a0, -0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x32E984u, 0x32E98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E98Cu;
label_32e98c:
    // 0x32e98c: 0xc0cc292  jal         func_330A48
    ctx->pc = 0x32E98Cu;
    SET_GPR_U32(ctx, 31, 0x32E994u);
    ctx->pc = 0x330A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x330A48u, 0x32E98Cu, 0x32E994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E994u;
label_32e994:
    // 0x32e994: 0xc0cc270  jal         func_3309C0
    ctx->pc = 0x32E994u;
    SET_GPR_U32(ctx, 31, 0x32E99Cu);
    ctx->pc = 0x32E998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E994u;
    // 0x32e998: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3309C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3309C0u, 0x32E994u, 0x32E99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E99Cu;
label_32e99c:
    // 0x32e99c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32e99cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32e9a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32e9a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32e9a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32e9a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32e9a8: 0x3e00008  jr          $ra
    ctx->pc = 0x32E9A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32E9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E9A8u;
        // 0x32e9ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32E9A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32E9B0u;
}
