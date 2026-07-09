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

// Function: sub_0071FE00
// Address: 0x71fe00 - 0x720fb8
void sub_0071FE00_0x71fe00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0071FE00_0x71fe00");
#endif

    switch (ctx->pc) {
        case 0x71febcu: goto label_71febc;
        case 0x71fedcu: goto label_71fedc;
        case 0x71fefcu: goto label_71fefc;
        case 0x71ff1cu: goto label_71ff1c;
        case 0x71ff3cu: goto label_71ff3c;
        case 0x71ff5cu: goto label_71ff5c;
        case 0x71ff7cu: goto label_71ff7c;
        case 0x71ff9cu: goto label_71ff9c;
        case 0x71ffbcu: goto label_71ffbc;
        case 0x71ffdcu: goto label_71ffdc;
        case 0x71fffcu: goto label_71fffc;
        case 0x72001cu: goto label_72001c;
        case 0x72003cu: goto label_72003c;
        case 0x72005cu: goto label_72005c;
        case 0x72007cu: goto label_72007c;
        case 0x72009cu: goto label_72009c;
        case 0x7200bcu: goto label_7200bc;
        case 0x7200dcu: goto label_7200dc;
        case 0x7200fcu: goto label_7200fc;
        case 0x72011cu: goto label_72011c;
        case 0x72013cu: goto label_72013c;
        case 0x72015cu: goto label_72015c;
        case 0x72017cu: goto label_72017c;
        case 0x72019cu: goto label_72019c;
        case 0x7201bcu: goto label_7201bc;
        case 0x7201dcu: goto label_7201dc;
        case 0x7201fcu: goto label_7201fc;
        case 0x72021cu: goto label_72021c;
        case 0x72023cu: goto label_72023c;
        case 0x72025cu: goto label_72025c;
        case 0x72027cu: goto label_72027c;
        case 0x72029cu: goto label_72029c;
        case 0x7202bcu: goto label_7202bc;
        case 0x7202dcu: goto label_7202dc;
        case 0x7202fcu: goto label_7202fc;
        case 0x72031cu: goto label_72031c;
        case 0x72033cu: goto label_72033c;
        case 0x72035cu: goto label_72035c;
        case 0x72037cu: goto label_72037c;
        case 0x72039cu: goto label_72039c;
        case 0x7203bcu: goto label_7203bc;
        case 0x7203dcu: goto label_7203dc;
        case 0x7203fcu: goto label_7203fc;
        case 0x72041cu: goto label_72041c;
        case 0x72043cu: goto label_72043c;
        case 0x72045cu: goto label_72045c;
        case 0x72047cu: goto label_72047c;
        case 0x72049cu: goto label_72049c;
        case 0x7204bcu: goto label_7204bc;
        case 0x7204dcu: goto label_7204dc;
        case 0x7204fcu: goto label_7204fc;
        case 0x72051cu: goto label_72051c;
        case 0x72053cu: goto label_72053c;
        case 0x72055cu: goto label_72055c;
        case 0x72057cu: goto label_72057c;
        case 0x72059cu: goto label_72059c;
        case 0x7205bcu: goto label_7205bc;
        case 0x7205dcu: goto label_7205dc;
        case 0x7205fcu: goto label_7205fc;
        case 0x72061cu: goto label_72061c;
        case 0x72063cu: goto label_72063c;
        case 0x72065cu: goto label_72065c;
        case 0x72067cu: goto label_72067c;
        case 0x72069cu: goto label_72069c;
        case 0x7206bcu: goto label_7206bc;
        case 0x7206dcu: goto label_7206dc;
        case 0x7206fcu: goto label_7206fc;
        case 0x72071cu: goto label_72071c;
        case 0x72073cu: goto label_72073c;
        case 0x72075cu: goto label_72075c;
        case 0x72077cu: goto label_72077c;
        case 0x72079cu: goto label_72079c;
        case 0x7207bcu: goto label_7207bc;
        case 0x7207dcu: goto label_7207dc;
        case 0x7207fcu: goto label_7207fc;
        case 0x72081cu: goto label_72081c;
        case 0x72083cu: goto label_72083c;
        case 0x72085cu: goto label_72085c;
        case 0x72087cu: goto label_72087c;
        case 0x72089cu: goto label_72089c;
        case 0x7208bcu: goto label_7208bc;
        case 0x7208dcu: goto label_7208dc;
        case 0x7208fcu: goto label_7208fc;
        case 0x72091cu: goto label_72091c;
        case 0x72093cu: goto label_72093c;
        case 0x72095cu: goto label_72095c;
        case 0x72097cu: goto label_72097c;
        case 0x72099cu: goto label_72099c;
        case 0x7209bcu: goto label_7209bc;
        case 0x7209dcu: goto label_7209dc;
        case 0x7209fcu: goto label_7209fc;
        case 0x720a1cu: goto label_720a1c;
        case 0x720a3cu: goto label_720a3c;
        case 0x720a5cu: goto label_720a5c;
        case 0x720a7cu: goto label_720a7c;
        case 0x720a9cu: goto label_720a9c;
        case 0x720abcu: goto label_720abc;
        case 0x720adcu: goto label_720adc;
        case 0x720afcu: goto label_720afc;
        case 0x720b1cu: goto label_720b1c;
        case 0x720b3cu: goto label_720b3c;
        case 0x720b5cu: goto label_720b5c;
        case 0x720b7cu: goto label_720b7c;
        case 0x720b9cu: goto label_720b9c;
        case 0x720bbcu: goto label_720bbc;
        case 0x720bdcu: goto label_720bdc;
        case 0x720bfcu: goto label_720bfc;
        case 0x720c1cu: goto label_720c1c;
        case 0x720c3cu: goto label_720c3c;
        case 0x720c5cu: goto label_720c5c;
        case 0x720c7cu: goto label_720c7c;
        case 0x720c9cu: goto label_720c9c;
        case 0x720cbcu: goto label_720cbc;
        case 0x720cdcu: goto label_720cdc;
        case 0x720cfcu: goto label_720cfc;
        case 0x720d1cu: goto label_720d1c;
        case 0x720d3cu: goto label_720d3c;
        case 0x720d5cu: goto label_720d5c;
        case 0x720d7cu: goto label_720d7c;
        case 0x720d9cu: goto label_720d9c;
        case 0x720dbcu: goto label_720dbc;
        case 0x720ddcu: goto label_720ddc;
        case 0x720dfcu: goto label_720dfc;
        case 0x720e1cu: goto label_720e1c;
        case 0x720e3cu: goto label_720e3c;
        case 0x720e5cu: goto label_720e5c;
        case 0x720e7cu: goto label_720e7c;
        case 0x720e9cu: goto label_720e9c;
        case 0x720ebcu: goto label_720ebc;
        case 0x720edcu: goto label_720edc;
        case 0x720efcu: goto label_720efc;
        case 0x720f1cu: goto label_720f1c;
        case 0x720f3cu: goto label_720f3c;
        case 0x720f5cu: goto label_720f5c;
        case 0x720f7cu: goto label_720f7c;
        default: break;
    }

    ctx->pc = 0x71fe00u;

    // 0x71fe00: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x71fe00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x71fe04: 0x8c638be0  lw          $v1, -0x7420($v1)
    ctx->pc = 0x71fe04u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x938BE0u));
    // 0x71fe08: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x71fe08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x71fe0c: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x71FE0Cu;
    {
        const bool branch_taken_0x71fe0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71FE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FE0Cu;
        // 0x71fe10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fe0c) {
            ctx->pc = 0x71FE50u;
            goto label_71fe50;
        }
    }
    ctx->pc = 0x71FE14u;
    // 0x71fe14: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x71fe14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x71fe18: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x71FE18u;
    {
        const bool branch_taken_0x71fe18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FE18u;
        // 0x71fe1c: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fe18) {
            ctx->pc = 0x71FE30u;
            goto label_71fe30;
        }
    }
    ctx->pc = 0x71FE20u;
    // 0x71fe20: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x71FE20u;
    {
        const bool branch_taken_0x71fe20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FE20u;
        // 0x71fe24: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fe20) {
            ctx->pc = 0x71FE48u;
            goto label_71fe48;
        }
    }
    ctx->pc = 0x71FE28u;
    // 0x71fe28: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x71FE28u;
    {
        const bool branch_taken_0x71fe28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71fe28) {
            ctx->pc = 0x71FE68u;
            goto label_71fe68;
        }
    }
    ctx->pc = 0x71FE30u;
label_71fe30:
    // 0x71fe30: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x71FE30u;
    {
        const bool branch_taken_0x71fe30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71FE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FE30u;
        // 0x71fe34: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fe30) {
            ctx->pc = 0x71FE58u;
            goto label_71fe58;
        }
    }
    ctx->pc = 0x71FE38u;
    // 0x71fe38: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x71FE38u;
    {
        const bool branch_taken_0x71fe38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x71FE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FE38u;
        // 0x71fe3c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fe38) {
            ctx->pc = 0x71FE60u;
            goto label_71fe60;
        }
    }
    ctx->pc = 0x71FE40u;
    // 0x71fe40: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x71FE40u;
    {
        const bool branch_taken_0x71fe40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71fe40) {
            ctx->pc = 0x71FE68u;
            goto label_71fe68;
        }
    }
    ctx->pc = 0x71FE48u;
label_71fe48:
    // 0x71fe48: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x71FE48u;
    {
        const bool branch_taken_0x71fe48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FE48u;
        // 0x71fe4c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fe48) {
            ctx->pc = 0x71FE64u;
            goto label_71fe64;
        }
    }
    ctx->pc = 0x71FE50u;
label_71fe50:
    // 0x71fe50: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x71FE50u;
    {
        const bool branch_taken_0x71fe50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FE50u;
        // 0x71fe54: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fe50) {
            ctx->pc = 0x71FE64u;
            goto label_71fe64;
        }
    }
    ctx->pc = 0x71FE58u;
label_71fe58:
    // 0x71fe58: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x71FE58u;
    {
        const bool branch_taken_0x71fe58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FE58u;
        // 0x71fe5c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fe58) {
            ctx->pc = 0x71FE64u;
            goto label_71fe64;
        }
    }
    ctx->pc = 0x71FE60u;
label_71fe60:
    // 0x71fe60: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x71fe60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_71fe64:
    // 0x71fe64: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x71fe64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_71fe68:
    // 0x71fe68: 0x3e00008  jr          $ra
    ctx->pc = 0x71FE68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71FE68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71FE70u;
    // 0x71fe70: 0x3e00008  jr          $ra
    ctx->pc = 0x71FE70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71FE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FE70u;
        // 0x71fe74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71FE70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71FE78u;
    // 0x71fe78: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x71fe78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x71fe7c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x71fe7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x71fe80: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x71fe80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x71fe84: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x71fe84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x71fe88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x71fe88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71fe8c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x71fe8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x71fe90: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x71fe90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71fe94: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x71fe94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x71fe98: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x71fe98u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71fe9c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x71fe9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x71fea0: 0x24517310  addiu       $s1, $v0, 0x7310
    ctx->pc = 0x71fea0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 29456));
    // 0x71fea4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x71fea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x71fea8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x71fea8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71feac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71feacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71feb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71feb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71feb4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x71FEB4u;
    SET_GPR_U32(ctx, 31, 0x71FEBCu);
    ctx->pc = 0x71FEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FEB4u;
    // 0x71feb8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71FEB4u, 0x71FEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FEBCu;
