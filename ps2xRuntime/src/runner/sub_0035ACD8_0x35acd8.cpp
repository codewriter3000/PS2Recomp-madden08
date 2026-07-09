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

// Function: sub_0035ACD8
// Address: 0x35acd8 - 0x35af28
void sub_0035ACD8_0x35acd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035ACD8_0x35acd8");
#endif

    switch (ctx->pc) {
        case 0x35ad08u: goto label_35ad08;
        case 0x35ad10u: goto label_35ad10;
        case 0x35ad24u: goto label_35ad24;
        case 0x35ad58u: goto label_35ad58;
        case 0x35ad68u: goto label_35ad68;
        case 0x35ad7cu: goto label_35ad7c;
        case 0x35ae2cu: goto label_35ae2c;
        case 0x35ae48u: goto label_35ae48;
        case 0x35ae50u: goto label_35ae50;
        case 0x35ae78u: goto label_35ae78;
        case 0x35ae88u: goto label_35ae88;
        case 0x35aeb0u: goto label_35aeb0;
        case 0x35aebcu: goto label_35aebc;
        case 0x35aed8u: goto label_35aed8;
        case 0x35aee4u: goto label_35aee4;
        case 0x35aef8u: goto label_35aef8;
        default: break;
    }

    ctx->pc = 0x35acd8u;

    // 0x35acd8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x35acd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x35acdc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x35acdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x35ace0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35ace0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ace4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x35ace4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x35ace8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x35ace8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x35acec: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x35acecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35acf0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x35acf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x35acf4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x35acf4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35acf8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x35acf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x35acfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35acfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35ad00: 0xc115cd0  jal         func_457340
    ctx->pc = 0x35AD00u;
    SET_GPR_U32(ctx, 31, 0x35AD08u);
    ctx->pc = 0x35AD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AD00u;
    // 0x35ad04: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x35AD00u, 0x35AD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AD08u;
label_35ad08:
    // 0x35ad08: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x35AD08u;
    SET_GPR_U32(ctx, 31, 0x35AD10u);
    ctx->pc = 0x35AD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AD08u;
    // 0x35ad0c: 0x26130030  addiu       $s3, $s0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35AD08u, 0x35AD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AD10u;
label_35ad10:
    // 0x35ad10: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x35ad10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ad14: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x35ad14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x35ad18: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35ad18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ad1c: 0xc116fd0  jal         func_45BF40
    ctx->pc = 0x35AD1Cu;
    SET_GPR_U32(ctx, 31, 0x35AD24u);
    ctx->pc = 0x35AD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AD1Cu;
    // 0x35ad20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BF40u, 0x35AD1Cu, 0x35AD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AD24u;
label_35ad24:
    // 0x35ad24: 0x26110038  addiu       $s1, $s0, 0x38
    ctx->pc = 0x35ad24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x35ad28: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35ad28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x35ad2c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35ad2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x35ad30: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x35ad30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x35ad34: 0x24639a48  addiu       $v1, $v1, -0x65B8
    ctx->pc = 0x35ad34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941256));
    // 0x35ad38: 0x24a59a98  addiu       $a1, $a1, -0x6568
    ctx->pc = 0x35ad38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941336));
    // 0x35ad3c: 0x24429a68  addiu       $v0, $v0, -0x6598
    ctx->pc = 0x35ad3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941288));
    // 0x35ad40: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x35ad40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x35ad44: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x35ad44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ad48: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x35ad48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
    // 0x35ad4c: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x35ad4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
    // 0x35ad50: 0xc115cd0  jal         func_457340
    ctx->pc = 0x35AD50u;
    SET_GPR_U32(ctx, 31, 0x35AD58u);
    ctx->pc = 0x35AD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AD50u;
    // 0x35ad54: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x35AD50u, 0x35AD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AD58u;
label_35ad58:
    // 0x35ad58: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x35ad58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x35ad5c: 0x24635c78  addiu       $v1, $v1, 0x5C78
    ctx->pc = 0x35ad5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23672));
    // 0x35ad60: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x35AD60u;
    SET_GPR_U32(ctx, 31, 0x35AD68u);
    ctx->pc = 0x35AD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AD60u;
    // 0x35ad64: 0xae630004  sw          $v1, 0x4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35AD60u, 0x35AD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AD68u;
label_35ad68:
    // 0x35ad68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35ad68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ad6c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x35ad6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ad70: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x35ad70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ad74: 0xc116ece  jal         func_45BB38
    ctx->pc = 0x35AD74u;
    SET_GPR_U32(ctx, 31, 0x35AD7Cu);
    ctx->pc = 0x35AD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AD74u;
    // 0x35ad78: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x35AD74u, 0x35AD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AD7Cu;
