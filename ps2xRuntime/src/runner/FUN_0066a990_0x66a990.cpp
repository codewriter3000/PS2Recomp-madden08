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

// Function: FUN_0066a990
// Address: 0x66a990 - 0x66aa88
void FUN_0066a990_0x66a990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066a990_0x66a990");
#endif

    switch (ctx->pc) {
        case 0x66a9bcu: goto label_66a9bc;
        case 0x66a9d8u: goto label_66a9d8;
        case 0x66a9e0u: goto label_66a9e0;
        case 0x66a9fcu: goto label_66a9fc;
        case 0x66aa28u: goto label_66aa28;
        case 0x66aa44u: goto label_66aa44;
        default: break;
    }

    ctx->pc = 0x66a990u;

    // 0x66a990: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x66a990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x66a994: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x66a994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x66a998: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x66a998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x66a99c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x66a99cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a9a0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x66a9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x66a9a4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x66a9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x66a9a8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x66a9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x66a9ac: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x66a9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x66a9b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x66a9b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x66a9b4: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x66A9B4u;
    SET_GPR_U32(ctx, 31, 0x66A9BCu);
    ctx->pc = 0x66A9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66A9B4u;
    // 0x66a9b8: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x66A9B4u, 0x66A9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66A9BCu;
label_66a9bc:
    // 0x66a9bc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x66a9bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a9c0: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x66a9c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x66a9c4: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x66A9C4u;
    {
        const bool branch_taken_0x66a9c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66A9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A9C4u;
        // 0x66a9c8: 0x3c15008d  lui         $s5, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a9c4) {
            ctx->pc = 0x66AA60u;
            goto label_66aa60;
        }
    }
    ctx->pc = 0x66A9CCu;
    // 0x66a9cc: 0x3c14008d  lui         $s4, 0x8D
    ctx->pc = 0x66a9ccu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)141 << 16));
    // 0x66a9d0: 0x3244ffff  andi        $a0, $s2, 0xFFFF
    ctx->pc = 0x66a9d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x66a9d4: 0x0  nop
    ctx->pc = 0x66a9d4u;
    // NOP
label_66a9d8:
    // 0x66a9d8: 0xc194700  jal         func_651C00
    ctx->pc = 0x66A9D8u;
    SET_GPR_U32(ctx, 31, 0x66A9E0u);
    ctx->pc = 0x66A9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66A9D8u;
    // 0x66a9dc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x66A9D8u, 0x66A9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66A9E0u;
label_66a9e0:
    // 0x66a9e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66a9e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a9e4: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x66a9e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x66a9e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66a9e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a9ec: 0x26a54310  addiu       $a1, $s5, 0x4310
    ctx->pc = 0x66a9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 17168));
    // 0x66a9f0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x66a9f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a9f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66A9F4u;
    SET_GPR_U32(ctx, 31, 0x66A9FCu);
    ctx->pc = 0x66A9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66A9F4u;
    // 0x66a9f8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66A9F4u, 0x66A9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66A9FCu;
label_66a9fc:
    // 0x66a9fc: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x66A9FCu;
    {
        const bool branch_taken_0x66a9fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x66AA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A9FCu;
        // 0x66aa00: 0x3c054953  lui         $a1, 0x4953 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a9fc) {
            ctx->pc = 0x66AA34u;
            goto label_66aa34;
        }
    }
    ctx->pc = 0x66AA04u;
    // 0x66aa04: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x66aa04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66aa08: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x66AA08u;
    {
        const bool branch_taken_0x66aa08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66AA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66AA08u;
        // 0x66aa0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66aa08) {
            ctx->pc = 0x66AA34u;
            goto label_66aa34;
        }
    }
    ctx->pc = 0x66AA10u;
    // 0x66aa10: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x66aa10u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x66aa14: 0x26854348  addiu       $a1, $s4, 0x4348
    ctx->pc = 0x66aa14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 17224));
    // 0x66aa18: 0x27a60001  addiu       $a2, $sp, 0x1
    ctx->pc = 0x66aa18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
    // 0x66aa1c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x66aa1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66aa20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66AA20u;
    SET_GPR_U32(ctx, 31, 0x66AA28u);
    ctx->pc = 0x66AA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66AA20u;
    // 0x66aa24: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66AA20u, 0x66AA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66AA28u;
label_66aa28:
    // 0x66aa28: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x66aa28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x66aa2c: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x66aa2cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x66aa30: 0x3c054953  lui         $a1, 0x4953
    ctx->pc = 0x66aa30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18771 << 16));
label_66aa34:
    // 0x66aa34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x66aa34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66aa38: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x66aa38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66aa3c: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x66AA3Cu;
    SET_GPR_U32(ctx, 31, 0x66AA44u);
    ctx->pc = 0x66AA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66AA3Cu;
    // 0x66aa40: 0x34a5464f  ori         $a1, $a1, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x66AA3Cu, 0x66AA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66AA44u;
label_66aa44:
    // 0x66aa44: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x66aa44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x66aa48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66aa48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66aa4c: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x66aa4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x66aa50: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x66AA50u;
    {
        const bool branch_taken_0x66aa50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66AA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66AA50u;
        // 0x66aa54: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66aa50) {
            ctx->pc = 0x66AA64u;
            goto label_66aa64;
        }
    }
    ctx->pc = 0x66AA58u;
    // 0x66aa58: 0x1200ffdf  beqz        $s0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x66AA58u;
    {
        const bool branch_taken_0x66aa58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x66AA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66AA58u;
        // 0x66aa5c: 0x3244ffff  andi        $a0, $s2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x66aa58) {
            ctx->pc = 0x66A9D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_66a9d8;
        }
    }
    ctx->pc = 0x66AA60u;
label_66aa60:
    // 0x66aa60: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x66aa60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_66aa64:
    // 0x66aa64: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x66aa64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x66aa68: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x66aa68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x66aa6c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x66aa6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x66aa70: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x66aa70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x66aa74: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x66aa74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66aa78: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x66aa78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66aa7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x66aa7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66aa80: 0x3e00008  jr          $ra
    ctx->pc = 0x66AA80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66AA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66AA80u;
        // 0x66aa84: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66AA80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66AA88u;
}
