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

// Function: sub_005C1FE8
// Address: 0x5c1fe8 - 0x5c2068
void sub_005C1FE8_0x5c1fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C1FE8_0x5c1fe8");
#endif

    switch (ctx->pc) {
        case 0x5c2008u: goto label_5c2008;
        case 0x5c2010u: goto label_5c2010;
        default: break;
    }

    ctx->pc = 0x5c1fe8u;

    // 0x5c1fe8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5c1fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5c1fec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5c1fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5c1ff0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5c1ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5c1ff4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5c1ff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1ff8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5c1ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5c1ffc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5c1ffcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2000: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c2000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c2004: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5c2004u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5c2008:
    // 0x5c2008: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x5C2008u;
    SET_GPR_U32(ctx, 31, 0x5C2010u);
    ctx->pc = 0x5C200Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2008u;
    // 0x5c200c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x5C2008u, 0x5C2010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2010u;
label_5c2010:
    // 0x5c2010: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5c2010u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2014: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5C2014u;
    {
        const bool branch_taken_0x5c2014 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C2018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2014u;
        // 0x5c2018: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2014) {
            ctx->pc = 0x5C203Cu;
            goto label_5c203c;
        }
    }
    ctx->pc = 0x5C201Cu;
    // 0x5c201c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5c201cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5c2020: 0x14520006  bne         $v0, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x5C2020u;
    {
        const bool branch_taken_0x5c2020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x5C2024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2020u;
        // 0x5c2024: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2020) {
            ctx->pc = 0x5C203Cu;
            goto label_5c203c;
        }
    }
    ctx->pc = 0x5C2028u;
    // 0x5c2028: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x5c2028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x5c202c: 0x14510003  bne         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C202Cu;
    {
        const bool branch_taken_0x5c202c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x5C2030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C202Cu;
        // 0x5c2030: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c202c) {
            ctx->pc = 0x5C203Cu;
            goto label_5c203c;
        }
    }
    ctx->pc = 0x5C2034u;
    // 0x5c2034: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5C2034u;
    {
        const bool branch_taken_0x5c2034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C2038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2034u;
        // 0x5c2038: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2034) {
            ctx->pc = 0x5C204Cu;
            goto label_5c204c;
        }
    }
    ctx->pc = 0x5C203Cu;
label_5c203c:
    // 0x5c203c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x5c203cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c2040: 0x2e030010  sltiu       $v1, $s0, 0x10
    ctx->pc = 0x5c2040u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x5c2044: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x5C2044u;
    {
        const bool branch_taken_0x5c2044 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C2048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2044u;
        // 0x5c2048: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2044) {
            ctx->pc = 0x5C2008u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c2008;
        }
    }
    ctx->pc = 0x5C204Cu;
label_5c204c:
    // 0x5c204c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5c204cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c2050: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5c2050u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c2054: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5c2054u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c2058: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c2058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c205c: 0x3e00008  jr          $ra
    ctx->pc = 0x5C205Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C2060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C205Cu;
        // 0x5c2060: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C205Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C2064u;
    // 0x5c2064: 0x0  nop
    ctx->pc = 0x5c2064u;
    // NOP
}
