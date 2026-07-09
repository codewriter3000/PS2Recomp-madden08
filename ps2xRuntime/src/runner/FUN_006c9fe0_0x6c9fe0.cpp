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

// Function: FUN_006c9fe0
// Address: 0x6c9fe0 - 0x6ca088
void FUN_006c9fe0_0x6c9fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c9fe0_0x6c9fe0");
#endif

    switch (ctx->pc) {
        case 0x6ca034u: goto label_6ca034;
        case 0x6ca044u: goto label_6ca044;
        default: break;
    }

    ctx->pc = 0x6c9fe0u;

    // 0x6c9fe0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6c9fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6c9fe4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c9fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c9fe8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6c9fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6c9fec: 0x2442cb28  addiu       $v0, $v0, -0x34D8
    ctx->pc = 0x6c9fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953768));
    // 0x6c9ff0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6c9ff0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9ff4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6c9ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6c9ff8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6c9ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6c9ffc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6c9ffcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca000: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6ca000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6ca004: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6ca004u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6ca008: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6ca008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6ca00c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x6ca00cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ca010: 0xa4500004  sh          $s0, 0x4($v0)
    ctx->pc = 0x6ca010u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x86CB2Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86CB2Cu, _value); } while (0);
    // 0x6ca014: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ca014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca018: 0x24a57940  addiu       $a1, $a1, 0x7940
    ctx->pc = 0x6ca018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31040));
    // 0x6ca01c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6ca01cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca020: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6ca020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6ca024: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6ca024u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca028: 0xafb30004  sw          $s3, 0x4($sp)
    ctx->pc = 0x6ca028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
    // 0x6ca02c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CA02Cu;
    SET_GPR_U32(ctx, 31, 0x6CA034u);
    ctx->pc = 0x6CA030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA02Cu;
    // 0x6ca030: 0x37a80004  ori         $t0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CA02Cu, 0x6CA034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA034u;
label_6ca034:
    // 0x6ca034: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6ca034u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca038: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6ca038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca03c: 0xc1b27e0  jal         func_6C9F80
    ctx->pc = 0x6CA03Cu;
    SET_GPR_U32(ctx, 31, 0x6CA044u);
    ctx->pc = 0x6CA040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CA03Cu;
    // 0x6ca040: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9F80u, 0x6CA03Cu, 0x6CA044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CA044u;
label_6ca044:
    // 0x6ca044: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6CA044u;
    {
        const bool branch_taken_0x6ca044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CA048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA044u;
        // 0x6ca048: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca044) {
            ctx->pc = 0x6CA06Cu;
            goto label_6ca06c;
        }
    }
    ctx->pc = 0x6CA04Cu;
    // 0x6ca04c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x6ca04cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6ca050: 0x14730007  bne         $v1, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x6CA050u;
    {
        const bool branch_taken_0x6ca050 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x6CA054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA050u;
        // 0x6ca054: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ca050) {
            ctx->pc = 0x6CA070u;
            goto label_6ca070;
        }
    }
    ctx->pc = 0x6CA058u;
    // 0x6ca058: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6ca058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ca05c: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x6ca05cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ca060: 0x38420096  xori        $v0, $v0, 0x96
    ctx->pc = 0x6ca060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)150);
    // 0x6ca064: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x6ca064u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x6ca068: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6ca068u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6ca06c:
    // 0x6ca06c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6ca06cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6ca070:
    // 0x6ca070: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6ca070u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ca074: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6ca074u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ca078: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6ca078u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ca07c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ca07cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ca080: 0x3e00008  jr          $ra
    ctx->pc = 0x6CA080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CA084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CA080u;
        // 0x6ca084: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CA080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CA088u;
}
