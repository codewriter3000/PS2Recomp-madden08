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

// Function: FUN_005af010
// Address: 0x5af010 - 0x5af158
void FUN_005af010_0x5af010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005af010_0x5af010");
#endif

    switch (ctx->pc) {
        case 0x5af010u: goto label_5af010;
        case 0x5af014u: goto label_5af014;
        case 0x5af018u: goto label_5af018;
        case 0x5af01cu: goto label_5af01c;
        case 0x5af020u: goto label_5af020;
        case 0x5af024u: goto label_5af024;
        case 0x5af028u: goto label_5af028;
        case 0x5af02cu: goto label_5af02c;
        case 0x5af030u: goto label_5af030;
        case 0x5af034u: goto label_5af034;
        case 0x5af038u: goto label_5af038;
        case 0x5af03cu: goto label_5af03c;
        case 0x5af040u: goto label_5af040;
        case 0x5af044u: goto label_5af044;
        case 0x5af048u: goto label_5af048;
        case 0x5af04cu: goto label_5af04c;
        case 0x5af050u: goto label_5af050;
        case 0x5af054u: goto label_5af054;
        case 0x5af058u: goto label_5af058;
        case 0x5af05cu: goto label_5af05c;
        case 0x5af060u: goto label_5af060;
        case 0x5af064u: goto label_5af064;
        case 0x5af068u: goto label_5af068;
        case 0x5af06cu: goto label_5af06c;
        case 0x5af070u: goto label_5af070;
        case 0x5af074u: goto label_5af074;
        case 0x5af078u: goto label_5af078;
        case 0x5af07cu: goto label_5af07c;
        case 0x5af080u: goto label_5af080;
        case 0x5af084u: goto label_5af084;
        case 0x5af088u: goto label_5af088;
        case 0x5af08cu: goto label_5af08c;
        case 0x5af090u: goto label_5af090;
        case 0x5af094u: goto label_5af094;
        case 0x5af098u: goto label_5af098;
        case 0x5af09cu: goto label_5af09c;
        case 0x5af0a0u: goto label_5af0a0;
        case 0x5af0a4u: goto label_5af0a4;
        case 0x5af0a8u: goto label_5af0a8;
        case 0x5af0acu: goto label_5af0ac;
        case 0x5af0b0u: goto label_5af0b0;
        case 0x5af0b4u: goto label_5af0b4;
        case 0x5af0b8u: goto label_5af0b8;
        case 0x5af0bcu: goto label_5af0bc;
        case 0x5af0c0u: goto label_5af0c0;
        case 0x5af0c4u: goto label_5af0c4;
        case 0x5af0c8u: goto label_5af0c8;
        case 0x5af0ccu: goto label_5af0cc;
        case 0x5af0d0u: goto label_5af0d0;
        case 0x5af0d4u: goto label_5af0d4;
        case 0x5af0d8u: goto label_5af0d8;
        case 0x5af0dcu: goto label_5af0dc;
        case 0x5af0e0u: goto label_5af0e0;
        case 0x5af0e4u: goto label_5af0e4;
        case 0x5af0e8u: goto label_5af0e8;
        case 0x5af0ecu: goto label_5af0ec;
        case 0x5af0f0u: goto label_5af0f0;
        case 0x5af0f4u: goto label_5af0f4;
        case 0x5af0f8u: goto label_5af0f8;
        case 0x5af0fcu: goto label_5af0fc;
        case 0x5af100u: goto label_5af100;
        case 0x5af104u: goto label_5af104;
        case 0x5af108u: goto label_5af108;
        case 0x5af10cu: goto label_5af10c;
        case 0x5af110u: goto label_5af110;
        case 0x5af114u: goto label_5af114;
        case 0x5af118u: goto label_5af118;
        case 0x5af11cu: goto label_5af11c;
        case 0x5af120u: goto label_5af120;
        case 0x5af124u: goto label_5af124;
        case 0x5af128u: goto label_5af128;
        case 0x5af12cu: goto label_5af12c;
        case 0x5af130u: goto label_5af130;
        case 0x5af134u: goto label_5af134;
        case 0x5af138u: goto label_5af138;
        case 0x5af13cu: goto label_5af13c;
        case 0x5af140u: goto label_5af140;
        case 0x5af144u: goto label_5af144;
        case 0x5af148u: goto label_5af148;
        case 0x5af14cu: goto label_5af14c;
        case 0x5af150u: goto label_5af150;
        case 0x5af154u: goto label_5af154;
        default: break;
    }

    ctx->pc = 0x5af010u;

