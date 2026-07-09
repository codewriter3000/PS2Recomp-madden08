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

// Function: FUN_0078e038
// Address: 0x78e038 - 0x78e0d8
void FUN_0078e038_0x78e038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078e038_0x78e038");
#endif

    switch (ctx->pc) {
        case 0x78e054u: goto label_78e054;
        case 0x78e090u: goto label_78e090;
        case 0x78e098u: goto label_78e098;
        case 0x78e0c0u: goto label_78e0c0;
        default: break;
    }

    ctx->pc = 0x78e038u;

    // 0x78e038: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x78e038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x78e03c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x78e03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x78e040: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x78e040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x78e044: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x78e044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x78e048: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78e048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78e04c: 0xc1e41a0  jal         func_790680
    ctx->pc = 0x78E04Cu;
    SET_GPR_U32(ctx, 31, 0x78E054u);
    ctx->pc = 0x78E050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78E04Cu;
    // 0x78e050: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x790680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790680u, 0x78E04Cu, 0x78E054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78E054u;
label_78e054:
    // 0x78e054: 0x24040090  addiu       $a0, $zero, 0x90
    ctx->pc = 0x78e054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x78e058: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x78e058u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x78e05c: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x78e05cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x78e060: 0x8c6203cc  lw          $v0, 0x3CC($v1)
    ctx->pc = 0x78e060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 972)));
    // 0x78e064: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x78e064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x78e068: 0x94430024  lhu         $v1, 0x24($v0)
    ctx->pc = 0x78e068u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x78e06c: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x78e06cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x78e070: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x78E070u;
    {
        const bool branch_taken_0x78e070 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x78E074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E070u;
        // 0x78e074: 0x3c030089  lui         $v1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e070) {
            ctx->pc = 0x78E0B4u;
            goto label_78e0b4;
        }
    }
    ctx->pc = 0x78E078u;
    // 0x78e078: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x78e078u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78e07c: 0x8c62b868  lw          $v0, -0x4798($v1)
    ctx->pc = 0x78e07cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294948968)));
    // 0x78e080: 0x1840000f  blez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x78E080u;
    {
        const bool branch_taken_0x78e080 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x78E084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E080u;
        // 0x78e084: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e080) {
            ctx->pc = 0x78E0C0u;
            goto label_78e0c0;
        }
    }
    ctx->pc = 0x78E088u;
    // 0x78e088: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x78e088u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78e08c: 0x0  nop
    ctx->pc = 0x78e08cu;
    // NOP
label_78e090:
    // 0x78e090: 0xc1e411e  jal         func_790478
    ctx->pc = 0x78E090u;
    SET_GPR_U32(ctx, 31, 0x78E098u);
    ctx->pc = 0x78E094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78E090u;
    // 0x78e094: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x790478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790478u, 0x78E090u, 0x78E098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78E098u;
label_78e098:
    // 0x78e098: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x78e098u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x78e09c: 0x8e42b868  lw          $v0, -0x4798($s2)
    ctx->pc = 0x78e09cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294948968)));
    // 0x78e0a0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x78e0a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x78e0a4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x78E0A4u;
    {
        const bool branch_taken_0x78e0a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78E0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E0A4u;
        // 0x78e0a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e0a4) {
            ctx->pc = 0x78E090u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78e090;
        }
    }
    ctx->pc = 0x78E0ACu;
    // 0x78e0ac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x78E0ACu;
    {
        const bool branch_taken_0x78e0ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78E0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E0ACu;
        // 0x78e0b0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e0ac) {
            ctx->pc = 0x78E0C4u;
            goto label_78e0c4;
        }
    }
    ctx->pc = 0x78E0B4u;
label_78e0b4:
    // 0x78e0b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x78e0b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78e0b8: 0xc1e411e  jal         func_790478
    ctx->pc = 0x78E0B8u;
    SET_GPR_U32(ctx, 31, 0x78E0C0u);
    ctx->pc = 0x78E0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78E0B8u;
    // 0x78e0bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x790478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790478u, 0x78E0B8u, 0x78E0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78E0C0u;
label_78e0c0:
    // 0x78e0c0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x78e0c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_78e0c4:
    // 0x78e0c4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x78e0c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78e0c8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x78e0c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78e0cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78e0ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78e0d0: 0x3e00008  jr          $ra
    ctx->pc = 0x78E0D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78E0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E0D0u;
        // 0x78e0d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78E0D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78E0D8u;
}
