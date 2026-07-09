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

// Function: FUN_002d1078
// Address: 0x2d1078 - 0x2d1160
void FUN_002d1078_0x2d1078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d1078_0x2d1078");
#endif

    switch (ctx->pc) {
        case 0x2d1124u: goto label_2d1124;
        default: break;
    }

    ctx->pc = 0x2d1078u;

    // 0x2d1078: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x2d1078u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d107c: 0x100582d  daddu       $t3, $t0, $zero
    ctx->pc = 0x2d107cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d1080: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x2d1080u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2d1084: 0x14c0000c  bnez        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x2D1084u;
    {
        const bool branch_taken_0x2d1084 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D1088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1084u;
        // 0x2d1088: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1084) {
            ctx->pc = 0x2D10B8u;
            goto label_2d10b8;
        }
    }
    ctx->pc = 0x2D108Cu;
    // 0x2d108c: 0x24024b94  addiu       $v0, $zero, 0x4B94
    ctx->pc = 0x2d108cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2d1090: 0x2403044c  addiu       $v1, $zero, 0x44C
    ctx->pc = 0x2d1090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1100));
    // 0x2d1094: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x2d1094u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2d1098: 0xe31818  mult        $v1, $a3, $v1
    ctx->pc = 0x2d1098u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2d109c: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x2d109cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2d10a0: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2d10a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2d10a4: 0xe52818  mult        $a1, $a3, $a1
    ctx->pc = 0x2d10a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2d10a8: 0x248469d0  addiu       $a0, $a0, 0x69D0
    ctx->pc = 0x2d10a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27088));
    // 0x2d10ac: 0x24420024  addiu       $v0, $v0, 0x24
    ctx->pc = 0x2d10acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x2d10b0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2D10B0u;
    {
        const bool branch_taken_0x2d10b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D10B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D10B0u;
        // 0x2d10b4: 0x24630348  addiu       $v1, $v1, 0x348 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d10b0) {
            ctx->pc = 0x2D10E0u;
            goto label_2d10e0;
        }
    }
    ctx->pc = 0x2D10B8u;
label_2d10b8:
    // 0x2d10b8: 0x24024b94  addiu       $v0, $zero, 0x4B94
    ctx->pc = 0x2d10b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2d10bc: 0x2403044c  addiu       $v1, $zero, 0x44C
    ctx->pc = 0x2d10bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1100));
    // 0x2d10c0: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x2d10c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2d10c4: 0xe31818  mult        $v1, $a3, $v1
    ctx->pc = 0x2d10c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2d10c8: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x2d10c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2d10cc: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2d10ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2d10d0: 0xe52818  mult        $a1, $a3, $a1
    ctx->pc = 0x2d10d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2d10d4: 0x24846a40  addiu       $a0, $a0, 0x6A40
    ctx->pc = 0x2d10d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27200));
    // 0x2d10d8: 0x24420024  addiu       $v0, $v0, 0x24
    ctx->pc = 0x2d10d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x2d10dc: 0x246318c4  addiu       $v1, $v1, 0x18C4
    ctx->pc = 0x2d10dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6340));
label_2d10e0:
    // 0x2d10e0: 0x1821021  addu        $v0, $t4, $v0
    ctx->pc = 0x2d10e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
    // 0x2d10e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2d10e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2d10e8: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x2d10e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2d10ec: 0x400013  mtlo        $v0
    ctx->pc = 0x2d10ecu;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x2d10f0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2d10f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d10f4: 0xa38307c0  sb          $v1, 0x7C0($gp)
    ctx->pc = 0x2d10f4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 1984), (uint8_t)GPR_U32(ctx, 3));
    // 0x2d10f8: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x2d10f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2d10fc: 0x144b0008  bne         $v0, $t3, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D10FCu;
    {
        const bool branch_taken_0x2d10fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 11));
        ctx->pc = 0x2D1100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D10FCu;
        // 0x2d1100: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d10fc) {
            ctx->pc = 0x2D1120u;
            goto label_2d1120;
        }
    }
    ctx->pc = 0x2D1104u;
    // 0x2d1104: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x2d1104u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x2d1108: 0x14490006  bne         $v0, $t1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D1108u;
    {
        const bool branch_taken_0x2d1108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        ctx->pc = 0x2D110Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1108u;
        // 0x2d110c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1108) {
            ctx->pc = 0x2D1124u;
            goto label_2d1124;
        }
    }
    ctx->pc = 0x2D1110u;
    // 0x2d1110: 0x6812  mflo        $t5
    ctx->pc = 0x2d1110u;
    SET_GPR_U64(ctx, 13, ctx->lo);
    // 0x2d1114: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2D1114u;
    {
        const bool branch_taken_0x2d1114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D1118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1114u;
        // 0x2d1118: 0xa38007c0  sb          $zero, 0x7C0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 1984), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1114) {
            ctx->pc = 0x2D1158u;
            goto label_2d1158;
        }
    }
    ctx->pc = 0x2D111Cu;
    // 0x2d111c: 0x0  nop
    ctx->pc = 0x2d111cu;
    // NOP
label_2d1120:
    // 0x2d1120: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2d1120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2d1124:
    // 0x2d1124: 0x2882000b  slti        $v0, $a0, 0xB
    ctx->pc = 0x2d1124u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2d1128: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2D1128u;
    {
        const bool branch_taken_0x2d1128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D112Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1128u;
        // 0x2d112c: 0x41040  sll         $v0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d1128) {
            ctx->pc = 0x2D1158u;
            goto label_2d1158;
        }
    }
    ctx->pc = 0x2D1130u;
    // 0x2d1130: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2d1130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2d1134: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2d1134u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2d1138: 0x546bfffa  bnel        $v1, $t3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D1138u;
    {
        const bool branch_taken_0x2d1138 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 11));
        if (branch_taken_0x2d1138) {
            ctx->pc = 0x2D113Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1138u;
            // 0x2d113c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1124u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d1124;
        }
    }
    ctx->pc = 0x2D1140u;
    // 0x2d1140: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x2d1140u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2d1144: 0x5449fff7  bnel        $v0, $t1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2D1144u;
    {
        const bool branch_taken_0x2d1144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x2d1144) {
            ctx->pc = 0x2D1148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D1144u;
            // 0x2d1148: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D1124u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d1124;
        }
    }
    ctx->pc = 0x2D114Cu;
    // 0x2d114c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x2d114cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2d1150: 0xa38407c0  sb          $a0, 0x7C0($gp)
    ctx->pc = 0x2d1150u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 1984), (uint8_t)GPR_U32(ctx, 4));
    // 0x2d1154: 0x70826800  madd        $t5, $a0, $v0
    ctx->pc = 0x2d1154u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 13, (int32_t)result); }
label_2d1158:
    // 0x2d1158: 0x3e00008  jr          $ra
    ctx->pc = 0x2D1158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D1158u;
        // 0x2d115c: 0x1a0102d  daddu       $v0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D1158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D1160u;
}
