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

// Function: FUN_00436ca0
// Address: 0x436ca0 - 0x436e94
void FUN_00436ca0_0x436ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00436ca0_0x436ca0");
#endif

    switch (ctx->pc) {
        case 0x436cbcu: goto label_436cbc;
        default: break;
    }

    ctx->pc = 0x436ca0u;

    // 0x436ca0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x436ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x436ca4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x436ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x436ca8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x436ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x436cac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x436cacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436cb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x436cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x436cb4: 0xc1059ca  jal         func_416728
    ctx->pc = 0x436CB4u;
    SET_GPR_U32(ctx, 31, 0x436CBCu);
    ctx->pc = 0x436CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x436CB4u;
    // 0x436cb8: 0x96110016  lhu         $s1, 0x16($s0) (Delay Slot)
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x436CB4u, 0x436CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x436CBCu;
label_436cbc:
    // 0x436cbc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x436cbcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436cc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x436cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x436cc4: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x436CC4u;
    {
        const bool branch_taken_0x436cc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x436CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436CC4u;
        // 0x436cc8: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x436cc4) {
            ctx->pc = 0x436D18u;
            goto label_436d18;
        }
    }
    ctx->pc = 0x436CCCu;
    // 0x436ccc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x436CCCu;
    {
        const bool branch_taken_0x436ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x436CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436CCCu;
        // 0x436cd0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436ccc) {
            ctx->pc = 0x436CE4u;
            goto label_436ce4;
        }
    }
    ctx->pc = 0x436CD4u;
    // 0x436cd4: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x436CD4u;
    {
        const bool branch_taken_0x436cd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x436CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436CD4u;
        // 0x436cd8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436cd4) {
            ctx->pc = 0x436CFCu;
            goto label_436cfc;
        }
    }
    ctx->pc = 0x436CDCu;
    // 0x436cdc: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x436CDCu;
    {
        const bool branch_taken_0x436cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x436CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436CDCu;
        // 0x436ce0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436cdc) {
            ctx->pc = 0x436D8Cu;
            goto label_436d8c;
        }
    }
    ctx->pc = 0x436CE4u;
label_436ce4:
    // 0x436ce4: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x436CE4u;
    {
        const bool branch_taken_0x436ce4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x436CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436CE4u;
        // 0x436ce8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436ce4) {
            ctx->pc = 0x436D34u;
            goto label_436d34;
        }
    }
    ctx->pc = 0x436CECu;
    // 0x436cec: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x436CECu;
    {
        const bool branch_taken_0x436cec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x436CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436CECu;
        // 0x436cf0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436cec) {
            ctx->pc = 0x436D60u;
            goto label_436d60;
        }
    }
    ctx->pc = 0x436CF4u;
    // 0x436cf4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x436CF4u;
    {
        const bool branch_taken_0x436cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x436CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436CF4u;
        // 0x436cf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436cf4) {
            ctx->pc = 0x436D8Cu;
            goto label_436d8c;
        }
    }
    ctx->pc = 0x436CFCu;
label_436cfc:
    // 0x436cfc: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x436cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x436d00: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x436d00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x436d04: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x436d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x436d08: 0x24a49d68  addiu       $a0, $a1, -0x6298
    ctx->pc = 0x436d08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942056));
    // 0x436d0c: 0x24428f70  addiu       $v0, $v0, -0x7090
    ctx->pc = 0x436d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938480));
    // 0x436d10: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x436D10u;
    {
        const bool branch_taken_0x436d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x436D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436D10u;
        // 0x436d14: 0x24638f00  addiu       $v1, $v1, -0x7100 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436d10) {
            ctx->pc = 0x436D78u;
            goto label_436d78;
        }
    }
    ctx->pc = 0x436D18u;
label_436d18:
    // 0x436d18: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x436d18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x436d1c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x436d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x436d20: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x436d20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x436d24: 0x24a49d68  addiu       $a0, $a1, -0x6298
    ctx->pc = 0x436d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942056));
    // 0x436d28: 0x244293c8  addiu       $v0, $v0, -0x6C38
    ctx->pc = 0x436d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939592));
    // 0x436d2c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x436D2Cu;
    {
        const bool branch_taken_0x436d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x436D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436D2Cu;
        // 0x436d30: 0x24639358  addiu       $v1, $v1, -0x6CA8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436d2c) {
            ctx->pc = 0x436D78u;
            goto label_436d78;
        }
    }
    ctx->pc = 0x436D34u;
label_436d34:
    // 0x436d34: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x436d34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x436d38: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x436d38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x436d3c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x436d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x436d40: 0x24a49d68  addiu       $a0, $a1, -0x6298
    ctx->pc = 0x436d40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942056));
    // 0x436d44: 0x244297e8  addiu       $v0, $v0, -0x6818
    ctx->pc = 0x436d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940648));
    // 0x436d48: 0x246397c0  addiu       $v1, $v1, -0x6840
    ctx->pc = 0x436d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940608));
    // 0x436d4c: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x436d4cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x889D70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x889D70u, _value); } while (0);
    // 0x436d50: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x436d50u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x889D6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x889D6Cu, _value); } while (0);
    // 0x436d54: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x436d54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436d58: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x436D58u;
    {
        const bool branch_taken_0x436d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x436D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436D58u;
        // 0x436d5c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436d58) {
            ctx->pc = 0x436D98u;
            goto label_436d98;
        }
    }
    ctx->pc = 0x436D60u;
