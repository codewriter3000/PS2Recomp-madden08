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

// Function: sub_005C0D68
// Address: 0x5c0d68 - 0x5c0e98
void sub_005C0D68_0x5c0d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C0D68_0x5c0d68");
#endif

    switch (ctx->pc) {
        case 0x5c0da0u: goto label_5c0da0;
        case 0x5c0dbcu: goto label_5c0dbc;
        case 0x5c0dccu: goto label_5c0dcc;
        default: break;
    }

    ctx->pc = 0x5c0d68u;

    // 0x5c0d68: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5c0d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5c0d6c: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5c0d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5c0d70: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5c0d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5c0d74: 0x2454e3d0  addiu       $s4, $v0, -0x1C30
    ctx->pc = 0x5c0d74u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960080));
    // 0x5c0d78: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5c0d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5c0d7c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5c0d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5c0d80: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5c0d80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0d84: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5c0d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5c0d88: 0x269300e8  addiu       $s3, $s4, 0xE8
    ctx->pc = 0x5c0d88u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 232));
    // 0x5c0d8c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5c0d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5c0d90: 0x280a82d  daddu       $s5, $s4, $zero
    ctx->pc = 0x5c0d90u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0d94: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5c0d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5c0d98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c0d98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c0d9c: 0x1218c0  sll         $v1, $s2, 3
    ctx->pc = 0x5c0d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
label_5c0da0:
    // 0x5c0da0: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x5c0da0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0da4: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x5c0da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x5c0da8: 0x906200ef  lbu         $v0, 0xEF($v1)
    ctx->pc = 0x5c0da8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 239)));
    // 0x5c0dac: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x5C0DACu;
    {
        const bool branch_taken_0x5c0dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0DACu;
        // 0x5c0db0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0dac) {
            ctx->pc = 0x5C0E34u;
            goto label_5c0e34;
        }
    }
    ctx->pc = 0x5C0DB4u;
    // 0x5c0db4: 0xc129392  jal         func_4A4E48
    ctx->pc = 0x5C0DB4u;
    SET_GPR_U32(ctx, 31, 0x5C0DBCu);
    ctx->pc = 0x5C0DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0DB4u;
    // 0x5c0db8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4E48u, 0x5C0DB4u, 0x5C0DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0DBCu;
label_5c0dbc:
    // 0x5c0dbc: 0x5040001e  beql        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x5C0DBCu;
    {
        const bool branch_taken_0x5c0dbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c0dbc) {
            ctx->pc = 0x5C0DC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C0DBCu;
            // 0x5c0dc0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C0E38u;
            goto label_5c0e38;
        }
    }
    ctx->pc = 0x5C0DC4u;
    // 0x5c0dc4: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x5C0DC4u;
    SET_GPR_U32(ctx, 31, 0x5C0DCCu);
    ctx->pc = 0x5C0DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0DC4u;
    // 0x5c0dc8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x5C0DC4u, 0x5C0DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0DCCu;
label_5c0dcc:
    // 0x5c0dcc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5c0dccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0dd0: 0x2133021  addu        $a2, $s0, $s3
    ctx->pc = 0x5c0dd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x5c0dd4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x5c0dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x5c0dd8: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5c0dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5c0ddc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5c0ddcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5c0de0: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C0DE0u;
    {
        const bool branch_taken_0x5c0de0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x5C0DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0DE0u;
        // 0x5c0de4: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0de0) {
            ctx->pc = 0x5C0DF8u;
            goto label_5c0df8;
        }
    }
    ctx->pc = 0x5C0DE8u;
    // 0x5c0de8: 0x8ca400ec  lw          $a0, 0xEC($a1)
    ctx->pc = 0x5c0de8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 236)));
    // 0x5c0dec: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x5c0decu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5c0df0: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x5C0DF0u;
    {
        const bool branch_taken_0x5c0df0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5c0df0) {
            ctx->pc = 0x5C0DF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C0DF0u;
            // 0x5c0df4: 0xacc40000  sw          $a0, 0x0($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C0DF8u;
            goto label_5c0df8;
        }
    }
    ctx->pc = 0x5C0DF8u;
