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

// Function: sub_00630B60
// Address: 0x630b60 - 0x630cf8
void sub_00630B60_0x630b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00630B60_0x630b60");
#endif

    switch (ctx->pc) {
        case 0x630ba0u: goto label_630ba0;
        case 0x630bb0u: goto label_630bb0;
        case 0x630bb8u: goto label_630bb8;
        case 0x630bccu: goto label_630bcc;
        case 0x630bf8u: goto label_630bf8;
        case 0x630c00u: goto label_630c00;
        case 0x630c14u: goto label_630c14;
        case 0x630c34u: goto label_630c34;
        case 0x630c48u: goto label_630c48;
        case 0x630cacu: goto label_630cac;
        case 0x630cc8u: goto label_630cc8;
        default: break;
    }

    ctx->pc = 0x630b60u;

    // 0x630b60: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x630b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x630b64: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x630b64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x630b68: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x630b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x630b6c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x630b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x630b70: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x630b70u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630b74: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x630b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x630b78: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x630b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x630b7c: 0x26840047  addiu       $a0, $s4, 0x47
    ctx->pc = 0x630b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 71));
    // 0x630b80: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x630b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x630b84: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x630b84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630b88: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x630b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x630b8c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x630b8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630b90: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x630b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x630b94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x630b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x630b98: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x630B98u;
    SET_GPR_U32(ctx, 31, 0x630BA0u);
    ctx->pc = 0x630B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630B98u;
    // 0x630b9c: 0x241200ff  addiu       $s2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x630B98u, 0x630BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630BA0u;
label_630ba0:
    // 0x630ba0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x630ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630ba4: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x630ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x630ba8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x630BA8u;
    SET_GPR_U32(ctx, 31, 0x630BB0u);
    ctx->pc = 0x630BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630BA8u;
    // 0x630bac: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x630BA8u, 0x630BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630BB0u;
label_630bb0:
    // 0x630bb0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x630BB0u;
    SET_GPR_U32(ctx, 31, 0x630BB8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x630BB0u, 0x630BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630BB8u;
label_630bb8:
    // 0x630bb8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x630bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630bbc: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x630bbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x630bc0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x630bc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630bc4: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x630BC4u;
    SET_GPR_U32(ctx, 31, 0x630BCCu);
    ctx->pc = 0x630BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630BC4u;
    // 0x630bc8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x630BC4u, 0x630BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630BCCu;
label_630bcc:
    // 0x630bcc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x630bccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630bd0: 0x10720003  beq         $v1, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x630BD0u;
    {
        const bool branch_taken_0x630bd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x630BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630BD0u;
        // 0x630bd4: 0x3b01021  addu        $v0, $sp, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630bd0) {
            ctx->pc = 0x630BE0u;
            goto label_630be0;
        }
    }
    ctx->pc = 0x630BD8u;
    // 0x630bd8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x630bd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x630bdc: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x630bdcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_630be0:
    // 0x630be0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x630be0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x630be4: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x630be4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x630be8: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x630BE8u;
    {
        const bool branch_taken_0x630be8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x630BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630BE8u;
        // 0x630bec: 0x241500ff  addiu       $s5, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630be8) {
            ctx->pc = 0x630BB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_630bb0;
        }
    }
    ctx->pc = 0x630BF0u;
    // 0x630bf0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x630bf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630bf4: 0x26930047  addiu       $s3, $s4, 0x47
    ctx->pc = 0x630bf4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 71));
label_630bf8:
    // 0x630bf8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x630BF8u;
    SET_GPR_U32(ctx, 31, 0x630C00u);
    ctx->pc = 0x630BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630BF8u;
    // 0x630bfc: 0x26120001  addiu       $s2, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x630BF8u, 0x630C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630C00u;
label_630c00:
    // 0x630c00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x630c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630c04: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x630c04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x630c08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x630c08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630c0c: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x630C0Cu;
    SET_GPR_U32(ctx, 31, 0x630C14u);
    ctx->pc = 0x630C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630C0Cu;
    // 0x630c10: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x630C0Cu, 0x630C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630C14u;
label_630c14:
    // 0x630c14: 0x1055001e  beq         $v0, $s5, . + 4 + (0x1E << 2)
    ctx->pc = 0x630C14u;
    {
        const bool branch_taken_0x630c14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x630C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630C14u;
        // 0x630c18: 0x2e220002  sltiu       $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x630c14) {
            ctx->pc = 0x630C90u;
            goto label_630c90;
        }
    }
    ctx->pc = 0x630C1Cu;
    // 0x630c1c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x630C1Cu;
    {
        const bool branch_taken_0x630c1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x630C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630C1Cu;
        // 0x630c20: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630c1c) {
            ctx->pc = 0x630C38u;
            goto label_630c38;
        }
    }
    ctx->pc = 0x630C24u;
    // 0x630c24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x630c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630c28: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x630c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x630c2c: 0xc1d0816  jal         func_742058
    ctx->pc = 0x630C2Cu;
    SET_GPR_U32(ctx, 31, 0x630C34u);
    ctx->pc = 0x630C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630C2Cu;
    // 0x630c30: 0x2626ffff  addiu       $a2, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742058u, 0x630C2Cu, 0x630C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630C34u;
