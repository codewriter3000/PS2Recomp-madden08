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

// Function: FUN_0057ea58
// Address: 0x57ea58 - 0x57eb70
void FUN_0057ea58_0x57ea58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057ea58_0x57ea58");
#endif

    switch (ctx->pc) {
        case 0x57ea9cu: goto label_57ea9c;
        case 0x57eac0u: goto label_57eac0;
        case 0x57eb10u: goto label_57eb10;
        case 0x57eb24u: goto label_57eb24;
        default: break;
    }

    ctx->pc = 0x57ea58u;

    // 0x57ea58: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x57ea58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x57ea5c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x57ea5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x57ea60: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x57ea60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x57ea64: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x57ea64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x57ea68: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x57ea68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x57ea6c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x57ea6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ea70: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x57ea70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x57ea74: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x57ea74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x57ea78: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x57ea78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x57ea7c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x57ea7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x57ea80: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x57ea80u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57ea84: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x57ea84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x57ea88: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x57ea88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x57ea8c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x57ea8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x57ea90: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x57ea90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x57ea94: 0xc15fa40  jal         func_57E900
    ctx->pc = 0x57EA94u;
    SET_GPR_U32(ctx, 31, 0x57EA9Cu);
    ctx->pc = 0x57EA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57EA94u;
    // 0x57ea98: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57E900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E900u, 0x57EA94u, 0x57EA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EA9Cu;
label_57ea9c:
    // 0x57ea9c: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x57ea9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x57eaa0: 0x3c050092  lui         $a1, 0x92
    ctx->pc = 0x57eaa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)146 << 16));
    // 0x57eaa4: 0x2442d6b0  addiu       $v0, $v0, -0x2950
    ctx->pc = 0x57eaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956720));
    // 0x57eaa8: 0x3c04008b  lui         $a0, 0x8B
    ctx->pc = 0x57eaa8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
    // 0x57eaac: 0x8c540004  lw          $s4, 0x4($v0)
    ctx->pc = 0x57eaacu;
    SET_GPR_S32(ctx, 20, (int32_t)FAST_READ32(0x91D6B4u));
    // 0x57eab0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x57eab0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57eab4: 0x24957b50  addiu       $s5, $a0, 0x7B50
    ctx->pc = 0x57eab4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), 31568));
    // 0x57eab8: 0x24b2d6c0  addiu       $s2, $a1, -0x2940
    ctx->pc = 0x57eab8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956736));
    // 0x57eabc: 0x0  nop
    ctx->pc = 0x57eabcu;
    // NOP
label_57eac0:
    // 0x57eac0: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x57eac0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x57eac4: 0x8eb10000  lw          $s1, 0x0($s5)
    ctx->pc = 0x57eac4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x57eac8: 0x24637ba8  addiu       $v1, $v1, 0x7BA8
    ctx->pc = 0x57eac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31656));
    // 0x57eacc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x57eaccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ead0: 0x2631021  addu        $v0, $s3, $v1
    ctx->pc = 0x57ead0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x57ead4: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x57ead4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x57ead8: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x57EAD8u;
    {
        const bool branch_taken_0x57ead8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x57EADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57EAD8u;
        // 0x57eadc: 0x90500000  lbu         $s0, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ead8) {
            ctx->pc = 0x57EAF4u;
            goto label_57eaf4;
        }
    }
    ctx->pc = 0x57EAE0u;
    // 0x57eae0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x57eae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57eae4: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x57EAE4u;
    {
        const bool branch_taken_0x57eae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57eae4) {
            ctx->pc = 0x57EAE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57EAE4u;
            // 0x57eae8: 0x8f8693a0  lw          $a2, -0x6C60($gp) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939552)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57EB14u;
            goto label_57eb14;
        }
    }
    ctx->pc = 0x57EAECu;
    // 0x57eaec: 0x53d00009  beql        $fp, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x57EAECu;
    {
        const bool branch_taken_0x57eaec = (GPR_U64(ctx, 30) == GPR_U64(ctx, 16));
        if (branch_taken_0x57eaec) {
            ctx->pc = 0x57EAF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57EAECu;
            // 0x57eaf0: 0x8f8693a0  lw          $a2, -0x6C60($gp) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939552)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57EB14u;
            goto label_57eb14;
        }
    }
    ctx->pc = 0x57EAF4u;
label_57eaf4:
    // 0x57eaf4: 0x8f8493a4  lw          $a0, -0x6C5C($gp)
    ctx->pc = 0x57eaf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939556)));
    // 0x57eaf8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x57eaf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57eafc: 0x200f02d  daddu       $fp, $s0, $zero
    ctx->pc = 0x57eafcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57eb00: 0xaed10008  sw          $s1, 0x8($s6)
    ctx->pc = 0x57eb00u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 17));
    // 0x57eb04: 0xa2d0000c  sb          $s0, 0xC($s6)
    ctx->pc = 0x57eb04u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 12), (uint8_t)GPR_U32(ctx, 16));
    // 0x57eb08: 0xc1f5f64  jal         func_7D7D90
    ctx->pc = 0x57EB08u;
    SET_GPR_U32(ctx, 31, 0x57EB10u);
    ctx->pc = 0x57EB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57EB08u;
    // 0x57eb0c: 0xa2d7000d  sb          $s7, 0xD($s6) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 22), 13), (uint8_t)GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7D90u, 0x57EB08u, 0x57EB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EB10u;
label_57eb10:
    // 0x57eb10: 0x8f8693a0  lw          $a2, -0x6C60($gp)
    ctx->pc = 0x57eb10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939552)));
label_57eb14:
    // 0x57eb14: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x57eb14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57eb18: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x57eb18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57eb1c: 0xc1d6270  jal         func_7589C0
    ctx->pc = 0x57EB1Cu;
    SET_GPR_U32(ctx, 31, 0x57EB24u);
    ctx->pc = 0x57EB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57EB1Cu;
    // 0x57eb20: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7589C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7589C0u, 0x57EB1Cu, 0x57EB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57EB24u;
label_57eb24:
    // 0x57eb24: 0xa250000c  sb          $s0, 0xC($s2)
    ctx->pc = 0x57eb24u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 16));
    // 0x57eb28: 0x2e620016  sltiu       $v0, $s3, 0x16
    ctx->pc = 0x57eb28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x57eb2c: 0xae510004  sw          $s1, 0x4($s2)
    ctx->pc = 0x57eb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 17));
    // 0x57eb30: 0xa257000d  sb          $s7, 0xD($s2)
    ctx->pc = 0x57eb30u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 13), (uint8_t)GPR_U32(ctx, 23));
    // 0x57eb34: 0xa240000e  sb          $zero, 0xE($s2)
    ctx->pc = 0x57eb34u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x57eb38: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x57EB38u;
    {
        const bool branch_taken_0x57eb38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57EB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57EB38u;
        // 0x57eb3c: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57eb38) {
            ctx->pc = 0x57EAC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57eac0;
        }
    }
    ctx->pc = 0x57EB40u;
    // 0x57eb40: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x57eb40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x57eb44: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x57eb44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x57eb48: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x57eb48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x57eb4c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x57eb4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x57eb50: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x57eb50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x57eb54: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x57eb54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x57eb58: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x57eb58u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x57eb5c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x57eb5cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57eb60: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x57eb60u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57eb64: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x57eb64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57eb68: 0x3e00008  jr          $ra
    ctx->pc = 0x57EB68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57EB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57EB68u;
        // 0x57eb6c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57EB68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57EB70u;
}
