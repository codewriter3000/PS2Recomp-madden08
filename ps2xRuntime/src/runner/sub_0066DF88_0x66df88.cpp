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

// Function: sub_0066DF88
// Address: 0x66df88 - 0x66e000
void sub_0066DF88_0x66df88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066DF88_0x66df88");
#endif

    switch (ctx->pc) {
        case 0x66df9cu: goto label_66df9c;
        case 0x66dfb8u: goto label_66dfb8;
        case 0x66dfd4u: goto label_66dfd4;
        default: break;
    }

    ctx->pc = 0x66df88u;

    // 0x66df88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66df88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x66df8c: 0x8f84a49c  lw          $a0, -0x5B64($gp)
    ctx->pc = 0x66df8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943900)));
    // 0x66df90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66df90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66df94: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x66DF94u;
    SET_GPR_U32(ctx, 31, 0x66DF9Cu);
    ctx->pc = 0x66DF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66DF94u;
    // 0x66df98: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x66DF94u, 0x66DF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DF9Cu;
label_66df9c:
    // 0x66df9c: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x66df9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x66dfa0: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x66dfa0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x66dfa4: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x66DFA4u;
    {
        const bool branch_taken_0x66dfa4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x66DFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DFA4u;
        // 0x66dfa8: 0xaf82a4a0  sw          $v0, -0x5B60($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943904), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66dfa4) {
            ctx->pc = 0x66DFECu;
            goto label_66dfec;
        }
    }
    ctx->pc = 0x66DFACu;
    // 0x66dfac: 0x2784a4a8  addiu       $a0, $gp, -0x5B58
    ctx->pc = 0x66dfacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943912));
    // 0x66dfb0: 0xc1fe144  jal         func_7F8510
    ctx->pc = 0x66DFB0u;
    SET_GPR_U32(ctx, 31, 0x66DFB8u);
    ctx->pc = 0x7F8510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8510u, 0x66DFB0u, 0x66DFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DFB8u;
label_66dfb8:
    // 0x66dfb8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66dfb8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66dfbc: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x66DFBCu;
    {
        const bool branch_taken_0x66dfbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x66DFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DFBCu;
        // 0x66dfc0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66dfbc) {
            ctx->pc = 0x66DFF0u;
            goto label_66dff0;
        }
    }
    ctx->pc = 0x66DFC4u;
    // 0x66dfc4: 0x8f84a4a8  lw          $a0, -0x5B58($gp)
    ctx->pc = 0x66dfc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943912)));
    // 0x66dfc8: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x66dfc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x66dfcc: 0xc1fe16a  jal         func_7F85A8
    ctx->pc = 0x66DFCCu;
    SET_GPR_U32(ctx, 31, 0x66DFD4u);
    ctx->pc = 0x66DFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66DFCCu;
    // 0x66dfd0: 0x34a5ffff  ori         $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F85A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F85A8u, 0x66DFCCu, 0x66DFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DFD4u;
label_66dfd4:
    // 0x66dfd4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66dfd4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66dfd8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x66DFD8u;
    {
        const bool branch_taken_0x66dfd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66DFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DFD8u;
        // 0x66dfdc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66dfd8) {
            ctx->pc = 0x66DFF0u;
            goto label_66dff0;
        }
    }
    ctx->pc = 0x66DFE0u;
    // 0x66dfe0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x66dfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x66dfe4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x66dfe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x66dfe8: 0xaf82a4a8  sw          $v0, -0x5B58($gp)
    ctx->pc = 0x66dfe8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943912), GPR_U32(ctx, 2));
label_66dfec:
    // 0x66dfec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66dfecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_66dff0:
    // 0x66dff0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x66dff0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66dff4: 0x3e00008  jr          $ra
    ctx->pc = 0x66DFF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66DFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DFF4u;
        // 0x66dff8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66DFF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66DFFCu;
    // 0x66dffc: 0x0  nop
    ctx->pc = 0x66dffcu;
    // NOP
}
