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

// Function: FUN_005b5d30
// Address: 0x5b5d30 - 0x5b5e90
void FUN_005b5d30_0x5b5d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b5d30_0x5b5d30");
#endif

    switch (ctx->pc) {
        case 0x5b5d64u: goto label_5b5d64;
        case 0x5b5d74u: goto label_5b5d74;
        case 0x5b5d9cu: goto label_5b5d9c;
        case 0x5b5dacu: goto label_5b5dac;
        case 0x5b5de4u: goto label_5b5de4;
        case 0x5b5dfcu: goto label_5b5dfc;
        case 0x5b5e20u: goto label_5b5e20;
        case 0x5b5e60u: goto label_5b5e60;
        case 0x5b5e70u: goto label_5b5e70;
        default: break;
    }

    ctx->pc = 0x5b5d30u;

    // 0x5b5d30: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x5b5d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x5b5d34: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x5b5d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x5b5d38: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x5b5d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x5b5d3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5b5d3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5d40: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x5b5d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x5b5d44: 0x30f000ff  andi        $s0, $a3, 0xFF
    ctx->pc = 0x5b5d44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x5b5d48: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x5b5d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x5b5d4c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5b5d4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5d50: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x5b5d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x5b5d54: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x5b5d54u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5b5d58: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x5b5d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x5b5d5c: 0xc16d69e  jal         func_5B5A78
    ctx->pc = 0x5B5D5Cu;
    SET_GPR_U32(ctx, 31, 0x5B5D64u);
    ctx->pc = 0x5B5D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5D5Cu;
    // 0x5b5d60: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B5A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B5A78u, 0x5B5D5Cu, 0x5B5D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5D64u;
label_5b5d64:
    // 0x5b5d64: 0x50400043  beql        $v0, $zero, . + 4 + (0x43 << 2)
    ctx->pc = 0x5B5D64u;
    {
        const bool branch_taken_0x5b5d64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b5d64) {
            ctx->pc = 0x5B5D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B5D64u;
            // 0x5b5d68: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B5E74u;
            goto label_5b5e74;
        }
    }
    ctx->pc = 0x5B5D6Cu;
    // 0x5b5d6c: 0xc16d5a4  jal         func_5B5690
    ctx->pc = 0x5B5D6Cu;
    SET_GPR_U32(ctx, 31, 0x5B5D74u);
    ctx->pc = 0x5B5D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5D6Cu;
    // 0x5b5d70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B5690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B5690u, 0x5B5D6Cu, 0x5B5D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5D74u;
label_5b5d74:
    // 0x5b5d74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5b5d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5d78: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5b5d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5b5d7c: 0x50820003  beql        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B5D7Cu;
    {
        const bool branch_taken_0x5b5d7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b5d7c) {
            ctx->pc = 0x5B5D80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B5D7Cu;
            // 0x5b5d80: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B5D8Cu;
            goto label_5b5d8c;
        }
    }
    ctx->pc = 0x5B5D84u;
    // 0x5b5d84: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B5D84u;
    {
        const bool branch_taken_0x5b5d84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5D84u;
        // 0x5b5d88: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5d84) {
            ctx->pc = 0x5B5DA4u;
            goto label_5b5da4;
        }
    }
    ctx->pc = 0x5B5D8Cu;
label_5b5d8c:
    // 0x5b5d8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5b5d8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5d90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5b5d90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5d94: 0xc16d680  jal         func_5B5A00
    ctx->pc = 0x5B5D94u;
    SET_GPR_U32(ctx, 31, 0x5B5D9Cu);
    ctx->pc = 0x5B5D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5D94u;
    // 0x5b5d98: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B5A00u, 0x5B5D94u, 0x5B5D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5D9Cu;
label_5b5d9c:
    // 0x5b5d9c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x5B5D9Cu;
    {
        const bool branch_taken_0x5b5d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5D9Cu;
        // 0x5b5da0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5d9c) {
            ctx->pc = 0x5B5E00u;
            goto label_5b5e00;
        }
    }
    ctx->pc = 0x5B5DA4u;
label_5b5da4:
    // 0x5b5da4: 0xc16d738  jal         func_5B5CE0
    ctx->pc = 0x5B5DA4u;
    SET_GPR_U32(ctx, 31, 0x5B5DACu);
    ctx->pc = 0x5B5DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5DA4u;
    // 0x5b5da8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B5CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B5CE0u, 0x5B5DA4u, 0x5B5DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5DACu;
label_5b5dac:
    // 0x5b5dac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5b5dacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5db0: 0x82230001  lb          $v1, 0x1($s1)
    ctx->pc = 0x5b5db0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5b5db4: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x5b5db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x5b5db8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B5DB8u;
    {
        const bool branch_taken_0x5b5db8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B5DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5DB8u;
        // 0x5b5dbc: 0x24020066  addiu       $v0, $zero, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5db8) {
            ctx->pc = 0x5B5DC8u;
            goto label_5b5dc8;
        }
    }
    ctx->pc = 0x5B5DC0u;
    // 0x5b5dc0: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5B5DC0u;
    {
        const bool branch_taken_0x5b5dc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B5DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5DC0u;
        // 0x5b5dc4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5dc0) {
            ctx->pc = 0x5B5DCCu;
            goto label_5b5dcc;
        }
    }
    ctx->pc = 0x5B5DC8u;
