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

// Function: sub_00689CB0
// Address: 0x689cb0 - 0x689e50
void sub_00689CB0_0x689cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00689CB0_0x689cb0");
#endif

    switch (ctx->pc) {
        case 0x689cccu: goto label_689ccc;
        case 0x689d40u: goto label_689d40;
        case 0x689db8u: goto label_689db8;
        case 0x689e0cu: goto label_689e0c;
        case 0x689e30u: goto label_689e30;
        case 0x689e38u: goto label_689e38;
        default: break;
    }

    ctx->pc = 0x689cb0u;

    // 0x689cb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x689cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x689cb4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x689cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x689cb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x689cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x689cbc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x689cbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689cc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x689cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x689cc4: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x689CC4u;
    SET_GPR_U32(ctx, 31, 0x689CCCu);
    ctx->pc = 0x689CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689CC4u;
    // 0x689cc8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x689CC4u, 0x689CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689CCCu;
label_689ccc:
    // 0x689ccc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x689cccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689cd0: 0x2e220013  sltiu       $v0, $s1, 0x13
    ctx->pc = 0x689cd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x689cd4: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x689CD4u;
    {
        const bool branch_taken_0x689cd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x689CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689CD4u;
        // 0x689cd8: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689cd4) {
            ctx->pc = 0x689E30u;
            goto label_689e30;
        }
    }
    ctx->pc = 0x689CDCu;
    // 0x689cdc: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x689cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x689ce0: 0x2442c2d0  addiu       $v0, $v0, -0x3D30
    ctx->pc = 0x689ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951632));
    // 0x689ce4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x689ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x689ce8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x689ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x689cec: 0x800008  jr          $a0
    ctx->pc = 0x689CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x689CF4u: goto label_689cf4;
            case 0x689D00u: goto label_689d00;
            case 0x689D0Cu: goto label_689d0c;
            case 0x689D18u: goto label_689d18;
            case 0x689D24u: goto label_689d24;
            case 0x689D48u: goto label_689d48;
            case 0x689D54u: goto label_689d54;
            case 0x689D60u: goto label_689d60;
            case 0x689D6Cu: goto label_689d6c;
            case 0x689D78u: goto label_689d78;
            case 0x689D84u: goto label_689d84;
            case 0x689D90u: goto label_689d90;
            case 0x689D9Cu: goto label_689d9c;
            case 0x689DC0u: goto label_689dc0;
            case 0x689DCCu: goto label_689dcc;
            case 0x689DD8u: goto label_689dd8;
            case 0x689DE4u: goto label_689de4;
            case 0x689DF0u: goto label_689df0;
            case 0x689E14u: goto label_689e14;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x689CECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x689CF4u;
label_689cf4:
    // 0x689cf4: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689cf8: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x689CF8u;
    {
        const bool branch_taken_0x689cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689CF8u;
        // 0x689cfc: 0x3c067361  lui         $a2, 0x7361 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29537 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689cf8) {
            ctx->pc = 0x689DA4u;
            goto label_689da4;
        }
    }
    ctx->pc = 0x689D00u;
label_689d00:
    // 0x689d00: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689d00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689d04: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x689D04u;
    {
        const bool branch_taken_0x689d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689D04u;
        // 0x689d08: 0x3c066f66  lui         $a2, 0x6F66 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28518 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689d04) {
            ctx->pc = 0x689DA4u;
            goto label_689da4;
        }
    }
    ctx->pc = 0x689D0Cu;
label_689d0c:
    // 0x689d0c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689d10: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x689D10u;
    {
        const bool branch_taken_0x689d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689D10u;
        // 0x689d14: 0x3c066966  lui         $a2, 0x6966 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26982 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689d10) {
            ctx->pc = 0x689DA4u;
            goto label_689da4;
        }
    }
    ctx->pc = 0x689D18u;
label_689d18:
    // 0x689d18: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689d18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689d1c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x689D1Cu;
    {
        const bool branch_taken_0x689d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689D1Cu;
        // 0x689d20: 0x3c066c70  lui         $a2, 0x6C70 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27760 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689d1c) {
            ctx->pc = 0x689DA4u;
            goto label_689da4;
        }
    }
    ctx->pc = 0x689D24u;