label_436d60:
    // 0x436d60: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x436d60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x436d64: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x436d64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x436d68: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x436d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x436d6c: 0x24a49d68  addiu       $a0, $a1, -0x6298
    ctx->pc = 0x436d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942056));
    // 0x436d70: 0x24429d08  addiu       $v0, $v0, -0x62F8
    ctx->pc = 0x436d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941960));
    // 0x436d74: 0x24639c98  addiu       $v1, $v1, -0x6368
    ctx->pc = 0x436d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941848));
label_436d78:
    // 0x436d78: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x436d78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x436d7c: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x436d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x436d80: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x436d80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436d84: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x436D84u;
    {
        const bool branch_taken_0x436d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x436D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436D84u;
        // 0x436d88: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436d84) {
            ctx->pc = 0x436D98u;
            goto label_436d98;
        }
    }
    ctx->pc = 0x436D8Cu;
label_436d8c:
    // 0x436d8c: 0x24439d68  addiu       $v1, $v0, -0x6298
    ctx->pc = 0x436d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942056));
    // 0x436d90: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x436d90u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x436d94: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x436d94u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_436d98:
    // 0x436d98: 0x24479d68  addiu       $a3, $v0, -0x6298
    ctx->pc = 0x436d98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942056));
    // 0x436d9c: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x436d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x436da0: 0x50600026  beql        $v1, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x436DA0u;
    {
        const bool branch_taken_0x436da0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x436da0) {
            ctx->pc = 0x436DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x436DA0u;
            // 0x436da4: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x436E3Cu;
            goto label_436e3c;
        }
    }
    ctx->pc = 0x436DA8u;
    // 0x436da8: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x436da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x436dac: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x436DACu;
    {
        const bool branch_taken_0x436dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x436DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436DACu;
        // 0x436db0: 0x224102b  sltu        $v0, $s1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x436dac) {
            ctx->pc = 0x436E38u;
            goto label_436e38;
        }
    }
    ctx->pc = 0x436DB4u;
    // 0x436db4: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x436DB4u;
    {
        const bool branch_taken_0x436db4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x436DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436DB4u;
        // 0x436db8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436db4) {
            ctx->pc = 0x436E38u;
            goto label_436e38;
        }
    }
    ctx->pc = 0x436DBCu;
    // 0x436dbc: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x436dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x436dc0: 0x2242018  mult        $a0, $s1, $a0
    ctx->pc = 0x436dc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x436dc4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x436dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x436dc8: 0x3442feff  ori         $v0, $v0, 0xFEFF
    ctx->pc = 0x436dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65279);
    // 0x436dcc: 0x113080  sll         $a2, $s1, 2
    ctx->pc = 0x436dccu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x436dd0: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x436dd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x436dd4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x436dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x436dd8: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x436dd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x436ddc: 0xe6020024  swc1        $f2, 0x24($s0)
    ctx->pc = 0x436ddcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x436de0: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x436de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x436de4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x436de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x436de8: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x436de8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x436dec: 0xe6010028  swc1        $f1, 0x28($s0)
    ctx->pc = 0x436decu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x436df0: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x436df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x436df4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x436df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x436df8: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x436df8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x436dfc: 0xe6020030  swc1        $f2, 0x30($s0)
    ctx->pc = 0x436dfcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x436e00: 0xe6010034  swc1        $f1, 0x34($s0)
    ctx->pc = 0x436e00u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x436e04: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x436e04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x436e08: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x436e08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x436e0c: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x436e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x436e10: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x436e10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x436e14: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x436e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x436e18: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x436e18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x436e1c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x436e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x436e20: 0xae050018  sw          $a1, 0x18($s0)
    ctx->pc = 0x436e20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 5));
    // 0x436e24: 0xae030050  sw          $v1, 0x50($s0)
    ctx->pc = 0x436e24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 3));
    // 0x436e28: 0xae030044  sw          $v1, 0x44($s0)
    ctx->pc = 0x436e28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 3));
    // 0x436e2c: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x436e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x436e30: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x436E30u;
    {
        const bool branch_taken_0x436e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x436E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436E30u;
        // 0x436e34: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x436e30) {
            ctx->pc = 0x436E80u;
            goto label_436e80;
        }
    }
    ctx->pc = 0x436E38u;
label_436e38:
    // 0x436e38: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x436e38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_436e3c:
    // 0x436e3c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x436e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x436e40: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x436e40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x436e44: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x436e44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x436e48: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x436e48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x436e4c: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x436e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x436e50: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x436e50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x436e54: 0xe6010034  swc1        $f1, 0x34($s0)
    ctx->pc = 0x436e54u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x436e58: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x436e58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x436e5c: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x436e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x436e60: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x436e60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x436e64: 0xe6010030  swc1        $f1, 0x30($s0)
    ctx->pc = 0x436e64u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x436e68: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x436e68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x436e6c: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x436e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x436e70: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x436e70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x436e74: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x436e74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x436e78: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x436e78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
    // 0x436e7c: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x436e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
label_436e80:
    // 0x436e80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x436e80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x436e84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x436e84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x436e88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x436e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x436e8c: 0x3e00008  jr          $ra
    ctx->pc = 0x436E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x436E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436E8Cu;
        // 0x436e90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x436E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x436E94u;
}
