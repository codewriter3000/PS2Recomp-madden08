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

// Function: FUN_0039b000
// Address: 0x39b000 - 0x39b060
void FUN_0039b000_0x39b000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039b000_0x39b000");
#endif

    switch (ctx->pc) {
        case 0x39b01cu: goto label_39b01c;
        case 0x39b030u: goto label_39b030;
        case 0x39b038u: goto label_39b038;
        case 0x39b048u: goto label_39b048;
        case 0x39b050u: goto label_39b050;
        default: break;
    }

    ctx->pc = 0x39b000u;

    // 0x39b000: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39b000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39b004: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39b008: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39b008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x39b00c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x39B00Cu;
    {
        const bool branch_taken_0x39b00c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B00Cu;
        // 0x39b010: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b00c) {
            ctx->pc = 0x39B048u;
            goto label_39b048;
        }
    }
    ctx->pc = 0x39B014u;
    // 0x39b014: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x39B014u;
    SET_GPR_U32(ctx, 31, 0x39B01Cu);
    ctx->pc = 0x39B018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B014u;
    // 0x39b018: 0x8f903888  lw          $s0, 0x3888($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14472)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39B014u, 0x39B01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B01Cu;
label_39b01c:
    // 0x39b01c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39b01cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39b020: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39b020u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39b024: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39b024u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39b028: 0xc115ce6  jal         func_457398
    ctx->pc = 0x39B028u;
    SET_GPR_U32(ctx, 31, 0x39B030u);
    ctx->pc = 0x39B02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B028u;
    // 0x39b02c: 0x24040070  addiu       $a0, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39B028u, 0x39B030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B030u;
label_39b030:
    // 0x39b030: 0xc0e1346  jal         func_384D18
    ctx->pc = 0x39B030u;
    SET_GPR_U32(ctx, 31, 0x39B038u);
    ctx->pc = 0x39B034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B030u;
    // 0x39b034: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x384D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x384D18u, 0x39B030u, 0x39B038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B038u;
label_39b038:
    // 0x39b038: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39b038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39b03c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39b03cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39b040: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x39B040u;
    SET_GPR_U32(ctx, 31, 0x39B048u);
    ctx->pc = 0x39B044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B040u;
    // 0x39b044: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x39B040u, 0x39B048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B048u;
label_39b048:
    // 0x39b048: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39B048u;
    SET_GPR_U32(ctx, 31, 0x39B050u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B048u, 0x39B050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B050u;
label_39b050:
    // 0x39b050: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39b050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39b054: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39b058: 0x3e00008  jr          $ra
    ctx->pc = 0x39B058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B058u;
        // 0x39b05c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B060u;
}