label_71febc:
    // 0x71febc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x71FEBCu;
    {
        const bool branch_taken_0x71febc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x71FEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FEBCu;
        // 0x71fec0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71febc) {
            ctx->pc = 0x71FED0u;
            goto label_71fed0;
        }
    }
    ctx->pc = 0x71FEC4u;
    // 0x71fec4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x71fec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x71fec8: 0x10000368  b           . + 4 + (0x368 << 2)
    ctx->pc = 0x71FEC8u;
    {
        const bool branch_taken_0x71fec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FEC8u;
        // 0x71fecc: 0x24517328  addiu       $s1, $v0, 0x7328 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 29480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fec8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x71FED0u;
label_71fed0:
    // 0x71fed0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71fed0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71fed4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x71FED4u;
    SET_GPR_U32(ctx, 31, 0x71FEDCu);
    ctx->pc = 0x71FED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FED4u;
    // 0x71fed8: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71FED4u, 0x71FEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FEDCu;
label_71fedc:
    // 0x71fedc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x71FEDCu;
    {
        const bool branch_taken_0x71fedc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x71FEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FEDCu;
        // 0x71fee0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fedc) {
            ctx->pc = 0x71FEF0u;
            goto label_71fef0;
        }
    }
    ctx->pc = 0x71FEE4u;
    // 0x71fee4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x71fee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x71fee8: 0x10000360  b           . + 4 + (0x360 << 2)
    ctx->pc = 0x71FEE8u;
    {
        const bool branch_taken_0x71fee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FEE8u;
        // 0x71feec: 0x24517340  addiu       $s1, $v0, 0x7340 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 29504));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fee8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x71FEF0u;
label_71fef0:
    // 0x71fef0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71fef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71fef4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x71FEF4u;
    SET_GPR_U32(ctx, 31, 0x71FEFCu);
    ctx->pc = 0x71FEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FEF4u;
    // 0x71fef8: 0x24060149  addiu       $a2, $zero, 0x149 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 329));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71FEF4u, 0x71FEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FEFCu;
label_71fefc:
    // 0x71fefc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x71FEFCu;
    {
        const bool branch_taken_0x71fefc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x71FF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FEFCu;
        // 0x71ff00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fefc) {
            ctx->pc = 0x71FF10u;
            goto label_71ff10;
        }
    }
    ctx->pc = 0x71FF04u;
    // 0x71ff04: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x71ff04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x71ff08: 0x10000358  b           . + 4 + (0x358 << 2)
    ctx->pc = 0x71FF08u;
    {
        const bool branch_taken_0x71ff08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FF08u;
        // 0x71ff0c: 0x24517358  addiu       $s1, $v0, 0x7358 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 29528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ff08) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x71FF10u;
label_71ff10:
    // 0x71ff10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71ff10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71ff14: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x71FF14u;
    SET_GPR_U32(ctx, 31, 0x71FF1Cu);
    ctx->pc = 0x71FF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FF14u;
    // 0x71ff18: 0x2406014a  addiu       $a2, $zero, 0x14A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 330));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71FF14u, 0x71FF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FF1Cu;
label_71ff1c:
    // 0x71ff1c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x71FF1Cu;
    {
        const bool branch_taken_0x71ff1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x71FF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FF1Cu;
        // 0x71ff20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ff1c) {
            ctx->pc = 0x71FF30u;
            goto label_71ff30;
        }
    }
    ctx->pc = 0x71FF24u;
    // 0x71ff24: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x71ff24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x71ff28: 0x10000350  b           . + 4 + (0x350 << 2)
    ctx->pc = 0x71FF28u;
    {
        const bool branch_taken_0x71ff28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FF28u;
        // 0x71ff2c: 0x24517368  addiu       $s1, $v0, 0x7368 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 29544));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ff28) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x71FF30u;
label_71ff30:
    // 0x71ff30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71ff30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71ff34: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x71FF34u;
    SET_GPR_U32(ctx, 31, 0x71FF3Cu);
    ctx->pc = 0x71FF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FF34u;
    // 0x71ff38: 0x24060025  addiu       $a2, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71FF34u, 0x71FF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FF3Cu;
label_71ff3c:
    // 0x71ff3c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x71FF3Cu;
    {
        const bool branch_taken_0x71ff3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x71FF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FF3Cu;
        // 0x71ff40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ff3c) {
            ctx->pc = 0x71FF50u;
            goto label_71ff50;
        }
    }
    ctx->pc = 0x71FF44u;
    // 0x71ff44: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x71ff44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x71ff48: 0x10000348  b           . + 4 + (0x348 << 2)
    ctx->pc = 0x71FF48u;
    {
        const bool branch_taken_0x71ff48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FF48u;
        // 0x71ff4c: 0x24517378  addiu       $s1, $v0, 0x7378 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 29560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ff48) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x71FF50u;
label_71ff50:
    // 0x71ff50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71ff50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71ff54: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x71FF54u;
    SET_GPR_U32(ctx, 31, 0x71FF5Cu);
    ctx->pc = 0x71FF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FF54u;
    // 0x71ff58: 0x24060027  addiu       $a2, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71FF54u, 0x71FF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FF5Cu;
label_71ff5c:
    // 0x71ff5c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x71FF5Cu;
    {
        const bool branch_taken_0x71ff5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x71FF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FF5Cu;
        // 0x71ff60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ff5c) {
            ctx->pc = 0x71FF70u;
            goto label_71ff70;
        }
    }
    ctx->pc = 0x71FF64u;
    // 0x71ff64: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x71ff64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x71ff68: 0x10000340  b           . + 4 + (0x340 << 2)
    ctx->pc = 0x71FF68u;
    {
        const bool branch_taken_0x71ff68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FF68u;
        // 0x71ff6c: 0x24517388  addiu       $s1, $v0, 0x7388 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 29576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ff68) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x71FF70u;
label_71ff70:
    // 0x71ff70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71ff70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71ff74: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x71FF74u;
    SET_GPR_U32(ctx, 31, 0x71FF7Cu);
    ctx->pc = 0x71FF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FF74u;
    // 0x71ff78: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71FF74u, 0x71FF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FF7Cu;
label_71ff7c:
    // 0x71ff7c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x71FF7Cu;
    {
        const bool branch_taken_0x71ff7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x71FF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FF7Cu;
        // 0x71ff80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ff7c) {
            ctx->pc = 0x71FF90u;
            goto label_71ff90;
        }
    }
    ctx->pc = 0x71FF84u;
    // 0x71ff84: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x71ff84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x71ff88: 0x10000338  b           . + 4 + (0x338 << 2)
    ctx->pc = 0x71FF88u;
    {
        const bool branch_taken_0x71ff88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FF88u;
        // 0x71ff8c: 0x245173a0  addiu       $s1, $v0, 0x73A0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 29600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ff88) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x71FF90u;
label_71ff90:
    // 0x71ff90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71ff90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71ff94: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x71FF94u;
    SET_GPR_U32(ctx, 31, 0x71FF9Cu);
    ctx->pc = 0x71FF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FF94u;
    // 0x71ff98: 0x24060029  addiu       $a2, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71FF94u, 0x71FF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FF9Cu;
label_71ff9c:
    // 0x71ff9c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x71FF9Cu;
    {
        const bool branch_taken_0x71ff9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x71FFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FF9Cu;
        // 0x71ffa0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ff9c) {
            ctx->pc = 0x71FFB0u;
            goto label_71ffb0;
        }
    }
    ctx->pc = 0x71FFA4u;
    // 0x71ffa4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x71ffa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x71ffa8: 0x10000330  b           . + 4 + (0x330 << 2)
    ctx->pc = 0x71FFA8u;
    {
        const bool branch_taken_0x71ffa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FFA8u;
        // 0x71ffac: 0x245173b8  addiu       $s1, $v0, 0x73B8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 29624));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ffa8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x71FFB0u;
label_71ffb0:
    // 0x71ffb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71ffb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71ffb4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x71FFB4u;
    SET_GPR_U32(ctx, 31, 0x71FFBCu);
    ctx->pc = 0x71FFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FFB4u;
    // 0x71ffb8: 0x2406002a  addiu       $a2, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71FFB4u, 0x71FFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FFBCu;
label_71ffbc:
    // 0x71ffbc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x71FFBCu;
    {
        const bool branch_taken_0x71ffbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x71FFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FFBCu;
        // 0x71ffc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ffbc) {
            ctx->pc = 0x71FFD0u;
            goto label_71ffd0;
        }
    }
    ctx->pc = 0x71FFC4u;
    // 0x71ffc4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x71ffc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x71ffc8: 0x10000328  b           . + 4 + (0x328 << 2)
    ctx->pc = 0x71FFC8u;
    {
        const bool branch_taken_0x71ffc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FFC8u;
        // 0x71ffcc: 0x245173d8  addiu       $s1, $v0, 0x73D8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 29656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ffc8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x71FFD0u;
label_71ffd0:
    // 0x71ffd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71ffd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71ffd4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x71FFD4u;
    SET_GPR_U32(ctx, 31, 0x71FFDCu);
    ctx->pc = 0x71FFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FFD4u;
    // 0x71ffd8: 0x2406002f  addiu       $a2, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71FFD4u, 0x71FFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FFDCu;
label_71ffdc:
    // 0x71ffdc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x71FFDCu;
    {
        const bool branch_taken_0x71ffdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x71FFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FFDCu;
        // 0x71ffe0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ffdc) {
            ctx->pc = 0x71FFF0u;
            goto label_71fff0;
        }
    }
    ctx->pc = 0x71FFE4u;
    // 0x71ffe4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x71ffe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x71ffe8: 0x10000320  b           . + 4 + (0x320 << 2)
    ctx->pc = 0x71FFE8u;
    {
        const bool branch_taken_0x71ffe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71FFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FFE8u;
        // 0x71ffec: 0x245173f0  addiu       $s1, $v0, 0x73F0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 29680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ffe8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x71FFF0u;
label_71fff0:
    // 0x71fff0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71fff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71fff4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x71FFF4u;
    SET_GPR_U32(ctx, 31, 0x71FFFCu);
    ctx->pc = 0x71FFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71FFF4u;
    // 0x71fff8: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71FFF4u, 0x71FFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71FFFCu;
label_71fffc:
    // 0x71fffc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x71FFFCu;
    {
        const bool branch_taken_0x71fffc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71FFFCu;
        // 0x720000: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71fffc) {
            ctx->pc = 0x720010u;
            goto label_720010;
        }
    }
    ctx->pc = 0x720004u;
    // 0x720004: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720008: 0x10000318  b           . + 4 + (0x318 << 2)
    ctx->pc = 0x720008u;
    {
        const bool branch_taken_0x720008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72000Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720008u;
        // 0x72000c: 0x24517400  addiu       $s1, $v0, 0x7400 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 29696));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720008) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720010u;
label_720010:
    // 0x720010: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720014: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720014u;
    SET_GPR_U32(ctx, 31, 0x72001Cu);
    ctx->pc = 0x720018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720014u;
    // 0x720018: 0x24060041  addiu       $a2, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720014u, 0x72001Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72001Cu;
label_72001c:
    // 0x72001c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72001Cu;
    {
        const bool branch_taken_0x72001c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72001Cu;
        // 0x720020: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72001c) {
            ctx->pc = 0x720030u;
            goto label_720030;
        }
    }
    ctx->pc = 0x720024u;
    // 0x720024: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720028: 0x10000310  b           . + 4 + (0x310 << 2)
    ctx->pc = 0x720028u;
    {
        const bool branch_taken_0x720028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720028u;
        // 0x72002c: 0x24517418  addiu       $s1, $v0, 0x7418 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 29720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720028) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720030u;
label_720030:
    // 0x720030: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720034: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720034u;
    SET_GPR_U32(ctx, 31, 0x72003Cu);
    ctx->pc = 0x720038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720034u;
    // 0x720038: 0x24060042  addiu       $a2, $zero, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720034u, 0x72003Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72003Cu;
label_72003c:
    // 0x72003c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72003Cu;
    {
        const bool branch_taken_0x72003c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72003Cu;
        // 0x720040: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72003c) {
            ctx->pc = 0x720050u;
            goto label_720050;
        }
    }
    ctx->pc = 0x720044u;
    // 0x720044: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720048: 0x10000308  b           . + 4 + (0x308 << 2)
    ctx->pc = 0x720048u;
    {
        const bool branch_taken_0x720048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72004Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720048u;
        // 0x72004c: 0x24517430  addiu       $s1, $v0, 0x7430 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 29744));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720048) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720050u;
label_720050:
    // 0x720050: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720054: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720054u;
    SET_GPR_U32(ctx, 31, 0x72005Cu);
    ctx->pc = 0x720058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720054u;
    // 0x720058: 0x24060169  addiu       $a2, $zero, 0x169 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 361));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720054u, 0x72005Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72005Cu;
label_72005c:
    // 0x72005c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72005Cu;
    {
        const bool branch_taken_0x72005c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72005Cu;
        // 0x720060: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72005c) {
            ctx->pc = 0x720070u;
            goto label_720070;
        }
    }
    ctx->pc = 0x720064u;
    // 0x720064: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720068: 0x10000300  b           . + 4 + (0x300 << 2)
    ctx->pc = 0x720068u;
    {
        const bool branch_taken_0x720068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72006Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720068u;
        // 0x72006c: 0x24517448  addiu       $s1, $v0, 0x7448 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 29768));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720068) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720070u;
label_720070:
    // 0x720070: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720074: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720074u;
    SET_GPR_U32(ctx, 31, 0x72007Cu);
    ctx->pc = 0x720078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720074u;
    // 0x720078: 0x24060044  addiu       $a2, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720074u, 0x72007Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72007Cu;
label_72007c:
    // 0x72007c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72007Cu;
    {
        const bool branch_taken_0x72007c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72007Cu;
        // 0x720080: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72007c) {
            ctx->pc = 0x720090u;
            goto label_720090;
        }
    }
    ctx->pc = 0x720084u;
    // 0x720084: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720088: 0x100002f8  b           . + 4 + (0x2F8 << 2)
    ctx->pc = 0x720088u;
    {
        const bool branch_taken_0x720088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72008Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720088u;
        // 0x72008c: 0x24517458  addiu       $s1, $v0, 0x7458 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 29784));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720088) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720090u;
label_720090:
    // 0x720090: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720094: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720094u;
    SET_GPR_U32(ctx, 31, 0x72009Cu);
    ctx->pc = 0x720098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720094u;
    // 0x720098: 0x24060045  addiu       $a2, $zero, 0x45 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720094u, 0x72009Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72009Cu;
label_72009c:
    // 0x72009c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72009Cu;
    {
        const bool branch_taken_0x72009c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7200A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72009Cu;
        // 0x7200a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72009c) {
            ctx->pc = 0x7200B0u;
            goto label_7200b0;
        }
    }
    ctx->pc = 0x7200A4u;
    // 0x7200a4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7200a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7200a8: 0x100002f0  b           . + 4 + (0x2F0 << 2)
    ctx->pc = 0x7200A8u;
    {
        const bool branch_taken_0x7200a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7200ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7200A8u;
        // 0x7200ac: 0x24517478  addiu       $s1, $v0, 0x7478 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 29816));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7200a8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x7200B0u;
label_7200b0:
    // 0x7200b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7200b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7200b4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x7200B4u;
    SET_GPR_U32(ctx, 31, 0x7200BCu);
    ctx->pc = 0x7200B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7200B4u;
    // 0x7200b8: 0x24060046  addiu       $a2, $zero, 0x46 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7200B4u, 0x7200BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7200BCu;
label_7200bc:
    // 0x7200bc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7200BCu;
    {
        const bool branch_taken_0x7200bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7200C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7200BCu;
        // 0x7200c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7200bc) {
            ctx->pc = 0x7200D0u;
            goto label_7200d0;
        }
    }
    ctx->pc = 0x7200C4u;
    // 0x7200c4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7200c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7200c8: 0x100002e8  b           . + 4 + (0x2E8 << 2)
    ctx->pc = 0x7200C8u;
    {
        const bool branch_taken_0x7200c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7200CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7200C8u;
        // 0x7200cc: 0x24517490  addiu       $s1, $v0, 0x7490 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 29840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7200c8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x7200D0u;
label_7200d0:
    // 0x7200d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7200d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7200d4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x7200D4u;
    SET_GPR_U32(ctx, 31, 0x7200DCu);
    ctx->pc = 0x7200D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7200D4u;
    // 0x7200d8: 0x24060047  addiu       $a2, $zero, 0x47 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7200D4u, 0x7200DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7200DCu;
label_7200dc:
    // 0x7200dc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7200DCu;
    {
        const bool branch_taken_0x7200dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7200E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7200DCu;
        // 0x7200e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7200dc) {
            ctx->pc = 0x7200F0u;
            goto label_7200f0;
        }
    }
    ctx->pc = 0x7200E4u;
    // 0x7200e4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7200e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7200e8: 0x100002e0  b           . + 4 + (0x2E0 << 2)
    ctx->pc = 0x7200E8u;
    {
        const bool branch_taken_0x7200e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7200ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7200E8u;
        // 0x7200ec: 0x245174a0  addiu       $s1, $v0, 0x74A0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 29856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7200e8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x7200F0u;
label_7200f0:
    // 0x7200f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7200f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7200f4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x7200F4u;
    SET_GPR_U32(ctx, 31, 0x7200FCu);
    ctx->pc = 0x7200F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7200F4u;
    // 0x7200f8: 0x2406004a  addiu       $a2, $zero, 0x4A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7200F4u, 0x7200FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7200FCu;
label_7200fc:
    // 0x7200fc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7200FCu;
    {
        const bool branch_taken_0x7200fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7200FCu;
        // 0x720100: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7200fc) {
            ctx->pc = 0x720110u;
            goto label_720110;
        }
    }
    ctx->pc = 0x720104u;
    // 0x720104: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720108: 0x100002d8  b           . + 4 + (0x2D8 << 2)
    ctx->pc = 0x720108u;
    {
        const bool branch_taken_0x720108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72010Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720108u;
        // 0x72010c: 0x245174b0  addiu       $s1, $v0, 0x74B0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 29872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720108) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720110u;
label_720110:
    // 0x720110: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720114: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720114u;
    SET_GPR_U32(ctx, 31, 0x72011Cu);
    ctx->pc = 0x720118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720114u;
    // 0x720118: 0x2406004c  addiu       $a2, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720114u, 0x72011Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72011Cu;
label_72011c:
    // 0x72011c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72011Cu;
    {
        const bool branch_taken_0x72011c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72011Cu;
        // 0x720120: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72011c) {
            ctx->pc = 0x720130u;
            goto label_720130;
        }
    }
    ctx->pc = 0x720124u;
    // 0x720124: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720128: 0x100002d0  b           . + 4 + (0x2D0 << 2)
    ctx->pc = 0x720128u;
    {
        const bool branch_taken_0x720128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72012Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720128u;
        // 0x72012c: 0x245174c0  addiu       $s1, $v0, 0x74C0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 29888));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720128) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720130u;
label_720130:
    // 0x720130: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720130u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720134: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720134u;
    SET_GPR_U32(ctx, 31, 0x72013Cu);
    ctx->pc = 0x720138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720134u;
    // 0x720138: 0x2406004d  addiu       $a2, $zero, 0x4D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720134u, 0x72013Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72013Cu;
label_72013c:
    // 0x72013c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72013Cu;
    {
        const bool branch_taken_0x72013c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72013Cu;
        // 0x720140: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72013c) {
            ctx->pc = 0x720150u;
            goto label_720150;
        }
    }
    ctx->pc = 0x720144u;
    // 0x720144: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720148: 0x100002c8  b           . + 4 + (0x2C8 << 2)
    ctx->pc = 0x720148u;
    {
        const bool branch_taken_0x720148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72014Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720148u;
        // 0x72014c: 0x245174d8  addiu       $s1, $v0, 0x74D8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 29912));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720148) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720150u;
label_720150:
    // 0x720150: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720154: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720154u;
    SET_GPR_U32(ctx, 31, 0x72015Cu);
    ctx->pc = 0x720158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720154u;
    // 0x720158: 0x2406004e  addiu       $a2, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720154u, 0x72015Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72015Cu;
label_72015c:
    // 0x72015c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72015Cu;
    {
        const bool branch_taken_0x72015c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72015Cu;
        // 0x720160: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72015c) {
            ctx->pc = 0x720170u;
            goto label_720170;
        }
    }
    ctx->pc = 0x720164u;
    // 0x720164: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720168: 0x100002c0  b           . + 4 + (0x2C0 << 2)
    ctx->pc = 0x720168u;
    {
        const bool branch_taken_0x720168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72016Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720168u;
        // 0x72016c: 0x245174f0  addiu       $s1, $v0, 0x74F0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 29936));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720168) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720170u;
label_720170:
    // 0x720170: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720174: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720174u;
    SET_GPR_U32(ctx, 31, 0x72017Cu);
    ctx->pc = 0x720178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720174u;
    // 0x720178: 0x2406004f  addiu       $a2, $zero, 0x4F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720174u, 0x72017Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72017Cu;
label_72017c:
    // 0x72017c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72017Cu;
    {
        const bool branch_taken_0x72017c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72017Cu;
        // 0x720180: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72017c) {
            ctx->pc = 0x720190u;
            goto label_720190;
        }
    }
    ctx->pc = 0x720184u;
    // 0x720184: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720188: 0x100002b8  b           . + 4 + (0x2B8 << 2)
    ctx->pc = 0x720188u;
    {
        const bool branch_taken_0x720188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72018Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720188u;
        // 0x72018c: 0x24517508  addiu       $s1, $v0, 0x7508 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 29960));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720188) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720190u;
label_720190:
    // 0x720190: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720194: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720194u;
    SET_GPR_U32(ctx, 31, 0x72019Cu);
    ctx->pc = 0x720198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720194u;
    // 0x720198: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720194u, 0x72019Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72019Cu;
label_72019c:
    // 0x72019c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72019Cu;
    {
        const bool branch_taken_0x72019c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7201A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72019Cu;
        // 0x7201a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72019c) {
            ctx->pc = 0x7201B0u;
            goto label_7201b0;
        }
    }
    ctx->pc = 0x7201A4u;
    // 0x7201a4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7201a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7201a8: 0x100002b0  b           . + 4 + (0x2B0 << 2)
    ctx->pc = 0x7201A8u;
    {
        const bool branch_taken_0x7201a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7201ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7201A8u;
        // 0x7201ac: 0x24517520  addiu       $s1, $v0, 0x7520 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 29984));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7201a8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x7201B0u;
label_7201b0:
    // 0x7201b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7201b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7201b4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x7201B4u;
    SET_GPR_U32(ctx, 31, 0x7201BCu);
    ctx->pc = 0x7201B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7201B4u;
    // 0x7201b8: 0x24060051  addiu       $a2, $zero, 0x51 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7201B4u, 0x7201BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7201BCu;
label_7201bc:
    // 0x7201bc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7201BCu;
    {
        const bool branch_taken_0x7201bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7201C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7201BCu;
        // 0x7201c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7201bc) {
            ctx->pc = 0x7201D0u;
            goto label_7201d0;
        }
    }
    ctx->pc = 0x7201C4u;
    // 0x7201c4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7201c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7201c8: 0x100002a8  b           . + 4 + (0x2A8 << 2)
    ctx->pc = 0x7201C8u;
    {
        const bool branch_taken_0x7201c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7201CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7201C8u;
        // 0x7201cc: 0x24517538  addiu       $s1, $v0, 0x7538 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7201c8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x7201D0u;
label_7201d0:
    // 0x7201d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7201d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7201d4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x7201D4u;
    SET_GPR_U32(ctx, 31, 0x7201DCu);
    ctx->pc = 0x7201D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7201D4u;
    // 0x7201d8: 0x24060053  addiu       $a2, $zero, 0x53 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7201D4u, 0x7201DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7201DCu;
label_7201dc:
    // 0x7201dc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7201DCu;
    {
        const bool branch_taken_0x7201dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7201E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7201DCu;
        // 0x7201e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7201dc) {
            ctx->pc = 0x7201F0u;
            goto label_7201f0;
        }
    }
    ctx->pc = 0x7201E4u;
    // 0x7201e4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7201e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7201e8: 0x100002a0  b           . + 4 + (0x2A0 << 2)
    ctx->pc = 0x7201E8u;
    {
        const bool branch_taken_0x7201e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7201ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7201E8u;
        // 0x7201ec: 0x24517550  addiu       $s1, $v0, 0x7550 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7201e8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x7201F0u;
label_7201f0:
    // 0x7201f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7201f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7201f4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x7201F4u;
    SET_GPR_U32(ctx, 31, 0x7201FCu);
    ctx->pc = 0x7201F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7201F4u;
    // 0x7201f8: 0x24060055  addiu       $a2, $zero, 0x55 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7201F4u, 0x7201FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7201FCu;
label_7201fc:
    // 0x7201fc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7201FCu;
    {
        const bool branch_taken_0x7201fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7201FCu;
        // 0x720200: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7201fc) {
            ctx->pc = 0x720210u;
            goto label_720210;
        }
    }
    ctx->pc = 0x720204u;
    // 0x720204: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720208: 0x10000298  b           . + 4 + (0x298 << 2)
    ctx->pc = 0x720208u;
    {
        const bool branch_taken_0x720208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72020Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720208u;
        // 0x72020c: 0x24517568  addiu       $s1, $v0, 0x7568 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30056));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720208) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720210u;
label_720210:
    // 0x720210: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720214: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720214u;
    SET_GPR_U32(ctx, 31, 0x72021Cu);
    ctx->pc = 0x720218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720214u;
    // 0x720218: 0x24060057  addiu       $a2, $zero, 0x57 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720214u, 0x72021Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72021Cu;
label_72021c:
    // 0x72021c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72021Cu;
    {
        const bool branch_taken_0x72021c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72021Cu;
        // 0x720220: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72021c) {
            ctx->pc = 0x720230u;
            goto label_720230;
        }
    }
    ctx->pc = 0x720224u;
    // 0x720224: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720228: 0x10000290  b           . + 4 + (0x290 << 2)
    ctx->pc = 0x720228u;
    {
        const bool branch_taken_0x720228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72022Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720228u;
        // 0x72022c: 0x24517580  addiu       $s1, $v0, 0x7580 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30080));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720228) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720230u;
label_720230:
    // 0x720230: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720234: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720234u;
    SET_GPR_U32(ctx, 31, 0x72023Cu);
    ctx->pc = 0x720238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720234u;
    // 0x720238: 0x24060058  addiu       $a2, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720234u, 0x72023Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72023Cu;
label_72023c:
    // 0x72023c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72023Cu;
    {
        const bool branch_taken_0x72023c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72023Cu;
        // 0x720240: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72023c) {
            ctx->pc = 0x720250u;
            goto label_720250;
        }
    }
    ctx->pc = 0x720244u;
    // 0x720244: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720248: 0x10000288  b           . + 4 + (0x288 << 2)
    ctx->pc = 0x720248u;
    {
        const bool branch_taken_0x720248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72024Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720248u;
        // 0x72024c: 0x24517598  addiu       $s1, $v0, 0x7598 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720248) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720250u;
label_720250:
    // 0x720250: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720254: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720254u;
    SET_GPR_U32(ctx, 31, 0x72025Cu);
    ctx->pc = 0x720258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720254u;
    // 0x720258: 0x24060059  addiu       $a2, $zero, 0x59 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720254u, 0x72025Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72025Cu;
label_72025c:
    // 0x72025c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72025Cu;
    {
        const bool branch_taken_0x72025c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72025Cu;
        // 0x720260: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72025c) {
            ctx->pc = 0x720270u;
            goto label_720270;
        }
    }
    ctx->pc = 0x720264u;
    // 0x720264: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720268: 0x10000280  b           . + 4 + (0x280 << 2)
    ctx->pc = 0x720268u;
    {
        const bool branch_taken_0x720268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72026Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720268u;
        // 0x72026c: 0x245175a8  addiu       $s1, $v0, 0x75A8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720268) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720270u;
label_720270:
    // 0x720270: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720270u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720274: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720274u;
    SET_GPR_U32(ctx, 31, 0x72027Cu);
    ctx->pc = 0x720278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720274u;
    // 0x720278: 0x2406005c  addiu       $a2, $zero, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720274u, 0x72027Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72027Cu;
label_72027c:
    // 0x72027c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72027Cu;
    {
        const bool branch_taken_0x72027c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72027Cu;
        // 0x720280: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72027c) {
            ctx->pc = 0x720290u;
            goto label_720290;
        }
    }
    ctx->pc = 0x720284u;
    // 0x720284: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720288: 0x10000278  b           . + 4 + (0x278 << 2)
    ctx->pc = 0x720288u;
    {
        const bool branch_taken_0x720288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72028Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720288u;
        // 0x72028c: 0x245175c0  addiu       $s1, $v0, 0x75C0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720288) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720290u;
label_720290:
    // 0x720290: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720294: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720294u;
    SET_GPR_U32(ctx, 31, 0x72029Cu);
    ctx->pc = 0x720298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720294u;
    // 0x720298: 0x2406005d  addiu       $a2, $zero, 0x5D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720294u, 0x72029Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72029Cu;
label_72029c:
    // 0x72029c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72029Cu;
    {
        const bool branch_taken_0x72029c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7202A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72029Cu;
        // 0x7202a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72029c) {
            ctx->pc = 0x7202B0u;
            goto label_7202b0;
        }
    }
    ctx->pc = 0x7202A4u;
    // 0x7202a4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7202a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7202a8: 0x10000270  b           . + 4 + (0x270 << 2)
    ctx->pc = 0x7202A8u;
    {
        const bool branch_taken_0x7202a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7202ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7202A8u;
        // 0x7202ac: 0x245175d8  addiu       $s1, $v0, 0x75D8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7202a8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x7202B0u;
label_7202b0:
    // 0x7202b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7202b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7202b4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x7202B4u;
    SET_GPR_U32(ctx, 31, 0x7202BCu);
    ctx->pc = 0x7202B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7202B4u;
    // 0x7202b8: 0x2406005e  addiu       $a2, $zero, 0x5E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7202B4u, 0x7202BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7202BCu;
label_7202bc:
    // 0x7202bc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7202BCu;
    {
        const bool branch_taken_0x7202bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7202C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7202BCu;
        // 0x7202c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7202bc) {
            ctx->pc = 0x7202D0u;
            goto label_7202d0;
        }
    }
    ctx->pc = 0x7202C4u;
    // 0x7202c4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7202c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7202c8: 0x10000268  b           . + 4 + (0x268 << 2)
    ctx->pc = 0x7202C8u;
    {
        const bool branch_taken_0x7202c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7202CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7202C8u;
        // 0x7202cc: 0x245175e8  addiu       $s1, $v0, 0x75E8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30184));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7202c8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x7202D0u;
label_7202d0:
    // 0x7202d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7202d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7202d4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x7202D4u;
    SET_GPR_U32(ctx, 31, 0x7202DCu);
    ctx->pc = 0x7202D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7202D4u;
    // 0x7202d8: 0x2406005f  addiu       $a2, $zero, 0x5F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7202D4u, 0x7202DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7202DCu;
label_7202dc:
    // 0x7202dc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7202DCu;
    {
        const bool branch_taken_0x7202dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7202E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7202DCu;
        // 0x7202e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7202dc) {
            ctx->pc = 0x7202F0u;
            goto label_7202f0;
        }
    }
    ctx->pc = 0x7202E4u;
    // 0x7202e4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7202e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7202e8: 0x10000260  b           . + 4 + (0x260 << 2)
    ctx->pc = 0x7202E8u;
    {
        const bool branch_taken_0x7202e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7202ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7202E8u;
        // 0x7202ec: 0x24517600  addiu       $s1, $v0, 0x7600 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7202e8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x7202F0u;
label_7202f0:
    // 0x7202f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7202f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7202f4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x7202F4u;
    SET_GPR_U32(ctx, 31, 0x7202FCu);
    ctx->pc = 0x7202F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7202F4u;
    // 0x7202f8: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7202F4u, 0x7202FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7202FCu;
label_7202fc:
    // 0x7202fc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7202FCu;
    {
        const bool branch_taken_0x7202fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7202FCu;
        // 0x720300: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7202fc) {
            ctx->pc = 0x720310u;
            goto label_720310;
        }
    }
    ctx->pc = 0x720304u;
    // 0x720304: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720308: 0x10000258  b           . + 4 + (0x258 << 2)
    ctx->pc = 0x720308u;
    {
        const bool branch_taken_0x720308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72030Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720308u;
        // 0x72030c: 0x24517610  addiu       $s1, $v0, 0x7610 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720308) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720310u;
label_720310:
    // 0x720310: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720310u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720314: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720314u;
    SET_GPR_U32(ctx, 31, 0x72031Cu);
    ctx->pc = 0x720318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720314u;
    // 0x720318: 0x24060063  addiu       $a2, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720314u, 0x72031Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72031Cu;
label_72031c:
    // 0x72031c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72031Cu;
    {
        const bool branch_taken_0x72031c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72031Cu;
        // 0x720320: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72031c) {
            ctx->pc = 0x720330u;
            goto label_720330;
        }
    }
    ctx->pc = 0x720324u;
    // 0x720324: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720328: 0x10000250  b           . + 4 + (0x250 << 2)
    ctx->pc = 0x720328u;
    {
        const bool branch_taken_0x720328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72032Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720328u;
        // 0x72032c: 0x24517628  addiu       $s1, $v0, 0x7628 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720328) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720330u;
label_720330:
    // 0x720330: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720330u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720334: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720334u;
    SET_GPR_U32(ctx, 31, 0x72033Cu);
    ctx->pc = 0x720338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720334u;
    // 0x720338: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720334u, 0x72033Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72033Cu;
label_72033c:
    // 0x72033c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72033Cu;
    {
        const bool branch_taken_0x72033c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72033Cu;
        // 0x720340: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72033c) {
            ctx->pc = 0x720350u;
            goto label_720350;
        }
    }
    ctx->pc = 0x720344u;
    // 0x720344: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720348: 0x10000248  b           . + 4 + (0x248 << 2)
    ctx->pc = 0x720348u;
    {
        const bool branch_taken_0x720348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72034Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720348u;
        // 0x72034c: 0x24517648  addiu       $s1, $v0, 0x7648 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720348) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720350u;
label_720350:
    // 0x720350: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720350u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720354: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720354u;
    SET_GPR_U32(ctx, 31, 0x72035Cu);
    ctx->pc = 0x720358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720354u;
    // 0x720358: 0x24060065  addiu       $a2, $zero, 0x65 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720354u, 0x72035Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72035Cu;
label_72035c:
    // 0x72035c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72035Cu;
    {
        const bool branch_taken_0x72035c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72035Cu;
        // 0x720360: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72035c) {
            ctx->pc = 0x720370u;
            goto label_720370;
        }
    }
    ctx->pc = 0x720364u;
    // 0x720364: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720368: 0x10000240  b           . + 4 + (0x240 << 2)
    ctx->pc = 0x720368u;
    {
        const bool branch_taken_0x720368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72036Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720368u;
        // 0x72036c: 0x24517660  addiu       $s1, $v0, 0x7660 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720368) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720370u;
label_720370:
    // 0x720370: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720374: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720374u;
    SET_GPR_U32(ctx, 31, 0x72037Cu);
    ctx->pc = 0x720378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720374u;
    // 0x720378: 0x24060066  addiu       $a2, $zero, 0x66 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720374u, 0x72037Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72037Cu;
label_72037c:
    // 0x72037c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72037Cu;
    {
        const bool branch_taken_0x72037c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72037Cu;
        // 0x720380: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72037c) {
            ctx->pc = 0x720390u;
            goto label_720390;
        }
    }
    ctx->pc = 0x720384u;
    // 0x720384: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720388: 0x10000238  b           . + 4 + (0x238 << 2)
    ctx->pc = 0x720388u;
    {
        const bool branch_taken_0x720388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72038Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720388u;
        // 0x72038c: 0x24517680  addiu       $s1, $v0, 0x7680 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720388) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720390u;
label_720390:
    // 0x720390: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720390u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720394: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720394u;
    SET_GPR_U32(ctx, 31, 0x72039Cu);
    ctx->pc = 0x720398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720394u;
    // 0x720398: 0x24060067  addiu       $a2, $zero, 0x67 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720394u, 0x72039Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72039Cu;
label_72039c:
    // 0x72039c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72039Cu;
    {
        const bool branch_taken_0x72039c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7203A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72039Cu;
        // 0x7203a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72039c) {
            ctx->pc = 0x7203B0u;
            goto label_7203b0;
        }
    }
    ctx->pc = 0x7203A4u;
    // 0x7203a4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7203a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7203a8: 0x10000230  b           . + 4 + (0x230 << 2)
    ctx->pc = 0x7203A8u;
    {
        const bool branch_taken_0x7203a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7203ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7203A8u;
        // 0x7203ac: 0x24517698  addiu       $s1, $v0, 0x7698 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7203a8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x7203B0u;
label_7203b0:
    // 0x7203b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7203b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7203b4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x7203B4u;
    SET_GPR_U32(ctx, 31, 0x7203BCu);
    ctx->pc = 0x7203B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7203B4u;
    // 0x7203b8: 0x24060068  addiu       $a2, $zero, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7203B4u, 0x7203BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7203BCu;
label_7203bc:
    // 0x7203bc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7203BCu;
    {
        const bool branch_taken_0x7203bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7203C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7203BCu;
        // 0x7203c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7203bc) {
            ctx->pc = 0x7203D0u;
            goto label_7203d0;
        }
    }
    ctx->pc = 0x7203C4u;
    // 0x7203c4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7203c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7203c8: 0x10000228  b           . + 4 + (0x228 << 2)
    ctx->pc = 0x7203C8u;
    {
        const bool branch_taken_0x7203c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7203CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7203C8u;
        // 0x7203cc: 0x245176b0  addiu       $s1, $v0, 0x76B0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7203c8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x7203D0u;
label_7203d0:
    // 0x7203d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7203d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7203d4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x7203D4u;
    SET_GPR_U32(ctx, 31, 0x7203DCu);
    ctx->pc = 0x7203D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7203D4u;
    // 0x7203d8: 0x24060069  addiu       $a2, $zero, 0x69 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7203D4u, 0x7203DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7203DCu;
label_7203dc:
    // 0x7203dc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7203DCu;
    {
        const bool branch_taken_0x7203dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7203E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7203DCu;
        // 0x7203e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7203dc) {
            ctx->pc = 0x7203F0u;
            goto label_7203f0;
        }
    }
    ctx->pc = 0x7203E4u;
    // 0x7203e4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7203e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7203e8: 0x10000220  b           . + 4 + (0x220 << 2)
    ctx->pc = 0x7203E8u;
    {
        const bool branch_taken_0x7203e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7203ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7203E8u;
        // 0x7203ec: 0x245176c8  addiu       $s1, $v0, 0x76C8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7203e8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x7203F0u;
label_7203f0:
    // 0x7203f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7203f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7203f4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x7203F4u;
    SET_GPR_U32(ctx, 31, 0x7203FCu);
    ctx->pc = 0x7203F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7203F4u;
    // 0x7203f8: 0x2406006a  addiu       $a2, $zero, 0x6A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7203F4u, 0x7203FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7203FCu;
label_7203fc:
    // 0x7203fc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7203FCu;
    {
        const bool branch_taken_0x7203fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7203FCu;
        // 0x720400: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7203fc) {
            ctx->pc = 0x720410u;
            goto label_720410;
        }
    }
    ctx->pc = 0x720404u;
    // 0x720404: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720408: 0x10000218  b           . + 4 + (0x218 << 2)
    ctx->pc = 0x720408u;
    {
        const bool branch_taken_0x720408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72040Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720408u;
        // 0x72040c: 0x245176d8  addiu       $s1, $v0, 0x76D8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30424));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720408) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720410u;
label_720410:
    // 0x720410: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720410u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720414: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720414u;
    SET_GPR_U32(ctx, 31, 0x72041Cu);
    ctx->pc = 0x720418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720414u;
    // 0x720418: 0x2406006b  addiu       $a2, $zero, 0x6B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720414u, 0x72041Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72041Cu;
label_72041c:
    // 0x72041c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72041Cu;
    {
        const bool branch_taken_0x72041c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72041Cu;
        // 0x720420: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72041c) {
            ctx->pc = 0x720430u;
            goto label_720430;
        }
    }
    ctx->pc = 0x720424u;
    // 0x720424: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720428: 0x10000210  b           . + 4 + (0x210 << 2)
    ctx->pc = 0x720428u;
    {
        const bool branch_taken_0x720428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72042Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720428u;
        // 0x72042c: 0x245176e8  addiu       $s1, $v0, 0x76E8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720428) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720430u;
label_720430:
    // 0x720430: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720430u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720434: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720434u;
    SET_GPR_U32(ctx, 31, 0x72043Cu);
    ctx->pc = 0x720438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720434u;
    // 0x720438: 0x2406006c  addiu       $a2, $zero, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720434u, 0x72043Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72043Cu;
label_72043c:
    // 0x72043c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72043Cu;
    {
        const bool branch_taken_0x72043c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72043Cu;
        // 0x720440: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72043c) {
            ctx->pc = 0x720450u;
            goto label_720450;
        }
    }
    ctx->pc = 0x720444u;
    // 0x720444: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720448: 0x10000208  b           . + 4 + (0x208 << 2)
    ctx->pc = 0x720448u;
    {
        const bool branch_taken_0x720448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72044Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720448u;
        // 0x72044c: 0x245176f8  addiu       $s1, $v0, 0x76F8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30456));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720448) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720450u;
label_720450:
    // 0x720450: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720450u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720454: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720454u;
    SET_GPR_U32(ctx, 31, 0x72045Cu);
    ctx->pc = 0x720458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720454u;
    // 0x720458: 0x2406006d  addiu       $a2, $zero, 0x6D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720454u, 0x72045Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72045Cu;
label_72045c:
    // 0x72045c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72045Cu;
    {
        const bool branch_taken_0x72045c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72045Cu;
        // 0x720460: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72045c) {
            ctx->pc = 0x720470u;
            goto label_720470;
        }
    }
    ctx->pc = 0x720464u;
    // 0x720464: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720468: 0x10000200  b           . + 4 + (0x200 << 2)
    ctx->pc = 0x720468u;
    {
        const bool branch_taken_0x720468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72046Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720468u;
        // 0x72046c: 0x24517710  addiu       $s1, $v0, 0x7710 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720468) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720470u;
label_720470:
    // 0x720470: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720474: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720474u;
    SET_GPR_U32(ctx, 31, 0x72047Cu);
    ctx->pc = 0x720478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720474u;
    // 0x720478: 0x2406006e  addiu       $a2, $zero, 0x6E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720474u, 0x72047Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72047Cu;
label_72047c:
    // 0x72047c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72047Cu;
    {
        const bool branch_taken_0x72047c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72047Cu;
        // 0x720480: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72047c) {
            ctx->pc = 0x720490u;
            goto label_720490;
        }
    }
    ctx->pc = 0x720484u;
    // 0x720484: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720488: 0x100001f8  b           . + 4 + (0x1F8 << 2)
    ctx->pc = 0x720488u;
    {
        const bool branch_taken_0x720488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72048Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720488u;
        // 0x72048c: 0x24517728  addiu       $s1, $v0, 0x7728 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30504));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720488) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720490u;
label_720490:
    // 0x720490: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720494: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720494u;
    SET_GPR_U32(ctx, 31, 0x72049Cu);
    ctx->pc = 0x720498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720494u;
    // 0x720498: 0x2406006f  addiu       $a2, $zero, 0x6F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720494u, 0x72049Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72049Cu;
label_72049c:
    // 0x72049c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72049Cu;
    {
        const bool branch_taken_0x72049c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7204A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72049Cu;
        // 0x7204a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72049c) {
            ctx->pc = 0x7204B0u;
            goto label_7204b0;
        }
    }
    ctx->pc = 0x7204A4u;
    // 0x7204a4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7204a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7204a8: 0x100001f0  b           . + 4 + (0x1F0 << 2)
    ctx->pc = 0x7204A8u;
    {
        const bool branch_taken_0x7204a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7204ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7204A8u;
        // 0x7204ac: 0x24517740  addiu       $s1, $v0, 0x7740 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7204a8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x7204B0u;
label_7204b0:
    // 0x7204b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7204b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7204b4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x7204B4u;
    SET_GPR_U32(ctx, 31, 0x7204BCu);
    ctx->pc = 0x7204B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7204B4u;
    // 0x7204b8: 0x2406016a  addiu       $a2, $zero, 0x16A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 362));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7204B4u, 0x7204BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7204BCu;
label_7204bc:
    // 0x7204bc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7204BCu;
    {
        const bool branch_taken_0x7204bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7204C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7204BCu;
        // 0x7204c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7204bc) {
            ctx->pc = 0x7204D0u;
            goto label_7204d0;
        }
    }
    ctx->pc = 0x7204C4u;
    // 0x7204c4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7204c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7204c8: 0x100001e8  b           . + 4 + (0x1E8 << 2)
    ctx->pc = 0x7204C8u;
    {
        const bool branch_taken_0x7204c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7204CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7204C8u;
        // 0x7204cc: 0x24517758  addiu       $s1, $v0, 0x7758 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30552));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7204c8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x7204D0u;
label_7204d0:
    // 0x7204d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7204d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7204d4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x7204D4u;
    SET_GPR_U32(ctx, 31, 0x7204DCu);
    ctx->pc = 0x7204D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7204D4u;
    // 0x7204d8: 0x2406016b  addiu       $a2, $zero, 0x16B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 363));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7204D4u, 0x7204DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7204DCu;
label_7204dc:
    // 0x7204dc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7204DCu;
    {
        const bool branch_taken_0x7204dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7204E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7204DCu;
        // 0x7204e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7204dc) {
            ctx->pc = 0x7204F0u;
            goto label_7204f0;
        }
    }
    ctx->pc = 0x7204E4u;
    // 0x7204e4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7204e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7204e8: 0x100001e0  b           . + 4 + (0x1E0 << 2)
    ctx->pc = 0x7204E8u;
    {
        const bool branch_taken_0x7204e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7204ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7204E8u;
        // 0x7204ec: 0x24517770  addiu       $s1, $v0, 0x7770 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7204e8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x7204F0u;
label_7204f0:
    // 0x7204f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7204f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7204f4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x7204F4u;
    SET_GPR_U32(ctx, 31, 0x7204FCu);
    ctx->pc = 0x7204F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7204F4u;
    // 0x7204f8: 0x24060076  addiu       $a2, $zero, 0x76 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7204F4u, 0x7204FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7204FCu;
label_7204fc:
    // 0x7204fc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7204FCu;
    {
        const bool branch_taken_0x7204fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7204FCu;
        // 0x720500: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7204fc) {
            ctx->pc = 0x720510u;
            goto label_720510;
        }
    }
    ctx->pc = 0x720504u;
    // 0x720504: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720508: 0x100001d8  b           . + 4 + (0x1D8 << 2)
    ctx->pc = 0x720508u;
    {
        const bool branch_taken_0x720508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72050Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720508u;
        // 0x72050c: 0x24517788  addiu       $s1, $v0, 0x7788 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720508) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720510u;
label_720510:
    // 0x720510: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720510u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720514: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720514u;
    SET_GPR_U32(ctx, 31, 0x72051Cu);
    ctx->pc = 0x720518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720514u;
    // 0x720518: 0x24060078  addiu       $a2, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720514u, 0x72051Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72051Cu;
label_72051c:
    // 0x72051c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72051Cu;
    {
        const bool branch_taken_0x72051c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72051Cu;
        // 0x720520: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72051c) {
            ctx->pc = 0x720530u;
            goto label_720530;
        }
    }
    ctx->pc = 0x720524u;
    // 0x720524: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720528: 0x100001d0  b           . + 4 + (0x1D0 << 2)
    ctx->pc = 0x720528u;
    {
        const bool branch_taken_0x720528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72052Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720528u;
        // 0x72052c: 0x245177a0  addiu       $s1, $v0, 0x77A0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30624));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720528) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720530u;
label_720530:
    // 0x720530: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720530u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720534: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720534u;
    SET_GPR_U32(ctx, 31, 0x72053Cu);
    ctx->pc = 0x720538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720534u;
    // 0x720538: 0x2406007a  addiu       $a2, $zero, 0x7A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720534u, 0x72053Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72053Cu;
label_72053c:
    // 0x72053c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72053Cu;
    {
        const bool branch_taken_0x72053c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72053Cu;
        // 0x720540: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72053c) {
            ctx->pc = 0x720550u;
            goto label_720550;
        }
    }
    ctx->pc = 0x720544u;
    // 0x720544: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720548: 0x100001c8  b           . + 4 + (0x1C8 << 2)
    ctx->pc = 0x720548u;
    {
        const bool branch_taken_0x720548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72054Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720548u;
        // 0x72054c: 0x245177b8  addiu       $s1, $v0, 0x77B8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720548) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720550u;
label_720550:
    // 0x720550: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720550u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720554: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720554u;
    SET_GPR_U32(ctx, 31, 0x72055Cu);
    ctx->pc = 0x720558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720554u;
    // 0x720558: 0x2406007b  addiu       $a2, $zero, 0x7B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720554u, 0x72055Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72055Cu;
label_72055c:
    // 0x72055c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72055Cu;
    {
        const bool branch_taken_0x72055c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72055Cu;
        // 0x720560: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72055c) {
            ctx->pc = 0x720570u;
            goto label_720570;
        }
    }
    ctx->pc = 0x720564u;
    // 0x720564: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720568: 0x100001c0  b           . + 4 + (0x1C0 << 2)
    ctx->pc = 0x720568u;
    {
        const bool branch_taken_0x720568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72056Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720568u;
        // 0x72056c: 0x245177d0  addiu       $s1, $v0, 0x77D0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720568) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720570u;
label_720570:
    // 0x720570: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720574: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720574u;
    SET_GPR_U32(ctx, 31, 0x72057Cu);
    ctx->pc = 0x720578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720574u;
    // 0x720578: 0x2406007d  addiu       $a2, $zero, 0x7D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720574u, 0x72057Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72057Cu;
label_72057c:
    // 0x72057c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72057Cu;
    {
        const bool branch_taken_0x72057c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72057Cu;
        // 0x720580: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72057c) {
            ctx->pc = 0x720590u;
            goto label_720590;
        }
    }
    ctx->pc = 0x720584u;
    // 0x720584: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720588: 0x100001b8  b           . + 4 + (0x1B8 << 2)
    ctx->pc = 0x720588u;
    {
        const bool branch_taken_0x720588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72058Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720588u;
        // 0x72058c: 0x245177e0  addiu       $s1, $v0, 0x77E0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30688));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720588) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720590u;
label_720590:
    // 0x720590: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720594: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720594u;
    SET_GPR_U32(ctx, 31, 0x72059Cu);
    ctx->pc = 0x720598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720594u;
    // 0x720598: 0x2406007e  addiu       $a2, $zero, 0x7E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720594u, 0x72059Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72059Cu;
label_72059c:
    // 0x72059c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72059Cu;
    {
        const bool branch_taken_0x72059c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7205A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72059Cu;
        // 0x7205a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72059c) {
            ctx->pc = 0x7205B0u;
            goto label_7205b0;
        }
    }
    ctx->pc = 0x7205A4u;
    // 0x7205a4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7205a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7205a8: 0x100001b0  b           . + 4 + (0x1B0 << 2)
    ctx->pc = 0x7205A8u;
    {
        const bool branch_taken_0x7205a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7205ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7205A8u;
        // 0x7205ac: 0x245177f8  addiu       $s1, $v0, 0x77F8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30712));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7205a8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x7205B0u;
label_7205b0:
    // 0x7205b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7205b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7205b4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x7205B4u;
    SET_GPR_U32(ctx, 31, 0x7205BCu);
    ctx->pc = 0x7205B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7205B4u;
    // 0x7205b8: 0x2406007f  addiu       $a2, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7205B4u, 0x7205BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7205BCu;
label_7205bc:
    // 0x7205bc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7205BCu;
    {
        const bool branch_taken_0x7205bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7205C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7205BCu;
        // 0x7205c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7205bc) {
            ctx->pc = 0x7205D0u;
            goto label_7205d0;
        }
    }
    ctx->pc = 0x7205C4u;
    // 0x7205c4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7205c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7205c8: 0x100001a8  b           . + 4 + (0x1A8 << 2)
    ctx->pc = 0x7205C8u;
    {
        const bool branch_taken_0x7205c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7205CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7205C8u;
        // 0x7205cc: 0x24517818  addiu       $s1, $v0, 0x7818 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30744));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7205c8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x7205D0u;
label_7205d0:
    // 0x7205d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7205d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7205d4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x7205D4u;
    SET_GPR_U32(ctx, 31, 0x7205DCu);
    ctx->pc = 0x7205D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7205D4u;
    // 0x7205d8: 0x24060081  addiu       $a2, $zero, 0x81 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7205D4u, 0x7205DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7205DCu;
label_7205dc:
    // 0x7205dc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7205DCu;
    {
        const bool branch_taken_0x7205dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7205E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7205DCu;
        // 0x7205e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7205dc) {
            ctx->pc = 0x7205F0u;
            goto label_7205f0;
        }
    }
    ctx->pc = 0x7205E4u;
    // 0x7205e4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7205e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7205e8: 0x100001a0  b           . + 4 + (0x1A0 << 2)
    ctx->pc = 0x7205E8u;
    {
        const bool branch_taken_0x7205e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7205ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7205E8u;
        // 0x7205ec: 0x24517830  addiu       $s1, $v0, 0x7830 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30768));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7205e8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x7205F0u;
label_7205f0:
    // 0x7205f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7205f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7205f4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x7205F4u;
    SET_GPR_U32(ctx, 31, 0x7205FCu);
    ctx->pc = 0x7205F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7205F4u;
    // 0x7205f8: 0x24060083  addiu       $a2, $zero, 0x83 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7205F4u, 0x7205FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7205FCu;
label_7205fc:
    // 0x7205fc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7205FCu;
    {
        const bool branch_taken_0x7205fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7205FCu;
        // 0x720600: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7205fc) {
            ctx->pc = 0x720610u;
            goto label_720610;
        }
    }
    ctx->pc = 0x720604u;
    // 0x720604: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720608: 0x10000198  b           . + 4 + (0x198 << 2)
    ctx->pc = 0x720608u;
    {
        const bool branch_taken_0x720608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72060Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720608u;
        // 0x72060c: 0x24517840  addiu       $s1, $v0, 0x7840 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30784));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720608) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720610u;
label_720610:
    // 0x720610: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720614: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720614u;
    SET_GPR_U32(ctx, 31, 0x72061Cu);
    ctx->pc = 0x720618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720614u;
    // 0x720618: 0x24060084  addiu       $a2, $zero, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720614u, 0x72061Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72061Cu;
label_72061c:
    // 0x72061c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72061Cu;
    {
        const bool branch_taken_0x72061c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72061Cu;
        // 0x720620: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72061c) {
            ctx->pc = 0x720630u;
            goto label_720630;
        }
    }
    ctx->pc = 0x720624u;
    // 0x720624: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720628: 0x10000190  b           . + 4 + (0x190 << 2)
    ctx->pc = 0x720628u;
    {
        const bool branch_taken_0x720628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72062Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720628u;
        // 0x72062c: 0x24517858  addiu       $s1, $v0, 0x7858 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30808));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720628) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720630u;
label_720630:
    // 0x720630: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720630u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720634: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720634u;
    SET_GPR_U32(ctx, 31, 0x72063Cu);
    ctx->pc = 0x720638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720634u;
    // 0x720638: 0x24060085  addiu       $a2, $zero, 0x85 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720634u, 0x72063Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72063Cu;
label_72063c:
    // 0x72063c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72063Cu;
    {
        const bool branch_taken_0x72063c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72063Cu;
        // 0x720640: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72063c) {
            ctx->pc = 0x720650u;
            goto label_720650;
        }
    }
    ctx->pc = 0x720644u;
    // 0x720644: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720648: 0x10000188  b           . + 4 + (0x188 << 2)
    ctx->pc = 0x720648u;
    {
        const bool branch_taken_0x720648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72064Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720648u;
        // 0x72064c: 0x24517870  addiu       $s1, $v0, 0x7870 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720648) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720650u;
label_720650:
    // 0x720650: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720650u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720654: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720654u;
    SET_GPR_U32(ctx, 31, 0x72065Cu);
    ctx->pc = 0x720658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720654u;
    // 0x720658: 0x24060086  addiu       $a2, $zero, 0x86 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720654u, 0x72065Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72065Cu;
label_72065c:
    // 0x72065c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72065Cu;
    {
        const bool branch_taken_0x72065c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72065Cu;
        // 0x720660: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72065c) {
            ctx->pc = 0x720670u;
            goto label_720670;
        }
    }
    ctx->pc = 0x720664u;
    // 0x720664: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720668: 0x10000180  b           . + 4 + (0x180 << 2)
    ctx->pc = 0x720668u;
    {
        const bool branch_taken_0x720668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720668u;
        // 0x72066c: 0x24517888  addiu       $s1, $v0, 0x7888 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720668) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720670u;
label_720670:
    // 0x720670: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720674: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720674u;
    SET_GPR_U32(ctx, 31, 0x72067Cu);
    ctx->pc = 0x720678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720674u;
    // 0x720678: 0x24060087  addiu       $a2, $zero, 0x87 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720674u, 0x72067Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72067Cu;
label_72067c:
    // 0x72067c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72067Cu;
    {
        const bool branch_taken_0x72067c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72067Cu;
        // 0x720680: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72067c) {
            ctx->pc = 0x720690u;
            goto label_720690;
        }
    }
    ctx->pc = 0x720684u;
    // 0x720684: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720688: 0x10000178  b           . + 4 + (0x178 << 2)
    ctx->pc = 0x720688u;
    {
        const bool branch_taken_0x720688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72068Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720688u;
        // 0x72068c: 0x245178a0  addiu       $s1, $v0, 0x78A0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720688) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720690u;
label_720690:
    // 0x720690: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720694: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720694u;
    SET_GPR_U32(ctx, 31, 0x72069Cu);
    ctx->pc = 0x720698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720694u;
    // 0x720698: 0x2406009d  addiu       $a2, $zero, 0x9D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 157));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720694u, 0x72069Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72069Cu;
label_72069c:
    // 0x72069c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72069Cu;
    {
        const bool branch_taken_0x72069c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7206A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72069Cu;
        // 0x7206a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72069c) {
            ctx->pc = 0x7206B0u;
            goto label_7206b0;
        }
    }
    ctx->pc = 0x7206A4u;
    // 0x7206a4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7206a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7206a8: 0x10000170  b           . + 4 + (0x170 << 2)
    ctx->pc = 0x7206A8u;
    {
        const bool branch_taken_0x7206a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7206ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7206A8u;
        // 0x7206ac: 0x245178b0  addiu       $s1, $v0, 0x78B0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30896));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7206a8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x7206B0u;
label_7206b0:
    // 0x7206b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7206b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7206b4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x7206B4u;
    SET_GPR_U32(ctx, 31, 0x7206BCu);
    ctx->pc = 0x7206B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7206B4u;
    // 0x7206b8: 0x240600c3  addiu       $a2, $zero, 0xC3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 195));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7206B4u, 0x7206BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7206BCu;
label_7206bc:
    // 0x7206bc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7206BCu;
    {
        const bool branch_taken_0x7206bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7206C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7206BCu;
        // 0x7206c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7206bc) {
            ctx->pc = 0x7206D0u;
            goto label_7206d0;
        }
    }
    ctx->pc = 0x7206C4u;
    // 0x7206c4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7206c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7206c8: 0x10000168  b           . + 4 + (0x168 << 2)
    ctx->pc = 0x7206C8u;
    {
        const bool branch_taken_0x7206c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7206CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7206C8u;
        // 0x7206cc: 0x245178c0  addiu       $s1, $v0, 0x78C0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30912));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7206c8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x7206D0u;
label_7206d0:
    // 0x7206d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7206d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7206d4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x7206D4u;
    SET_GPR_U32(ctx, 31, 0x7206DCu);
    ctx->pc = 0x7206D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7206D4u;
    // 0x7206d8: 0x240600c4  addiu       $a2, $zero, 0xC4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7206D4u, 0x7206DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7206DCu;
label_7206dc:
    // 0x7206dc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7206DCu;
    {
        const bool branch_taken_0x7206dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7206E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7206DCu;
        // 0x7206e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7206dc) {
            ctx->pc = 0x7206F0u;
            goto label_7206f0;
        }
    }
    ctx->pc = 0x7206E4u;
    // 0x7206e4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7206e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7206e8: 0x10000160  b           . + 4 + (0x160 << 2)
    ctx->pc = 0x7206E8u;
    {
        const bool branch_taken_0x7206e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7206ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7206E8u;
        // 0x7206ec: 0x245178d8  addiu       $s1, $v0, 0x78D8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30936));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7206e8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x7206F0u;
label_7206f0:
    // 0x7206f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7206f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7206f4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x7206F4u;
    SET_GPR_U32(ctx, 31, 0x7206FCu);
    ctx->pc = 0x7206F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7206F4u;
    // 0x7206f8: 0x240600ea  addiu       $a2, $zero, 0xEA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 234));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7206F4u, 0x7206FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7206FCu;
label_7206fc:
    // 0x7206fc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7206FCu;
    {
        const bool branch_taken_0x7206fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7206FCu;
        // 0x720700: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7206fc) {
            ctx->pc = 0x720710u;
            goto label_720710;
        }
    }
    ctx->pc = 0x720704u;
    // 0x720704: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720708: 0x10000158  b           . + 4 + (0x158 << 2)
    ctx->pc = 0x720708u;
    {
        const bool branch_taken_0x720708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72070Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720708u;
        // 0x72070c: 0x245178f0  addiu       $s1, $v0, 0x78F0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30960));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720708) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720710u;
label_720710:
    // 0x720710: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720710u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720714: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720714u;
    SET_GPR_U32(ctx, 31, 0x72071Cu);
    ctx->pc = 0x720718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720714u;
    // 0x720718: 0x240600eb  addiu       $a2, $zero, 0xEB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 235));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720714u, 0x72071Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72071Cu;
label_72071c:
    // 0x72071c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72071Cu;
    {
        const bool branch_taken_0x72071c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72071Cu;
        // 0x720720: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72071c) {
            ctx->pc = 0x720730u;
            goto label_720730;
        }
    }
    ctx->pc = 0x720724u;
    // 0x720724: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720728: 0x10000150  b           . + 4 + (0x150 << 2)
    ctx->pc = 0x720728u;
    {
        const bool branch_taken_0x720728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72072Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720728u;
        // 0x72072c: 0x24517910  addiu       $s1, $v0, 0x7910 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 30992));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720728) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720730u;
label_720730:
    // 0x720730: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720734: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720734u;
    SET_GPR_U32(ctx, 31, 0x72073Cu);
    ctx->pc = 0x720738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720734u;
    // 0x720738: 0x240600ec  addiu       $a2, $zero, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720734u, 0x72073Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72073Cu;
label_72073c:
    // 0x72073c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72073Cu;
    {
        const bool branch_taken_0x72073c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72073Cu;
        // 0x720740: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72073c) {
            ctx->pc = 0x720750u;
            goto label_720750;
        }
    }
    ctx->pc = 0x720744u;
    // 0x720744: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720748: 0x10000148  b           . + 4 + (0x148 << 2)
    ctx->pc = 0x720748u;
    {
        const bool branch_taken_0x720748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72074Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720748u;
        // 0x72074c: 0x24517928  addiu       $s1, $v0, 0x7928 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720748) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720750u;
label_720750:
    // 0x720750: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720754: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720754u;
    SET_GPR_U32(ctx, 31, 0x72075Cu);
    ctx->pc = 0x720758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720754u;
    // 0x720758: 0x240600ed  addiu       $a2, $zero, 0xED (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 237));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720754u, 0x72075Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72075Cu;
label_72075c:
    // 0x72075c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72075Cu;
    {
        const bool branch_taken_0x72075c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72075Cu;
        // 0x720760: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72075c) {
            ctx->pc = 0x720770u;
            goto label_720770;
        }
    }
    ctx->pc = 0x720764u;
    // 0x720764: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720768: 0x10000140  b           . + 4 + (0x140 << 2)
    ctx->pc = 0x720768u;
    {
        const bool branch_taken_0x720768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72076Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720768u;
        // 0x72076c: 0x24517940  addiu       $s1, $v0, 0x7940 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720768) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720770u;
label_720770:
    // 0x720770: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720770u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720774: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720774u;
    SET_GPR_U32(ctx, 31, 0x72077Cu);
    ctx->pc = 0x720778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720774u;
    // 0x720778: 0x240600ee  addiu       $a2, $zero, 0xEE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 238));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720774u, 0x72077Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72077Cu;
label_72077c:
    // 0x72077c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72077Cu;
    {
        const bool branch_taken_0x72077c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72077Cu;
        // 0x720780: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72077c) {
            ctx->pc = 0x720790u;
            goto label_720790;
        }
    }
    ctx->pc = 0x720784u;
    // 0x720784: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720788: 0x10000138  b           . + 4 + (0x138 << 2)
    ctx->pc = 0x720788u;
    {
        const bool branch_taken_0x720788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72078Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720788u;
        // 0x72078c: 0x24517958  addiu       $s1, $v0, 0x7958 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720788) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720790u;
label_720790:
    // 0x720790: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720794: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720794u;
    SET_GPR_U32(ctx, 31, 0x72079Cu);
    ctx->pc = 0x720798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720794u;
    // 0x720798: 0x240600ef  addiu       $a2, $zero, 0xEF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 239));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720794u, 0x72079Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72079Cu;
label_72079c:
    // 0x72079c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72079Cu;
    {
        const bool branch_taken_0x72079c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7207A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72079Cu;
        // 0x7207a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72079c) {
            ctx->pc = 0x7207B0u;
            goto label_7207b0;
        }
    }
    ctx->pc = 0x7207A4u;
    // 0x7207a4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7207a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7207a8: 0x10000130  b           . + 4 + (0x130 << 2)
    ctx->pc = 0x7207A8u;
    {
        const bool branch_taken_0x7207a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7207ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7207A8u;
        // 0x7207ac: 0x24517970  addiu       $s1, $v0, 0x7970 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7207a8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x7207B0u;
label_7207b0:
    // 0x7207b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7207b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7207b4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x7207B4u;
    SET_GPR_U32(ctx, 31, 0x7207BCu);
    ctx->pc = 0x7207B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7207B4u;
    // 0x7207b8: 0x240600f0  addiu       $a2, $zero, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7207B4u, 0x7207BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7207BCu;
label_7207bc:
    // 0x7207bc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7207BCu;
    {
        const bool branch_taken_0x7207bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7207C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7207BCu;
        // 0x7207c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7207bc) {
            ctx->pc = 0x7207D0u;
            goto label_7207d0;
        }
    }
    ctx->pc = 0x7207C4u;
    // 0x7207c4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7207c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7207c8: 0x10000128  b           . + 4 + (0x128 << 2)
    ctx->pc = 0x7207C8u;
    {
        const bool branch_taken_0x7207c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7207CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7207C8u;
        // 0x7207cc: 0x24517988  addiu       $s1, $v0, 0x7988 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7207c8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x7207D0u;
label_7207d0:
    // 0x7207d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7207d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7207d4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x7207D4u;
    SET_GPR_U32(ctx, 31, 0x7207DCu);
    ctx->pc = 0x7207D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7207D4u;
    // 0x7207d8: 0x240600f1  addiu       $a2, $zero, 0xF1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 241));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7207D4u, 0x7207DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7207DCu;
label_7207dc:
    // 0x7207dc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7207DCu;
    {
        const bool branch_taken_0x7207dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7207E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7207DCu;
        // 0x7207e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7207dc) {
            ctx->pc = 0x7207F0u;
            goto label_7207f0;
        }
    }
    ctx->pc = 0x7207E4u;
    // 0x7207e4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7207e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7207e8: 0x10000120  b           . + 4 + (0x120 << 2)
    ctx->pc = 0x7207E8u;
    {
        const bool branch_taken_0x7207e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7207ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7207E8u;
        // 0x7207ec: 0x245179a0  addiu       $s1, $v0, 0x79A0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7207e8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x7207F0u;
label_7207f0:
    // 0x7207f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7207f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7207f4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x7207F4u;
    SET_GPR_U32(ctx, 31, 0x7207FCu);
    ctx->pc = 0x7207F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7207F4u;
    // 0x7207f8: 0x240600f2  addiu       $a2, $zero, 0xF2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 242));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7207F4u, 0x7207FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7207FCu;
label_7207fc:
    // 0x7207fc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7207FCu;
    {
        const bool branch_taken_0x7207fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7207FCu;
        // 0x720800: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7207fc) {
            ctx->pc = 0x720810u;
            goto label_720810;
        }
    }
    ctx->pc = 0x720804u;
    // 0x720804: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720808: 0x10000118  b           . + 4 + (0x118 << 2)
    ctx->pc = 0x720808u;
    {
        const bool branch_taken_0x720808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72080Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720808u;
        // 0x72080c: 0x245179b8  addiu       $s1, $v0, 0x79B8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720808) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720810u;
label_720810:
    // 0x720810: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720814: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720814u;
    SET_GPR_U32(ctx, 31, 0x72081Cu);
    ctx->pc = 0x720818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720814u;
    // 0x720818: 0x240600f3  addiu       $a2, $zero, 0xF3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 243));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720814u, 0x72081Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72081Cu;
label_72081c:
    // 0x72081c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72081Cu;
    {
        const bool branch_taken_0x72081c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72081Cu;
        // 0x720820: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72081c) {
            ctx->pc = 0x720830u;
            goto label_720830;
        }
    }
    ctx->pc = 0x720824u;
    // 0x720824: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720828: 0x10000110  b           . + 4 + (0x110 << 2)
    ctx->pc = 0x720828u;
    {
        const bool branch_taken_0x720828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72082Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720828u;
        // 0x72082c: 0x245179d0  addiu       $s1, $v0, 0x79D0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31184));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720828) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720830u;
label_720830:
    // 0x720830: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720834: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720834u;
    SET_GPR_U32(ctx, 31, 0x72083Cu);
    ctx->pc = 0x720838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720834u;
    // 0x720838: 0x240600f4  addiu       $a2, $zero, 0xF4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 244));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720834u, 0x72083Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72083Cu;
label_72083c:
    // 0x72083c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72083Cu;
    {
        const bool branch_taken_0x72083c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72083Cu;
        // 0x720840: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72083c) {
            ctx->pc = 0x720850u;
            goto label_720850;
        }
    }
    ctx->pc = 0x720844u;
    // 0x720844: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720848: 0x10000108  b           . + 4 + (0x108 << 2)
    ctx->pc = 0x720848u;
    {
        const bool branch_taken_0x720848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72084Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720848u;
        // 0x72084c: 0x245179e8  addiu       $s1, $v0, 0x79E8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720848) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720850u;
label_720850:
    // 0x720850: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720854: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720854u;
    SET_GPR_U32(ctx, 31, 0x72085Cu);
    ctx->pc = 0x720858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720854u;
    // 0x720858: 0x240600f5  addiu       $a2, $zero, 0xF5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 245));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720854u, 0x72085Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72085Cu;
label_72085c:
    // 0x72085c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72085Cu;
    {
        const bool branch_taken_0x72085c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72085Cu;
        // 0x720860: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72085c) {
            ctx->pc = 0x720870u;
            goto label_720870;
        }
    }
    ctx->pc = 0x720864u;
    // 0x720864: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720868: 0x10000100  b           . + 4 + (0x100 << 2)
    ctx->pc = 0x720868u;
    {
        const bool branch_taken_0x720868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72086Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720868u;
        // 0x72086c: 0x24517a00  addiu       $s1, $v0, 0x7A00 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720868) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720870u;
label_720870:
    // 0x720870: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720870u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720874: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720874u;
    SET_GPR_U32(ctx, 31, 0x72087Cu);
    ctx->pc = 0x720878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720874u;
    // 0x720878: 0x240600f6  addiu       $a2, $zero, 0xF6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 246));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720874u, 0x72087Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72087Cu;
label_72087c:
    // 0x72087c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72087Cu;
    {
        const bool branch_taken_0x72087c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72087Cu;
        // 0x720880: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72087c) {
            ctx->pc = 0x720890u;
            goto label_720890;
        }
    }
    ctx->pc = 0x720884u;
    // 0x720884: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720888: 0x100000f8  b           . + 4 + (0xF8 << 2)
    ctx->pc = 0x720888u;
    {
        const bool branch_taken_0x720888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72088Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720888u;
        // 0x72088c: 0x24517a18  addiu       $s1, $v0, 0x7A18 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720888) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720890u;
label_720890:
    // 0x720890: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720894: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720894u;
    SET_GPR_U32(ctx, 31, 0x72089Cu);
    ctx->pc = 0x720898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720894u;
    // 0x720898: 0x240600f7  addiu       $a2, $zero, 0xF7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 247));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720894u, 0x72089Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72089Cu;
label_72089c:
    // 0x72089c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72089Cu;
    {
        const bool branch_taken_0x72089c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7208A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72089Cu;
        // 0x7208a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72089c) {
            ctx->pc = 0x7208B0u;
            goto label_7208b0;
        }
    }
    ctx->pc = 0x7208A4u;
    // 0x7208a4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7208a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7208a8: 0x100000f0  b           . + 4 + (0xF0 << 2)
    ctx->pc = 0x7208A8u;
    {
        const bool branch_taken_0x7208a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7208ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7208A8u;
        // 0x7208ac: 0x24517a30  addiu       $s1, $v0, 0x7A30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7208a8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x7208B0u;
label_7208b0:
    // 0x7208b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7208b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7208b4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x7208B4u;
    SET_GPR_U32(ctx, 31, 0x7208BCu);
    ctx->pc = 0x7208B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7208B4u;
    // 0x7208b8: 0x240600f8  addiu       $a2, $zero, 0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7208B4u, 0x7208BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7208BCu;
label_7208bc:
    // 0x7208bc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7208BCu;
    {
        const bool branch_taken_0x7208bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7208C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7208BCu;
        // 0x7208c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7208bc) {
            ctx->pc = 0x7208D0u;
            goto label_7208d0;
        }
    }
    ctx->pc = 0x7208C4u;
    // 0x7208c4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7208c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7208c8: 0x100000e8  b           . + 4 + (0xE8 << 2)
    ctx->pc = 0x7208C8u;
    {
        const bool branch_taken_0x7208c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7208CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7208C8u;
        // 0x7208cc: 0x24517a48  addiu       $s1, $v0, 0x7A48 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7208c8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x7208D0u;
label_7208d0:
    // 0x7208d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7208d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7208d4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x7208D4u;
    SET_GPR_U32(ctx, 31, 0x7208DCu);
    ctx->pc = 0x7208D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7208D4u;
    // 0x7208d8: 0x240600f9  addiu       $a2, $zero, 0xF9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 249));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7208D4u, 0x7208DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7208DCu;
label_7208dc:
    // 0x7208dc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7208DCu;
    {
        const bool branch_taken_0x7208dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7208E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7208DCu;
        // 0x7208e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7208dc) {
            ctx->pc = 0x7208F0u;
            goto label_7208f0;
        }
    }
    ctx->pc = 0x7208E4u;
    // 0x7208e4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7208e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7208e8: 0x100000e0  b           . + 4 + (0xE0 << 2)
    ctx->pc = 0x7208E8u;
    {
        const bool branch_taken_0x7208e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7208ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7208E8u;
        // 0x7208ec: 0x24517a60  addiu       $s1, $v0, 0x7A60 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31328));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7208e8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x7208F0u;
label_7208f0:
    // 0x7208f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7208f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7208f4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x7208F4u;
    SET_GPR_U32(ctx, 31, 0x7208FCu);
    ctx->pc = 0x7208F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7208F4u;
    // 0x7208f8: 0x240600fa  addiu       $a2, $zero, 0xFA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7208F4u, 0x7208FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7208FCu;
label_7208fc:
    // 0x7208fc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7208FCu;
    {
        const bool branch_taken_0x7208fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7208FCu;
        // 0x720900: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7208fc) {
            ctx->pc = 0x720910u;
            goto label_720910;
        }
    }
    ctx->pc = 0x720904u;
    // 0x720904: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720908: 0x100000d8  b           . + 4 + (0xD8 << 2)
    ctx->pc = 0x720908u;
    {
        const bool branch_taken_0x720908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72090Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720908u;
        // 0x72090c: 0x24517a78  addiu       $s1, $v0, 0x7A78 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720908) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720910u;
label_720910:
    // 0x720910: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720914: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720914u;
    SET_GPR_U32(ctx, 31, 0x72091Cu);
    ctx->pc = 0x720918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720914u;
    // 0x720918: 0x240600fb  addiu       $a2, $zero, 0xFB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720914u, 0x72091Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72091Cu;
label_72091c:
    // 0x72091c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72091Cu;
    {
        const bool branch_taken_0x72091c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72091Cu;
        // 0x720920: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72091c) {
            ctx->pc = 0x720930u;
            goto label_720930;
        }
    }
    ctx->pc = 0x720924u;
    // 0x720924: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720928: 0x100000d0  b           . + 4 + (0xD0 << 2)
    ctx->pc = 0x720928u;
    {
        const bool branch_taken_0x720928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72092Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720928u;
        // 0x72092c: 0x24517a90  addiu       $s1, $v0, 0x7A90 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720928) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720930u;
label_720930:
    // 0x720930: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720930u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720934: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720934u;
    SET_GPR_U32(ctx, 31, 0x72093Cu);
    ctx->pc = 0x720938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720934u;
    // 0x720938: 0x240600fc  addiu       $a2, $zero, 0xFC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720934u, 0x72093Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72093Cu;
label_72093c:
    // 0x72093c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72093Cu;
    {
        const bool branch_taken_0x72093c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72093Cu;
        // 0x720940: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72093c) {
            ctx->pc = 0x720950u;
            goto label_720950;
        }
    }
    ctx->pc = 0x720944u;
    // 0x720944: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720948: 0x100000c8  b           . + 4 + (0xC8 << 2)
    ctx->pc = 0x720948u;
    {
        const bool branch_taken_0x720948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72094Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720948u;
        // 0x72094c: 0x24517aa8  addiu       $s1, $v0, 0x7AA8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720948) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720950u;
label_720950:
    // 0x720950: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720954: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720954u;
    SET_GPR_U32(ctx, 31, 0x72095Cu);
    ctx->pc = 0x720958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720954u;
    // 0x720958: 0x240600fd  addiu       $a2, $zero, 0xFD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720954u, 0x72095Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72095Cu;
label_72095c:
    // 0x72095c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72095Cu;
    {
        const bool branch_taken_0x72095c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72095Cu;
        // 0x720960: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72095c) {
            ctx->pc = 0x720970u;
            goto label_720970;
        }
    }
    ctx->pc = 0x720964u;
    // 0x720964: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720968: 0x100000c0  b           . + 4 + (0xC0 << 2)
    ctx->pc = 0x720968u;
    {
        const bool branch_taken_0x720968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720968u;
        // 0x72096c: 0x24517ac0  addiu       $s1, $v0, 0x7AC0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31424));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720968) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720970u;
label_720970:
    // 0x720970: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720974: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720974u;
    SET_GPR_U32(ctx, 31, 0x72097Cu);
    ctx->pc = 0x720978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720974u;
    // 0x720978: 0x240600fe  addiu       $a2, $zero, 0xFE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720974u, 0x72097Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72097Cu;
label_72097c:
    // 0x72097c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72097Cu;
    {
        const bool branch_taken_0x72097c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72097Cu;
        // 0x720980: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72097c) {
            ctx->pc = 0x720990u;
            goto label_720990;
        }
    }
    ctx->pc = 0x720984u;
    // 0x720984: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720988: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x720988u;
    {
        const bool branch_taken_0x720988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72098Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720988u;
        // 0x72098c: 0x24517ad8  addiu       $s1, $v0, 0x7AD8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720988) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720990u;
label_720990:
    // 0x720990: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720994: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720994u;
    SET_GPR_U32(ctx, 31, 0x72099Cu);
    ctx->pc = 0x720998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720994u;
    // 0x720998: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720994u, 0x72099Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72099Cu;
label_72099c:
    // 0x72099c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72099Cu;
    {
        const bool branch_taken_0x72099c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7209A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72099Cu;
        // 0x7209a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72099c) {
            ctx->pc = 0x7209B0u;
            goto label_7209b0;
        }
    }
    ctx->pc = 0x7209A4u;
    // 0x7209a4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7209a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7209a8: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x7209A8u;
    {
        const bool branch_taken_0x7209a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7209ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7209A8u;
        // 0x7209ac: 0x24517af0  addiu       $s1, $v0, 0x7AF0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31472));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7209a8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x7209B0u;
label_7209b0:
    // 0x7209b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7209b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7209b4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x7209B4u;
    SET_GPR_U32(ctx, 31, 0x7209BCu);
    ctx->pc = 0x7209B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7209B4u;
    // 0x7209b8: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7209B4u, 0x7209BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7209BCu;
label_7209bc:
    // 0x7209bc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7209BCu;
    {
        const bool branch_taken_0x7209bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7209C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7209BCu;
        // 0x7209c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7209bc) {
            ctx->pc = 0x7209D0u;
            goto label_7209d0;
        }
    }
    ctx->pc = 0x7209C4u;
    // 0x7209c4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7209c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7209c8: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x7209C8u;
    {
        const bool branch_taken_0x7209c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7209CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7209C8u;
        // 0x7209cc: 0x24517b08  addiu       $s1, $v0, 0x7B08 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7209c8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x7209D0u;
label_7209d0:
    // 0x7209d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7209d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7209d4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x7209D4u;
    SET_GPR_U32(ctx, 31, 0x7209DCu);
    ctx->pc = 0x7209D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7209D4u;
    // 0x7209d8: 0x24060101  addiu       $a2, $zero, 0x101 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7209D4u, 0x7209DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7209DCu;
label_7209dc:
    // 0x7209dc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7209DCu;
    {
        const bool branch_taken_0x7209dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x7209E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7209DCu;
        // 0x7209e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7209dc) {
            ctx->pc = 0x7209F0u;
            goto label_7209f0;
        }
    }
    ctx->pc = 0x7209E4u;
    // 0x7209e4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x7209e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x7209e8: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x7209E8u;
    {
        const bool branch_taken_0x7209e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7209ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7209E8u;
        // 0x7209ec: 0x24517b20  addiu       $s1, $v0, 0x7B20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31520));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7209e8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x7209F0u;
label_7209f0:
    // 0x7209f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7209f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7209f4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x7209F4u;
    SET_GPR_U32(ctx, 31, 0x7209FCu);
    ctx->pc = 0x7209F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7209F4u;
    // 0x7209f8: 0x24060102  addiu       $a2, $zero, 0x102 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 258));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7209F4u, 0x7209FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7209FCu;
label_7209fc:
    // 0x7209fc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7209FCu;
    {
        const bool branch_taken_0x7209fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7209FCu;
        // 0x720a00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7209fc) {
            ctx->pc = 0x720A10u;
            goto label_720a10;
        }
    }
    ctx->pc = 0x720A04u;
    // 0x720a04: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720a04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720a08: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x720A08u;
    {
        const bool branch_taken_0x720a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720A08u;
        // 0x720a0c: 0x24517b38  addiu       $s1, $v0, 0x7B38 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31544));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720a08) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720A10u;
label_720a10:
    // 0x720a10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720a10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720a14: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720A14u;
    SET_GPR_U32(ctx, 31, 0x720A1Cu);
    ctx->pc = 0x720A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720A14u;
    // 0x720a18: 0x24060103  addiu       $a2, $zero, 0x103 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 259));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720A14u, 0x720A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720A1Cu;
label_720a1c:
    // 0x720a1c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720A1Cu;
    {
        const bool branch_taken_0x720a1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720A1Cu;
        // 0x720a20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720a1c) {
            ctx->pc = 0x720A30u;
            goto label_720a30;
        }
    }
    ctx->pc = 0x720A24u;
    // 0x720a24: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720a24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720a28: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x720A28u;
    {
        const bool branch_taken_0x720a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720A28u;
        // 0x720a2c: 0x24517b50  addiu       $s1, $v0, 0x7B50 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720a28) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720A30u;
label_720a30:
    // 0x720a30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720a34: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720A34u;
    SET_GPR_U32(ctx, 31, 0x720A3Cu);
    ctx->pc = 0x720A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720A34u;
    // 0x720a38: 0x24060104  addiu       $a2, $zero, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720A34u, 0x720A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720A3Cu;
label_720a3c:
    // 0x720a3c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720A3Cu;
    {
        const bool branch_taken_0x720a3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720A3Cu;
        // 0x720a40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720a3c) {
            ctx->pc = 0x720A50u;
            goto label_720a50;
        }
    }
    ctx->pc = 0x720A44u;
    // 0x720a44: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720a44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720a48: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x720A48u;
    {
        const bool branch_taken_0x720a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720A48u;
        // 0x720a4c: 0x24517b68  addiu       $s1, $v0, 0x7B68 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31592));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720a48) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720A50u;
label_720a50:
    // 0x720a50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720a50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720a54: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720A54u;
    SET_GPR_U32(ctx, 31, 0x720A5Cu);
    ctx->pc = 0x720A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720A54u;
    // 0x720a58: 0x24060105  addiu       $a2, $zero, 0x105 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 261));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720A54u, 0x720A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720A5Cu;
label_720a5c:
    // 0x720a5c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720A5Cu;
    {
        const bool branch_taken_0x720a5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720A5Cu;
        // 0x720a60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720a5c) {
            ctx->pc = 0x720A70u;
            goto label_720a70;
        }
    }
    ctx->pc = 0x720A64u;
    // 0x720a64: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720a64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720a68: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x720A68u;
    {
        const bool branch_taken_0x720a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720A68u;
        // 0x720a6c: 0x24517b80  addiu       $s1, $v0, 0x7B80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31616));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720a68) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720A70u;
label_720a70:
    // 0x720a70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720a70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720a74: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720A74u;
    SET_GPR_U32(ctx, 31, 0x720A7Cu);
    ctx->pc = 0x720A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720A74u;
    // 0x720a78: 0x24060107  addiu       $a2, $zero, 0x107 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 263));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720A74u, 0x720A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720A7Cu;
label_720a7c:
    // 0x720a7c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720A7Cu;
    {
        const bool branch_taken_0x720a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720A7Cu;
        // 0x720a80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720a7c) {
            ctx->pc = 0x720A90u;
            goto label_720a90;
        }
    }
    ctx->pc = 0x720A84u;
    // 0x720a84: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720a84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720a88: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x720A88u;
    {
        const bool branch_taken_0x720a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720A88u;
        // 0x720a8c: 0x24517b98  addiu       $s1, $v0, 0x7B98 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720a88) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720A90u;
label_720a90:
    // 0x720a90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720a90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720a94: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720A94u;
    SET_GPR_U32(ctx, 31, 0x720A9Cu);
    ctx->pc = 0x720A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720A94u;
    // 0x720a98: 0x24060116  addiu       $a2, $zero, 0x116 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 278));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720A94u, 0x720A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720A9Cu;
label_720a9c:
    // 0x720a9c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720A9Cu;
    {
        const bool branch_taken_0x720a9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720A9Cu;
        // 0x720aa0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720a9c) {
            ctx->pc = 0x720AB0u;
            goto label_720ab0;
        }
    }
    ctx->pc = 0x720AA4u;
    // 0x720aa4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720aa8: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x720AA8u;
    {
        const bool branch_taken_0x720aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720AA8u;
        // 0x720aac: 0x24517bb0  addiu       $s1, $v0, 0x7BB0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31664));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720aa8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720AB0u;
label_720ab0:
    // 0x720ab0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720ab0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720ab4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720AB4u;
    SET_GPR_U32(ctx, 31, 0x720ABCu);
    ctx->pc = 0x720AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720AB4u;
    // 0x720ab8: 0x24060121  addiu       $a2, $zero, 0x121 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 289));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720AB4u, 0x720ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720ABCu;
label_720abc:
    // 0x720abc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720ABCu;
    {
        const bool branch_taken_0x720abc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720ABCu;
        // 0x720ac0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720abc) {
            ctx->pc = 0x720AD0u;
            goto label_720ad0;
        }
    }
    ctx->pc = 0x720AC4u;
    // 0x720ac4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720ac8: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x720AC8u;
    {
        const bool branch_taken_0x720ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720AC8u;
        // 0x720acc: 0x24517bc0  addiu       $s1, $v0, 0x7BC0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720ac8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720AD0u;
label_720ad0:
    // 0x720ad0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720ad4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720AD4u;
    SET_GPR_U32(ctx, 31, 0x720ADCu);
    ctx->pc = 0x720AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720AD4u;
    // 0x720ad8: 0x24060129  addiu       $a2, $zero, 0x129 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 297));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720AD4u, 0x720ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720ADCu;
label_720adc:
    // 0x720adc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720ADCu;
    {
        const bool branch_taken_0x720adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720ADCu;
        // 0x720ae0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720adc) {
            ctx->pc = 0x720AF0u;
            goto label_720af0;
        }
    }
    ctx->pc = 0x720AE4u;
    // 0x720ae4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720ae8: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x720AE8u;
    {
        const bool branch_taken_0x720ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720AE8u;
        // 0x720aec: 0x24517bd8  addiu       $s1, $v0, 0x7BD8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720ae8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720AF0u;
label_720af0:
    // 0x720af0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720af0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720af4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720AF4u;
    SET_GPR_U32(ctx, 31, 0x720AFCu);
    ctx->pc = 0x720AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720AF4u;
    // 0x720af8: 0x2406012a  addiu       $a2, $zero, 0x12A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 298));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720AF4u, 0x720AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720AFCu;
label_720afc:
    // 0x720afc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720AFCu;
    {
        const bool branch_taken_0x720afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720AFCu;
        // 0x720b00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720afc) {
            ctx->pc = 0x720B10u;
            goto label_720b10;
        }
    }
    ctx->pc = 0x720B04u;
    // 0x720b04: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720b04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720b08: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x720B08u;
    {
        const bool branch_taken_0x720b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720B08u;
        // 0x720b0c: 0x24517bf8  addiu       $s1, $v0, 0x7BF8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31736));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720b08) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720B10u;
label_720b10:
    // 0x720b10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720b10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720b14: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720B14u;
    SET_GPR_U32(ctx, 31, 0x720B1Cu);
    ctx->pc = 0x720B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720B14u;
    // 0x720b18: 0x2406012b  addiu       $a2, $zero, 0x12B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 299));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720B14u, 0x720B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720B1Cu;
label_720b1c:
    // 0x720b1c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720B1Cu;
    {
        const bool branch_taken_0x720b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720B1Cu;
        // 0x720b20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720b1c) {
            ctx->pc = 0x720B30u;
            goto label_720b30;
        }
    }
    ctx->pc = 0x720B24u;
    // 0x720b24: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720b28: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x720B28u;
    {
        const bool branch_taken_0x720b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720B28u;
        // 0x720b2c: 0x24517c18  addiu       $s1, $v0, 0x7C18 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31768));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720b28) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720B30u;
label_720b30:
    // 0x720b30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720b30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720b34: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720B34u;
    SET_GPR_U32(ctx, 31, 0x720B3Cu);
    ctx->pc = 0x720B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720B34u;
    // 0x720b38: 0x24060132  addiu       $a2, $zero, 0x132 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 306));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720B34u, 0x720B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720B3Cu;
label_720b3c:
    // 0x720b3c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720B3Cu;
    {
        const bool branch_taken_0x720b3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720B3Cu;
        // 0x720b40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720b3c) {
            ctx->pc = 0x720B50u;
            goto label_720b50;
        }
    }
    ctx->pc = 0x720B44u;
    // 0x720b44: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720b44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720b48: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x720B48u;
    {
        const bool branch_taken_0x720b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720B48u;
        // 0x720b4c: 0x24517c30  addiu       $s1, $v0, 0x7C30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31792));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720b48) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720B50u;
label_720b50:
    // 0x720b50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720b50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720b54: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720B54u;
    SET_GPR_U32(ctx, 31, 0x720B5Cu);
    ctx->pc = 0x720B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720B54u;
    // 0x720b58: 0x24060135  addiu       $a2, $zero, 0x135 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 309));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720B54u, 0x720B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720B5Cu;
label_720b5c:
    // 0x720b5c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720B5Cu;
    {
        const bool branch_taken_0x720b5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720B5Cu;
        // 0x720b60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720b5c) {
            ctx->pc = 0x720B70u;
            goto label_720b70;
        }
    }
    ctx->pc = 0x720B64u;
    // 0x720b64: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720b64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720b68: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x720B68u;
    {
        const bool branch_taken_0x720b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720B68u;
        // 0x720b6c: 0x24517c48  addiu       $s1, $v0, 0x7C48 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31816));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720b68) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720B70u;
label_720b70:
    // 0x720b70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720b74: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720B74u;
    SET_GPR_U32(ctx, 31, 0x720B7Cu);
    ctx->pc = 0x720B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720B74u;
    // 0x720b78: 0x24060136  addiu       $a2, $zero, 0x136 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 310));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720B74u, 0x720B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720B7Cu;
label_720b7c:
    // 0x720b7c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720B7Cu;
    {
        const bool branch_taken_0x720b7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720B7Cu;
        // 0x720b80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720b7c) {
            ctx->pc = 0x720B90u;
            goto label_720b90;
        }
    }
    ctx->pc = 0x720B84u;
    // 0x720b84: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720b84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720b88: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x720B88u;
    {
        const bool branch_taken_0x720b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720B88u;
        // 0x720b8c: 0x24517c60  addiu       $s1, $v0, 0x7C60 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720b88) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720B90u;
label_720b90:
    // 0x720b90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720b90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720b94: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720B94u;
    SET_GPR_U32(ctx, 31, 0x720B9Cu);
    ctx->pc = 0x720B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720B94u;
    // 0x720b98: 0x24060138  addiu       $a2, $zero, 0x138 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720B94u, 0x720B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720B9Cu;
label_720b9c:
    // 0x720b9c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720B9Cu;
    {
        const bool branch_taken_0x720b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720B9Cu;
        // 0x720ba0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720b9c) {
            ctx->pc = 0x720BB0u;
            goto label_720bb0;
        }
    }
    ctx->pc = 0x720BA4u;
    // 0x720ba4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720ba8: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x720BA8u;
    {
        const bool branch_taken_0x720ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720BA8u;
        // 0x720bac: 0x24517c80  addiu       $s1, $v0, 0x7C80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31872));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720ba8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720BB0u;
label_720bb0:
    // 0x720bb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720bb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720bb4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720BB4u;
    SET_GPR_U32(ctx, 31, 0x720BBCu);
    ctx->pc = 0x720BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720BB4u;
    // 0x720bb8: 0x2406013a  addiu       $a2, $zero, 0x13A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 314));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720BB4u, 0x720BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720BBCu;
label_720bbc:
    // 0x720bbc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720BBCu;
    {
        const bool branch_taken_0x720bbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720BBCu;
        // 0x720bc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720bbc) {
            ctx->pc = 0x720BD0u;
            goto label_720bd0;
        }
    }
    ctx->pc = 0x720BC4u;
    // 0x720bc4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720bc8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x720BC8u;
    {
        const bool branch_taken_0x720bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720BC8u;
        // 0x720bcc: 0x24517c98  addiu       $s1, $v0, 0x7C98 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31896));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720bc8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720BD0u;
label_720bd0:
    // 0x720bd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720bd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720bd4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720BD4u;
    SET_GPR_U32(ctx, 31, 0x720BDCu);
    ctx->pc = 0x720BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720BD4u;
    // 0x720bd8: 0x2406013b  addiu       $a2, $zero, 0x13B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 315));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720BD4u, 0x720BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720BDCu;
label_720bdc:
    // 0x720bdc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720BDCu;
    {
        const bool branch_taken_0x720bdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720BDCu;
        // 0x720be0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720bdc) {
            ctx->pc = 0x720BF0u;
            goto label_720bf0;
        }
    }
    ctx->pc = 0x720BE4u;
    // 0x720be4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720be4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720be8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x720BE8u;
    {
        const bool branch_taken_0x720be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720BE8u;
        // 0x720bec: 0x24517ca8  addiu       $s1, $v0, 0x7CA8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31912));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720be8) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720BF0u;
label_720bf0:
    // 0x720bf0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720bf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720bf4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720BF4u;
    SET_GPR_U32(ctx, 31, 0x720BFCu);
    ctx->pc = 0x720BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720BF4u;
    // 0x720bf8: 0x2406013c  addiu       $a2, $zero, 0x13C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 316));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720BF4u, 0x720BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720BFCu;
label_720bfc:
    // 0x720bfc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720BFCu;
    {
        const bool branch_taken_0x720bfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720BFCu;
        // 0x720c00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720bfc) {
            ctx->pc = 0x720C10u;
            goto label_720c10;
        }
    }
    ctx->pc = 0x720C04u;
    // 0x720c04: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720c04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720c08: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x720C08u;
    {
        const bool branch_taken_0x720c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720C08u;
        // 0x720c0c: 0x24517cb8  addiu       $s1, $v0, 0x7CB8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31928));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720c08) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720C10u;
label_720c10:
    // 0x720c10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720c10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720c14: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720C14u;
    SET_GPR_U32(ctx, 31, 0x720C1Cu);
    ctx->pc = 0x720C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720C14u;
    // 0x720c18: 0x2406013d  addiu       $a2, $zero, 0x13D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 317));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720C14u, 0x720C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720C1Cu;
label_720c1c:
    // 0x720c1c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720C1Cu;
    {
        const bool branch_taken_0x720c1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720C1Cu;
        // 0x720c20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720c1c) {
            ctx->pc = 0x720C30u;
            goto label_720c30;
        }
    }
    ctx->pc = 0x720C24u;
    // 0x720c24: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720c24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720c28: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x720C28u;
    {
        const bool branch_taken_0x720c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720C28u;
        // 0x720c2c: 0x24517cd8  addiu       $s1, $v0, 0x7CD8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31960));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720c28) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720C30u;
label_720c30:
    // 0x720c30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720c30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720c34: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720C34u;
    SET_GPR_U32(ctx, 31, 0x720C3Cu);
    ctx->pc = 0x720C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720C34u;
    // 0x720c38: 0x2406013f  addiu       $a2, $zero, 0x13F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 319));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720C34u, 0x720C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720C3Cu;
label_720c3c:
    // 0x720c3c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720C3Cu;
    {
        const bool branch_taken_0x720c3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720C3Cu;
        // 0x720c40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720c3c) {
            ctx->pc = 0x720C50u;
            goto label_720c50;
        }
    }
    ctx->pc = 0x720C44u;
    // 0x720c44: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720c44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720c48: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x720C48u;
    {
        const bool branch_taken_0x720c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720C48u;
        // 0x720c4c: 0x24517cf0  addiu       $s1, $v0, 0x7CF0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31984));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720c48) {
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720C50u;
label_720c50:
    // 0x720c50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720c50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720c54: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720C54u;
    SET_GPR_U32(ctx, 31, 0x720C5Cu);
    ctx->pc = 0x720C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720C54u;
    // 0x720c58: 0x24060140  addiu       $a2, $zero, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720C54u, 0x720C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720C5Cu;
label_720c5c:
    // 0x720c5c: 0x54500003  bnel        $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x720C5Cu;
    {
        const bool branch_taken_0x720c5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x720c5c) {
            ctx->pc = 0x720C60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x720C5Cu;
            // 0x720c60: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x720C6Cu;
            goto label_720c6c;
        }
    }
    ctx->pc = 0x720C64u;
    // 0x720c64: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720c64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720c68: 0x24517d00  addiu       $s1, $v0, 0x7D00
    ctx->pc = 0x720c68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32000));