label_630c34:
    // 0x630c34: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x630c34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_630c38:
    // 0x630c38: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x630c38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630c3c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x630C3Cu;
    {
        const bool branch_taken_0x630c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x630C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630C3Cu;
        // 0x630c40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630c3c) {
            ctx->pc = 0x630C4Cu;
            goto label_630c4c;
        }
    }
    ctx->pc = 0x630C44u;
    // 0x630c44: 0x0  nop
    ctx->pc = 0x630c44u;
    // NOP
label_630c48:
    // 0x630c48: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x630c48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_630c4c:
    // 0x630c4c: 0x2ca20005  sltiu       $v0, $a1, 0x5
    ctx->pc = 0x630c4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x630c50: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x630C50u;
    {
        const bool branch_taken_0x630c50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x630C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630C50u;
        // 0x630c54: 0xb01021  addu        $v0, $a1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630c50) {
            ctx->pc = 0x630C90u;
            goto label_630c90;
        }
    }
    ctx->pc = 0x630C58u;
    // 0x630c58: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x630c58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x630c5c: 0x2c440005  sltiu       $a0, $v0, 0x5
    ctx->pc = 0x630c5cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x630c60: 0x2443fffb  addiu       $v1, $v0, -0x5
    ctx->pc = 0x630c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x630c64: 0x64100a  movz        $v0, $v1, $a0
    ctx->pc = 0x630c64u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x630c68: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x630c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x630c6c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x630c6cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x630c70: 0x1086fff5  beq         $a0, $a2, . + 4 + (-0xB << 2)
    ctx->pc = 0x630C70u;
    {
        const bool branch_taken_0x630c70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        ctx->pc = 0x630C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630C70u;
        // 0x630c74: 0xe8102b  sltu        $v0, $a3, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x630c70) {
            ctx->pc = 0x630C48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_630c48;
        }
    }
    ctx->pc = 0x630C78u;
    // 0x630c78: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x630C78u;
    {
        const bool branch_taken_0x630c78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x630C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630C78u;
        // 0x630c7c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630c78) {
            ctx->pc = 0x630C48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_630c48;
        }
    }
    ctx->pc = 0x630C80u;
    // 0x630c80: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x630c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x630c84: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x630c84u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x630c88: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x630c88u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x630c8c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x630c8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_630c90:
    // 0x630c90: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x630c90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630c94: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x630c94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x630c98: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x630C98u;
    {
        const bool branch_taken_0x630c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x630c98) {
            ctx->pc = 0x630BF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_630bf8;
        }
    }
    ctx->pc = 0x630CA0u;
    // 0x630ca0: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x630ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x630ca4: 0xc13f61c  jal         func_4FD870
    ctx->pc = 0x630CA4u;
    SET_GPR_U32(ctx, 31, 0x630CACu);
    ctx->pc = 0x630CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630CA4u;
    // 0x630ca8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FD870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FD870u, 0x630CA4u, 0x630CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630CACu;
label_630cac:
    // 0x630cac: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x630CACu;
    {
        const bool branch_taken_0x630cac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x630CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630CACu;
        // 0x630cb0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630cac) {
            ctx->pc = 0x630CD4u;
            goto label_630cd4;
        }
    }
    ctx->pc = 0x630CB4u;
    // 0x630cb4: 0x8e850004  lw          $a1, 0x4($s4)
    ctx->pc = 0x630cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x630cb8: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x630CB8u;
    {
        const bool branch_taken_0x630cb8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x630CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630CB8u;
        // 0x630cbc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x630cb8) {
            ctx->pc = 0x630CD4u;
            goto label_630cd4;
        }
    }
    ctx->pc = 0x630CC0u;
    // 0x630cc0: 0xc18c5c2  jal         func_631708
    ctx->pc = 0x630CC0u;
    SET_GPR_U32(ctx, 31, 0x630CC8u);
    ctx->pc = 0x630CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630CC0u;
    // 0x630cc4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x631708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x631708u, 0x630CC0u, 0x630CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630CC8u;
label_630cc8:
    // 0x630cc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x630cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x630ccc: 0xa282003a  sb          $v0, 0x3A($s4)
    ctx->pc = 0x630cccu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 58), (uint8_t)GPR_U32(ctx, 2));
    // 0x630cd0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x630cd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_630cd4:
    // 0x630cd4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x630cd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x630cd8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x630cd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x630cdc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x630cdcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x630ce0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x630ce0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x630ce4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x630ce4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x630ce8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x630ce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x630cec: 0x3e00008  jr          $ra
    ctx->pc = 0x630CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x630CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630CECu;
        // 0x630cf0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x630CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x630CF4u;
    // 0x630cf4: 0x0  nop
    ctx->pc = 0x630cf4u;
    // NOP
}
