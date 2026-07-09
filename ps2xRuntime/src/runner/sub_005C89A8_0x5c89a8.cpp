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

// Function: sub_005C89A8
// Address: 0x5c89a8 - 0x5c8a80
void sub_005C89A8_0x5c89a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C89A8_0x5c89a8");
#endif

    switch (ctx->pc) {
        case 0x5c89e0u: goto label_5c89e0;
        case 0x5c8a14u: goto label_5c8a14;
        case 0x5c8a20u: goto label_5c8a20;
        case 0x5c8a28u: goto label_5c8a28;
        default: break;
    }

    ctx->pc = 0x5c89a8u;

    // 0x5c89a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5c89a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5c89ac: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5c89acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5c89b0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5c89b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5c89b4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5c89b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c89b8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5c89b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5c89bc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5c89bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c89c0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5c89c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5c89c4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5c89c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c89c8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5c89c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5c89cc: 0x24130016  addiu       $s3, $zero, 0x16
    ctx->pc = 0x5c89ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5c89d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c89d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c89d4: 0x3c1400ff  lui         $s4, 0xFF
    ctx->pc = 0x5c89d4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)255 << 16));
    // 0x5c89d8: 0x8f859908  lw          $a1, -0x66F8($gp)
    ctx->pc = 0x5c89d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
    // 0x5c89dc: 0x0  nop
    ctx->pc = 0x5c89dcu;
    // NOP
label_5c89e0:
    // 0x5c89e0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x5c89e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x5c89e4: 0xb01821  addu        $v1, $a1, $s0
    ctx->pc = 0x5c89e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x5c89e8: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x5c89e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
    // 0x5c89ec: 0x906401b8  lbu         $a0, 0x1B8($v1)
    ctx->pc = 0x5c89ecu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 440)));
    // 0x5c89f0: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x5c89f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x5c89f4: 0x14820014  bne         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5C89F4u;
    {
        const bool branch_taken_0x5c89f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C89F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C89F4u;
        // 0x5c89f8: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c89f4) {
            ctx->pc = 0x5C8A48u;
            goto label_5c8a48;
        }
    }
    ctx->pc = 0x5C89FCu;
    // 0x5c89fc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x5c89fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8a00: 0x904301eb  lbu         $v1, 0x1EB($v0)
    ctx->pc = 0x5c8a00u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 491)));
    // 0x5c8a04: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x5C8A04u;
    {
        const bool branch_taken_0x5c8a04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C8A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8A04u;
        // 0x5c8a08: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8a04) {
            ctx->pc = 0x5C8A48u;
            goto label_5c8a48;
        }
    }
    ctx->pc = 0x5C8A0Cu;
    // 0x5c8a0c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5C8A0Cu;
    SET_GPR_U32(ctx, 31, 0x5C8A14u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5C8A0Cu, 0x5C8A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8A14u;
label_5c8a14:
    // 0x5c8a14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c8a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8a18: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C8A18u;
    SET_GPR_U32(ctx, 31, 0x5C8A20u);
    ctx->pc = 0x5C8A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8A18u;
    // 0x5c8a1c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C8A18u, 0x5C8A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8A20u;
label_5c8a20:
    // 0x5c8a20: 0xc17202e  jal         func_5C80B8
    ctx->pc = 0x5C8A20u;
    SET_GPR_U32(ctx, 31, 0x5C8A28u);
    ctx->pc = 0x5C8A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8A20u;
    // 0x5c8a24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C80B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C80B8u, 0x5C8A20u, 0x5C8A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8A28u;
label_5c8a28:
    // 0x5c8a28: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5C8A28u;
    {
        const bool branch_taken_0x5c8a28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c8a28) {
            ctx->pc = 0x5C8A2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C8A28u;
            // 0x5c8a2c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C8A48u;
            goto label_5c8a48;
        }
    }
    ctx->pc = 0x5C8A30u;
    // 0x5c8a30: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x5c8a30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5c8a34: 0x14530004  bne         $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C8A34u;
    {
        const bool branch_taken_0x5c8a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x5C8A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8A34u;
        // 0x5c8a38: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8a34) {
            ctx->pc = 0x5C8A48u;
            goto label_5c8a48;
        }
    }
    ctx->pc = 0x5C8A3Cu;
    // 0x5c8a3c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5c8a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5c8a40: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5c8a40u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c8a44: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x5c8a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_5c8a48:
    // 0x5c8a48: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x5c8a48u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c8a4c: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x5c8a4cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5c8a50: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x5C8A50u;
    {
        const bool branch_taken_0x5c8a50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C8A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8A50u;
        // 0x5c8a54: 0x8f859908  lw          $a1, -0x66F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8a50) {
            ctx->pc = 0x5C89E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c89e0;
        }
    }
    ctx->pc = 0x5C8A58u;
    // 0x5c8a58: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5c8a58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8a5c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5c8a5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c8a60: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5c8a60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c8a64: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5c8a64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c8a68: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5c8a68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c8a6c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5c8a6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c8a70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c8a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c8a74: 0x3e00008  jr          $ra
    ctx->pc = 0x5C8A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C8A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8A74u;
        // 0x5c8a78: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C8A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C8A7Cu;
    // 0x5c8a7c: 0x0  nop
    ctx->pc = 0x5c8a7cu;
    // NOP
}