label_720c6c:
    // 0x720c6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x720c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x720c70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720c70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720c74: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720C74u;
    SET_GPR_U32(ctx, 31, 0x720C7Cu);
    ctx->pc = 0x720C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720C74u;
    // 0x720c78: 0x24062004  addiu       $a2, $zero, 0x2004 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720C74u, 0x720C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720C7Cu;
label_720c7c:
    // 0x720c7c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720C7Cu;
    {
        const bool branch_taken_0x720c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720C7Cu;
        // 0x720c80: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720c7c) {
            ctx->pc = 0x720C90u;
            goto label_720c90;
        }
    }
    ctx->pc = 0x720C84u;
    // 0x720c84: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720c84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720c88: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x720C88u;
    {
        const bool branch_taken_0x720c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720C88u;
        // 0x720c8c: 0x24517d20  addiu       $s1, $v0, 0x7D20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720c88) {
            ctx->pc = 0x720F6Cu;
            goto label_720f6c;
        }
    }
    ctx->pc = 0x720C90u;
label_720c90:
    // 0x720c90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720c90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720c94: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720C94u;
    SET_GPR_U32(ctx, 31, 0x720C9Cu);
    ctx->pc = 0x720C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720C94u;
    // 0x720c98: 0x24062005  addiu       $a2, $zero, 0x2005 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8197));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720C94u, 0x720C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720C9Cu;
