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

// Function: FUN_00687ca0
// Address: 0x687ca0 - 0x687ef8
void FUN_00687ca0_0x687ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00687ca0_0x687ca0");
#endif

    switch (ctx->pc) {
        case 0x687cc0u: goto label_687cc0;
        case 0x687cccu: goto label_687ccc;
        case 0x687dc8u: goto label_687dc8;
        case 0x687dd4u: goto label_687dd4;
        case 0x687de8u: goto label_687de8;
        case 0x687eb8u: goto label_687eb8;
        case 0x687ec4u: goto label_687ec4;
        case 0x687ed8u: goto label_687ed8;
        case 0x687ee0u: goto label_687ee0;
        default: break;
    }

    ctx->pc = 0x687ca0u;

    // 0x687ca0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x687ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x687ca4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x687ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x687ca8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x687ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x687cac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x687cacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687cb0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x687cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x687cb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x687cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x687cb8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x687CB8u;
    SET_GPR_U32(ctx, 31, 0x687CC0u);
    ctx->pc = 0x687CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687CB8u;
    // 0x687cbc: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x687CB8u, 0x687CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687CC0u;
label_687cc0:
    // 0x687cc0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x687cc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687cc4: 0xc18ddc8  jal         func_637720
    ctx->pc = 0x687CC4u;
    SET_GPR_U32(ctx, 31, 0x687CCCu);
    ctx->pc = 0x687CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687CC4u;
    // 0x687cc8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637720u, 0x687CC4u, 0x687CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687CCCu;
label_687ccc:
    // 0x687ccc: 0x12200082  beqz        $s1, . + 4 + (0x82 << 2)
    ctx->pc = 0x687CCCu;
    {
        const bool branch_taken_0x687ccc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x687ccc) {
            ctx->pc = 0x687ED8u;
            goto label_687ed8;
        }
    }
    ctx->pc = 0x687CD4u;
    // 0x687cd4: 0x1e200006  bgtz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x687CD4u;
    {
        const bool branch_taken_0x687cd4 = (GPR_S32(ctx, 17) > 0);
        ctx->pc = 0x687CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687CD4u;
        // 0x687cd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687cd4) {
            ctx->pc = 0x687CF0u;
            goto label_687cf0;
        }
    }
    ctx->pc = 0x687CDCu;
    // 0x687cdc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x687cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x687ce0: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x687CE0u;
    {
        const bool branch_taken_0x687ce0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x687ce0) {
            ctx->pc = 0x687D00u;
            goto label_687d00;
        }
    }
    ctx->pc = 0x687CE8u;
    // 0x687ce8: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x687CE8u;
    {
        const bool branch_taken_0x687ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x687ce8) {
            ctx->pc = 0x687ED8u;
            goto label_687ed8;
        }
    }
    ctx->pc = 0x687CF0u;
label_687cf0:
    // 0x687cf0: 0x1222003f  beq         $s1, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x687CF0u;
    {
        const bool branch_taken_0x687cf0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x687cf0) {
            ctx->pc = 0x687DF0u;
            goto label_687df0;
        }
    }
    ctx->pc = 0x687CF8u;
    // 0x687cf8: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x687CF8u;
    {
        const bool branch_taken_0x687cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x687cf8) {
            ctx->pc = 0x687ED8u;
            goto label_687ed8;
        }
    }
    ctx->pc = 0x687D00u;
