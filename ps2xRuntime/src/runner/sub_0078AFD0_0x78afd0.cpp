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

// Function: sub_0078AFD0
// Address: 0x78afd0 - 0x78b0b0
void sub_0078AFD0_0x78afd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078AFD0_0x78afd0");
#endif

    switch (ctx->pc) {
        case 0x78aff8u: goto label_78aff8;
        case 0x78b030u: goto label_78b030;
        case 0x78b050u: goto label_78b050;
        default: break;
    }

    ctx->pc = 0x78afd0u;

    // 0x78afd0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x78afd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x78afd4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x78afd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x78afd8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x78afd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x78afdc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x78afdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x78afe0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x78afe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x78afe4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x78afe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x78afe8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x78afe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x78afec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78afecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78aff0: 0xc1e2906  jal         func_78A418
    ctx->pc = 0x78AFF0u;
    SET_GPR_U32(ctx, 31, 0x78AFF8u);
    ctx->pc = 0x78A418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A418u, 0x78AFF0u, 0x78AFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78AFF8u;
label_78aff8:
    // 0x78aff8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x78aff8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78affc: 0x6400022  bltz        $s2, . + 4 + (0x22 << 2)
    ctx->pc = 0x78AFFCu;
    {
        const bool branch_taken_0x78affc = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x78B000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78AFFCu;
        // 0x78b000: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78affc) {
            ctx->pc = 0x78B088u;
            goto label_78b088;
        }
    }
    ctx->pc = 0x78B004u;
    // 0x78b004: 0x24020070  addiu       $v0, $zero, 0x70
    ctx->pc = 0x78b004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x78b008: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x78b008u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x78b00c: 0x24644ca0  addiu       $a0, $v1, 0x4CA0
    ctx->pc = 0x78b00cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 19616));
    // 0x78b010: 0x449821  addu        $s3, $v0, $a0
    ctx->pc = 0x78b010u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x78b014: 0x82630028  lb          $v1, 0x28($s3)
    ctx->pc = 0x78b014u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x78b018: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x78B018u;
    {
        const bool branch_taken_0x78b018 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x78B01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B018u;
        // 0x78b01c: 0x24900700  addiu       $s0, $a0, 0x700 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 1792));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b018) {
            ctx->pc = 0x78B084u;
            goto label_78b084;
        }
    }
    ctx->pc = 0x78B020u;
    // 0x78b020: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x78b020u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x78b024: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x78b024u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x78b028: 0x24110017  addiu       $s1, $zero, 0x17
    ctx->pc = 0x78b028u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x78b02c: 0x0  nop
    ctx->pc = 0x78b02cu;
    // NOP
label_78b030:
    // 0x78b030: 0x82020004  lb          $v0, 0x4($s0)
    ctx->pc = 0x78b030u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x78b034: 0x5452000b  bnel        $v0, $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x78B034u;
    {
        const bool branch_taken_0x78b034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x78b034) {
            ctx->pc = 0x78B038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78B034u;
            // 0x78b038: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78B064u;
            goto label_78b064;
        }
    }
    ctx->pc = 0x78B03Cu;
    // 0x78b03c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x78b03cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x78b040: 0x4820004  bltzl       $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x78B040u;
    {
        const bool branch_taken_0x78b040 = (GPR_S32(ctx, 4) < 0);
        if (branch_taken_0x78b040) {
            ctx->pc = 0x78B044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78B040u;
            // 0x78b044: 0xa2150005  sb          $s5, 0x5($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78B054u;
            goto label_78b054;
        }
    }
    ctx->pc = 0x78B048u;
    // 0x78b048: 0xc1e33e6  jal         func_78CF98
    ctx->pc = 0x78B048u;
    SET_GPR_U32(ctx, 31, 0x78B050u);
    ctx->pc = 0x78CF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CF98u, 0x78B048u, 0x78B050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78B050u;
label_78b050:
    // 0x78b050: 0xa2150005  sb          $s5, 0x5($s0)
    ctx->pc = 0x78b050u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 21));
label_78b054:
    // 0x78b054: 0xa2000006  sb          $zero, 0x6($s0)
    ctx->pc = 0x78b054u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x78b058: 0xa2000007  sb          $zero, 0x7($s0)
    ctx->pc = 0x78b058u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x78b05c: 0xae140000  sw          $s4, 0x0($s0)
    ctx->pc = 0x78b05cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 20));
    // 0x78b060: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x78b060u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_78b064:
    // 0x78b064: 0x621fff2  bgez        $s1, . + 4 + (-0xE << 2)
    ctx->pc = 0x78B064u;
    {
        const bool branch_taken_0x78b064 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x78B068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B064u;
        // 0x78b068: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b064) {
            ctx->pc = 0x78B030u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78b030;
        }
    }
    ctx->pc = 0x78B06Cu;
    // 0x78b06c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x78b06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x78b070: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x78b070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x78b074: 0xa2620028  sb          $v0, 0x28($s3)
    ctx->pc = 0x78b074u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 40), (uint8_t)GPR_U32(ctx, 2));
    // 0x78b078: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78b078u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78b07c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x78B07Cu;
    {
        const bool branch_taken_0x78b07c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78B080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B07Cu;
        // 0x78b080: 0xae630010  sw          $v1, 0x10($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78b07c) {
            ctx->pc = 0x78B088u;
            goto label_78b088;
        }
    }
    ctx->pc = 0x78B084u;
label_78b084:
    // 0x78b084: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x78b084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_78b088:
    // 0x78b088: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x78b088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x78b08c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x78b08cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x78b090: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x78b090u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x78b094: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x78b094u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x78b098: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x78b098u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78b09c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x78b09cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78b0a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78b0a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78b0a4: 0x3e00008  jr          $ra
    ctx->pc = 0x78B0A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78B0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B0A4u;
        // 0x78b0a8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78B0A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78B0ACu;
    // 0x78b0ac: 0x0  nop
    ctx->pc = 0x78b0acu;
    // NOP
}
