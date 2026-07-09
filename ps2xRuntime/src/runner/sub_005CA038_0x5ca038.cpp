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

// Function: sub_005CA038
// Address: 0x5ca038 - 0x5ca0c8
void sub_005CA038_0x5ca038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005CA038_0x5ca038");
#endif

    switch (ctx->pc) {
        case 0x5ca058u: goto label_5ca058;
        case 0x5ca068u: goto label_5ca068;
        case 0x5ca078u: goto label_5ca078;
        case 0x5ca090u: goto label_5ca090;
        default: break;
    }

    ctx->pc = 0x5ca038u;

    // 0x5ca038: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5ca038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5ca03c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5ca03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5ca040: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5ca040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5ca044: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5ca044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5ca048: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5ca048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5ca04c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ca04cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ca050: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5CA050u;
    SET_GPR_U32(ctx, 31, 0x5CA058u);
    ctx->pc = 0x5CA054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA050u;
    // 0x5ca054: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5CA050u, 0x5CA058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA058u;
label_5ca058:
    // 0x5ca058: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5CA058u;
    {
        const bool branch_taken_0x5ca058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CA05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA058u;
        // 0x5ca05c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ca058) {
            ctx->pc = 0x5CA0A8u;
            goto label_5ca0a8;
        }
    }
    ctx->pc = 0x5CA060u;
    // 0x5ca060: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CA060u;
    SET_GPR_U32(ctx, 31, 0x5CA068u);
    ctx->pc = 0x5CA064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA060u;
    // 0x5ca064: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CA060u, 0x5CA068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA068u;
label_5ca068:
    // 0x5ca068: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5ca068u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca06c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5CA06Cu;
    {
        const bool branch_taken_0x5ca06c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CA070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA06Cu;
        // 0x5ca070: 0x3c110004  lui         $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ca06c) {
            ctx->pc = 0x5CA07Cu;
            goto label_5ca07c;
        }
    }
    ctx->pc = 0x5CA074u;
    // 0x5ca074: 0x0  nop
    ctx->pc = 0x5ca074u;
    // NOP
label_5ca078:
    // 0x5ca078: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x5ca078u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5ca07c:
    // 0x5ca07c: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x5ca07cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5ca080: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5CA080u;
    {
        const bool branch_taken_0x5ca080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CA084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA080u;
        // 0x5ca084: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ca080) {
            ctx->pc = 0x5CA0A4u;
            goto label_5ca0a4;
        }
    }
    ctx->pc = 0x5CA088u;
    // 0x5ca088: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5CA088u;
    SET_GPR_U32(ctx, 31, 0x5CA090u);
    ctx->pc = 0x5CA08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA088u;
    // 0x5ca08c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5CA088u, 0x5CA090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA090u;
label_5ca090:
    // 0x5ca090: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5ca090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x5ca094: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x5ca094u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x5ca098: 0x1071fff7  beq         $v1, $s1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x5CA098u;
    {
        const bool branch_taken_0x5ca098 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x5CA09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA098u;
        // 0x5ca09c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ca098) {
            ctx->pc = 0x5CA078u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ca078;
        }
    }
    ctx->pc = 0x5CA0A0u;
    // 0x5ca0a0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5ca0a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5ca0a4:
    // 0x5ca0a4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x5ca0a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5ca0a8:
    // 0x5ca0a8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5ca0a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ca0ac: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5ca0acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ca0b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5ca0b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ca0b4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5ca0b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ca0b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ca0b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ca0bc: 0x3e00008  jr          $ra
    ctx->pc = 0x5CA0BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CA0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA0BCu;
        // 0x5ca0c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CA0BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CA0C4u;
    // 0x5ca0c4: 0x0  nop
    ctx->pc = 0x5ca0c4u;
    // NOP
}