label_687d00:
    // 0x687d00: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x687D00u;
    {
        const bool branch_taken_0x687d00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x687D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687D00u;
        // 0x687d04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687d00) {
            ctx->pc = 0x687D8Cu;
            goto label_687d8c;
        }
    }
    ctx->pc = 0x687D08u;
    // 0x687d08: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x687d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x687d0c: 0x1202001f  beq         $s0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x687D0Cu;
    {
        const bool branch_taken_0x687d0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x687D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687D0Cu;
        // 0x687d10: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687d0c) {
            ctx->pc = 0x687D8Cu;
            goto label_687d8c;
        }
    }
    ctx->pc = 0x687D14u;
    // 0x687d14: 0x1202001d  beq         $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x687D14u;
    {
        const bool branch_taken_0x687d14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x687D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687D14u;
        // 0x687d18: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687d14) {
            ctx->pc = 0x687D8Cu;
            goto label_687d8c;
        }
    }
    ctx->pc = 0x687D1Cu;
    // 0x687d1c: 0x1202001b  beq         $s0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x687D1Cu;
    {
        const bool branch_taken_0x687d1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x687D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687D1Cu;
        // 0x687d20: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687d1c) {
            ctx->pc = 0x687D8Cu;
            goto label_687d8c;
        }
    }
    ctx->pc = 0x687D24u;
    // 0x687d24: 0x12020019  beq         $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x687D24u;
    {
        const bool branch_taken_0x687d24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x687D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687D24u;
        // 0x687d28: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687d24) {
            ctx->pc = 0x687D8Cu;
            goto label_687d8c;
        }
    }
    ctx->pc = 0x687D2Cu;
    // 0x687d2c: 0x12030017  beq         $s0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x687D2Cu;
    {
        const bool branch_taken_0x687d2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x687D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687D2Cu;
        // 0x687d30: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687d2c) {
            ctx->pc = 0x687D8Cu;
            goto label_687d8c;
        }
    }
    ctx->pc = 0x687D34u;
    // 0x687d34: 0x12020015  beq         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x687D34u;
    {
        const bool branch_taken_0x687d34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x687D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687D34u;
        // 0x687d38: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687d34) {
            ctx->pc = 0x687D8Cu;
            goto label_687d8c;
        }
    }
    ctx->pc = 0x687D3Cu;
    // 0x687d3c: 0x52020014  beql        $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x687D3Cu;
    {
        const bool branch_taken_0x687d3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x687d3c) {
            ctx->pc = 0x687D40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x687D3Cu;
            // 0x687d40: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x687D90u;
            goto label_687d90;
        }
    }
    ctx->pc = 0x687D44u;
    // 0x687d44: 0x12030011  beq         $s0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x687D44u;
    {
        const bool branch_taken_0x687d44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x687D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687D44u;
        // 0x687d48: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687d44) {
            ctx->pc = 0x687D8Cu;
            goto label_687d8c;
        }
    }
    ctx->pc = 0x687D4Cu;
    // 0x687d4c: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x687D4Cu;
    {
        const bool branch_taken_0x687d4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x687D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687D4Cu;
        // 0x687d50: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687d4c) {
            ctx->pc = 0x687D8Cu;
            goto label_687d8c;
        }
    }
    ctx->pc = 0x687D54u;
    // 0x687d54: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x687D54u;
    {
        const bool branch_taken_0x687d54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x687D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687D54u;
        // 0x687d58: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687d54) {
            ctx->pc = 0x687D8Cu;
            goto label_687d8c;
        }
    }
    ctx->pc = 0x687D5Cu;
    // 0x687d5c: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x687D5Cu;
    {
        const bool branch_taken_0x687d5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x687D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687D5Cu;
        // 0x687d60: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687d5c) {
            ctx->pc = 0x687D8Cu;
            goto label_687d8c;
        }
    }
    ctx->pc = 0x687D64u;
    // 0x687d64: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x687D64u;
    {
        const bool branch_taken_0x687d64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x687D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687D64u;
        // 0x687d68: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687d64) {
            ctx->pc = 0x687D8Cu;
            goto label_687d8c;
        }
    }
    ctx->pc = 0x687D6Cu;
    // 0x687d6c: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x687D6Cu;
    {
        const bool branch_taken_0x687d6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x687D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687D6Cu;
        // 0x687d70: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687d6c) {
            ctx->pc = 0x687D8Cu;
            goto label_687d8c;
        }
    }
    ctx->pc = 0x687D74u;
    // 0x687d74: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x687D74u;
    {
        const bool branch_taken_0x687d74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x687D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687D74u;
        // 0x687d78: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687d74) {
            ctx->pc = 0x687D8Cu;
            goto label_687d8c;
        }
    }
    ctx->pc = 0x687D7Cu;
    // 0x687d7c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x687D7Cu;
    {
        const bool branch_taken_0x687d7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x687D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687D7Cu;
        // 0x687d80: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687d7c) {
            ctx->pc = 0x687D8Cu;
            goto label_687d8c;
        }
    }
    ctx->pc = 0x687D84u;
    // 0x687d84: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x687D84u;
    {
        const bool branch_taken_0x687d84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x687D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687D84u;
        // 0x687d88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687d84) {
            ctx->pc = 0x687D94u;
            goto label_687d94;
        }
    }
    ctx->pc = 0x687D8Cu;