label_5b5dc8:
    // 0x5b5dc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b5dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5b5dcc:
    // 0x5b5dcc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B5DCCu;
    {
        const bool branch_taken_0x5b5dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5DCCu;
        // 0x5b5dd0: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5dcc) {
            ctx->pc = 0x5B5DECu;
            goto label_5b5dec;
        }
    }
    ctx->pc = 0x5B5DD4u;
    // 0x5b5dd4: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x5b5dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x5b5dd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5b5dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5ddc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x5B5DDCu;
    SET_GPR_U32(ctx, 31, 0x5B5DE4u);
    ctx->pc = 0x5B5DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5DDCu;
    // 0x5b5de0: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x5B5DDCu, 0x5B5DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5DE4u;
label_5b5de4:
    // 0x5b5de4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5B5DE4u;
    {
        const bool branch_taken_0x5b5de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5DE4u;
        // 0x5b5de8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5de4) {
            ctx->pc = 0x5B5E00u;
            goto label_5b5e00;
        }
    }
    ctx->pc = 0x5B5DECu;
label_5b5dec:
    // 0x5b5dec: 0x24a50014  addiu       $a1, $a1, 0x14
    ctx->pc = 0x5b5decu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
    // 0x5b5df0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5b5df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5df4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x5B5DF4u;
    SET_GPR_U32(ctx, 31, 0x5B5DFCu);
    ctx->pc = 0x5B5DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5DF4u;
    // 0x5b5df8: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x5B5DF4u, 0x5B5DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5DFCu;
label_5b5dfc:
    // 0x5b5dfc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5b5dfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5b5e00:
    // 0x5b5e00: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x5b5e00u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5b5e04: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x5b5e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x5b5e08: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5B5E08u;
    {
        const bool branch_taken_0x5b5e08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B5E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5E08u;
        // 0x5b5e0c: 0x3c060090  lui         $a2, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5e08) {
            ctx->pc = 0x5B5E3Cu;
            goto label_5b5e3c;
        }
    }
    ctx->pc = 0x5B5E10u;
    // 0x5b5e10: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x5B5E10u;
    {
        const bool branch_taken_0x5b5e10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5E10u;
        // 0x5b5e14: 0x24030020  addiu       $v1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5e10) {
            ctx->pc = 0x5B5E3Cu;
            goto label_5b5e3c;
        }
    }
    ctx->pc = 0x5B5E18u;
    // 0x5b5e18: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5b5e18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5b5e1c: 0x0  nop
    ctx->pc = 0x5b5e1cu;
    // NOP
label_5b5e20:
    // 0x5b5e20: 0x2321021  addu        $v0, $s1, $s2
    ctx->pc = 0x5b5e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x5b5e24: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x5b5e24u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5b5e28: 0x50430005  beql        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B5E28u;
    {
        const bool branch_taken_0x5b5e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5b5e28) {
            ctx->pc = 0x5B5E2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B5E28u;
            // 0x5b5e2c: 0x2321021  addu        $v0, $s1, $s2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B5E40u;
            goto label_5b5e40;
        }
    }
    ctx->pc = 0x5B5E30u;
    // 0x5b5e30: 0x0  nop
    ctx->pc = 0x5b5e30u;
    // NOP
    // 0x5b5e34: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5B5E34u;
    {
        const bool branch_taken_0x5b5e34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b5e34) {
            ctx->pc = 0x5B5E38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B5E34u;
            // 0x5b5e38: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B5E20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b5e20;
        }
    }
    ctx->pc = 0x5B5E3Cu;
label_5b5e3c:
    // 0x5b5e3c: 0x2321021  addu        $v0, $s1, $s2
    ctx->pc = 0x5b5e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
label_5b5e40:
    // 0x5b5e40: 0x26450001  addiu       $a1, $s2, 0x1
    ctx->pc = 0x5b5e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5b5e44: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x5b5e44u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5b5e48: 0x24c67018  addiu       $a2, $a2, 0x7018
    ctx->pc = 0x5b5e48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 28696));
    // 0x5b5e4c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5b5e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5e50: 0xa3900b  movn        $s2, $a1, $v1
    ctx->pc = 0x5b5e50u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 5));
    // 0x5b5e54: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x5b5e54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x5b5e58: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x5B5E58u;
    SET_GPR_U32(ctx, 31, 0x5B5E60u);
    ctx->pc = 0x5B5E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5E58u;
    // 0x5b5e5c: 0x2324021  addu        $t0, $s1, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x5B5E58u, 0x5B5E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5E60u;
label_5b5e60:
    // 0x5b5e60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5b5e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5e64: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x5b5e64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5e68: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x5B5E68u;
    SET_GPR_U32(ctx, 31, 0x5B5E70u);
    ctx->pc = 0x5B5E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5E68u;
    // 0x5b5e6c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x5B5E68u, 0x5B5E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5E70u;
label_5b5e70:
    // 0x5b5e70: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x5b5e70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_5b5e74:
    // 0x5b5e74: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x5b5e74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5b5e78: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x5b5e78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5b5e7c: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x5b5e7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5b5e80: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x5b5e80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5b5e84: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x5b5e84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5b5e88: 0x3e00008  jr          $ra
    ctx->pc = 0x5B5E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B5E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5E88u;
        // 0x5b5e8c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B5E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B5E90u;
}
