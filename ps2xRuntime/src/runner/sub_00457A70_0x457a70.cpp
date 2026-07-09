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

// Function: sub_00457A70
// Address: 0x457a70 - 0x457af0
void sub_00457A70_0x457a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00457A70_0x457a70");
#endif

    switch (ctx->pc) {
        case 0x457aa0u: goto label_457aa0;
        case 0x457aacu: goto label_457aac;
        case 0x457ab8u: goto label_457ab8;
        case 0x457ac4u: goto label_457ac4;
        case 0x457ad8u: goto label_457ad8;
        default: break;
    }

    ctx->pc = 0x457a70u;

    // 0x457a70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x457a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x457a74: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x457a74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x457a78: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x457a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x457a7c: 0x24425650  addiu       $v0, $v0, 0x5650
    ctx->pc = 0x457a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22096));
    // 0x457a80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x457a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x457a84: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x457a84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x457a88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x457a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x457a8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x457a8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x457a90: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x457a90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x457a94: 0x26240040  addiu       $a0, $s1, 0x40
    ctx->pc = 0x457a94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x457a98: 0xc116ff8  jal         func_45BFE0
    ctx->pc = 0x457A98u;
    SET_GPR_U32(ctx, 31, 0x457AA0u);
    ctx->pc = 0x457A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457A98u;
    // 0x457a9c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x457A98u, 0x457AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457AA0u;
label_457aa0:
    // 0x457aa0: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x457aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x457aa4: 0xc116ff8  jal         func_45BFE0
    ctx->pc = 0x457AA4u;
    SET_GPR_U32(ctx, 31, 0x457AACu);
    ctx->pc = 0x457AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457AA4u;
    // 0x457aa8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x457AA4u, 0x457AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457AACu;
label_457aac:
    // 0x457aac: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x457aacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x457ab0: 0xc116ff8  jal         func_45BFE0
    ctx->pc = 0x457AB0u;
    SET_GPR_U32(ctx, 31, 0x457AB8u);
    ctx->pc = 0x457AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457AB0u;
    // 0x457ab4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x457AB0u, 0x457AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457AB8u;
label_457ab8:
    // 0x457ab8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x457ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x457abc: 0xc115d7a  jal         func_4575E8
    ctx->pc = 0x457ABCu;
    SET_GPR_U32(ctx, 31, 0x457AC4u);
    ctx->pc = 0x457AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457ABCu;
    // 0x457ac0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575E8u, 0x457ABCu, 0x457AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457AC4u;
label_457ac4:
    // 0x457ac4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x457ac4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x457ac8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x457AC8u;
    {
        const bool branch_taken_0x457ac8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x457ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457AC8u;
        // 0x457acc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457ac8) {
            ctx->pc = 0x457ADCu;
            goto label_457adc;
        }
    }
    ctx->pc = 0x457AD0u;
    // 0x457ad0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x457AD0u;
    SET_GPR_U32(ctx, 31, 0x457AD8u);
    ctx->pc = 0x457AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457AD0u;
    // 0x457ad4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x457AD0u, 0x457AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457AD8u;
label_457ad8:
    // 0x457ad8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x457ad8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_457adc:
    // 0x457adc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x457adcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x457ae0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x457ae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x457ae4: 0x3e00008  jr          $ra
    ctx->pc = 0x457AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x457AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457AE4u;
        // 0x457ae8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457AE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x457AECu;
    // 0x457aec: 0x0  nop
    ctx->pc = 0x457aecu;
    // NOP
}