label_687d8c:
    // 0x687d8c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x687d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_687d90:
    // 0x687d90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x687d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_687d94:
    // 0x687d94: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x687D94u;
    {
        const bool branch_taken_0x687d94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x687D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687D94u;
        // 0x687d98: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687d94) {
            ctx->pc = 0x687DB0u;
            goto label_687db0;
        }
    }
    ctx->pc = 0x687D9Cu;
    // 0x687d9c: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x687d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x687da0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x687DA0u;
    {
        const bool branch_taken_0x687da0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x687DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687DA0u;
        // 0x687da4: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687da0) {
            ctx->pc = 0x687DB0u;
            goto label_687db0;
        }
    }
    ctx->pc = 0x687DA8u;
    // 0x687da8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x687DA8u;
    {
        const bool branch_taken_0x687da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x687DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687DA8u;
        // 0x687dac: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687da8) {
            ctx->pc = 0x687DC8u;
            goto label_687dc8;
        }
    }
    ctx->pc = 0x687DB0u;
label_687db0:
    // 0x687db0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x687db0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x687db4: 0x8c47b5bc  lw          $a3, -0x4A44($v0)
    ctx->pc = 0x687db4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294948284)));
    // 0x687db8: 0x24a5bcf8  addiu       $a1, $a1, -0x4308
    ctx->pc = 0x687db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950136));
    // 0x687dbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x687dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687dc0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x687DC0u;
    SET_GPR_U32(ctx, 31, 0x687DC8u);
    ctx->pc = 0x687DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687DC0u;
    // 0x687dc4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x687DC0u, 0x687DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687DC8u;
label_687dc8:
    // 0x687dc8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x687dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x687dcc: 0xc18ddb8  jal         func_6376E0
    ctx->pc = 0x687DCCu;
    SET_GPR_U32(ctx, 31, 0x687DD4u);
    ctx->pc = 0x687DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687DCCu;
    // 0x687dd0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6376E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6376E0u, 0x687DCCu, 0x687DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687DD4u;
label_687dd4:
    // 0x687dd4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x687dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x687dd8: 0x1603003f  bne         $s0, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x687DD8u;
    {
        const bool branch_taken_0x687dd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x687DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687DD8u;
        // 0x687ddc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687dd8) {
            ctx->pc = 0x687ED8u;
            goto label_687ed8;
        }
    }
    ctx->pc = 0x687DE0u;
    // 0x687de0: 0xc10430e  jal         func_410C38
    ctx->pc = 0x687DE0u;
    SET_GPR_U32(ctx, 31, 0x687DE8u);
    ctx->pc = 0x687DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687DE0u;
    // 0x687de4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410C38u, 0x687DE0u, 0x687DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687DE8u;
label_687de8:
    // 0x687de8: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x687DE8u;
    {
        const bool branch_taken_0x687de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x687de8) {
            ctx->pc = 0x687ED8u;
            goto label_687ed8;
        }
    }
    ctx->pc = 0x687DF0u;
