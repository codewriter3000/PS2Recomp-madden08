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

// Function: sub_0061AD60
// Address: 0x61ad60 - 0x61adf8
void sub_0061AD60_0x61ad60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061AD60_0x61ad60");
#endif

    switch (ctx->pc) {
        case 0x61ad70u: goto label_61ad70;
        default: break;
    }

    ctx->pc = 0x61ad60u;

    // 0x61ad60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x61ad60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x61ad64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61ad64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61ad68: 0xc186728  jal         func_619CA0
    ctx->pc = 0x61AD68u;
    SET_GPR_U32(ctx, 31, 0x61AD70u);
    ctx->pc = 0x61AD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61AD68u;
    // 0x61ad6c: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x61AD68u, 0x61AD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61AD70u;
label_61ad70:
    // 0x61ad70: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x61ad70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ad74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x61ad74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61ad78: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x61AD78u;
    {
        const bool branch_taken_0x61ad78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x61ad78) {
            ctx->pc = 0x61ADB0u;
            goto label_61adb0;
        }
    }
    ctx->pc = 0x61AD80u;
    // 0x61ad80: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x61AD80u;
    {
        const bool branch_taken_0x61ad80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x61AD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AD80u;
        // 0x61ad84: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ad80) {
            ctx->pc = 0x61ADA0u;
            goto label_61ada0;
        }
    }
    ctx->pc = 0x61AD88u;
    // 0x61ad88: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x61AD88u;
    {
        const bool branch_taken_0x61ad88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61AD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AD88u;
        // 0x61ad8c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ad88) {
            ctx->pc = 0x61ADC0u;
            goto label_61adc0;
        }
    }
    ctx->pc = 0x61AD90u;
    // 0x61ad90: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x61AD90u;
    {
        const bool branch_taken_0x61ad90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61AD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AD90u;
        // 0x61ad94: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ad90) {
            ctx->pc = 0x61ADD0u;
            goto label_61add0;
        }
    }
    ctx->pc = 0x61AD98u;
    // 0x61ad98: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x61AD98u;
    {
        const bool branch_taken_0x61ad98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x61ad98) {
            ctx->pc = 0x61ADDCu;
            goto label_61addc;
        }
    }
    ctx->pc = 0x61ADA0u;
label_61ada0:
    // 0x61ada0: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x61ada0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x61ada4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61ada4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61ada8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x61ADA8u;
    {
        const bool branch_taken_0x61ada8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61ADACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61ADA8u;
        // 0x61adac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ada8) {
            ctx->pc = 0x61ADE4u;
            goto label_61ade4;
        }
    }
    ctx->pc = 0x61ADB0u;
label_61adb0:
    // 0x61adb0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x61adb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x61adb4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61adb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61adb8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x61ADB8u;
    {
        const bool branch_taken_0x61adb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61ADBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61ADB8u;
        // 0x61adbc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61adb8) {
            ctx->pc = 0x61ADE4u;
            goto label_61ade4;
        }
    }
    ctx->pc = 0x61ADC0u;
label_61adc0:
    // 0x61adc0: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x61adc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x61adc4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61adc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61adc8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x61ADC8u;
    {
        const bool branch_taken_0x61adc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61ADCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61ADC8u;
        // 0x61adcc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61adc8) {
            ctx->pc = 0x61ADE4u;
            goto label_61ade4;
        }
    }
    ctx->pc = 0x61ADD0u;
label_61add0:
    // 0x61add0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x61add0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61add4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x61ADD4u;
    {
        const bool branch_taken_0x61add4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x61add4) {
            ctx->pc = 0x61ADE4u;
            goto label_61ade4;
        }
    }
    ctx->pc = 0x61ADDCu;
label_61addc:
    // 0x61addc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61addcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61ade0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61ade0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_61ade4:
    // 0x61ade4: 0x3e00008  jr          $ra
    ctx->pc = 0x61ADE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61ADE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61ADE4u;
        // 0x61ade8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61ADE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61ADECu;
    // 0x61adec: 0x0  nop
    ctx->pc = 0x61adecu;
    // NOP
    // 0x61adf0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x61adf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x61adf4: 0x0  nop
    ctx->pc = 0x61adf4u;
    // NOP
}
