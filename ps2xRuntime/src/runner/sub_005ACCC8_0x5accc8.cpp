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

// Function: sub_005ACCC8
// Address: 0x5accc8 - 0x5acd48
void sub_005ACCC8_0x5accc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005ACCC8_0x5accc8");
#endif

    switch (ctx->pc) {
        case 0x5accf4u: goto label_5accf4;
        case 0x5acd04u: goto label_5acd04;
        case 0x5acd24u: goto label_5acd24;
        default: break;
    }

    ctx->pc = 0x5accc8u;

    // 0x5accc8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5accc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5acccc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5accccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5accd0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5accd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5accd4: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x5accd4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5accd8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5accd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5accdc: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x5accdcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5acce0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5acce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5acce4: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x5acce4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5acce8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5acce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5accec: 0xc16b176  jal         func_5AC5D8
    ctx->pc = 0x5ACCECu;
    SET_GPR_U32(ctx, 31, 0x5ACCF4u);
    ctx->pc = 0x5ACCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ACCECu;
    // 0x5accf0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC5D8u, 0x5ACCECu, 0x5ACCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ACCF4u;
label_5accf4:
    // 0x5accf4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5accf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5accf8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5accf8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5accfc: 0xc16b168  jal         func_5AC5A0
    ctx->pc = 0x5ACCFCu;
    SET_GPR_U32(ctx, 31, 0x5ACD04u);
    ctx->pc = 0x5ACD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ACCFCu;
    // 0x5acd00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC5A0u, 0x5ACCFCu, 0x5ACD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ACD04u;
label_5acd04:
    // 0x5acd04: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5acd04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5acd08: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x5acd08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5acd0c: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x5acd0cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5acd10: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5acd10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5acd14: 0x24a5a680  addiu       $a1, $a1, -0x5980
    ctx->pc = 0x5acd14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944384));
    // 0x5acd18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5acd18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5acd1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5ACD1Cu;
    SET_GPR_U32(ctx, 31, 0x5ACD24u);
    ctx->pc = 0x5ACD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ACD1Cu;
    // 0x5acd20: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5ACD1Cu, 0x5ACD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ACD24u;
label_5acd24:
    // 0x5acd24: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x5acd24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5acd28: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5acd28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5acd2c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5acd2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5acd30: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5acd30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5acd34: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5acd34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5acd38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5acd38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5acd3c: 0x3e00008  jr          $ra
    ctx->pc = 0x5ACD3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5ACD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ACD3Cu;
        // 0x5acd40: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ACD3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5ACD44u;
    // 0x5acd44: 0x0  nop
    ctx->pc = 0x5acd44u;
    // NOP
}