label_689d24:
    // 0x689d24: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689d24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689d28: 0x3c06464c  lui         $a2, 0x464C
    ctx->pc = 0x689d28u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17996 << 16));
    // 0x689d2c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x689d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689d30: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x689d30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x689d34: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x689d34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689d38: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x689D38u;
    SET_GPR_U32(ctx, 31, 0x689D40u);
    ctx->pc = 0x689D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689D38u;
    // 0x689d3c: 0x34c65250  ori         $a2, $a2, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x689D38u, 0x689D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689D40u;
label_689d40:
    // 0x689d40: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x689D40u;
    {
        const bool branch_taken_0x689d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x689d40) {
            ctx->pc = 0x689E30u;
            goto label_689e30;
        }
    }
    ctx->pc = 0x689D48u;
label_689d48:
    // 0x689d48: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689d48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689d4c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x689D4Cu;
    {
        const bool branch_taken_0x689d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689D4Cu;
        // 0x689d50: 0x3c066363  lui         $a2, 0x6363 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25443 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689d4c) {
            ctx->pc = 0x689DA4u;
            goto label_689da4;
        }
    }
    ctx->pc = 0x689D54u;
label_689d54:
    // 0x689d54: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689d54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689d58: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x689D58u;
    {
        const bool branch_taken_0x689d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689D58u;
        // 0x689d5c: 0x3c067376  lui         $a2, 0x7376 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29558 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689d58) {
            ctx->pc = 0x689DA4u;
            goto label_689da4;
        }
    }
    ctx->pc = 0x689D60u;
label_689d60:
    // 0x689d60: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689d60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689d64: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x689D64u;
    {
        const bool branch_taken_0x689d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689D64u;
        // 0x689d68: 0x3c06534c  lui         $a2, 0x534C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21324 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689d64) {
            ctx->pc = 0x689DA4u;
            goto label_689da4;
        }
    }
    ctx->pc = 0x689D6Cu;
label_689d6c:
    // 0x689d6c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689d70: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x689D70u;
    {
        const bool branch_taken_0x689d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689D70u;
        // 0x689d74: 0x3c064141  lui         $a2, 0x4141 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16705 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689d70) {
            ctx->pc = 0x689DF8u;
            goto label_689df8;
        }
    }
    ctx->pc = 0x689D78u;
label_689d78:
    // 0x689d78: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689d78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689d7c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x689D7Cu;
    {
        const bool branch_taken_0x689d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689D7Cu;
        // 0x689d80: 0x3c065341  lui         $a2, 0x5341 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21313 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689d7c) {
            ctx->pc = 0x689DF8u;
            goto label_689df8;
        }
    }
    ctx->pc = 0x689D84u;
label_689d84:
    // 0x689d84: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689d84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689d88: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x689D88u;
    {
        const bool branch_taken_0x689d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689D88u;
        // 0x689d8c: 0x3c064f41  lui         $a2, 0x4F41 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20289 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689d88) {
            ctx->pc = 0x689DF8u;
            goto label_689df8;
        }
    }
    ctx->pc = 0x689D90u;
label_689d90:
    // 0x689d90: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689d90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689d94: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x689D94u;
    {
        const bool branch_taken_0x689d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689D94u;
        // 0x689d98: 0x3c064441  lui         $a2, 0x4441 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17473 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689d94) {
            ctx->pc = 0x689DF8u;
            goto label_689df8;
        }
    }
    ctx->pc = 0x689D9Cu;
label_689d9c:
    // 0x689d9c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689da0: 0x3c065651  lui         $a2, 0x5651
    ctx->pc = 0x689da0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22097 << 16));
label_689da4:
    // 0x689da4: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x689da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689da8: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x689da8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x689dac: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x689dacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689db0: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x689DB0u;
    SET_GPR_U32(ctx, 31, 0x689DB8u);
    ctx->pc = 0x689DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689DB0u;
    // 0x689db4: 0x34c65350  ori         $a2, $a2, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x689DB0u, 0x689DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689DB8u;
