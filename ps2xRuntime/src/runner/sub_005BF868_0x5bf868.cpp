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

// Function: sub_005BF868
// Address: 0x5bf868 - 0x5bf8d8
void sub_005BF868_0x5bf868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BF868_0x5bf868");
#endif

    switch (ctx->pc) {
        case 0x5bf890u: goto label_5bf890;
        case 0x5bf8bcu: goto label_5bf8bc;
        default: break;
    }

    ctx->pc = 0x5bf868u;

    // 0x5bf868: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5bf868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5bf86c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5bf86cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5bf870: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5bf870u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5bf874: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5bf874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5bf878: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5bf878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5bf87c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5bf87cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf880: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BF880u;
    {
        const bool branch_taken_0x5bf880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF880u;
        // 0x5bf884: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf880) {
            ctx->pc = 0x5BF898u;
            goto label_5bf898;
        }
    }
    ctx->pc = 0x5BF888u;
    // 0x5bf888: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5BF888u;
    SET_GPR_U32(ctx, 31, 0x5BF890u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5BF888u, 0x5BF890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF890u;
label_5bf890:
    // 0x5bf890: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5BF890u;
    {
        const bool branch_taken_0x5bf890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BF894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF890u;
        // 0x5bf894: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bf890) {
            ctx->pc = 0x5BF8A0u;
            goto label_5bf8a0;
        }
    }
    ctx->pc = 0x5BF898u;
label_5bf898:
    // 0x5bf898: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5bf898u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf89c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5bf89cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5bf8a0:
    // 0x5bf8a0: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x5BF8A0u;
    {
        const bool branch_taken_0x5bf8a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bf8a0) {
            ctx->pc = 0x5BF8A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BF8A0u;
            // 0x5bf8a4: 0xa200002a  sb          $zero, 0x2A($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 42), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BF8C4u;
            goto label_5bf8c4;
        }
    }
    ctx->pc = 0x5BF8A8u;
    // 0x5bf8a8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5bf8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5bf8ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5bf8acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf8b0: 0x24a5bea8  addiu       $a1, $a1, -0x4158
    ctx->pc = 0x5bf8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950568));
    // 0x5bf8b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5BF8B4u;
    SET_GPR_U32(ctx, 31, 0x5BF8BCu);
    ctx->pc = 0x5BF8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF8B4u;
    // 0x5bf8b8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5BF8B4u, 0x5BF8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF8BCu;
label_5bf8bc:
    // 0x5bf8bc: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x5bf8bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bf8c0: 0xa203002a  sb          $v1, 0x2A($s0)
    ctx->pc = 0x5bf8c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 42), (uint8_t)GPR_U32(ctx, 3));
label_5bf8c4:
    // 0x5bf8c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5bf8c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5bf8c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5bf8c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5bf8cc: 0x3e00008  jr          $ra
    ctx->pc = 0x5BF8CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BF8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF8CCu;
        // 0x5bf8d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BF8CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BF8D4u;
    // 0x5bf8d4: 0x0  nop
    ctx->pc = 0x5bf8d4u;
    // NOP
}