label_720c9c:
    // 0x720c9c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720C9Cu;
    {
        const bool branch_taken_0x720c9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720C9Cu;
        // 0x720ca0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720c9c) {
            ctx->pc = 0x720CB0u;
            goto label_720cb0;
        }
    }
    ctx->pc = 0x720CA4u;
    // 0x720ca4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720ca8: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x720CA8u;
    {
        const bool branch_taken_0x720ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720CA8u;
        // 0x720cac: 0x24517d30  addiu       $s1, $v0, 0x7D30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720ca8) {
            ctx->pc = 0x720F6Cu;
            goto label_720f6c;
        }
    }
    ctx->pc = 0x720CB0u;
label_720cb0:
    // 0x720cb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720cb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720cb4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720CB4u;
    SET_GPR_U32(ctx, 31, 0x720CBCu);
    ctx->pc = 0x720CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720CB4u;
    // 0x720cb8: 0x24062006  addiu       $a2, $zero, 0x2006 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8198));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720CB4u, 0x720CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720CBCu;
label_720cbc:
    // 0x720cbc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720CBCu;
    {
        const bool branch_taken_0x720cbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720CBCu;
        // 0x720cc0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720cbc) {
            ctx->pc = 0x720CD0u;
            goto label_720cd0;
        }
    }
    ctx->pc = 0x720CC4u;
    // 0x720cc4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720cc8: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x720CC8u;
    {
        const bool branch_taken_0x720cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720CC8u;
        // 0x720ccc: 0x24517d48  addiu       $s1, $v0, 0x7D48 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720cc8) {
            ctx->pc = 0x720F6Cu;
            goto label_720f6c;
        }
    }
    ctx->pc = 0x720CD0u;
