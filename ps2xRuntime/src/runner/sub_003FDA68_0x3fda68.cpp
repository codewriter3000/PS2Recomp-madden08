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

// Function: sub_003FDA68
// Address: 0x3fda68 - 0x3fdaf8
void sub_003FDA68_0x3fda68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FDA68_0x3fda68");
#endif

    switch (ctx->pc) {
        case 0x3fdab4u: goto label_3fdab4;
        case 0x3fdac8u: goto label_3fdac8;
        default: break;
    }

    ctx->pc = 0x3fda68u;

    // 0x3fda68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3fda68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3fda6c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3fda6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3fda70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fda70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fda74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3fda74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fda78: 0x260301cc  addiu       $v1, $s0, 0x1CC
    ctx->pc = 0x3fda78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 460));
    // 0x3fda7c: 0x8c620060  lw          $v0, 0x60($v1)
    ctx->pc = 0x3fda7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 96)));
    // 0x3fda80: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x3fda80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x3fda84: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x3FDA84u;
    {
        const bool branch_taken_0x3fda84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3fda84) {
            ctx->pc = 0x3FDA88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FDA84u;
            // 0x3fda88: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FDAE8u;
            goto label_3fdae8;
        }
    }
    ctx->pc = 0x3FDA8Cu;
    // 0x3fda8c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x3fda8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x3fda90: 0x3c080040  lui         $t0, 0x40
    ctx->pc = 0x3fda90u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)64 << 16));
    // 0x3fda94: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x3fda94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3fda98: 0x2508c478  addiu       $t0, $t0, -0x3B88
    ctx->pc = 0x3fda98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294952056));
    // 0x3fda9c: 0xac454e6c  sw          $a1, 0x4E6C($v0)
    ctx->pc = 0x3fda9cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20076), GPR_U32(ctx, 5));
    // 0x3fdaa0: 0xac464e70  sw          $a2, 0x4E70($v0)
    ctx->pc = 0x3fdaa0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20080), GPR_U32(ctx, 6));
    // 0x3fdaa4: 0x2605023c  addiu       $a1, $s0, 0x23C
    ctx->pc = 0x3fdaa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 572));
    // 0x3fdaa8: 0x24070194  addiu       $a3, $zero, 0x194
    ctx->pc = 0x3fdaa8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 404));
    // 0x3fdaac: 0xc0f6f44  jal         func_3DBD10
    ctx->pc = 0x3FDAACu;
    SET_GPR_U32(ctx, 31, 0x3FDAB4u);
    ctx->pc = 0x3FDAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FDAACu;
    // 0x3fdab0: 0x8c660060  lw          $a2, 0x60($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DBD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DBD10u, 0x3FDAACu, 0x3FDAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FDAB4u;
label_3fdab4:
    // 0x3fdab4: 0x8e02022c  lw          $v0, 0x22C($s0)
    ctx->pc = 0x3fdab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 556)));
    // 0x3fdab8: 0x1840000a  blez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3FDAB8u;
    {
        const bool branch_taken_0x3fdab8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3FDABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FDAB8u;
        // 0x3fdabc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fdab8) {
            ctx->pc = 0x3FDAE4u;
            goto label_3fdae4;
        }
    }
    ctx->pc = 0x3FDAC0u;
    // 0x3fdac0: 0x260403cc  addiu       $a0, $s0, 0x3CC
    ctx->pc = 0x3fdac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 972));
    // 0x3fdac4: 0x0  nop
    ctx->pc = 0x3fdac4u;
    // NOP
label_3fdac8:
    // 0x3fdac8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x3fdac8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x3fdacc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3fdaccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3fdad0: 0x8e02022c  lw          $v0, 0x22C($s0)
    ctx->pc = 0x3fdad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 556)));
    // 0x3fdad4: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x3fdad4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3fdad8: 0x0  nop
    ctx->pc = 0x3fdad8u;
    // NOP
    // 0x3fdadc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3FDADCu;
    {
        const bool branch_taken_0x3fdadc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FDAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FDADCu;
        // 0x3fdae0: 0x24840194  addiu       $a0, $a0, 0x194 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 404));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fdadc) {
            ctx->pc = 0x3FDAC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fdac8;
        }
    }
    ctx->pc = 0x3FDAE4u;
label_3fdae4:
    // 0x3fdae4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3fdae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3fdae8:
    // 0x3fdae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fdae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fdaec: 0x3e00008  jr          $ra
    ctx->pc = 0x3FDAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FDAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FDAECu;
        // 0x3fdaf0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FDAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FDAF4u;
    // 0x3fdaf4: 0x0  nop
    ctx->pc = 0x3fdaf4u;
    // NOP
}
