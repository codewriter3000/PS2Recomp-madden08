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

// Function: FUN_002ff068
// Address: 0x2ff068 - 0x2ff138
void FUN_002ff068_0x2ff068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ff068_0x2ff068");
#endif

    switch (ctx->pc) {
        case 0x2ff068u: goto label_2ff068;
        case 0x2ff06cu: goto label_2ff06c;
        case 0x2ff070u: goto label_2ff070;
        case 0x2ff074u: goto label_2ff074;
        case 0x2ff078u: goto label_2ff078;
        case 0x2ff07cu: goto label_2ff07c;
        case 0x2ff080u: goto label_2ff080;
        case 0x2ff084u: goto label_2ff084;
        case 0x2ff088u: goto label_2ff088;
        case 0x2ff08cu: goto label_2ff08c;
        case 0x2ff090u: goto label_2ff090;
        case 0x2ff094u: goto label_2ff094;
        case 0x2ff098u: goto label_2ff098;
        case 0x2ff09cu: goto label_2ff09c;
        case 0x2ff0a0u: goto label_2ff0a0;
        case 0x2ff0a4u: goto label_2ff0a4;
        case 0x2ff0a8u: goto label_2ff0a8;
        case 0x2ff0acu: goto label_2ff0ac;
        case 0x2ff0b0u: goto label_2ff0b0;
        case 0x2ff0b4u: goto label_2ff0b4;
        case 0x2ff0b8u: goto label_2ff0b8;
        case 0x2ff0bcu: goto label_2ff0bc;
        case 0x2ff0c0u: goto label_2ff0c0;
        case 0x2ff0c4u: goto label_2ff0c4;
        case 0x2ff0c8u: goto label_2ff0c8;
        case 0x2ff0ccu: goto label_2ff0cc;
        case 0x2ff0d0u: goto label_2ff0d0;
        case 0x2ff0d4u: goto label_2ff0d4;
        case 0x2ff0d8u: goto label_2ff0d8;
        case 0x2ff0dcu: goto label_2ff0dc;
        case 0x2ff0e0u: goto label_2ff0e0;
        case 0x2ff0e4u: goto label_2ff0e4;
        case 0x2ff0e8u: goto label_2ff0e8;
        case 0x2ff0ecu: goto label_2ff0ec;
        case 0x2ff0f0u: goto label_2ff0f0;
        case 0x2ff0f4u: goto label_2ff0f4;
        case 0x2ff0f8u: goto label_2ff0f8;
        case 0x2ff0fcu: goto label_2ff0fc;
        case 0x2ff100u: goto label_2ff100;
        case 0x2ff104u: goto label_2ff104;
        case 0x2ff108u: goto label_2ff108;
        case 0x2ff10cu: goto label_2ff10c;
        case 0x2ff110u: goto label_2ff110;
        case 0x2ff114u: goto label_2ff114;
        case 0x2ff118u: goto label_2ff118;
        case 0x2ff11cu: goto label_2ff11c;
        case 0x2ff120u: goto label_2ff120;
        case 0x2ff124u: goto label_2ff124;
        case 0x2ff128u: goto label_2ff128;
        case 0x2ff12cu: goto label_2ff12c;
        case 0x2ff130u: goto label_2ff130;
        case 0x2ff134u: goto label_2ff134;
        default: break;
    }

    ctx->pc = 0x2ff068u;

label_2ff068:
    // 0x2ff068: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ff068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2ff06c:
    // 0x2ff06c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2ff06cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2ff070:
    // 0x2ff070: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2ff070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2ff074:
    // 0x2ff074: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ff074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ff078:
    // 0x2ff078: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ff078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2ff07c:
    // 0x2ff07c: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2ff07cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2ff080:
    // 0x2ff080: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2ff084:
    if (ctx->pc == 0x2FF084u) {
        ctx->pc = 0x2FF084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF080u;
        // 0x2ff084: 0x8c91004c  lw          $s1, 0x4C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF088u;
        goto label_2ff088;
    }
    ctx->pc = 0x2FF080u;
    {
        const bool branch_taken_0x2ff080 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF080u;
        // 0x2ff084: 0x8c91004c  lw          $s1, 0x4C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff080) {
            ctx->pc = 0x2FF0F0u;
            goto label_2ff0f0;
        }
    }
    ctx->pc = 0x2FF088u;
