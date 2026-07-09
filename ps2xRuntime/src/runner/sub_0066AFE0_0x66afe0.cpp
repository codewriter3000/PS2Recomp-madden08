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

// Function: sub_0066AFE0
// Address: 0x66afe0 - 0x66b050
void sub_0066AFE0_0x66afe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066AFE0_0x66afe0");
#endif

    switch (ctx->pc) {
        case 0x66b010u: goto label_66b010;
        case 0x66b038u: goto label_66b038;
        default: break;
    }

    ctx->pc = 0x66afe0u;

    // 0x66afe0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x66afe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x66afe4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x66afe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x66afe8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x66afe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66afec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x66afecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66aff0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x66aff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x66aff4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x66aff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66aff8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66aff8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66affc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x66affcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x66b000: 0x24a546b8  addiu       $a1, $a1, 0x46B8
    ctx->pc = 0x66b000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18104));
    // 0x66b004: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x66b004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x66b008: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66B008u;
    SET_GPR_U32(ctx, 31, 0x66B010u);
    ctx->pc = 0x66B00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66B008u;
    // 0x66b00c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66B008u, 0x66B010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66B010u;
label_66b010:
    // 0x66b010: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x66B010u;
    {
        const bool branch_taken_0x66b010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x66b010) {
            ctx->pc = 0x66B014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66B010u;
            // 0x66b014: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66B03Cu;
            goto label_66b03c;
        }
    }
    ctx->pc = 0x66B018u;
    // 0x66b018: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x66b018u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66b01c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66b01cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66b020: 0x24a546e0  addiu       $a1, $a1, 0x46E0
    ctx->pc = 0x66b020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18144));
    // 0x66b024: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x66b024u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66b028: 0x2263021  addu        $a2, $s1, $a2
    ctx->pc = 0x66b028u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x66b02c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66b02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66b030: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66B030u;
    SET_GPR_U32(ctx, 31, 0x66B038u);
    ctx->pc = 0x66B034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66B030u;
    // 0x66b034: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66B030u, 0x66B038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66B038u;
label_66b038:
    // 0x66b038: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x66b038u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_66b03c:
    // 0x66b03c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x66b03cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66b040: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x66b040u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66b044: 0x3e00008  jr          $ra
    ctx->pc = 0x66B044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66B048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B044u;
        // 0x66b048: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66B044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66B04Cu;
    // 0x66b04c: 0x0  nop
    ctx->pc = 0x66b04cu;
    // NOP
}