label_720cd0:
    // 0x720cd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720cd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720cd4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720CD4u;
    SET_GPR_U32(ctx, 31, 0x720CDCu);
    ctx->pc = 0x720CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720CD4u;
    // 0x720cd8: 0x24062007  addiu       $a2, $zero, 0x2007 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8199));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720CD4u, 0x720CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720CDCu;
label_720cdc:
    // 0x720cdc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720CDCu;
    {
        const bool branch_taken_0x720cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720CDCu;
        // 0x720ce0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720cdc) {
            ctx->pc = 0x720CF0u;
            goto label_720cf0;
        }
    }
    ctx->pc = 0x720CE4u;
    // 0x720ce4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720ce8: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x720CE8u;
    {
        const bool branch_taken_0x720ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720CE8u;
        // 0x720cec: 0x24517d60  addiu       $s1, $v0, 0x7D60 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720ce8) {
            ctx->pc = 0x720F6Cu;
            goto label_720f6c;
        }
    }
    ctx->pc = 0x720CF0u;
label_720cf0:
    // 0x720cf0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720cf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720cf4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720CF4u;
    SET_GPR_U32(ctx, 31, 0x720CFCu);
    ctx->pc = 0x720CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720CF4u;
    // 0x720cf8: 0x24062008  addiu       $a2, $zero, 0x2008 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720CF4u, 0x720CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720CFCu;