label_2ff088:
    // 0x2ff088: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2ff088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ff08c:
    // 0x2ff08c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ff08cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ff090:
    // 0x2ff090: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2ff090u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ff094:
    // 0x2ff094: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2ff094u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2ff098:
    // 0x2ff098: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2ff098u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ff09c:
    // 0x2ff09c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2ff09cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2ff0a0:
    // 0x2ff0a0: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2ff0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2ff0a4:
    // 0x2ff0a4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2ff0a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2ff0a8:
    // 0x2ff0a8: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2ff0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ff0ac:
    // 0x2ff0ac: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2ff0acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2ff0b0:
    // 0x2ff0b0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2ff0b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ff0b4:
    // 0x2ff0b4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2ff0b8:
    if (ctx->pc == 0x2FF0B8u) {
        ctx->pc = 0x2FF0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF0B4u;
        // 0x2ff0b8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF0BCu;
        goto label_2ff0bc;
    }
    ctx->pc = 0x2FF0B4u;
    {
        const bool branch_taken_0x2ff0b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ff0b4) {
            ctx->pc = 0x2FF0B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FF0B4u;
            // 0x2ff0b8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FF0D0u;
            goto label_2ff0d0;
        }
    }
    ctx->pc = 0x2FF0BCu;
label_2ff0bc:
    // 0x2ff0bc: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2ff0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2ff0c0:
    // 0x2ff0c0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ff0c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2ff0c4:
    // 0x2ff0c4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2ff0c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2ff0c8:
    // 0x2ff0c8: 0x10000006  b           . + 4 + (0x6 << 2)
label_2ff0cc:
    if (ctx->pc == 0x2FF0CCu) {
        ctx->pc = 0x2FF0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF0C8u;
        // 0x2ff0cc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF0D0u;
        goto label_2ff0d0;
    }
    ctx->pc = 0x2FF0C8u;
    {
        const bool branch_taken_0x2ff0c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF0C8u;
        // 0x2ff0cc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff0c8) {
            ctx->pc = 0x2FF0E4u;
            goto label_2ff0e4;
        }
    }
    ctx->pc = 0x2FF0D0u;
label_2ff0d0:
    // 0x2ff0d0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ff0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ff0d4:
    // 0x2ff0d4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ff0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ff0d8:
    // 0x2ff0d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ff0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ff0dc:
    // 0x2ff0dc: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2ff0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2ff0e0:
    // 0x2ff0e0: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2ff0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2ff0e4:
    // 0x2ff0e4: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2ff0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2ff0e8:
    // 0x2ff0e8: 0x1000000e  b           . + 4 + (0xE << 2)
label_2ff0ec:
    if (ctx->pc == 0x2FF0ECu) {
        ctx->pc = 0x2FF0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF0E8u;
        // 0x2ff0ec: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF0F0u;
        goto label_2ff0f0;
    }
    ctx->pc = 0x2FF0E8u;
    {
        const bool branch_taken_0x2ff0e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF0E8u;
        // 0x2ff0ec: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff0e8) {
            ctx->pc = 0x2FF124u;
            goto label_2ff124;
        }
    }
    ctx->pc = 0x2FF0F0u;
label_2ff0f0:
    // 0x2ff0f0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ff0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ff0f4:
    // 0x2ff0f4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2ff0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2ff0f8:
    // 0x2ff0f8: 0x40f809  jalr        $v0
label_2ff0fc:
    if (ctx->pc == 0x2FF0FCu) {
        ctx->pc = 0x2FF0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF0F8u;
        // 0x2ff0fc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF100u;
        goto label_2ff100;
    }
    ctx->pc = 0x2FF0F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FF100u);
        ctx->pc = 0x2FF0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF0F8u;
        // 0x2ff0fc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF0F8u, 0x2FF100u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FF100u;
label_2ff100:
    // 0x2ff100: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ff100u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ff104:
    // 0x2ff104: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2ff104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2ff108:
    // 0x2ff108: 0xc0ca318  jal         func_328C60
label_2ff10c:
    if (ctx->pc == 0x2FF10Cu) {
        ctx->pc = 0x2FF10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF108u;
        // 0x2ff10c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF110u;
        goto label_2ff110;
    }
    ctx->pc = 0x2FF108u;
    SET_GPR_U32(ctx, 31, 0x2FF110u);
    ctx->pc = 0x2FF10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF108u;
    // 0x2ff10c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2FF108u, 0x2FF110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF110u;
label_2ff110:
    // 0x2ff110: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2ff110u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2ff114:
    // 0x2ff114: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2ff114u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2ff118:
    // 0x2ff118: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2ff118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2ff11c:
    // 0x2ff11c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2ff11cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ff120:
    // 0x2ff120: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2ff120u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2ff124:
    // 0x2ff124: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2ff124u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ff128:
    // 0x2ff128: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ff128u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ff12c:
    // 0x2ff12c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ff12cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ff130:
    // 0x2ff130: 0x3e00008  jr          $ra
label_2ff134:
    if (ctx->pc == 0x2FF134u) {
        ctx->pc = 0x2FF134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF130u;
        // 0x2ff134: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FF138u;
        goto label_fallthrough_0x2ff130;
    }
    ctx->pc = 0x2FF130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FF134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF130u;
        // 0x2ff134: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ff130:
    ctx->pc = 0x2FF138u;
}
