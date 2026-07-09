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

// Function: sub_0057CBB0
// Address: 0x57cbb0 - 0x57cc28
void sub_0057CBB0_0x57cbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057CBB0_0x57cbb0");
#endif

    switch (ctx->pc) {
        case 0x57cbd4u: goto label_57cbd4;
        case 0x57cbdcu: goto label_57cbdc;
        case 0x57cbe8u: goto label_57cbe8;
        case 0x57cbf4u: goto label_57cbf4;
        case 0x57cbfcu: goto label_57cbfc;
        case 0x57cc04u: goto label_57cc04;
        case 0x57cc0cu: goto label_57cc0c;
        default: break;
    }

    ctx->pc = 0x57cbb0u;

    // 0x57cbb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57cbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57cbb4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57cbb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57cbb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57cbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57cbbc: 0x8f909360  lw          $s0, -0x6CA0($gp)
    ctx->pc = 0x57cbbcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939488)));
    // 0x57cbc0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x57cbc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57cbc4: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x57CBC4u;
    {
        const bool branch_taken_0x57cbc4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x57CBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57CBC4u;
        // 0x57cbc8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57cbc4) {
            ctx->pc = 0x57CC10u;
            goto label_57cc10;
        }
    }
    ctx->pc = 0x57CBCCu;
    // 0x57cbcc: 0xc1d800e  jal         func_760038
    ctx->pc = 0x57CBCCu;
    SET_GPR_U32(ctx, 31, 0x57CBD4u);
    ctx->pc = 0x57CBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CBCCu;
    // 0x57cbd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x760038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x760038u, 0x57CBCCu, 0x57CBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CBD4u;
label_57cbd4:
    // 0x57cbd4: 0xc15f29a  jal         func_57CA68
    ctx->pc = 0x57CBD4u;
    SET_GPR_U32(ctx, 31, 0x57CBDCu);
    ctx->pc = 0x57CBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CBD4u;
    // 0x57cbd8: 0x8f849360  lw          $a0, -0x6CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939488)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57CA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57CA68u, 0x57CBD4u, 0x57CBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CBDCu;
label_57cbdc:
    // 0x57cbdc: 0x8f829360  lw          $v0, -0x6CA0($gp)
    ctx->pc = 0x57cbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939488)));
    // 0x57cbe0: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x57CBE0u;
    SET_GPR_U32(ctx, 31, 0x57CBE8u);
    ctx->pc = 0x57CBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CBE0u;
    // 0x57cbe4: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x57CBE0u, 0x57CBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CBE8u;
label_57cbe8:
    // 0x57cbe8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x57cbe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57cbec: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x57CBECu;
    SET_GPR_U32(ctx, 31, 0x57CBF4u);
    ctx->pc = 0x57CBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CBECu;
    // 0x57cbf0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x57CBECu, 0x57CBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CBF4u;
label_57cbf4:
    // 0x57cbf4: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x57CBF4u;
    SET_GPR_U32(ctx, 31, 0x57CBFCu);
    ctx->pc = 0x57CBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CBF4u;
    // 0x57cbf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x57CBF4u, 0x57CBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CBFCu;
label_57cbfc:
    // 0x57cbfc: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x57CBFCu;
    SET_GPR_U32(ctx, 31, 0x57CC04u);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x57CBFCu, 0x57CC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CC04u;
label_57cc04:
    // 0x57cc04: 0xc1f34ce  jal         func_7CD338
    ctx->pc = 0x57CC04u;
    SET_GPR_U32(ctx, 31, 0x57CC0Cu);
    ctx->pc = 0x57CC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CC04u;
    // 0x57cc08: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD338u, 0x57CC04u, 0x57CC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CC0Cu;
label_57cc0c:
    // 0x57cc0c: 0xaf809360  sw          $zero, -0x6CA0($gp)
    ctx->pc = 0x57cc0cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939488), GPR_U32(ctx, 0));
label_57cc10:
    // 0x57cc10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57cc10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57cc14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57cc14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57cc18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57cc18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57cc1c: 0x3e00008  jr          $ra
    ctx->pc = 0x57CC1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57CC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57CC1Cu;
        // 0x57cc20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57CC1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57CC24u;
    // 0x57cc24: 0x0  nop
    ctx->pc = 0x57cc24u;
    // NOP
}
