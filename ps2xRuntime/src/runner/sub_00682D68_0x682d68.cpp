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

// Function: sub_00682D68
// Address: 0x682d68 - 0x682e68
void sub_00682D68_0x682d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00682D68_0x682d68");
#endif

    switch (ctx->pc) {
        case 0x682d7cu: goto label_682d7c;
        default: break;
    }

    ctx->pc = 0x682d68u;

    // 0x682d68: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x682d68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x682d6c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x682d6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x682d70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x682d70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x682d74: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x682D74u;
    SET_GPR_U32(ctx, 31, 0x682D7Cu);
    ctx->pc = 0x682D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682D74u;
    // 0x682d78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x682D74u, 0x682D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682D7Cu;
label_682d7c:
    // 0x682d7c: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x682d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x682d80: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x682d80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x682d84: 0x24636530  addiu       $v1, $v1, 0x6530
    ctx->pc = 0x682d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25904));
    // 0x682d88: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x682d88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x682d8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x682d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x682d90: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x682d90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x682d94: 0x8c83004c  lw          $v1, 0x4C($a0)
    ctx->pc = 0x682d94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x682d98: 0x10650026  beq         $v1, $a1, . + 4 + (0x26 << 2)
    ctx->pc = 0x682D98u;
    {
        const bool branch_taken_0x682d98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x682D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682D98u;
        // 0x682d9c: 0x2c620801  sltiu       $v0, $v1, 0x801 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2049) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x682d98) {
            ctx->pc = 0x682E34u;
            goto label_682e34;
        }
    }
    ctx->pc = 0x682DA0u;
    // 0x682da0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x682DA0u;
    {
        const bool branch_taken_0x682da0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x682DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682DA0u;
        // 0x682da4: 0x24020200  addiu       $v0, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682da0) {
            ctx->pc = 0x682DDCu;
            goto label_682ddc;
        }
    }
    ctx->pc = 0x682DA8u;
    // 0x682da8: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x682DA8u;
    {
        const bool branch_taken_0x682da8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x682DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682DA8u;
        // 0x682dac: 0x2c620201  sltiu       $v0, $v1, 0x201 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)513) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x682da8) {
            ctx->pc = 0x682E24u;
            goto label_682e24;
        }
    }
    ctx->pc = 0x682DB0u;
    // 0x682db0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x682DB0u;
    {
        const bool branch_taken_0x682db0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x682DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682DB0u;
        // 0x682db4: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682db0) {
            ctx->pc = 0x682DC8u;
            goto label_682dc8;
        }
    }
    ctx->pc = 0x682DB8u;
    // 0x682db8: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x682DB8u;
    {
        const bool branch_taken_0x682db8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x682DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682DB8u;
        // 0x682dbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682db8) {
            ctx->pc = 0x682E1Cu;
            goto label_682e1c;
        }
    }
    ctx->pc = 0x682DC0u;
    // 0x682dc0: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x682DC0u;
    {
        const bool branch_taken_0x682dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x682DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682DC0u;
        // 0x682dc4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682dc0) {
            ctx->pc = 0x682E5Cu;
            goto label_682e5c;
        }
    }
    ctx->pc = 0x682DC8u;
label_682dc8:
    // 0x682dc8: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x682dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x682dcc: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x682DCCu;
    {
        const bool branch_taken_0x682dcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x682DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682DCCu;
        // 0x682dd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682dcc) {
            ctx->pc = 0x682E2Cu;
            goto label_682e2c;
        }
    }
    ctx->pc = 0x682DD4u;
    // 0x682dd4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x682DD4u;
    {
        const bool branch_taken_0x682dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x682DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682DD4u;
        // 0x682dd8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682dd4) {
            ctx->pc = 0x682E5Cu;
            goto label_682e5c;
        }
    }
    ctx->pc = 0x682DDCu;