label_720cfc:
    // 0x720cfc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720CFCu;
    {
        const bool branch_taken_0x720cfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720CFCu;
        // 0x720d00: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720cfc) {
            ctx->pc = 0x720D10u;
            goto label_720d10;
        }
    }
    ctx->pc = 0x720D04u;
    // 0x720d04: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720d08: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x720D08u;
    {
        const bool branch_taken_0x720d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720D08u;
        // 0x720d0c: 0x24517d70  addiu       $s1, $v0, 0x7D70 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720d08) {
            ctx->pc = 0x720F6Cu;
            goto label_720f6c;
        }
    }
    ctx->pc = 0x720D10u;
label_720d10:
    // 0x720d10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720d10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720d14: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720D14u;
    SET_GPR_U32(ctx, 31, 0x720D1Cu);
    ctx->pc = 0x720D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720D14u;
    // 0x720d18: 0x24062009  addiu       $a2, $zero, 0x2009 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8201));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720D14u, 0x720D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720D1Cu;
label_720d1c:
    // 0x720d1c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720D1Cu;
    {
        const bool branch_taken_0x720d1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720D1Cu;
        // 0x720d20: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720d1c) {
            ctx->pc = 0x720D30u;
            goto label_720d30;
        }
    }
    ctx->pc = 0x720D24u;
    // 0x720d24: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720d24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720d28: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x720D28u;
    {
        const bool branch_taken_0x720d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720D28u;
        // 0x720d2c: 0x24517d90  addiu       $s1, $v0, 0x7D90 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720d28) {
            ctx->pc = 0x720F6Cu;
            goto label_720f6c;
        }
    }
    ctx->pc = 0x720D30u;
