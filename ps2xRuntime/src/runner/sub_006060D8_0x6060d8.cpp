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

// Function: sub_006060D8
// Address: 0x6060d8 - 0x606148
void sub_006060D8_0x6060d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006060D8_0x6060d8");
#endif

    switch (ctx->pc) {
        case 0x6060ecu: goto label_6060ec;
        case 0x606128u: goto label_606128;
        default: break;
    }

    ctx->pc = 0x6060d8u;

    // 0x6060d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6060d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6060dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6060dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6060e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6060e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6060e4: 0xc1816b4  jal         func_605AD0
    ctx->pc = 0x6060E4u;
    SET_GPR_U32(ctx, 31, 0x6060ECu);
    ctx->pc = 0x6060E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6060E4u;
    // 0x6060e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AD0u, 0x6060E4u, 0x6060ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6060ECu;
label_6060ec:
    // 0x6060ec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6060ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6060f0: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x6060f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x6060f4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6060F4u;
    {
        const bool branch_taken_0x6060f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6060F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6060F4u;
        // 0x6060f8: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6060f4) {
            ctx->pc = 0x606120u;
            goto label_606120;
        }
    }
    ctx->pc = 0x6060FCu;
    // 0x6060fc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6060fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x606100: 0x244203a0  addiu       $v0, $v0, 0x3A0
    ctx->pc = 0x606100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 928));
    // 0x606104: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x606104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x606108: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x606108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x60610c: 0x800008  jr          $a0
    ctx->pc = 0x60610Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x606114u: goto label_606114;
            case 0x60611Cu: goto label_60611c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60610Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x606114u;
label_606114:
    // 0x606114: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x606114u;
    {
        const bool branch_taken_0x606114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x606118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606114u;
        // 0x606118: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606114) {
            ctx->pc = 0x606120u;
            goto label_606120;
        }
    }
    ctx->pc = 0x60611Cu;
label_60611c:
    // 0x60611c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x60611cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_606120:
    // 0x606120: 0xc15709a  jal         func_55C268
    ctx->pc = 0x606120u;
    SET_GPR_U32(ctx, 31, 0x606128u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x606120u, 0x606128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606128u;
label_606128:
    // 0x606128: 0x38430007  xori        $v1, $v0, 0x7
    ctx->pc = 0x606128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)7);
    // 0x60612c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x60612cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x606130: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x606130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x606134: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x606134u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x606138: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x606138u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60613c: 0x3e00008  jr          $ra
    ctx->pc = 0x60613Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x606140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60613Cu;
        // 0x606140: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60613Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x606144u;
    // 0x606144: 0x0  nop
    ctx->pc = 0x606144u;
    // NOP
}