label_35ad7c:
    // 0x35ad7c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x35ad7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ad80: 0xae000058  sw          $zero, 0x58($s0)
    ctx->pc = 0x35ad80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
    // 0x35ad84: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x35ad84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x35ad88: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x35ad88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x35ad8c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x35ad8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x35ad90: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x35ad90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x35ad94: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x35ad94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35ad98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35ad98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35ad9c: 0x3e00008  jr          $ra
    ctx->pc = 0x35AD9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35ADA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AD9Cu;
        // 0x35ada0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35AD9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35ADA4u;
    // 0x35ada4: 0x0  nop
    ctx->pc = 0x35ada4u;
    // NOP
    // 0x35ada8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x35ada8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x35adac: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35adacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x35adb0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x35adb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x35adb4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35adb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x35adb8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x35adb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x35adbc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x35adbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35adc0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x35adc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x35adc4: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x35adc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
    // 0x35adc8: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x35adc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x35adcc: 0x24429a68  addiu       $v0, $v0, -0x6598
    ctx->pc = 0x35adccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941288));
    // 0x35add0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x35add0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x35add4: 0x24639a48  addiu       $v1, $v1, -0x65B8
    ctx->pc = 0x35add4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941256));
    // 0x35add8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x35add8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x35addc: 0x24849a98  addiu       $a0, $a0, -0x6568
    ctx->pc = 0x35addcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941336));
    // 0x35ade0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x35ade0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x35ade4: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x35ade4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ade8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x35ade8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x35adec: 0x3c17008a  lui         $s7, 0x8A
    ctx->pc = 0x35adecu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)138 << 16));
    // 0x35adf0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x35adf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x35adf4: 0x3c160089  lui         $s6, 0x89
    ctx->pc = 0x35adf4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
    // 0x35adf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35adf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35adfc: 0xae420024  sw          $v0, 0x24($s2)
    ctx->pc = 0x35adfcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
    // 0x35ae00: 0x8e460058  lw          $a2, 0x58($s2)
    ctx->pc = 0x35ae00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
    // 0x35ae04: 0xae430028  sw          $v1, 0x28($s2)
    ctx->pc = 0x35ae04u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 3));
    // 0x35ae08: 0x10c00024  beqz        $a2, . + 4 + (0x24 << 2)
    ctx->pc = 0x35AE08u;
    {
        const bool branch_taken_0x35ae08 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x35AE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AE08u;
        // 0x35ae0c: 0xae440004  sw          $a0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ae08) {
            ctx->pc = 0x35AE9Cu;
            goto label_35ae9c;
        }
    }
    ctx->pc = 0x35AE10u;
    // 0x35ae10: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35ae10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x35ae14: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x35ae14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ae18: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x35ae18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ae1c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35ae1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x35ae20: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x35ae20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x35ae24: 0xc115f0c  jal         func_457C30
    ctx->pc = 0x35AE24u;
    SET_GPR_U32(ctx, 31, 0x35AE2Cu);
    ctx->pc = 0x35AE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AE24u;
    // 0x35ae28: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457C30u, 0x35AE24u, 0x35AE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AE2Cu;
label_35ae2c:
    // 0x35ae2c: 0x26420038  addiu       $v0, $s2, 0x38
    ctx->pc = 0x35ae2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 56));
    // 0x35ae30: 0x8c53000c  lw          $s3, 0xC($v0)
    ctx->pc = 0x35ae30u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x35ae34: 0x12600019  beqz        $s3, . + 4 + (0x19 << 2)
    ctx->pc = 0x35AE34u;
    {
        const bool branch_taken_0x35ae34 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x35AE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AE34u;
        // 0x35ae38: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ae34) {
            ctx->pc = 0x35AE9Cu;
            goto label_35ae9c;
        }
    }
    ctx->pc = 0x35AE3Cu;
    // 0x35ae3c: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x35ae3cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x35ae40: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x35ae40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ae44: 0x0  nop
    ctx->pc = 0x35ae44u;
    // NOP
label_35ae48:
    // 0x35ae48: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x35AE48u;
    SET_GPR_U32(ctx, 31, 0x35AE50u);
    ctx->pc = 0x35AE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AE48u;
    // 0x35ae4c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x35AE48u, 0x35AE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AE50u;
label_35ae50:
    // 0x35ae50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35ae50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ae54: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x35ae54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x35ae58: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x35AE58u;
    {
        const bool branch_taken_0x35ae58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35ae58) {
            ctx->pc = 0x35AE5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35AE58u;
            // 0x35ae5c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35AE90u;
            goto label_35ae90;
        }
    }
    ctx->pc = 0x35AE60u;
    // 0x35ae60: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35ae60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x35ae64: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x35ae64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x35ae68: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35ae68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x35ae6c: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x35ae6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x35ae70: 0xc115f0c  jal         func_457C30
    ctx->pc = 0x35AE70u;
    SET_GPR_U32(ctx, 31, 0x35AE78u);
    ctx->pc = 0x35AE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AE70u;
    // 0x35ae74: 0x8cc4000c  lw          $a0, 0xC($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457C30u, 0x35AE70u, 0x35AE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AE78u;
