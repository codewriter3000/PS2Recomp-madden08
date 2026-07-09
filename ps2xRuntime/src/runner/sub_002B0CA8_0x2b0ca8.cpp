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

// Function: sub_002B0CA8
// Address: 0x2b0ca8 - 0x2b0ed0
void sub_002B0CA8_0x2b0ca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B0CA8_0x2b0ca8");
#endif

    switch (ctx->pc) {
        case 0x2b0cd8u: goto label_2b0cd8;
        case 0x2b0d00u: goto label_2b0d00;
        case 0x2b0d0cu: goto label_2b0d0c;
        case 0x2b0d4cu: goto label_2b0d4c;
        case 0x2b0d80u: goto label_2b0d80;
        case 0x2b0da4u: goto label_2b0da4;
        case 0x2b0ddcu: goto label_2b0ddc;
        case 0x2b0e28u: goto label_2b0e28;
        case 0x2b0e58u: goto label_2b0e58;
        case 0x2b0e8cu: goto label_2b0e8c;
        default: break;
    }

    ctx->pc = 0x2b0ca8u;

    // 0x2b0ca8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2b0ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2b0cac: 0xaf800218  sw          $zero, 0x218($gp)
    ctx->pc = 0x2b0cacu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 536), GPR_U32(ctx, 0));
    // 0x2b0cb0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2b0cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2b0cb4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2b0cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2b0cb8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b0cb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0cbc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2b0cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2b0cc0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2b0cc0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0cc4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b0cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b0cc8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b0cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b0ccc: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x2b0cccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x2b0cd0: 0xc1b71cc  jal         func_6DC730
    ctx->pc = 0x2B0CD0u;
    SET_GPR_U32(ctx, 31, 0x2B0CD8u);
    ctx->pc = 0x2B0CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0CD0u;
    // 0x2b0cd4: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC730u, 0x2B0CD0u, 0x2B0CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0CD8u;
label_2b0cd8:
    // 0x2b0cd8: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x2b0cd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2b0cdc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b0cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b0ce0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2b0ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2b0ce4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b0ce4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0ce8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2b0ce8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0cec: 0xaf900214  sw          $s0, 0x214($gp)
    ctx->pc = 0x2b0cecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 532), GPR_U32(ctx, 16));
    // 0x2b0cf0: 0x24a51360  addiu       $a1, $a1, 0x1360
    ctx->pc = 0x2b0cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4960));
    // 0x2b0cf4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b0cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0cf8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B0CF8u;
    SET_GPR_U32(ctx, 31, 0x2B0D00u);
    ctx->pc = 0x2B0CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0CF8u;
    // 0x2b0cfc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B0CF8u, 0x2B0D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0D00u;
label_2b0d00:
    // 0x2b0d00: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2b0d00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b0d04: 0xc073b14  jal         func_1CEC50
    ctx->pc = 0x2B0D04u;
    SET_GPR_U32(ctx, 31, 0x2B0D0Cu);
    ctx->pc = 0x2B0D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0D04u;
    // 0x2b0d08: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEC50u, 0x2B0D04u, 0x2B0D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0D0Cu;
label_2b0d0c:
    // 0x2b0d0c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2b0d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b0d10: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2b0d10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2b0d14: 0x8f820218  lw          $v0, 0x218($gp)
    ctx->pc = 0x2b0d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 536)));
    // 0x2b0d18: 0x247062a0  addiu       $s0, $v1, 0x62A0
    ctx->pc = 0x2b0d18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 25248));
    // 0x2b0d1c: 0xac6462a0  sw          $a0, 0x62A0($v1)
    ctx->pc = 0x2b0d1cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8862A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8862A0u, _value); } while (0);
    // 0x2b0d20: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b0d20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b0d24: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2b0d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2b0d28: 0x24a51398  addiu       $a1, $a1, 0x1398
    ctx->pc = 0x2b0d28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5016));
    // 0x2b0d2c: 0xaf820218  sw          $v0, 0x218($gp)
    ctx->pc = 0x2b0d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 536), GPR_U32(ctx, 2));
    // 0x2b0d30: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2b0d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0d34: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x2b0d34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8862A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8862A4u, _value); } while (0);
    // 0x2b0d38: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b0d38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0d3c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2b0d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2b0d40: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2b0d40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0d44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B0D44u;
    SET_GPR_U32(ctx, 31, 0x2B0D4Cu);
    ctx->pc = 0x2B0D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0D44u;
    // 0x2b0d48: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B0D44u, 0x2B0D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0D4Cu;
