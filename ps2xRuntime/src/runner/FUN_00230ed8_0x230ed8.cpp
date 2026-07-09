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

// Function: FUN_00230ed8
// Address: 0x230ed8 - 0x230f48
void FUN_00230ed8_0x230ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00230ed8_0x230ed8");
#endif

    switch (ctx->pc) {
        case 0x230eecu: goto label_230eec;
        case 0x230f04u: goto label_230f04;
        case 0x230f18u: goto label_230f18;
        case 0x230f34u: goto label_230f34;
        default: break;
    }

    ctx->pc = 0x230ed8u;

    // 0x230ed8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x230ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x230edc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x230edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x230ee0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x230ee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x230ee4: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x230EE4u;
    SET_GPR_U32(ctx, 31, 0x230EECu);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x230EE4u, 0x230EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230EECu;
label_230eec:
    // 0x230eec: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x230eecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x230ef0: 0x3c065342  lui         $a2, 0x5342
    ctx->pc = 0x230ef0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21314 << 16));
    // 0x230ef4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x230ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230ef8: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x230ef8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x230efc: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x230EFCu;
    SET_GPR_U32(ctx, 31, 0x230F04u);
    ctx->pc = 0x230F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230EFCu;
    // 0x230f00: 0x34c64655  ori         $a2, $a2, 0x4655 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18005);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x230EFCu, 0x230F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230F04u;
label_230f04:
    // 0x230f04: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x230f04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x230f08: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x230F08u;
    {
        const bool branch_taken_0x230f08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x230F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230F08u;
        // 0x230f0c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230f08) {
            ctx->pc = 0x230F38u;
            goto label_230f38;
        }
    }
    ctx->pc = 0x230F10u;
    // 0x230f10: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x230F10u;
    SET_GPR_U32(ctx, 31, 0x230F18u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x230F10u, 0x230F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230F18u;
label_230f18:
    // 0x230f18: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x230f18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x230f1c: 0x3c065342  lui         $a2, 0x5342
    ctx->pc = 0x230f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21314 << 16));
    // 0x230f20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x230f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230f24: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x230f24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x230f28: 0x34c64655  ori         $a2, $a2, 0x4655
    ctx->pc = 0x230f28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18005);
    // 0x230f2c: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x230F2Cu;
    SET_GPR_U32(ctx, 31, 0x230F34u);
    ctx->pc = 0x230F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230F2Cu;
    // 0x230f30: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x230F2Cu, 0x230F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230F34u;
label_230f34:
    // 0x230f34: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x230f34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_230f38:
    // 0x230f38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x230f38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x230f3c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x230f3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x230f40: 0x3e00008  jr          $ra
    ctx->pc = 0x230F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230F40u;
        // 0x230f44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230F48u;
}
