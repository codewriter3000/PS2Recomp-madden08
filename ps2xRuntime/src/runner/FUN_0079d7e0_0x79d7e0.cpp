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

// Function: FUN_0079d7e0
// Address: 0x79d7e0 - 0x79d874
void FUN_0079d7e0_0x79d7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079d7e0_0x79d7e0");
#endif

    switch (ctx->pc) {
        case 0x79d824u: goto label_79d824;
        case 0x79d85cu: goto label_79d85c;
        default: break;
    }

    ctx->pc = 0x79d7e0u;

    // 0x79d7e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x79d7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x79d7e4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x79d7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x79d7e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x79d7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x79d7ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79d7ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d7f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x79d7f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x79d7f4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79d7f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d7f8: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x79d7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x79d7fc: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x79d7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x79d800: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x79d800u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x79d804: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x79D804u;
    {
        const bool branch_taken_0x79d804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79D808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D804u;
        // 0x79d808: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d804) {
            ctx->pc = 0x79D814u;
            goto label_79d814;
        }
    }
    ctx->pc = 0x79D80Cu;
    // 0x79d80c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x79D80Cu;
    {
        const bool branch_taken_0x79d80c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79D810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D80Cu;
        // 0x79d810: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d80c) {
            ctx->pc = 0x79D860u;
            goto label_79d860;
        }
    }
    ctx->pc = 0x79D814u;
label_79d814:
    // 0x79d814: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x79d814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x79d818: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x79d818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d81c: 0xc1e80ca  jal         func_7A0328
    ctx->pc = 0x79D81Cu;
    SET_GPR_U32(ctx, 31, 0x79D824u);
    ctx->pc = 0x79D820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D81Cu;
    // 0x79d820: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0328u, 0x79D81Cu, 0x79D824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D824u;
label_79d824:
    // 0x79d824: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x79d824u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d828: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x79d828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79d82c: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x79d82cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x79d830: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x79d830u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x79d834: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x79d834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x79d838: 0xd1282a  slt         $a1, $a2, $s1
    ctx->pc = 0x79d838u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x79d83c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x79d83cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x79d840: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x79d840u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x79d844: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x79D844u;
    {
        const bool branch_taken_0x79d844 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x79D848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D844u;
        // 0x79d848: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79d844) {
            ctx->pc = 0x79D85Cu;
            goto label_79d85c;
        }
    }
    ctx->pc = 0x79D84Cu;
    // 0x79d84c: 0x2268823  subu        $s1, $s1, $a2
    ctx->pc = 0x79d84cu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x79d850: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x79d850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79d854: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x79D854u;
    SET_GPR_U32(ctx, 31, 0x79D85Cu);
    ctx->pc = 0x79D858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79D854u;
    // 0x79d858: 0x113080  sll         $a2, $s1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x79D854u, 0x79D85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79D85Cu;
label_79d85c:
    // 0x79d85c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x79d85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_79d860:
    // 0x79d860: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x79d860u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x79d864: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x79d864u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x79d868: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x79d868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79d86c: 0x3e00008  jr          $ra
    ctx->pc = 0x79D86Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79D870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79D86Cu;
        // 0x79d870: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79D86Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79D874u;
}