label_2b0d4c:
    // 0x2b0d4c: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2b0d4cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b0d50: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B0D50u;
    {
        const bool branch_taken_0x2b0d50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0D50u;
        // 0x2b0d54: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0d50) {
            ctx->pc = 0x2B0D64u;
            goto label_2b0d64;
        }
    }
    ctx->pc = 0x2B0D58u;
    // 0x2b0d58: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2b0d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b0d5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b0d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b0d60: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x2b0d60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_2b0d64:
    // 0x2b0d64: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b0d64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b0d68: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2b0d68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2b0d6c: 0x24a513d0  addiu       $a1, $a1, 0x13D0
    ctx->pc = 0x2b0d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5072));
    // 0x2b0d70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2b0d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0d74: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b0d74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0d78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B0D78u;
    SET_GPR_U32(ctx, 31, 0x2B0D80u);
    ctx->pc = 0x2B0D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0D78u;
    // 0x2b0d7c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B0D78u, 0x2B0D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0D80u;
label_2b0d80:
    // 0x2b0d80: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2b0d80u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b0d84: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B0D84u;
    {
        const bool branch_taken_0x2b0d84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0D84u;
        // 0x2b0d88: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0d84) {
            ctx->pc = 0x2B0D98u;
            goto label_2b0d98;
        }
    }
    ctx->pc = 0x2B0D8Cu;
    // 0x2b0d8c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2b0d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b0d90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b0d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b0d94: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x2b0d94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_2b0d98:
    // 0x2b0d98: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x2b0d98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2b0d9c: 0xc073b14  jal         func_1CEC50
    ctx->pc = 0x2B0D9Cu;
    SET_GPR_U32(ctx, 31, 0x2B0DA4u);
    ctx->pc = 0x2B0DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0D9Cu;
    // 0x2b0da0: 0x27a50014  addiu       $a1, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEC50u, 0x2B0D9Cu, 0x2B0DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0DA4u;
label_2b0da4:
    // 0x2b0da4: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x2b0da4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2b0da8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b0da8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b0dac: 0x8f820218  lw          $v0, 0x218($gp)
    ctx->pc = 0x2b0dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 536)));
    // 0x2b0db0: 0x27a8001c  addiu       $t0, $sp, 0x1C
    ctx->pc = 0x2b0db0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x2b0db4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2b0db4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2b0db8: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x2b0db8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x2b0dbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b0dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b0dc0: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x2b0dc0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0dc4: 0xaf820218  sw          $v0, 0x218($gp)
    ctx->pc = 0x2b0dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 536), GPR_U32(ctx, 2));
    // 0x2b0dc8: 0x24a51408  addiu       $a1, $a1, 0x1408
    ctx->pc = 0x2b0dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5128));
    // 0x2b0dcc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b0dccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0dd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b0dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0dd4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B0DD4u;
    SET_GPR_U32(ctx, 31, 0x2B0DDCu);
    ctx->pc = 0x2B0DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0DD4u;
    // 0x2b0dd8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B0DD4u, 0x2B0DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0DDCu;
