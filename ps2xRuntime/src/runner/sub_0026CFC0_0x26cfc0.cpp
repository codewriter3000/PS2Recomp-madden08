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

// Function: sub_0026CFC0
// Address: 0x26cfc0 - 0x26d078
void sub_0026CFC0_0x26cfc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026CFC0_0x26cfc0");
#endif

    switch (ctx->pc) {
        case 0x26d010u: goto label_26d010;
        case 0x26d02cu: goto label_26d02c;
        case 0x26d050u: goto label_26d050;
        default: break;
    }

    ctx->pc = 0x26cfc0u;

    // 0x26cfc0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x26cfc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x26cfc4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x26cfc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x26cfc8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x26cfc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x26cfcc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26cfccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cfd0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x26cfd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x26cfd4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x26cfd4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cfd8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x26cfd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x26cfdc: 0x311400ff  andi        $s4, $t0, 0xFF
    ctx->pc = 0x26cfdcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x26cfe0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x26cfe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x26cfe4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x26cfe4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cfe8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x26cfe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x26cfec: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x26CFECu;
    {
        const bool branch_taken_0x26cfec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x26CFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CFECu;
        // 0x26cff0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cfec) {
            ctx->pc = 0x26D008u;
            goto label_26d008;
        }
    }
    ctx->pc = 0x26CFF4u;
    // 0x26cff4: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x26cff4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x26cff8: 0x2783ee60  addiu       $v1, $gp, -0x11A0
    ctx->pc = 0x26cff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294962784));
    // 0x26cffc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26cffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26d000: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x26D000u;
    {
        const bool branch_taken_0x26d000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26D004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D000u;
        // 0x26d004: 0xac530000  sw          $s3, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d000) {
            ctx->pc = 0x26D050u;
            goto label_26d050;
        }
    }
    ctx->pc = 0x26D008u;
label_26d008:
    // 0x26d008: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x26D008u;
    SET_GPR_U32(ctx, 31, 0x26D010u);
    ctx->pc = 0x26D00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D008u;
    // 0x26d00c: 0x118880  sll         $s1, $s1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x26D008u, 0x26D010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D010u;
label_26d010:
    // 0x26d010: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x26d010u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x26d014: 0x2463cbb0  addiu       $v1, $v1, -0x3450
    ctx->pc = 0x26d014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953904));
    // 0x26d018: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x26d018u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x26d01c: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x26d01cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x26d020: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x26d020u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d024: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26D024u;
    SET_GPR_U32(ctx, 31, 0x26D02Cu);
    ctx->pc = 0x26D028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D024u;
    // 0x26d028: 0x2610c7a0  addiu       $s0, $s0, -0x3860 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26D024u, 0x26D02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D02Cu;
label_26d02c:
    // 0x26d02c: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x26d02cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x26d030: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26d030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d034: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26d034u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d038: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x26d038u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d03c: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x26d03cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d040: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x26d040u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d044: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x26d044u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d048: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26D048u;
    SET_GPR_U32(ctx, 31, 0x26D050u);
    ctx->pc = 0x26D04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D048u;
    // 0x26d04c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26D048u, 0x26D050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D050u;
label_26d050:
    // 0x26d050: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x26d050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26d054: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x26d054u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26d058: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x26d058u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26d05c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x26d05cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26d060: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x26d060u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26d064: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x26d064u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26d068: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26d068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26d06c: 0x3e00008  jr          $ra
    ctx->pc = 0x26D06Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D06Cu;
        // 0x26d070: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D06Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D074u;
    // 0x26d074: 0x0  nop
    ctx->pc = 0x26d074u;
    // NOP
}
