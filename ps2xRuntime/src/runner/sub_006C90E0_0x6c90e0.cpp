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

// Function: sub_006C90E0
// Address: 0x6c90e0 - 0x6c9170
void sub_006C90E0_0x6c90e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C90E0_0x6c90e0");
#endif

    switch (ctx->pc) {
        case 0x6c910cu: goto label_6c910c;
        case 0x6c9114u: goto label_6c9114;
        case 0x6c9158u: goto label_6c9158;
        default: break;
    }

    ctx->pc = 0x6c90e0u;

    // 0x6c90e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c90e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c90e4: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x6c90e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x6c90e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c90e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c90ec: 0x24c6cb28  addiu       $a2, $a2, -0x34D8
    ctx->pc = 0x6c90ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953768));
    // 0x6c90f0: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x6c90f0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86CB2Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86CB2Cu, _value); } while (0);
    // 0x6c90f4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c90f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c90f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c90f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c90fc: 0x24a575b0  addiu       $a1, $a1, 0x75B0
    ctx->pc = 0x6c90fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30128));
    // 0x6c9100: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x6c9100u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6c9104: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C9104u;
    SET_GPR_U32(ctx, 31, 0x6C910Cu);
    ctx->pc = 0x6C9108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9104u;
    // 0x6c9108: 0x37a80008  ori         $t0, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C9104u, 0x6C910Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C910Cu;
label_6c910c:
    // 0x6c910c: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x6C910Cu;
    SET_GPR_U32(ctx, 31, 0x6C9114u);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x6C910Cu, 0x6C9114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9114u;
label_6c9114:
    // 0x6c9114: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6c9114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c9118: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x6c9118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x6c911c: 0x1444000e  bne         $v0, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x6C911Cu;
    {
        const bool branch_taken_0x6c911c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x6C9120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C911Cu;
        // 0x6c9120: 0xa7a30000  sh          $v1, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c911c) {
            ctx->pc = 0x6C9158u;
            goto label_6c9158;
        }
    }
    ctx->pc = 0x6C9124u;
    // 0x6c9124: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x6c9124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c9128: 0x2402004b  addiu       $v0, $zero, 0x4B
    ctx->pc = 0x6c9128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x6c912c: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6C912Cu;
    {
        const bool branch_taken_0x6c912c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C9130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C912Cu;
        // 0x6c9130: 0x87a20000  lh          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c912c) {
            ctx->pc = 0x6C915Cu;
            goto label_6c915c;
        }
    }
    ctx->pc = 0x6C9134u;
    // 0x6c9134: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c9134u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c9138: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x6c9138u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6c913c: 0x24a575e0  addiu       $a1, $a1, 0x75E0
    ctx->pc = 0x6c913cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30176));
    // 0x6c9140: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c9140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9144: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6c9144u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9148: 0x24070032  addiu       $a3, $zero, 0x32
    ctx->pc = 0x6c9148u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x6c914c: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x6c914cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6c9150: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C9150u;
    SET_GPR_U32(ctx, 31, 0x6C9158u);
    ctx->pc = 0x6C9154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C9150u;
    // 0x6c9154: 0x240a0004  addiu       $t2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C9150u, 0x6C9158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9158u;
label_6c9158:
    // 0x6c9158: 0x87a20000  lh          $v0, 0x0($sp)
    ctx->pc = 0x6c9158u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_6c915c:
    // 0x6c915c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c915cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c9160: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x6c9160u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6c9164: 0x3e00008  jr          $ra
    ctx->pc = 0x6C9164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C9168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9164u;
        // 0x6c9168: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C9164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C916Cu;
    // 0x6c916c: 0x0  nop
    ctx->pc = 0x6c916cu;
    // NOP
}