label_2b0ddc:
    // 0x2b0ddc: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x2b0ddcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b0de0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b0de0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b0de4: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x2b0de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x2b0de8: 0x24a51460  addiu       $a1, $a1, 0x1460
    ctx->pc = 0x2b0de8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5216));
    // 0x2b0dec: 0x8f820218  lw          $v0, 0x218($gp)
    ctx->pc = 0x2b0decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 536)));
    // 0x2b0df0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b0df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0df4: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x2b0df4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2b0df8: 0x1034021  addu        $t0, $t0, $v1
    ctx->pc = 0x2b0df8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x2b0dfc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2b0dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2b0e00: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x2b0e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x2b0e04: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2b0e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2b0e08: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2b0e08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2b0e0c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2b0e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2b0e10: 0xaf820218  sw          $v0, 0x218($gp)
    ctx->pc = 0x2b0e10u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 536), GPR_U32(ctx, 2));
    // 0x2b0e14: 0xae080008  sw          $t0, 0x8($s0)
    ctx->pc = 0x2b0e14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 8));
    // 0x2b0e18: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b0e18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0e1c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2b0e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x2b0e20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B0E20u;
    SET_GPR_U32(ctx, 31, 0x2B0E28u);
    ctx->pc = 0x2B0E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0E20u;
    // 0x2b0e24: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B0E20u, 0x2B0E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0E28u;
label_2b0e28:
    // 0x2b0e28: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2b0e28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b0e2c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b0e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b0e30: 0x8f820218  lw          $v0, 0x218($gp)
    ctx->pc = 0x2b0e30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 536)));
    // 0x2b0e34: 0x24a51498  addiu       $a1, $a1, 0x1498
    ctx->pc = 0x2b0e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5272));
    // 0x2b0e38: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2b0e38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2b0e3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b0e3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0e40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b0e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b0e44: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b0e44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0e48: 0xaf820218  sw          $v0, 0x218($gp)
    ctx->pc = 0x2b0e48u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 536), GPR_U32(ctx, 2));
    // 0x2b0e4c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2b0e4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0e50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B0E50u;
    SET_GPR_U32(ctx, 31, 0x2B0E58u);
    ctx->pc = 0x2B0E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0E50u;
    // 0x2b0e54: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B0E50u, 0x2B0E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0E58u;
label_2b0e58:
    // 0x2b0e58: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2b0e58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b0e5c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b0e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b0e60: 0x8f820218  lw          $v0, 0x218($gp)
    ctx->pc = 0x2b0e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 536)));
    // 0x2b0e64: 0x24a514d0  addiu       $a1, $a1, 0x14D0
    ctx->pc = 0x2b0e64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5328));
    // 0x2b0e68: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b0e68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0e6c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2b0e6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0e70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b0e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b0e74: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x2b0e74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0e78: 0xaf820218  sw          $v0, 0x218($gp)
    ctx->pc = 0x2b0e78u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 536), GPR_U32(ctx, 2));
    // 0x2b0e7c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2b0e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0e80: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x2b0e80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x2b0e84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B0E84u;
    SET_GPR_U32(ctx, 31, 0x2B0E8Cu);
    ctx->pc = 0x2B0E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0E84u;
    // 0x2b0e88: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B0E84u, 0x2B0E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0E8Cu;
label_2b0e8c:
    // 0x2b0e8c: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2b0e8cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b0e90: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B0E90u;
    {
        const bool branch_taken_0x2b0e90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0E90u;
        // 0x2b0e94: 0x8f820218  lw          $v0, 0x218($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 536)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0e90) {
            ctx->pc = 0x2B0EACu;
            goto label_2b0eac;
        }
    }
    ctx->pc = 0x2B0E98u;
    // 0x2b0e98: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2b0e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b0e9c: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x2b0e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    // 0x2b0ea0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b0ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b0ea4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2B0EA4u;
    {
        const bool branch_taken_0x2b0ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0EA4u;
        // 0x2b0ea8: 0xaf820218  sw          $v0, 0x218($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 536), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0ea4) {
            ctx->pc = 0x2B0EB0u;
            goto label_2b0eb0;
        }
    }
    ctx->pc = 0x2B0EACu;
label_2b0eac:
    // 0x2b0eac: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x2b0eacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_2b0eb0:
    // 0x2b0eb0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2b0eb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b0eb4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2b0eb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b0eb8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2b0eb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b0ebc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b0ebcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b0ec0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b0ec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b0ec4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B0EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B0EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0EC4u;
        // 0x2b0ec8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0EC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B0ECCu;
    // 0x2b0ecc: 0x0  nop
    ctx->pc = 0x2b0eccu;
    // NOP
}
