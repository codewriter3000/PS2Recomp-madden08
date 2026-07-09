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

// Function: sub_0027F850
// Address: 0x27f850 - 0x27f8d0
void sub_0027F850_0x27f850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027F850_0x27f850");
#endif

    switch (ctx->pc) {
        case 0x27f878u: goto label_27f878;
        case 0x27f888u: goto label_27f888;
        case 0x27f890u: goto label_27f890;
        case 0x27f8bcu: goto label_27f8bc;
        default: break;
    }

    ctx->pc = 0x27f850u;

    // 0x27f850: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x27f850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x27f854: 0x2c830021  sltiu       $v1, $a0, 0x21
    ctx->pc = 0x27f854u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x27f858: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x27f858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x27f85c: 0x24100020  addiu       $s0, $zero, 0x20
    ctx->pc = 0x27f85cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x27f860: 0x9782f400  lhu         $v0, -0xC00($gp)
    ctx->pc = 0x27f860u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964224)));
    // 0x27f864: 0x83800b  movn        $s0, $a0, $v1
    ctx->pc = 0x27f864u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
    // 0x27f868: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x27f868u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x27f86c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x27F86Cu;
    {
        const bool branch_taken_0x27f86c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27F870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F86Cu;
        // 0x27f870: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f86c) {
            ctx->pc = 0x27F8A8u;
            goto label_27f8a8;
        }
    }
    ctx->pc = 0x27F874u;
    // 0x27f874: 0x9782f400  lhu         $v0, -0xC00($gp)
    ctx->pc = 0x27f874u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964224)));
label_27f878:
    // 0x27f878: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x27f878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x27f87c: 0xa782f402  sh          $v0, -0xBFE($gp)
    ctx->pc = 0x27f87cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964226), (uint16_t)GPR_U32(ctx, 2));
    // 0x27f880: 0xc09fec6  jal         func_27FB18
    ctx->pc = 0x27F880u;
    SET_GPR_U32(ctx, 31, 0x27F888u);
    ctx->pc = 0x27F884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F880u;
    // 0x27f884: 0xa783f400  sh          $v1, -0xC00($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964224), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27FB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27FB18u, 0x27F880u, 0x27F888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F888u;
label_27f888:
    // 0x27f888: 0xc09ff4e  jal         func_27FD38
    ctx->pc = 0x27F888u;
    SET_GPR_U32(ctx, 31, 0x27F890u);
    ctx->pc = 0x27F88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F888u;
    // 0x27f88c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27FD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27FD38u, 0x27F888u, 0x27F890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F890u;
label_27f890:
    // 0x27f890: 0x9782f400  lhu         $v0, -0xC00($gp)
    ctx->pc = 0x27f890u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964224)));
    // 0x27f894: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x27f894u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x27f898: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x27F898u;
    {
        const bool branch_taken_0x27f898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27F89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F898u;
        // 0x27f89c: 0x9782f400  lhu         $v0, -0xC00($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f898) {
            ctx->pc = 0x27F878u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_27f878;
        }
    }
    ctx->pc = 0x27F8A0u;
    // 0x27f8a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x27F8A0u;
    {
        const bool branch_taken_0x27f8a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27F8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F8A0u;
        // 0x27f8a4: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f8a0) {
            ctx->pc = 0x27F8B0u;
            goto label_27f8b0;
        }
    }
    ctx->pc = 0x27F8A8u;
label_27f8a8:
    // 0x27f8a8: 0xa790f400  sh          $s0, -0xC00($gp)
    ctx->pc = 0x27f8a8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964224), (uint16_t)GPR_U32(ctx, 16));
    // 0x27f8ac: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x27f8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_27f8b0:
    // 0x27f8b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27f8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f8b4: 0xc09ff28  jal         func_27FCA0
    ctx->pc = 0x27F8B4u;
    SET_GPR_U32(ctx, 31, 0x27F8BCu);
    ctx->pc = 0x27F8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F8B4u;
    // 0x27f8b8: 0xa782f402  sh          $v0, -0xBFE($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964226), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27FCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27FCA0u, 0x27F8B4u, 0x27F8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F8BCu;
label_27f8bc:
    // 0x27f8bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x27f8bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27f8c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27f8c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27f8c4: 0x3e00008  jr          $ra
    ctx->pc = 0x27F8C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27F8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F8C4u;
        // 0x27f8c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27F8C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27F8CCu;
    // 0x27f8cc: 0x0  nop
    ctx->pc = 0x27f8ccu;
    // NOP
}
