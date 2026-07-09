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

// Function: FUN_0076afd0
// Address: 0x76afd0 - 0x76b068
void FUN_0076afd0_0x76afd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076afd0_0x76afd0");
#endif

    switch (ctx->pc) {
        case 0x76b018u: goto label_76b018;
        case 0x76b02cu: goto label_76b02c;
        default: break;
    }

    ctx->pc = 0x76afd0u;

    // 0x76afd0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x76afd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x76afd4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x76afd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x76afd8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x76afd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x76afdc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x76afdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76afe0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x76afe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x76afe4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x76afe4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76afe8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x76afe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x76afec: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x76afecu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76aff0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x76aff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x76aff4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x76aff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x76aff8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76aff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76affc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x76affcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x76b000: 0x90930001  lbu         $s3, 0x1($a0)
    ctx->pc = 0x76b000u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x76b004: 0x90940000  lbu         $s4, 0x0($a0)
    ctx->pc = 0x76b004u;
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x76b008: 0x94950002  lhu         $s5, 0x2($a0)
    ctx->pc = 0x76b008u;
    SET_GPR_U32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x76b00c: 0x1260000b  beqz        $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x76B00Cu;
    {
        const bool branch_taken_0x76b00c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x76B010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B00Cu;
        // 0x76b010: 0x8c900004  lw          $s0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b00c) {
            ctx->pc = 0x76B03Cu;
            goto label_76b03c;
        }
    }
    ctx->pc = 0x76B014u;
    // 0x76b014: 0x0  nop
    ctx->pc = 0x76b014u;
    // NOP
label_76b018:
    // 0x76b018: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76b018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b01c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x76b01cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b020: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x76b020u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b024: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x76B024u;
    SET_GPR_U32(ctx, 31, 0x76B02Cu);
    ctx->pc = 0x76B028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B024u;
    // 0x76b028: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x76B024u, 0x76B02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B02Cu;
label_76b02c:
    // 0x76b02c: 0x2569021  addu        $s2, $s2, $s6
    ctx->pc = 0x76b02cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 22)));
    // 0x76b030: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x76b030u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x76b034: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x76B034u;
    {
        const bool branch_taken_0x76b034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76B038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B034u;
        // 0x76b038: 0x2158021  addu        $s0, $s0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b034) {
            ctx->pc = 0x76B018u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76b018;
        }
    }
    ctx->pc = 0x76B03Cu;
label_76b03c:
    // 0x76b03c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x76b03cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b040: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x76b040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x76b044: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x76b044u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x76b048: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x76b048u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x76b04c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x76b04cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76b050: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x76b050u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76b054: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x76b054u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76b058: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x76b058u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76b05c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76b05cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76b060: 0x3e00008  jr          $ra
    ctx->pc = 0x76B060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76B064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B060u;
        // 0x76b064: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76B060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76B068u;
}