label_689db8:
    // 0x689db8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x689DB8u;
    {
        const bool branch_taken_0x689db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x689db8) {
            ctx->pc = 0x689E30u;
            goto label_689e30;
        }
    }
    ctx->pc = 0x689DC0u;
label_689dc0:
    // 0x689dc0: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689dc4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x689DC4u;
    {
        const bool branch_taken_0x689dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689DC4u;
        // 0x689dc8: 0x3c064344  lui         $a2, 0x4344 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17220 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689dc4) {
            ctx->pc = 0x689DF8u;
            goto label_689df8;
        }
    }
    ctx->pc = 0x689DCCu;
label_689dcc:
    // 0x689dcc: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689dccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689dd0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x689DD0u;
    {
        const bool branch_taken_0x689dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689DD0u;
        // 0x689dd4: 0x3c064241  lui         $a2, 0x4241 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16961 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689dd0) {
            ctx->pc = 0x689DF8u;
            goto label_689df8;
        }
    }
    ctx->pc = 0x689DD8u;
label_689dd8:
    // 0x689dd8: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689ddc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x689DDCu;
    {
        const bool branch_taken_0x689ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689DDCu;
        // 0x689de0: 0x3c065342  lui         $a2, 0x5342 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21314 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689ddc) {
            ctx->pc = 0x689DF8u;
            goto label_689df8;
        }
    }
    ctx->pc = 0x689DE4u;
label_689de4:
    // 0x689de4: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689de4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689de8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x689DE8u;
    {
        const bool branch_taken_0x689de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x689DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689DE8u;
        // 0x689dec: 0x3c064453  lui         $a2, 0x4453 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17491 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x689de8) {
            ctx->pc = 0x689DF8u;
            goto label_689df8;
        }
    }
    ctx->pc = 0x689DF0u;
label_689df0:
    // 0x689df0: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689df0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689df4: 0x3c065642  lui         $a2, 0x5642
    ctx->pc = 0x689df4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22082 << 16));
label_689df8:
    // 0x689df8: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x689df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689dfc: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x689dfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x689e00: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x689e00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689e04: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x689E04u;
    SET_GPR_U32(ctx, 31, 0x689E0Cu);
    ctx->pc = 0x689E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689E04u;
    // 0x689e08: 0x34c64955  ori         $a2, $a2, 0x4955 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x689E04u, 0x689E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689E0Cu;
label_689e0c:
    // 0x689e0c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x689E0Cu;
    {
        const bool branch_taken_0x689e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x689e0c) {
            ctx->pc = 0x689E30u;
            goto label_689e30;
        }
    }
    ctx->pc = 0x689E14u;
label_689e14:
    // 0x689e14: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x689e14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x689e18: 0x3c065050  lui         $a2, 0x5050
    ctx->pc = 0x689e18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20560 << 16));
    // 0x689e1c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x689e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689e20: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x689e20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x689e24: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x689e24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x689e28: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x689E28u;
    SET_GPR_U32(ctx, 31, 0x689E30u);
    ctx->pc = 0x689E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x689E28u;
    // 0x689e2c: 0x34c64955  ori         $a2, $a2, 0x4955 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x689E28u, 0x689E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689E30u;
label_689e30:
    // 0x689e30: 0xc1a246e  jal         func_6891B8
    ctx->pc = 0x689E30u;
    SET_GPR_U32(ctx, 31, 0x689E38u);
    ctx->pc = 0x6891B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6891B8u, 0x689E30u, 0x689E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x689E38u;
label_689e38:
    // 0x689e38: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x689e38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x689e3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x689e3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x689e40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x689e40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x689e44: 0x3e00008  jr          $ra
    ctx->pc = 0x689E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x689E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x689E44u;
        // 0x689e48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x689E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x689E4Cu;
    // 0x689e4c: 0x0  nop
    ctx->pc = 0x689e4cu;
    // NOP
}
