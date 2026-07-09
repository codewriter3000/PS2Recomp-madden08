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

// Function: sub_005C8A80
// Address: 0x5c8a80 - 0x5c8b70
void sub_005C8A80_0x5c8a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C8A80_0x5c8a80");
#endif

    switch (ctx->pc) {
        case 0x5c8ac0u: goto label_5c8ac0;
        case 0x5c8af4u: goto label_5c8af4;
        case 0x5c8b00u: goto label_5c8b00;
        case 0x5c8b0cu: goto label_5c8b0c;
        default: break;
    }

    ctx->pc = 0x5c8a80u;

    // 0x5c8a80: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5c8a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5c8a84: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5c8a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5c8a88: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5c8a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5c8a8c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5c8a8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8a90: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5c8a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5c8a94: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5c8a94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8a98: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5c8a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5c8a9c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5c8a9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8aa0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5c8aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5c8aa4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5c8aa4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8aa8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x5c8aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x5c8aac: 0x24150016  addiu       $s5, $zero, 0x16
    ctx->pc = 0x5c8aacu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5c8ab0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5c8ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5c8ab4: 0x3c1600ff  lui         $s6, 0xFF
    ctx->pc = 0x5c8ab4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)255 << 16));
    // 0x5c8ab8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c8ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c8abc: 0x8f859908  lw          $a1, -0x66F8($gp)
    ctx->pc = 0x5c8abcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
label_5c8ac0:
    // 0x5c8ac0: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x5c8ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x5c8ac4: 0xb11821  addu        $v1, $a1, $s1
    ctx->pc = 0x5c8ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x5c8ac8: 0x561024  and         $v0, $v0, $s6
    ctx->pc = 0x5c8ac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 22));
    // 0x5c8acc: 0x906401b8  lbu         $a0, 0x1B8($v1)
    ctx->pc = 0x5c8accu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 440)));
    // 0x5c8ad0: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x5c8ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x5c8ad4: 0x14820016  bne         $a0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5C8AD4u;
    {
        const bool branch_taken_0x5c8ad4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C8AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8AD4u;
        // 0x5c8ad8: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8ad4) {
            ctx->pc = 0x5C8B30u;
            goto label_5c8b30;
        }
    }
    ctx->pc = 0x5C8ADCu;
    // 0x5c8adc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x5c8adcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8ae0: 0x904301eb  lbu         $v1, 0x1EB($v0)
    ctx->pc = 0x5c8ae0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 491)));
    // 0x5c8ae4: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x5C8AE4u;
    {
        const bool branch_taken_0x5c8ae4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C8AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8AE4u;
        // 0x5c8ae8: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8ae4) {
            ctx->pc = 0x5C8B30u;
            goto label_5c8b30;
        }
    }
    ctx->pc = 0x5C8AECu;
    // 0x5c8aec: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5C8AECu;
    SET_GPR_U32(ctx, 31, 0x5C8AF4u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5C8AECu, 0x5C8AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8AF4u;
label_5c8af4:
    // 0x5c8af4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c8af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8af8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C8AF8u;
    SET_GPR_U32(ctx, 31, 0x5C8B00u);
    ctx->pc = 0x5C8AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8AF8u;
    // 0x5c8afc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C8AF8u, 0x5C8B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8B00u;
label_5c8b00:
    // 0x5c8b00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c8b00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8b04: 0xc17202e  jal         func_5C80B8
    ctx->pc = 0x5C8B04u;
    SET_GPR_U32(ctx, 31, 0x5C8B0Cu);
    ctx->pc = 0x5C8B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8B04u;
    // 0x5c8b08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C80B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C80B8u, 0x5C8B04u, 0x5C8B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8B0Cu;
label_5c8b0c:
    // 0x5c8b0c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x5C8B0Cu;
    {
        const bool branch_taken_0x5c8b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c8b0c) {
            ctx->pc = 0x5C8B10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C8B0Cu;
            // 0x5c8b10: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C8B30u;
            goto label_5c8b30;
        }
    }
    ctx->pc = 0x5C8B14u;
    // 0x5c8b14: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x5c8b14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5c8b18: 0x14550005  bne         $v0, $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C8B18u;
    {
        const bool branch_taken_0x5c8b18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x5C8B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8B18u;
        // 0x5c8b1c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8b18) {
            ctx->pc = 0x5C8B30u;
            goto label_5c8b30;
        }
    }
    ctx->pc = 0x5C8B20u;
    // 0x5c8b20: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x5c8b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5c8b24: 0x12700006  beq         $s3, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5C8B24u;
    {
        const bool branch_taken_0x5c8b24 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 16));
        ctx->pc = 0x5C8B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8B24u;
        // 0x5c8b28: 0x305200ff  andi        $s2, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8b24) {
            ctx->pc = 0x5C8B40u;
            goto label_5c8b40;
        }
    }
    ctx->pc = 0x5C8B2Cu;
    // 0x5c8b2c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5c8b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5c8b30:
    // 0x5c8b30: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5c8b30u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c8b34: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x5c8b34u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5c8b38: 0x1460ffe1  bnez        $v1, . + 4 + (-0x1F << 2)
    ctx->pc = 0x5C8B38u;
    {
        const bool branch_taken_0x5c8b38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C8B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8B38u;
        // 0x5c8b3c: 0x8f859908  lw          $a1, -0x66F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8b38) {
            ctx->pc = 0x5C8AC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c8ac0;
        }
    }
    ctx->pc = 0x5C8B40u;
label_5c8b40:
    // 0x5c8b40: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5c8b40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8b44: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5c8b44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c8b48: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5c8b48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c8b4c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5c8b4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c8b50: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5c8b50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c8b54: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5c8b54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c8b58: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5c8b58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c8b5c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5c8b5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c8b60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c8b60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c8b64: 0x3e00008  jr          $ra
    ctx->pc = 0x5C8B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C8B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8B64u;
        // 0x5c8b68: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C8B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C8B6Cu;
    // 0x5c8b6c: 0x0  nop
    ctx->pc = 0x5c8b6cu;
    // NOP
}
