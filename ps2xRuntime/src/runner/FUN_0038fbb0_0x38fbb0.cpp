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

// Function: FUN_0038fbb0
// Address: 0x38fbb0 - 0x38fc58
void FUN_0038fbb0_0x38fbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038fbb0_0x38fbb0");
#endif

    switch (ctx->pc) {
        case 0x38fbdcu: goto label_38fbdc;
        case 0x38fbf0u: goto label_38fbf0;
        case 0x38fc04u: goto label_38fc04;
        case 0x38fc14u: goto label_38fc14;
        case 0x38fc24u: goto label_38fc24;
        case 0x38fc40u: goto label_38fc40;
        default: break;
    }

    ctx->pc = 0x38fbb0u;

    // 0x38fbb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x38fbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x38fbb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38fbb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38fbb8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x38fbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x38fbbc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x38fbbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x38fbc0: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x38fbc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38fbc4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x38fbc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x38fbc8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38fbc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38fbcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38fbccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38fbd0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x38fbd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38fbd4: 0xc115d5a  jal         func_457568
    ctx->pc = 0x38FBD4u;
    SET_GPR_U32(ctx, 31, 0x38FBDCu);
    ctx->pc = 0x38FBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38FBD4u;
    // 0x38fbd8: 0x8e240034  lw          $a0, 0x34($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38FBD4u, 0x38FBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FBDCu;
label_38fbdc:
    // 0x38fbdc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x38fbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x38fbe0: 0x16020017  bne         $s0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x38FBE0u;
    {
        const bool branch_taken_0x38fbe0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x38FBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FBE0u;
        // 0x38fbe4: 0xae200034  sw          $zero, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38fbe0) {
            ctx->pc = 0x38FC40u;
            goto label_38fc40;
        }
    }
    ctx->pc = 0x38FBE8u;
    // 0x38fbe8: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x38FBE8u;
    SET_GPR_U32(ctx, 31, 0x38FBF0u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x38FBE8u, 0x38FBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FBF0u;
label_38fbf0:
    // 0x38fbf0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x38fbf0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38fbf4: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x38fbf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x38fbf8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38fbf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38fbfc: 0xc115ce6  jal         func_457398
    ctx->pc = 0x38FBFCu;
    SET_GPR_U32(ctx, 31, 0x38FC04u);
    ctx->pc = 0x38FC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38FBFCu;
    // 0x38fc00: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x38FBFCu, 0x38FC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FC04u;
label_38fc04:
    // 0x38fc04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x38fc04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38fc08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x38fc08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38fc0c: 0xc119f72  jal         func_467DC8
    ctx->pc = 0x38FC0Cu;
    SET_GPR_U32(ctx, 31, 0x38FC14u);
    ctx->pc = 0x38FC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38FC0Cu;
    // 0x38fc10: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x467DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x467DC8u, 0x38FC0Cu, 0x38FC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FC14u;
label_38fc14:
    // 0x38fc14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38fc14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38fc18: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x38fc18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x38fc1c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x38FC1Cu;
    SET_GPR_U32(ctx, 31, 0x38FC24u);
    ctx->pc = 0x38FC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38FC1Cu;
    // 0x38fc20: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38FC1Cu, 0x38FC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FC24u;
label_38fc24:
    // 0x38fc24: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38fc24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x38fc28: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38fc28u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38fc2c: 0xae300030  sw          $s0, 0x30($s1)
    ctx->pc = 0x38fc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 16));
    // 0x38fc30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38fc30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38fc34: 0x24a50fb0  addiu       $a1, $a1, 0xFB0
    ctx->pc = 0x38fc34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4016));
    // 0x38fc38: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x38FC38u;
    SET_GPR_U32(ctx, 31, 0x38FC40u);
    ctx->pc = 0x38FC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38FC38u;
    // 0x38fc3c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38FC38u, 0x38FC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38FC40u;
label_38fc40:
    // 0x38fc40: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x38fc40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x38fc44: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x38fc44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x38fc48: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x38fc48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x38fc4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38fc4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38fc50: 0x3e00008  jr          $ra
    ctx->pc = 0x38FC50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38FC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FC50u;
        // 0x38fc54: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38FC50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38FC58u;
}