label_5af010:
    // 0x5af010: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5af010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_5af014:
    // 0x5af014: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x5af014u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5af018:
    // 0x5af018: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5af018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_5af01c:
    // 0x5af01c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x5af01cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_5af020:
    // 0x5af020: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5af020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5af024:
    // 0x5af024: 0x2cc20005  sltiu       $v0, $a2, 0x5
    ctx->pc = 0x5af024u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_5af028:
    // 0x5af028: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
label_5af02c:
    if (ctx->pc == 0x5AF02Cu) {
        ctx->pc = 0x5AF02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF028u;
        // 0x5af02c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF030u;
        goto label_5af030;
    }
    ctx->pc = 0x5AF028u;
    {
        const bool branch_taken_0x5af028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AF02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF028u;
        // 0x5af02c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af028) {
            ctx->pc = 0x5AF144u;
            goto label_5af144;
        }
    }
    ctx->pc = 0x5AF030u;
label_5af030:
    // 0x5af030: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5af030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_5af034:
    // 0x5af034: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x5af034u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_5af038:
    // 0x5af038: 0x2442a7d0  addiu       $v0, $v0, -0x5830
    ctx->pc = 0x5af038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944720));
label_5af03c:
    // 0x5af03c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5af03cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_5af040:
    // 0x5af040: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5af040u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_5af044:
    // 0x5af044: 0x800008  jr          $a0
label_5af048:
    if (ctx->pc == 0x5AF048u) {
        ctx->pc = 0x5AF04Cu;
        goto label_5af04c;
    }
    ctx->pc = 0x5AF044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5AF04Cu: goto label_5af04c;
            case 0x5AF094u: goto label_5af094;
            case 0x5AF0E8u: goto label_5af0e8;
            case 0x5AF134u: goto label_5af134;
            case 0x5AF144u: goto label_5af144;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AF044u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5AF04Cu;
label_5af04c:
    // 0x5af04c: 0x8ce300a4  lw          $v1, 0xA4($a3)
    ctx->pc = 0x5af04cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 164)));
label_5af050:
    // 0x5af050: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5af050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5af054:
    // 0x5af054: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_5af058:
    if (ctx->pc == 0x5AF058u) {
        ctx->pc = 0x5AF058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF054u;
        // 0x5af058: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF05Cu;
        goto label_5af05c;
    }
    ctx->pc = 0x5AF054u;
    {
        const bool branch_taken_0x5af054 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AF058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF054u;
        // 0x5af058: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af054) {
            ctx->pc = 0x5AF06Cu;
            goto label_5af06c;
        }
    }
    ctx->pc = 0x5AF05Cu;
label_5af05c:
    // 0x5af05c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_5af060:
    if (ctx->pc == 0x5AF060u) {
        ctx->pc = 0x5AF060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF05Cu;
        // 0x5af060: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF064u;
        goto label_5af064;
    }
    ctx->pc = 0x5AF05Cu;
    {
        const bool branch_taken_0x5af05c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AF060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF05Cu;
        // 0x5af060: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af05c) {
            ctx->pc = 0x5AF078u;
            goto label_5af078;
        }
    }
    ctx->pc = 0x5AF064u;
label_5af064:
    // 0x5af064: 0x10000039  b           . + 4 + (0x39 << 2)
label_5af068:
    if (ctx->pc == 0x5AF068u) {
        ctx->pc = 0x5AF068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF064u;
        // 0x5af068: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF06Cu;
        goto label_5af06c;
    }
    ctx->pc = 0x5AF064u;
    {
        const bool branch_taken_0x5af064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AF068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF064u;
        // 0x5af068: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af064) {
            ctx->pc = 0x5AF14Cu;
            goto label_5af14c;
        }
    }
    ctx->pc = 0x5AF06Cu;