label_720d30:
    // 0x720d30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720d30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720d34: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720D34u;
    SET_GPR_U32(ctx, 31, 0x720D3Cu);
    ctx->pc = 0x720D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720D34u;
    // 0x720d38: 0x24064034  addiu       $a2, $zero, 0x4034 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16436));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720D34u, 0x720D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720D3Cu;
label_720d3c:
    // 0x720d3c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720D3Cu;
    {
        const bool branch_taken_0x720d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720D3Cu;
        // 0x720d40: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720d3c) {
            ctx->pc = 0x720D50u;
            goto label_720d50;
        }
    }
    ctx->pc = 0x720D44u;
    // 0x720d44: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720d44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720d48: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x720D48u;
    {
        const bool branch_taken_0x720d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720D48u;
        // 0x720d4c: 0x24517da8  addiu       $s1, $v0, 0x7DA8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720d48) {
            ctx->pc = 0x720F6Cu;
            goto label_720f6c;
        }
    }
    ctx->pc = 0x720D50u;
label_720d50:
    // 0x720d50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720d50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720d54: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720D54u;
    SET_GPR_U32(ctx, 31, 0x720D5Cu);
    ctx->pc = 0x720D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720D54u;
    // 0x720d58: 0x24064035  addiu       $a2, $zero, 0x4035 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16437));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720D54u, 0x720D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720D5Cu;
label_720d5c:
    // 0x720d5c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720D5Cu;
    {
        const bool branch_taken_0x720d5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720D5Cu;
        // 0x720d60: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720d5c) {
            ctx->pc = 0x720D70u;
            goto label_720d70;
        }
    }
    ctx->pc = 0x720D64u;
    // 0x720d64: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720d64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720d68: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x720D68u;
    {
        const bool branch_taken_0x720d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720D68u;
        // 0x720d6c: 0x24517db8  addiu       $s1, $v0, 0x7DB8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32184));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720d68) {
            ctx->pc = 0x720F6Cu;
            goto label_720f6c;
        }
    }
    ctx->pc = 0x720D70u;