label_682ddc:
    // 0x682ddc: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x682ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x682de0: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x682DE0u;
    {
        const bool branch_taken_0x682de0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x682DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682DE0u;
        // 0x682de4: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x682de0) {
            ctx->pc = 0x682E4Cu;
            goto label_682e4c;
        }
    }
    ctx->pc = 0x682DE8u;
    // 0x682de8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x682DE8u;
    {
        const bool branch_taken_0x682de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x682DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682DE8u;
        // 0x682dec: 0x3c020004  lui         $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682de8) {
            ctx->pc = 0x682E04u;
            goto label_682e04;
        }
    }
    ctx->pc = 0x682DF0u;
    // 0x682df0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x682df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x682df4: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x682DF4u;
    {
        const bool branch_taken_0x682df4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x682DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682DF4u;
        // 0x682df8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682df4) {
            ctx->pc = 0x682E3Cu;
            goto label_682e3c;
        }
    }
    ctx->pc = 0x682DFCu;
    // 0x682dfc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x682DFCu;
    {
        const bool branch_taken_0x682dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x682E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682DFCu;
        // 0x682e00: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682dfc) {
            ctx->pc = 0x682E5Cu;
            goto label_682e5c;
        }
    }
    ctx->pc = 0x682E04u;
label_682e04:
    // 0x682e04: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x682E04u;
    {
        const bool branch_taken_0x682e04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x682E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682E04u;
        // 0x682e08: 0x3c020008  lui         $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682e04) {
            ctx->pc = 0x682E44u;
            goto label_682e44;
        }
    }
    ctx->pc = 0x682E0Cu;
    // 0x682e0c: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x682E0Cu;
    {
        const bool branch_taken_0x682e0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x682E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682E0Cu;
        // 0x682e10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682e0c) {
            ctx->pc = 0x682E54u;
            goto label_682e54;
        }
    }
    ctx->pc = 0x682E14u;
    // 0x682e14: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x682E14u;
    {
        const bool branch_taken_0x682e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x682E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682E14u;
        // 0x682e18: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682e14) {
            ctx->pc = 0x682E5Cu;
            goto label_682e5c;
        }
    }
    ctx->pc = 0x682E1Cu;
label_682e1c:
    // 0x682e1c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x682E1Cu;
    {
        const bool branch_taken_0x682e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x682E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682E1Cu;
        // 0x682e20: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682e1c) {
            ctx->pc = 0x682E58u;
            goto label_682e58;
        }
    }
    ctx->pc = 0x682E24u;
label_682e24:
    // 0x682e24: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x682E24u;
    {
        const bool branch_taken_0x682e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x682E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682E24u;
        // 0x682e28: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682e24) {
            ctx->pc = 0x682E58u;
            goto label_682e58;
        }
    }
    ctx->pc = 0x682E2Cu;
label_682e2c:
    // 0x682e2c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x682E2Cu;
    {
        const bool branch_taken_0x682e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x682E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682E2Cu;
        // 0x682e30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682e2c) {
            ctx->pc = 0x682E58u;
            goto label_682e58;
        }
    }
    ctx->pc = 0x682E34u;
label_682e34:
    // 0x682e34: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x682E34u;
    {
        const bool branch_taken_0x682e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x682E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682E34u;
        // 0x682e38: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682e34) {
            ctx->pc = 0x682E58u;
            goto label_682e58;
        }
    }
    ctx->pc = 0x682E3Cu;
label_682e3c:
    // 0x682e3c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x682E3Cu;
    {
        const bool branch_taken_0x682e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x682E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682E3Cu;
        // 0x682e40: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682e3c) {
            ctx->pc = 0x682E58u;
            goto label_682e58;
        }
    }
    ctx->pc = 0x682E44u;
label_682e44:
    // 0x682e44: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x682E44u;
    {
        const bool branch_taken_0x682e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x682E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682E44u;
        // 0x682e48: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682e44) {
            ctx->pc = 0x682E58u;
            goto label_682e58;
        }
    }
    ctx->pc = 0x682E4Cu;
label_682e4c:
    // 0x682e4c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x682E4Cu;
    {
        const bool branch_taken_0x682e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x682E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682E4Cu;
        // 0x682e50: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682e4c) {
            ctx->pc = 0x682E58u;
            goto label_682e58;
        }
    }
    ctx->pc = 0x682E54u;
label_682e54:
    // 0x682e54: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x682e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_682e58:
    // 0x682e58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x682e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_682e5c:
    // 0x682e5c: 0x3e00008  jr          $ra
    ctx->pc = 0x682E5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x682E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682E5Cu;
        // 0x682e60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x682E5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x682E64u;
    // 0x682e64: 0x0  nop
    ctx->pc = 0x682e64u;
    // NOP
}
