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

// Function: sub_0032A088
// Address: 0x32a088 - 0x32a0f0
void sub_0032A088_0x32a088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032A088_0x32a088");
#endif

    switch (ctx->pc) {
        case 0x32a0bcu: goto label_32a0bc;
        case 0x32a0d0u: goto label_32a0d0;
        default: break;
    }

    ctx->pc = 0x32a088u;

    // 0x32a088: 0x3e00008  jr          $ra
    ctx->pc = 0x32A088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A088u;
        // 0x32a08c: 0xc4800008  lwc1        $f0, 0x8($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A090u;
    // 0x32a090: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32a090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32a094: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32a094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x32a098: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32a098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x32a09c: 0x24427e98  addiu       $v0, $v0, 0x7E98
    ctx->pc = 0x32a09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32408));
    // 0x32a0a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32a0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32a0a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x32a0a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a0a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32a0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32a0ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32a0acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a0b0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x32a0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x32a0b4: 0xc0ca372  jal         func_328DC8
    ctx->pc = 0x32A0B4u;
    SET_GPR_U32(ctx, 31, 0x32A0BCu);
    ctx->pc = 0x32A0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A0B4u;
    // 0x32a0b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x32A0B4u, 0x32A0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A0BCu;
label_32a0bc:
    // 0x32a0bc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x32a0bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x32a0c0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32A0C0u;
    {
        const bool branch_taken_0x32a0c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A0C0u;
        // 0x32a0c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a0c0) {
            ctx->pc = 0x32A0D0u;
            goto label_32a0d0;
        }
    }
    ctx->pc = 0x32A0C8u;
    // 0x32a0c8: 0xc0ca83c  jal         func_32A0F0
    ctx->pc = 0x32A0C8u;
    SET_GPR_U32(ctx, 31, 0x32A0D0u);
    ctx->pc = 0x32A0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A0C8u;
    // 0x32a0cc: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A0F0u, 0x32A0C8u, 0x32A0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A0D0u;
label_32a0d0:
    // 0x32a0d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32a0d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32a0d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32a0d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32a0d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32a0d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32a0dc: 0x3e00008  jr          $ra
    ctx->pc = 0x32A0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A0DCu;
        // 0x32a0e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A0DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A0E4u;
    // 0x32a0e4: 0x0  nop
    ctx->pc = 0x32a0e4u;
    // NOP
    // 0x32a0e8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x32a0e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x32a0ec: 0x0  nop
    ctx->pc = 0x32a0ecu;
    // NOP
}