label_720d70:
    // 0x720d70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720d70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720d74: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720D74u;
    SET_GPR_U32(ctx, 31, 0x720D7Cu);
    ctx->pc = 0x720D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720D74u;
    // 0x720d78: 0x24064036  addiu       $a2, $zero, 0x4036 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16438));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720D74u, 0x720D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720D7Cu;
label_720d7c:
    // 0x720d7c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720D7Cu;
    {
        const bool branch_taken_0x720d7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720D7Cu;
        // 0x720d80: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720d7c) {
            ctx->pc = 0x720D90u;
            goto label_720d90;
        }
    }
    ctx->pc = 0x720D84u;
    // 0x720d84: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720d84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720d88: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x720D88u;
    {
        const bool branch_taken_0x720d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720D88u;
        // 0x720d8c: 0x24517dc8  addiu       $s1, $v0, 0x7DC8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720d88) {
            ctx->pc = 0x720F6Cu;
            goto label_720f6c;
        }
    }
    ctx->pc = 0x720D90u;
label_720d90:
    // 0x720d90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720d90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720d94: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720D94u;
    SET_GPR_U32(ctx, 31, 0x720D9Cu);
    ctx->pc = 0x720D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720D94u;
    // 0x720d98: 0x24064037  addiu       $a2, $zero, 0x4037 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16439));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720D94u, 0x720D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720D9Cu;
label_720d9c:
    // 0x720d9c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720D9Cu;
    {
        const bool branch_taken_0x720d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720D9Cu;
        // 0x720da0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720d9c) {
            ctx->pc = 0x720DB0u;
            goto label_720db0;
        }
    }
    ctx->pc = 0x720DA4u;
    // 0x720da4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720da8: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x720DA8u;
    {
        const bool branch_taken_0x720da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720DA8u;
        // 0x720dac: 0x24517dd8  addiu       $s1, $v0, 0x7DD8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720da8) {
            ctx->pc = 0x720F6Cu;
            goto label_720f6c;
        }
    }
    ctx->pc = 0x720DB0u;
label_720db0:
    // 0x720db0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720db0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720db4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720DB4u;
    SET_GPR_U32(ctx, 31, 0x720DBCu);
    ctx->pc = 0x720DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720DB4u;
    // 0x720db8: 0x24064038  addiu       $a2, $zero, 0x4038 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720DB4u, 0x720DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720DBCu;
label_720dbc:
    // 0x720dbc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720DBCu;
    {
        const bool branch_taken_0x720dbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720DBCu;
        // 0x720dc0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720dbc) {
            ctx->pc = 0x720DD0u;
            goto label_720dd0;
        }
    }
    ctx->pc = 0x720DC4u;
    // 0x720dc4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720dc8: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x720DC8u;
    {
        const bool branch_taken_0x720dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720DC8u;
        // 0x720dcc: 0x24517de8  addiu       $s1, $v0, 0x7DE8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720dc8) {
            ctx->pc = 0x720F6Cu;
            goto label_720f6c;
        }
    }
    ctx->pc = 0x720DD0u;
label_720dd0:
    // 0x720dd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720dd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720dd4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720DD4u;
    SET_GPR_U32(ctx, 31, 0x720DDCu);
    ctx->pc = 0x720DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720DD4u;
    // 0x720dd8: 0x24064039  addiu       $a2, $zero, 0x4039 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16441));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720DD4u, 0x720DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720DDCu;
label_720ddc:
    // 0x720ddc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720DDCu;
    {
        const bool branch_taken_0x720ddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720DDCu;
        // 0x720de0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720ddc) {
            ctx->pc = 0x720DF0u;
            goto label_720df0;
        }
    }
    ctx->pc = 0x720DE4u;
    // 0x720de4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720de8: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x720DE8u;
    {
        const bool branch_taken_0x720de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720DE8u;
        // 0x720dec: 0x24517df8  addiu       $s1, $v0, 0x7DF8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720de8) {
            ctx->pc = 0x720F6Cu;
            goto label_720f6c;
        }
    }
    ctx->pc = 0x720DF0u;
label_720df0:
    // 0x720df0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720df0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720df4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720DF4u;
    SET_GPR_U32(ctx, 31, 0x720DFCu);
    ctx->pc = 0x720DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720DF4u;
    // 0x720df8: 0x2406403a  addiu       $a2, $zero, 0x403A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16442));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720DF4u, 0x720DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720DFCu;
label_720dfc:
    // 0x720dfc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720DFCu;
    {
        const bool branch_taken_0x720dfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720DFCu;
        // 0x720e00: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720dfc) {
            ctx->pc = 0x720E10u;
            goto label_720e10;
        }
    }
    ctx->pc = 0x720E04u;
    // 0x720e04: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720e04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720e08: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x720E08u;
    {
        const bool branch_taken_0x720e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720E08u;
        // 0x720e0c: 0x24517e08  addiu       $s1, $v0, 0x7E08 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720e08) {
            ctx->pc = 0x720F6Cu;
            goto label_720f6c;
        }
    }
    ctx->pc = 0x720E10u;
label_720e10:
    // 0x720e10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720e10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720e14: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720E14u;
    SET_GPR_U32(ctx, 31, 0x720E1Cu);
    ctx->pc = 0x720E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720E14u;
    // 0x720e18: 0x2406403b  addiu       $a2, $zero, 0x403B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16443));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720E14u, 0x720E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720E1Cu;
label_720e1c:
    // 0x720e1c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720E1Cu;
    {
        const bool branch_taken_0x720e1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720E1Cu;
        // 0x720e20: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720e1c) {
            ctx->pc = 0x720E30u;
            goto label_720e30;
        }
    }
    ctx->pc = 0x720E24u;
    // 0x720e24: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720e24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720e28: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x720E28u;
    {
        const bool branch_taken_0x720e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720E28u;
        // 0x720e2c: 0x24517e18  addiu       $s1, $v0, 0x7E18 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720e28) {
            ctx->pc = 0x720F6Cu;
            goto label_720f6c;
        }
    }
    ctx->pc = 0x720E30u;
label_720e30:
    // 0x720e30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720e30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720e34: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720E34u;
    SET_GPR_U32(ctx, 31, 0x720E3Cu);
    ctx->pc = 0x720E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720E34u;
    // 0x720e38: 0x2406403c  addiu       $a2, $zero, 0x403C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16444));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720E34u, 0x720E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720E3Cu;
label_720e3c:
    // 0x720e3c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720E3Cu;
    {
        const bool branch_taken_0x720e3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720E3Cu;
        // 0x720e40: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720e3c) {
            ctx->pc = 0x720E50u;
            goto label_720e50;
        }
    }
    ctx->pc = 0x720E44u;
    // 0x720e44: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720e44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720e48: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x720E48u;
    {
        const bool branch_taken_0x720e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720E48u;
        // 0x720e4c: 0x24517e28  addiu       $s1, $v0, 0x7E28 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720e48) {
            ctx->pc = 0x720F6Cu;
            goto label_720f6c;
        }
    }
    ctx->pc = 0x720E50u;
label_720e50:
    // 0x720e50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720e50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720e54: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720E54u;
    SET_GPR_U32(ctx, 31, 0x720E5Cu);
    ctx->pc = 0x720E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720E54u;
    // 0x720e58: 0x2406403d  addiu       $a2, $zero, 0x403D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16445));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720E54u, 0x720E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720E5Cu;
label_720e5c:
    // 0x720e5c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720E5Cu;
    {
        const bool branch_taken_0x720e5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720E5Cu;
        // 0x720e60: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720e5c) {
            ctx->pc = 0x720E70u;
            goto label_720e70;
        }
    }
    ctx->pc = 0x720E64u;
    // 0x720e64: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720e64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720e68: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x720E68u;
    {
        const bool branch_taken_0x720e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720E68u;
        // 0x720e6c: 0x24517e40  addiu       $s1, $v0, 0x7E40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720e68) {
            ctx->pc = 0x720F6Cu;
            goto label_720f6c;
        }
    }
    ctx->pc = 0x720E70u;
label_720e70:
    // 0x720e70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720e70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720e74: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720E74u;
    SET_GPR_U32(ctx, 31, 0x720E7Cu);
    ctx->pc = 0x720E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720E74u;
    // 0x720e78: 0x2406403e  addiu       $a2, $zero, 0x403E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16446));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720E74u, 0x720E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720E7Cu;
label_720e7c:
    // 0x720e7c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720E7Cu;
    {
        const bool branch_taken_0x720e7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720E7Cu;
        // 0x720e80: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720e7c) {
            ctx->pc = 0x720E90u;
            goto label_720e90;
        }
    }
    ctx->pc = 0x720E84u;
    // 0x720e84: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720e88: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x720E88u;
    {
        const bool branch_taken_0x720e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720E88u;
        // 0x720e8c: 0x24517e58  addiu       $s1, $v0, 0x7E58 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32344));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720e88) {
            ctx->pc = 0x720F6Cu;
            goto label_720f6c;
        }
    }
    ctx->pc = 0x720E90u;
label_720e90:
    // 0x720e90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720e90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720e94: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720E94u;
    SET_GPR_U32(ctx, 31, 0x720E9Cu);
    ctx->pc = 0x720E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720E94u;
    // 0x720e98: 0x2406403f  addiu       $a2, $zero, 0x403F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16447));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720E94u, 0x720E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720E9Cu;
label_720e9c:
    // 0x720e9c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720E9Cu;
    {
        const bool branch_taken_0x720e9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720E9Cu;
        // 0x720ea0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720e9c) {
            ctx->pc = 0x720EB0u;
            goto label_720eb0;
        }
    }
    ctx->pc = 0x720EA4u;
    // 0x720ea4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720ea8: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x720EA8u;
    {
        const bool branch_taken_0x720ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720EA8u;
        // 0x720eac: 0x24517e70  addiu       $s1, $v0, 0x7E70 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720ea8) {
            ctx->pc = 0x720F6Cu;
            goto label_720f6c;
        }
    }
    ctx->pc = 0x720EB0u;
label_720eb0:
    // 0x720eb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720eb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720eb4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720EB4u;
    SET_GPR_U32(ctx, 31, 0x720EBCu);
    ctx->pc = 0x720EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720EB4u;
    // 0x720eb8: 0x24064040  addiu       $a2, $zero, 0x4040 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720EB4u, 0x720EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720EBCu;
label_720ebc:
    // 0x720ebc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720EBCu;
    {
        const bool branch_taken_0x720ebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720EBCu;
        // 0x720ec0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720ebc) {
            ctx->pc = 0x720ED0u;
            goto label_720ed0;
        }
    }
    ctx->pc = 0x720EC4u;
    // 0x720ec4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720ec8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x720EC8u;
    {
        const bool branch_taken_0x720ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720EC8u;
        // 0x720ecc: 0x24517e80  addiu       $s1, $v0, 0x7E80 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720ec8) {
            ctx->pc = 0x720F6Cu;
            goto label_720f6c;
        }
    }
    ctx->pc = 0x720ED0u;
label_720ed0:
    // 0x720ed0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720ed0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720ed4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720ED4u;
    SET_GPR_U32(ctx, 31, 0x720EDCu);
    ctx->pc = 0x720ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720ED4u;
    // 0x720ed8: 0x24064041  addiu       $a2, $zero, 0x4041 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16449));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720ED4u, 0x720EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720EDCu;
label_720edc:
    // 0x720edc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720EDCu;
    {
        const bool branch_taken_0x720edc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720EDCu;
        // 0x720ee0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720edc) {
            ctx->pc = 0x720EF0u;
            goto label_720ef0;
        }
    }
    ctx->pc = 0x720EE4u;
    // 0x720ee4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720ee8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x720EE8u;
    {
        const bool branch_taken_0x720ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720EE8u;
        // 0x720eec: 0x24517e90  addiu       $s1, $v0, 0x7E90 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720ee8) {
            ctx->pc = 0x720F6Cu;
            goto label_720f6c;
        }
    }
    ctx->pc = 0x720EF0u;
label_720ef0:
    // 0x720ef0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720ef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720ef4: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720EF4u;
    SET_GPR_U32(ctx, 31, 0x720EFCu);
    ctx->pc = 0x720EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720EF4u;
    // 0x720ef8: 0x24064042  addiu       $a2, $zero, 0x4042 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16450));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720EF4u, 0x720EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720EFCu;
label_720efc:
    // 0x720efc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720EFCu;
    {
        const bool branch_taken_0x720efc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720EFCu;
        // 0x720f00: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720efc) {
            ctx->pc = 0x720F10u;
            goto label_720f10;
        }
    }
    ctx->pc = 0x720F04u;
    // 0x720f04: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720f04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720f08: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x720F08u;
    {
        const bool branch_taken_0x720f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720F08u;
        // 0x720f0c: 0x24517ea8  addiu       $s1, $v0, 0x7EA8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32424));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720f08) {
            ctx->pc = 0x720F6Cu;
            goto label_720f6c;
        }
    }
    ctx->pc = 0x720F10u;
label_720f10:
    // 0x720f10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720f10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720f14: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720F14u;
    SET_GPR_U32(ctx, 31, 0x720F1Cu);
    ctx->pc = 0x720F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720F14u;
    // 0x720f18: 0x24064044  addiu       $a2, $zero, 0x4044 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720F14u, 0x720F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720F1Cu;
label_720f1c:
    // 0x720f1c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720F1Cu;
    {
        const bool branch_taken_0x720f1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720F1Cu;
        // 0x720f20: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720f1c) {
            ctx->pc = 0x720F30u;
            goto label_720f30;
        }
    }
    ctx->pc = 0x720F24u;
    // 0x720f24: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720f24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720f28: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x720F28u;
    {
        const bool branch_taken_0x720f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720F28u;
        // 0x720f2c: 0x24517eb8  addiu       $s1, $v0, 0x7EB8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720f28) {
            ctx->pc = 0x720F6Cu;
            goto label_720f6c;
        }
    }
    ctx->pc = 0x720F30u;
label_720f30:
    // 0x720f30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720f30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720f34: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720F34u;
    SET_GPR_U32(ctx, 31, 0x720F3Cu);
    ctx->pc = 0x720F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720F34u;
    // 0x720f38: 0x24064045  addiu       $a2, $zero, 0x4045 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16453));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720F34u, 0x720F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720F3Cu;
label_720f3c:
    // 0x720f3c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x720F3Cu;
    {
        const bool branch_taken_0x720f3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x720F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720F3Cu;
        // 0x720f40: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720f3c) {
            ctx->pc = 0x720F50u;
            goto label_720f50;
        }
    }
    ctx->pc = 0x720F44u;
    // 0x720f44: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x720f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x720f48: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x720F48u;
    {
        const bool branch_taken_0x720f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x720F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720F48u;
        // 0x720f4c: 0x2451a3d0  addiu       $s1, $v0, -0x5C30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943696));
        ctx->in_delay_slot = false;
        if (branch_taken_0x720f48) {
            ctx->pc = 0x720F6Cu;
            goto label_720f6c;
        }
    }
    ctx->pc = 0x720F50u;
label_720f50:
    // 0x720f50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x720f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720f54: 0xc1e84ae  jal         func_7A12B8
    ctx->pc = 0x720F54u;
    SET_GPR_U32(ctx, 31, 0x720F5Cu);
    ctx->pc = 0x720F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720F54u;
    // 0x720f58: 0x24064049  addiu       $a2, $zero, 0x4049 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16457));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x720F54u, 0x720F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720F5Cu;
label_720f5c:
    // 0x720f5c: 0x54500003  bnel        $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x720F5Cu;
    {
        const bool branch_taken_0x720f5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x720f5c) {
            ctx->pc = 0x720F60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x720F5Cu;
            // 0x720f60: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x720F6Cu;
            goto label_720f6c;
        }
    }
    ctx->pc = 0x720F64u;
    // 0x720f64: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x720f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x720f68: 0x24517ec8  addiu       $s1, $v0, 0x7EC8
    ctx->pc = 0x720f68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32456));
label_720f6c:
    // 0x720f6c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x720f6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720f70: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x720f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720f74: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x720F74u;
    SET_GPR_U32(ctx, 31, 0x720F7Cu);
    ctx->pc = 0x720F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x720F74u;
    // 0x720f78: 0x2686ffff  addiu       $a2, $s4, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x720F74u, 0x720F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x720F7Cu;
label_720f7c:
    // 0x720f7c: 0x2931821  addu        $v1, $s4, $s3
    ctx->pc = 0x720f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x720f80: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x720f80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x720f84: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x720f84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x720f88: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x720f88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x720f8c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x720f8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x720f90: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x720f90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x720f94: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x720f94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x720f98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x720f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x720f9c: 0xa060ffff  sb          $zero, -0x1($v1)
    ctx->pc = 0x720f9cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294967295), (uint8_t)GPR_U32(ctx, 0));
    // 0x720fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x720FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x720FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720FA0u;
        // 0x720fa4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x720FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x720FA8u;
    // 0x720fa8: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x720fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x720fac: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x720facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x720fb0: 0x3e00008  jr          $ra
    ctx->pc = 0x720FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x720FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x720FB0u;
        // 0x720fb4: 0x621023  subu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x720FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x720FB8u;
}