label_35ae78:
    // 0x35ae78: 0xae150010  sw          $s5, 0x10($s0)
    ctx->pc = 0x35ae78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 21));
    // 0x35ae7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35ae7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ae80: 0xc115d5a  jal         func_457568
    ctx->pc = 0x35AE80u;
    SET_GPR_U32(ctx, 31, 0x35AE88u);
    ctx->pc = 0x35AE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AE80u;
    // 0x35ae84: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x35AE80u, 0x35AE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AE88u;
label_35ae88:
    // 0x35ae88: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x35ae88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x35ae8c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x35ae8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_35ae90:
    // 0x35ae90: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x35ae90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x35ae94: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x35AE94u;
    {
        const bool branch_taken_0x35ae94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35AE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AE94u;
        // 0x35ae98: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ae94) {
            ctx->pc = 0x35AE48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35ae48;
        }
    }
    ctx->pc = 0x35AE9Cu;
label_35ae9c:
    // 0x35ae9c: 0x8e440058  lw          $a0, 0x58($s2)
    ctx->pc = 0x35ae9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
    // 0x35aea0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x35AEA0u;
    {
        const bool branch_taken_0x35aea0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x35aea0) {
            ctx->pc = 0x35AEA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35AEA0u;
            // 0x35aea4: 0x26440030  addiu       $a0, $s2, 0x30 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35AEB4u;
            goto label_35aeb4;
        }
    }
    ctx->pc = 0x35AEA8u;
    // 0x35aea8: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x35AEA8u;
    SET_GPR_U32(ctx, 31, 0x35AEB0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x35AEA8u, 0x35AEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AEB0u;
label_35aeb0:
    // 0x35aeb0: 0x26440030  addiu       $a0, $s2, 0x30
    ctx->pc = 0x35aeb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
label_35aeb4:
    // 0x35aeb4: 0xc119cc6  jal         func_467318
    ctx->pc = 0x35AEB4u;
    SET_GPR_U32(ctx, 31, 0x35AEBCu);
    ctx->pc = 0x35AEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AEB4u;
    // 0x35aeb8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x467318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x467318u, 0x35AEB4u, 0x35AEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AEBCu;
label_35aebc:
    // 0x35aebc: 0x26e29ac8  addiu       $v0, $s7, -0x6538
    ctx->pc = 0x35aebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294941384));
    // 0x35aec0: 0x26c35978  addiu       $v1, $s6, 0x5978
    ctx->pc = 0x35aec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 22904));
    // 0x35aec4: 0xae420028  sw          $v0, 0x28($s2)
    ctx->pc = 0x35aec4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
    // 0x35aec8: 0x26440008  addiu       $a0, $s2, 0x8
    ctx->pc = 0x35aec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x35aecc: 0xae430024  sw          $v1, 0x24($s2)
    ctx->pc = 0x35aeccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 3));
    // 0x35aed0: 0xc116ff8  jal         func_45BFE0
    ctx->pc = 0x35AED0u;
    SET_GPR_U32(ctx, 31, 0x35AED8u);
    ctx->pc = 0x35AED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AED0u;
    // 0x35aed4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x35AED0u, 0x35AED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AED8u;
label_35aed8:
    // 0x35aed8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x35aed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35aedc: 0xc115cda  jal         func_457368
    ctx->pc = 0x35AEDCu;
    SET_GPR_U32(ctx, 31, 0x35AEE4u);
    ctx->pc = 0x35AEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AEDCu;
    // 0x35aee0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x35AEDCu, 0x35AEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AEE4u;
label_35aee4:
    // 0x35aee4: 0x33c20001  andi        $v0, $fp, 0x1
    ctx->pc = 0x35aee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)1);
    // 0x35aee8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x35AEE8u;
    {
        const bool branch_taken_0x35aee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35AEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AEE8u;
        // 0x35aeec: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35aee8) {
            ctx->pc = 0x35AEFCu;
            goto label_35aefc;
        }
    }
    ctx->pc = 0x35AEF0u;
    // 0x35aef0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x35AEF0u;
    SET_GPR_U32(ctx, 31, 0x35AEF8u);
    ctx->pc = 0x35AEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35AEF0u;
    // 0x35aef4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x35AEF0u, 0x35AEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35AEF8u;
label_35aef8:
    // 0x35aef8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x35aef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_35aefc:
    // 0x35aefc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x35aefcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x35af00: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x35af00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x35af04: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x35af04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x35af08: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x35af08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x35af0c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x35af0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x35af10: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x35af10u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x35af14: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x35af14u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x35af18: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x35af18u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35af1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35af1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35af20: 0x3e00008  jr          $ra
    ctx->pc = 0x35AF20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35AF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35AF20u;
        // 0x35af24: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35AF20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35AF28u;
}