label_5af06c:
    // 0x5af06c: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x5af06cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_5af070:
    // 0x5af070: 0x10000003  b           . + 4 + (0x3 << 2)
label_5af074:
    if (ctx->pc == 0x5AF074u) {
        ctx->pc = 0x5AF074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF070u;
        // 0x5af074: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF078u;
        goto label_5af078;
    }
    ctx->pc = 0x5AF070u;
    {
        const bool branch_taken_0x5af070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AF074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF070u;
        // 0x5af074: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af070) {
            ctx->pc = 0x5AF080u;
            goto label_5af080;
        }
    }
    ctx->pc = 0x5AF078u;
label_5af078:
    // 0x5af078: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x5af078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_5af07c:
    // 0x5af07c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x5af07cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_5af080:
    // 0x5af080: 0x8ca600ac  lw          $a2, 0xAC($a1)
    ctx->pc = 0x5af080u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
label_5af084:
    // 0x5af084: 0x100f809  jalr        $t0
label_5af088:
    if (ctx->pc == 0x5AF088u) {
        ctx->pc = 0x5AF088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF084u;
        // 0x5af088: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF08Cu;
        goto label_5af08c;
    }
    ctx->pc = 0x5AF084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 8);
        SET_GPR_U32(ctx, 31, 0x5AF08Cu);
        ctx->pc = 0x5AF088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF084u;
        // 0x5af088: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AF084u, 0x5AF08Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5AF08Cu;
label_5af08c:
    // 0x5af08c: 0x1000002e  b           . + 4 + (0x2E << 2)
label_5af090:
    if (ctx->pc == 0x5AF090u) {
        ctx->pc = 0x5AF090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF08Cu;
        // 0x5af090: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF094u;
        goto label_5af094;
    }
    ctx->pc = 0x5AF08Cu;
    {
        const bool branch_taken_0x5af08c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AF090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF08Cu;
        // 0x5af090: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af08c) {
            ctx->pc = 0x5AF148u;
            goto label_5af148;
        }
    }
    ctx->pc = 0x5AF094u;
label_5af094:
    // 0x5af094: 0x8ce300a4  lw          $v1, 0xA4($a3)
    ctx->pc = 0x5af094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 164)));
label_5af098:
    // 0x5af098: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5af098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5af09c:
    // 0x5af09c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_5af0a0:
    if (ctx->pc == 0x5AF0A0u) {
        ctx->pc = 0x5AF0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF09Cu;
        // 0x5af0a0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF0A4u;
        goto label_5af0a4;
    }
    ctx->pc = 0x5AF09Cu;
    {
        const bool branch_taken_0x5af09c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AF0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF09Cu;
        // 0x5af0a0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af09c) {
            ctx->pc = 0x5AF0B8u;
            goto label_5af0b8;
        }
    }
    ctx->pc = 0x5AF0A4u;
label_5af0a4:
    // 0x5af0a4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5af0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5af0a8:
    // 0x5af0a8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_5af0ac:
    if (ctx->pc == 0x5AF0ACu) {
        ctx->pc = 0x5AF0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF0A8u;
        // 0x5af0ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF0B0u;
        goto label_5af0b0;
    }
    ctx->pc = 0x5AF0A8u;
    {
        const bool branch_taken_0x5af0a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AF0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF0A8u;
        // 0x5af0ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af0a8) {
            ctx->pc = 0x5AF0C8u;
            goto label_5af0c8;
        }
    }
    ctx->pc = 0x5AF0B0u;
label_5af0b0:
    // 0x5af0b0: 0x10000026  b           . + 4 + (0x26 << 2)
label_5af0b4:
    if (ctx->pc == 0x5AF0B4u) {
        ctx->pc = 0x5AF0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF0B0u;
        // 0x5af0b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF0B8u;
        goto label_5af0b8;
    }
    ctx->pc = 0x5AF0B0u;
    {
        const bool branch_taken_0x5af0b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AF0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF0B0u;
        // 0x5af0b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af0b0) {
            ctx->pc = 0x5AF14Cu;
            goto label_5af14c;
        }
    }
    ctx->pc = 0x5AF0B8u;