label_5c0df8:
    // 0x5c0df8: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x5C0DF8u;
    {
        const bool branch_taken_0x5c0df8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0DF8u;
        // 0x5c0dfc: 0x2152021  addu        $a0, $s0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0df8) {
            ctx->pc = 0x5C0E34u;
            goto label_5c0e34;
        }
    }
    ctx->pc = 0x5C0E00u;
    // 0x5c0e00: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x5c0e00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x5c0e04: 0x908200ee  lbu         $v0, 0xEE($a0)
    ctx->pc = 0x5c0e04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 238)));
    // 0x5c0e08: 0x5462000b  bnel        $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5C0E08u;
    {
        const bool branch_taken_0x5c0e08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5c0e08) {
            ctx->pc = 0x5C0E0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C0E08u;
            // 0x5c0e0c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C0E38u;
            goto label_5c0e38;
        }
    }
    ctx->pc = 0x5C0E10u;
    // 0x5c0e10: 0x948300ec  lhu         $v1, 0xEC($a0)
    ctx->pc = 0x5c0e10u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x5c0e14: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x5c0e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5c0e18: 0x54430007  bnel        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5C0E18u;
    {
        const bool branch_taken_0x5c0e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5c0e18) {
            ctx->pc = 0x5C0E1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C0E18u;
            // 0x5c0e1c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C0E38u;
            goto label_5c0e38;
        }
    }
    ctx->pc = 0x5C0E20u;
    // 0x5c0e20: 0x2131021  addu        $v0, $s0, $s3
    ctx->pc = 0x5c0e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x5c0e24: 0x8ca400ec  lw          $a0, 0xEC($a1)
    ctx->pc = 0x5c0e24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 236)));
    // 0x5c0e28: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5c0e28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5c0e2c: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5C0E2Cu;
    {
        const bool branch_taken_0x5c0e2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x5c0e2c) {
            ctx->pc = 0x5C0E38u;
            goto label_5c0e38;
        }
    }
    ctx->pc = 0x5C0E34u;
label_5c0e34:
    // 0x5c0e34: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5c0e34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5c0e38:
    // 0x5c0e38: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5C0E38u;
    {
        const bool branch_taken_0x5c0e38 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0E38u;
        // 0x5c0e3c: 0x2141021  addu        $v0, $s0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0e38) {
            ctx->pc = 0x5C0E5Cu;
            goto label_5c0e5c;
        }
    }
    ctx->pc = 0x5C0E40u;
    // 0x5c0e40: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x5c0e40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5c0e44: 0xa44300ec  sh          $v1, 0xEC($v0)
    ctx->pc = 0x5c0e44u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 236), (uint16_t)GPR_U32(ctx, 3));
    // 0x5c0e48: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x5c0e48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5c0e4c: 0xa04400ee  sb          $a0, 0xEE($v0)
    ctx->pc = 0x5c0e4cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 238), (uint8_t)GPR_U32(ctx, 4));
    // 0x5c0e50: 0x2131821  addu        $v1, $s0, $s3
    ctx->pc = 0x5c0e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x5c0e54: 0xa04000ef  sb          $zero, 0xEF($v0)
    ctx->pc = 0x5c0e54u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 239), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c0e58: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x5c0e58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_5c0e5c:
    // 0x5c0e5c: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x5c0e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5c0e60: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x5c0e60u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c0e64: 0x2e430010  sltiu       $v1, $s2, 0x10
    ctx->pc = 0x5c0e64u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x5c0e68: 0x5460ffcd  bnel        $v1, $zero, . + 4 + (-0x33 << 2)
    ctx->pc = 0x5C0E68u;
    {
        const bool branch_taken_0x5c0e68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c0e68) {
            ctx->pc = 0x5C0E6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C0E68u;
            // 0x5c0e6c: 0x1218c0  sll         $v1, $s2, 3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C0DA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c0da0;
        }
    }
    ctx->pc = 0x5C0E70u;
    // 0x5c0e70: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5c0e70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c0e74: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5c0e74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c0e78: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5c0e78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c0e7c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5c0e7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c0e80: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5c0e80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c0e84: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5c0e84u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c0e88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c0e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c0e8c: 0x3e00008  jr          $ra
    ctx->pc = 0x5C0E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C0E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0E8Cu;
        // 0x5c0e90: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C0E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C0E94u;
    // 0x5c0e94: 0x0  nop
    ctx->pc = 0x5c0e94u;
    // NOP
}