label_687df0:
    // 0x687df0: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x687DF0u;
    {
        const bool branch_taken_0x687df0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x687DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687DF0u;
        // 0x687df4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687df0) {
            ctx->pc = 0x687E7Cu;
            goto label_687e7c;
        }
    }
    ctx->pc = 0x687DF8u;
    // 0x687df8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x687df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x687dfc: 0x1202001f  beq         $s0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x687DFCu;
    {
        const bool branch_taken_0x687dfc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x687E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687DFCu;
        // 0x687e00: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687dfc) {
            ctx->pc = 0x687E7Cu;
            goto label_687e7c;
        }
    }
    ctx->pc = 0x687E04u;
    // 0x687e04: 0x1202001d  beq         $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x687E04u;
    {
        const bool branch_taken_0x687e04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x687E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687E04u;
        // 0x687e08: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687e04) {
            ctx->pc = 0x687E7Cu;
            goto label_687e7c;
        }
    }
    ctx->pc = 0x687E0Cu;
    // 0x687e0c: 0x1202001b  beq         $s0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x687E0Cu;
    {
        const bool branch_taken_0x687e0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x687E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687E0Cu;
        // 0x687e10: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687e0c) {
            ctx->pc = 0x687E7Cu;
            goto label_687e7c;
        }
    }
    ctx->pc = 0x687E14u;
    // 0x687e14: 0x12020019  beq         $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x687E14u;
    {
        const bool branch_taken_0x687e14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x687E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687E14u;
        // 0x687e18: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687e14) {
            ctx->pc = 0x687E7Cu;
            goto label_687e7c;
        }
    }
    ctx->pc = 0x687E1Cu;
    // 0x687e1c: 0x12030017  beq         $s0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x687E1Cu;
    {
        const bool branch_taken_0x687e1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x687E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687E1Cu;
        // 0x687e20: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687e1c) {
            ctx->pc = 0x687E7Cu;
            goto label_687e7c;
        }
    }
    ctx->pc = 0x687E24u;
    // 0x687e24: 0x12020015  beq         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x687E24u;
    {
        const bool branch_taken_0x687e24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x687E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687E24u;
        // 0x687e28: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687e24) {
            ctx->pc = 0x687E7Cu;
            goto label_687e7c;
        }
    }
    ctx->pc = 0x687E2Cu;
    // 0x687e2c: 0x52020014  beql        $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x687E2Cu;
    {
        const bool branch_taken_0x687e2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x687e2c) {
            ctx->pc = 0x687E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x687E2Cu;
            // 0x687e30: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x687E80u;
            goto label_687e80;
        }
    }
    ctx->pc = 0x687E34u;
    // 0x687e34: 0x12030011  beq         $s0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x687E34u;
    {
        const bool branch_taken_0x687e34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x687E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687E34u;
        // 0x687e38: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687e34) {
            ctx->pc = 0x687E7Cu;
            goto label_687e7c;
        }
    }
    ctx->pc = 0x687E3Cu;
    // 0x687e3c: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x687E3Cu;
    {
        const bool branch_taken_0x687e3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x687E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687E3Cu;
        // 0x687e40: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687e3c) {
            ctx->pc = 0x687E7Cu;
            goto label_687e7c;
        }
    }
    ctx->pc = 0x687E44u;
    // 0x687e44: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x687E44u;
    {
        const bool branch_taken_0x687e44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x687E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687E44u;
        // 0x687e48: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687e44) {
            ctx->pc = 0x687E7Cu;
            goto label_687e7c;
        }
    }
    ctx->pc = 0x687E4Cu;
    // 0x687e4c: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x687E4Cu;
    {
        const bool branch_taken_0x687e4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x687E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687E4Cu;
        // 0x687e50: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687e4c) {
            ctx->pc = 0x687E7Cu;
            goto label_687e7c;
        }
    }
    ctx->pc = 0x687E54u;
    // 0x687e54: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x687E54u;
    {
        const bool branch_taken_0x687e54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x687E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687E54u;
        // 0x687e58: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687e54) {
            ctx->pc = 0x687E7Cu;
            goto label_687e7c;
        }
    }
    ctx->pc = 0x687E5Cu;
    // 0x687e5c: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x687E5Cu;
    {
        const bool branch_taken_0x687e5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x687E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687E5Cu;
        // 0x687e60: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687e5c) {
            ctx->pc = 0x687E7Cu;
            goto label_687e7c;
        }
    }
    ctx->pc = 0x687E64u;
    // 0x687e64: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x687E64u;
    {
        const bool branch_taken_0x687e64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x687E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687E64u;
        // 0x687e68: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687e64) {
            ctx->pc = 0x687E7Cu;
            goto label_687e7c;
        }
    }
    ctx->pc = 0x687E6Cu;
    // 0x687e6c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x687E6Cu;
    {
        const bool branch_taken_0x687e6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x687E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687E6Cu;
        // 0x687e70: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687e6c) {
            ctx->pc = 0x687E7Cu;
            goto label_687e7c;
        }
    }
    ctx->pc = 0x687E74u;
    // 0x687e74: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x687E74u;
    {
        const bool branch_taken_0x687e74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x687E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687E74u;
        // 0x687e78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687e74) {
            ctx->pc = 0x687E84u;
            goto label_687e84;
        }
    }
    ctx->pc = 0x687E7Cu;