label_5af0b8:
    // 0x5af0b8: 0x8ce600ac  lw          $a2, 0xAC($a3)
    ctx->pc = 0x5af0b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 172)));
label_5af0bc:
    // 0x5af0bc: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x5af0bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_5af0c0:
    // 0x5af0c0: 0x10000004  b           . + 4 + (0x4 << 2)
label_5af0c4:
    if (ctx->pc == 0x5AF0C4u) {
        ctx->pc = 0x5AF0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF0C0u;
        // 0x5af0c4: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF0C8u;
        goto label_5af0c8;
    }
    ctx->pc = 0x5AF0C0u;
    {
        const bool branch_taken_0x5af0c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AF0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF0C0u;
        // 0x5af0c4: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af0c0) {
            ctx->pc = 0x5AF0D4u;
            goto label_5af0d4;
        }
    }
    ctx->pc = 0x5AF0C8u;
label_5af0c8:
    // 0x5af0c8: 0x8ce600ac  lw          $a2, 0xAC($a3)
    ctx->pc = 0x5af0c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 172)));
label_5af0cc:
    // 0x5af0cc: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x5af0ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_5af0d0:
    // 0x5af0d0: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x5af0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_5af0d4:
    // 0x5af0d4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5af0d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5af0d8:
    // 0x5af0d8: 0x100f809  jalr        $t0
label_5af0dc:
    if (ctx->pc == 0x5AF0DCu) {
        ctx->pc = 0x5AF0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF0D8u;
        // 0x5af0dc: 0x34c68000  ori         $a2, $a2, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF0E0u;
        goto label_5af0e0;
    }
    ctx->pc = 0x5AF0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 8);
        SET_GPR_U32(ctx, 31, 0x5AF0E0u);
        ctx->pc = 0x5AF0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF0D8u;
        // 0x5af0dc: 0x34c68000  ori         $a2, $a2, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AF0D8u, 0x5AF0E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5AF0E0u;
label_5af0e0:
    // 0x5af0e0: 0x10000019  b           . + 4 + (0x19 << 2)
label_5af0e4:
    if (ctx->pc == 0x5AF0E4u) {
        ctx->pc = 0x5AF0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF0E0u;
        // 0x5af0e4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF0E8u;
        goto label_5af0e8;
    }
    ctx->pc = 0x5AF0E0u;
    {
        const bool branch_taken_0x5af0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AF0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF0E0u;
        // 0x5af0e4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af0e0) {
            ctx->pc = 0x5AF148u;
            goto label_5af148;
        }
    }
    ctx->pc = 0x5AF0E8u;
label_5af0e8:
    // 0x5af0e8: 0x8ce300a4  lw          $v1, 0xA4($a3)
    ctx->pc = 0x5af0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 164)));
label_5af0ec:
    // 0x5af0ec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5af0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5af0f0:
    // 0x5af0f0: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
label_5af0f4:
    if (ctx->pc == 0x5AF0F4u) {
        ctx->pc = 0x5AF0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF0F0u;
        // 0x5af0f4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF0F8u;
        goto label_5af0f8;
    }
    ctx->pc = 0x5AF0F0u;
    {
        const bool branch_taken_0x5af0f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AF0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF0F0u;
        // 0x5af0f4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af0f0) {
            ctx->pc = 0x5AF148u;
            goto label_5af148;
        }
    }
    ctx->pc = 0x5AF0F8u;
label_5af0f8:
    // 0x5af0f8: 0x8ce300ac  lw          $v1, 0xAC($a3)
    ctx->pc = 0x5af0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 172)));
label_5af0fc:
    // 0x5af0fc: 0x240200fb  addiu       $v0, $zero, 0xFB
    ctx->pc = 0x5af0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 251));