label_687e7c:
    // 0x687e7c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x687e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_687e80:
    // 0x687e80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x687e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_687e84:
    // 0x687e84: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x687E84u;
    {
        const bool branch_taken_0x687e84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x687E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687E84u;
        // 0x687e88: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687e84) {
            ctx->pc = 0x687EA0u;
            goto label_687ea0;
        }
    }
    ctx->pc = 0x687E8Cu;
    // 0x687e8c: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x687e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x687e90: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x687E90u;
    {
        const bool branch_taken_0x687e90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x687E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687E90u;
        // 0x687e94: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687e90) {
            ctx->pc = 0x687EA0u;
            goto label_687ea0;
        }
    }
    ctx->pc = 0x687E98u;
    // 0x687e98: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x687E98u;
    {
        const bool branch_taken_0x687e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x687E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687E98u;
        // 0x687e9c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687e98) {
            ctx->pc = 0x687EB8u;
            goto label_687eb8;
        }
    }
    ctx->pc = 0x687EA0u;
label_687ea0:
    // 0x687ea0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x687ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x687ea4: 0x8c47b540  lw          $a3, -0x4AC0($v0)
    ctx->pc = 0x687ea4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294948160)));
    // 0x687ea8: 0x24a5bcf8  addiu       $a1, $a1, -0x4308
    ctx->pc = 0x687ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950136));
    // 0x687eac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x687eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687eb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x687EB0u;
    SET_GPR_U32(ctx, 31, 0x687EB8u);
    ctx->pc = 0x687EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687EB0u;
    // 0x687eb4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x687EB0u, 0x687EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687EB8u;
label_687eb8:
    // 0x687eb8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x687eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x687ebc: 0xc18ddb8  jal         func_6376E0
    ctx->pc = 0x687EBCu;
    SET_GPR_U32(ctx, 31, 0x687EC4u);
    ctx->pc = 0x687EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687EBCu;
    // 0x687ec0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6376E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6376E0u, 0x687EBCu, 0x687EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687EC4u;
label_687ec4:
    // 0x687ec4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x687ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x687ec8: 0x16030003  bne         $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x687EC8u;
    {
        const bool branch_taken_0x687ec8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x687ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687EC8u;
        // 0x687ecc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687ec8) {
            ctx->pc = 0x687ED8u;
            goto label_687ed8;
        }
    }
    ctx->pc = 0x687ED0u;
    // 0x687ed0: 0xc10430e  jal         func_410C38
    ctx->pc = 0x687ED0u;
    SET_GPR_U32(ctx, 31, 0x687ED8u);
    ctx->pc = 0x687ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687ED0u;
    // 0x687ed4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410C38u, 0x687ED0u, 0x687ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687ED8u;
label_687ed8:
    // 0x687ed8: 0xc1a14d0  jal         func_685340
    ctx->pc = 0x687ED8u;
    SET_GPR_U32(ctx, 31, 0x687EE0u);
    ctx->pc = 0x685340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685340u, 0x687ED8u, 0x687EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687EE0u;
label_687ee0:
    // 0x687ee0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x687ee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x687ee4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x687ee4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x687ee8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x687ee8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x687eec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x687eecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x687ef0: 0x3e00008  jr          $ra
    ctx->pc = 0x687EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x687EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687EF0u;
        // 0x687ef4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x687EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x687EF8u;
}