label_5af100:
    // 0x5af100: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_5af104:
    if (ctx->pc == 0x5AF104u) {
        ctx->pc = 0x5AF104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF100u;
        // 0x5af104: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF108u;
        goto label_5af108;
    }
    ctx->pc = 0x5AF100u;
    {
        const bool branch_taken_0x5af100 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AF104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF100u;
        // 0x5af104: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af100) {
            ctx->pc = 0x5AF11Cu;
            goto label_5af11c;
        }
    }
    ctx->pc = 0x5AF108u;
label_5af108:
    // 0x5af108: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
label_5af10c:
    if (ctx->pc == 0x5AF10Cu) {
        ctx->pc = 0x5AF10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF108u;
        // 0x5af10c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF110u;
        goto label_5af110;
    }
    ctx->pc = 0x5AF108u;
    {
        const bool branch_taken_0x5af108 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AF10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF108u;
        // 0x5af10c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af108) {
            ctx->pc = 0x5AF148u;
            goto label_5af148;
        }
    }
    ctx->pc = 0x5AF110u;
label_5af110:
    // 0x5af110: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x5af110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_5af114:
    // 0x5af114: 0x10000003  b           . + 4 + (0x3 << 2)
label_5af118:
    if (ctx->pc == 0x5AF118u) {
        ctx->pc = 0x5AF118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF114u;
        // 0x5af118: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF11Cu;
        goto label_5af11c;
    }
    ctx->pc = 0x5AF114u;
    {
        const bool branch_taken_0x5af114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AF118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF114u;
        // 0x5af118: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af114) {
            ctx->pc = 0x5AF124u;
            goto label_5af124;
        }
    }
    ctx->pc = 0x5AF11Cu;
label_5af11c:
    // 0x5af11c: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x5af11cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_5af120:
    // 0x5af120: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x5af120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_5af124:
    // 0x5af124: 0x100f809  jalr        $t0
label_5af128:
    if (ctx->pc == 0x5AF128u) {
        ctx->pc = 0x5AF128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF124u;
        // 0x5af128: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF12Cu;
        goto label_5af12c;
    }
    ctx->pc = 0x5AF124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 8);
        SET_GPR_U32(ctx, 31, 0x5AF12Cu);
        ctx->pc = 0x5AF128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF124u;
        // 0x5af128: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AF124u, 0x5AF12Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5AF12Cu;
label_5af12c:
    // 0x5af12c: 0x10000006  b           . + 4 + (0x6 << 2)
label_5af130:
    if (ctx->pc == 0x5AF130u) {
        ctx->pc = 0x5AF130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF12Cu;
        // 0x5af130: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF134u;
        goto label_5af134;
    }
    ctx->pc = 0x5AF12Cu;
    {
        const bool branch_taken_0x5af12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AF130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF12Cu;
        // 0x5af130: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5af12c) {
            ctx->pc = 0x5AF148u;
            goto label_5af148;
        }
    }
    ctx->pc = 0x5AF134u;
label_5af134:
    // 0x5af134: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x5af134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_5af138:
    // 0x5af138: 0xc16bb66  jal         func_5AED98
label_5af13c:
    if (ctx->pc == 0x5AF13Cu) {
        ctx->pc = 0x5AF13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF138u;
        // 0x5af13c: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF140u;
        goto label_5af140;
    }
    ctx->pc = 0x5AF138u;
    SET_GPR_U32(ctx, 31, 0x5AF140u);
    ctx->pc = 0x5AF13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AF138u;
    // 0x5af13c: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AED98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AED98u, 0x5AF138u, 0x5AF140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AF140u;
label_5af140:
    // 0x5af140: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5af140u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5af144:
    // 0x5af144: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5af144u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5af148:
    // 0x5af148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5af148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5af14c:
    // 0x5af14c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5af14cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5af150:
    // 0x5af150: 0x3e00008  jr          $ra
label_5af154:
    if (ctx->pc == 0x5AF154u) {
        ctx->pc = 0x5AF154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF150u;
        // 0x5af154: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AF158u;
        goto label_fallthrough_0x5af150;
    }
    ctx->pc = 0x5AF150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AF154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AF150u;
        // 0x5af154: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AF150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x5af150:
    ctx->pc = 0x5AF158u;
}
