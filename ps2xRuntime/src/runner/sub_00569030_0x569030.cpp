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

// Function: sub_00569030
// Address: 0x569030 - 0x5691e8
void sub_00569030_0x569030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00569030_0x569030");
#endif

    switch (ctx->pc) {
        case 0x56907cu: goto label_56907c;
        case 0x569098u: goto label_569098;
        case 0x5690a4u: goto label_5690a4;
        case 0x5690b8u: goto label_5690b8;
        case 0x5690ccu: goto label_5690cc;
        case 0x5690e4u: goto label_5690e4;
        case 0x56911cu: goto label_56911c;
        case 0x569128u: goto label_569128;
        case 0x569144u: goto label_569144;
        case 0x56914cu: goto label_56914c;
        case 0x569170u: goto label_569170;
        case 0x569178u: goto label_569178;
        case 0x569180u: goto label_569180;
        case 0x569188u: goto label_569188;
        case 0x569190u: goto label_569190;
        default: break;
    }

    ctx->pc = 0x569030u;

    // 0x569030: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x569030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x569034: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x569034u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x569038: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x569038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x56903c: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x56903cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x569040: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x569040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x569044: 0x9062028c  lbu         $v0, 0x28C($v1)
    ctx->pc = 0x569044u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 652)));
    // 0x569048: 0x10400060  beqz        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x569048u;
    {
        const bool branch_taken_0x569048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56904Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569048u;
        // 0x56904c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569048) {
            ctx->pc = 0x5691CCu;
            goto label_5691cc;
        }
    }
    ctx->pc = 0x569050u;
    // 0x569050: 0x90620205  lbu         $v0, 0x205($v1)
    ctx->pc = 0x569050u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 517)));
    // 0x569054: 0x1040005e  beqz        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x569054u;
    {
        const bool branch_taken_0x569054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x569058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569054u;
        // 0x569058: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569054) {
            ctx->pc = 0x5691D0u;
            goto label_5691d0;
        }
    }
    ctx->pc = 0x56905Cu;
    // 0x56905c: 0x90620204  lbu         $v0, 0x204($v1)
    ctx->pc = 0x56905cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 516)));
    // 0x569060: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x569060u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x569064: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x569064u;
    {
        const bool branch_taken_0x569064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x569068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569064u;
        // 0x569068: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569064) {
            ctx->pc = 0x5691CCu;
            goto label_5691cc;
        }
    }
    ctx->pc = 0x56906Cu;
    // 0x56906c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56906Cu;
    {
        const bool branch_taken_0x56906c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x569070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56906Cu;
        // 0x569070: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56906c) {
            ctx->pc = 0x569084u;
            goto label_569084;
        }
    }
    ctx->pc = 0x569074u;
    // 0x569074: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x569074u;
    SET_GPR_U32(ctx, 31, 0x56907Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x569074u, 0x56907Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56907Cu;
label_56907c:
    // 0x56907c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x56907Cu;
    {
        const bool branch_taken_0x56907c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x569080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56907Cu;
        // 0x569080: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56907c) {
            ctx->pc = 0x569088u;
            goto label_569088;
        }
    }
    ctx->pc = 0x569084u;
label_569084:
    // 0x569084: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x569084u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_569088:
    // 0x569088: 0x14400051  bnez        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x569088u;
    {
        const bool branch_taken_0x569088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56908Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569088u;
        // 0x56908c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569088) {
            ctx->pc = 0x5691D0u;
            goto label_5691d0;
        }
    }
    ctx->pc = 0x569090u;
    // 0x569090: 0xc16dc2a  jal         func_5B70A8
    ctx->pc = 0x569090u;
    SET_GPR_U32(ctx, 31, 0x569098u);
    ctx->pc = 0x5B70A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B70A8u, 0x569090u, 0x569098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569098u;
label_569098:
    // 0x569098: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x569098u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56909c: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x56909Cu;
    SET_GPR_U32(ctx, 31, 0x5690A4u);
    ctx->pc = 0x5690A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56909Cu;
    // 0x5690a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x56909Cu, 0x5690A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5690A4u;
label_5690a4:
    // 0x5690a4: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x5690a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x5690a8: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x5690A8u;
    {
        const bool branch_taken_0x5690a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5690ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5690A8u;
        // 0x5690ac: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5690a8) {
            ctx->pc = 0x5691D0u;
            goto label_5691d0;
        }
    }
    ctx->pc = 0x5690B0u;
    // 0x5690b0: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5690B0u;
    SET_GPR_U32(ctx, 31, 0x5690B8u);
    ctx->pc = 0x5690B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5690B0u;
    // 0x5690b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5690B0u, 0x5690B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5690B8u;
label_5690b8:
    // 0x5690b8: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x5690b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x5690bc: 0x14400044  bnez        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x5690BCu;
    {
        const bool branch_taken_0x5690bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5690C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5690BCu;
        // 0x5690c0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5690bc) {
            ctx->pc = 0x5691D0u;
            goto label_5691d0;
        }
    }
    ctx->pc = 0x5690C4u;
    // 0x5690c4: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5690C4u;
    SET_GPR_U32(ctx, 31, 0x5690CCu);
    ctx->pc = 0x5690C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5690C4u;
    // 0x5690c8: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5690C4u, 0x5690CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5690CCu;
label_5690cc:
    // 0x5690cc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5690ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5690d0: 0x24030053  addiu       $v1, $zero, 0x53
    ctx->pc = 0x5690d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x5690d4: 0x1043003e  beq         $v0, $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x5690D4u;
    {
        const bool branch_taken_0x5690d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5690D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5690D4u;
        // 0x5690d8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5690d4) {
            ctx->pc = 0x5691D0u;
            goto label_5691d0;
        }
    }
    ctx->pc = 0x5690DCu;
    // 0x5690dc: 0xc15c5fc  jal         func_5717F0
    ctx->pc = 0x5690DCu;
    SET_GPR_U32(ctx, 31, 0x5690E4u);
    ctx->pc = 0x5717F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5717F0u, 0x5690DCu, 0x5690E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5690E4u;
label_5690e4:
    // 0x5690e4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5690e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5690e8: 0x10430038  beq         $v0, $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x5690E8u;
    {
        const bool branch_taken_0x5690e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5690ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5690E8u;
        // 0x5690ec: 0x24040045  addiu       $a0, $zero, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5690e8) {
            ctx->pc = 0x5691CCu;
            goto label_5691cc;
        }
    }
    ctx->pc = 0x5690F0u;
    // 0x5690f0: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x5690f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5690f4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5690f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5690f8: 0x14640035  bne         $v1, $a0, . + 4 + (0x35 << 2)
    ctx->pc = 0x5690F8u;
    {
        const bool branch_taken_0x5690f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x5690FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5690F8u;
        // 0x5690fc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5690f8) {
            ctx->pc = 0x5691D0u;
            goto label_5691d0;
        }
    }
    ctx->pc = 0x569100u;
    // 0x569100: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x569100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x569104: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x569104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x569108: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x569108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x56910c: 0x14430030  bne         $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x56910Cu;
    {
        const bool branch_taken_0x56910c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x569110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56910Cu;
        // 0x569110: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56910c) {
            ctx->pc = 0x5691D0u;
            goto label_5691d0;
        }
    }
    ctx->pc = 0x569114u;
    // 0x569114: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x569114u;
    SET_GPR_U32(ctx, 31, 0x56911Cu);
    ctx->pc = 0x569118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569114u;
    // 0x569118: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x569114u, 0x56911Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56911Cu;
label_56911c:
    // 0x56911c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x56911cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x569120: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x569120u;
    SET_GPR_U32(ctx, 31, 0x569128u);
    ctx->pc = 0x569124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569120u;
    // 0x569124: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x569120u, 0x569128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569128u;
label_569128:
    // 0x569128: 0x2c42000b  sltiu       $v0, $v0, 0xB
    ctx->pc = 0x569128u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x56912c: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x56912Cu;
    {
        const bool branch_taken_0x56912c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x569130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56912Cu;
        // 0x569130: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56912c) {
            ctx->pc = 0x5691D0u;
            goto label_5691d0;
        }
    }
    ctx->pc = 0x569134u;
    // 0x569134: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x569134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x569138: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x569138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56913c: 0xc140c56  jal         func_503158
    ctx->pc = 0x56913Cu;
    SET_GPR_U32(ctx, 31, 0x569144u);
    ctx->pc = 0x569140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56913Cu;
    // 0x569140: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x503158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503158u, 0x56913Cu, 0x569144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569144u;
label_569144:
    // 0x569144: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x569144u;
    SET_GPR_U32(ctx, 31, 0x56914Cu);
    ctx->pc = 0x569148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569144u;
    // 0x569148: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x569144u, 0x56914Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56914Cu;
label_56914c:
    // 0x56914c: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x56914cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x569150: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x569150u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x569154: 0x0  nop
    ctx->pc = 0x569154u;
    // NOP
    // 0x569158: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x569158u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56915c: 0x0  nop
    ctx->pc = 0x56915cu;
    // NOP
    // 0x569160: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x569160u;
    {
        const bool branch_taken_0x569160 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x569164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x569160u;
        // 0x569164: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x569160) {
            ctx->pc = 0x569190u;
            goto label_569190;
        }
    }
    ctx->pc = 0x569168u;
    // 0x569168: 0xc16bc74  jal         func_5AF1D0
    ctx->pc = 0x569168u;
    SET_GPR_U32(ctx, 31, 0x569170u);
    ctx->pc = 0x56916Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569168u;
    // 0x56916c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AF1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AF1D0u, 0x569168u, 0x569170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569170u;
label_569170:
    // 0x569170: 0xc16a15c  jal         func_5A8570
    ctx->pc = 0x569170u;
    SET_GPR_U32(ctx, 31, 0x569178u);
    ctx->pc = 0x569174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569170u;
    // 0x569174: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8570u, 0x569170u, 0x569178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569178u;
label_569178:
    // 0x569178: 0xc15a39a  jal         func_568E68
    ctx->pc = 0x569178u;
    SET_GPR_U32(ctx, 31, 0x569180u);
    ctx->pc = 0x56917Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569178u;
    // 0x56917c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x568E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x568E68u, 0x569178u, 0x569180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569180u;
label_569180:
    // 0x569180: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x569180u;
    SET_GPR_U32(ctx, 31, 0x569188u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x569180u, 0x569188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569188u;
label_569188:
    // 0x569188: 0xc15a1ec  jal         func_5687B0
    ctx->pc = 0x569188u;
    SET_GPR_U32(ctx, 31, 0x569190u);
    ctx->pc = 0x56918Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569188u;
    // 0x56918c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5687B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5687B0u, 0x569188u, 0x569190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569190u;
label_569190:
    // 0x569190: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x569190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x569194: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x569194u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x569198: 0x90620204  lbu         $v0, 0x204($v1)
    ctx->pc = 0x569198u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 516)));
    // 0x56919c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x56919cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5691a0: 0xa0620204  sb          $v0, 0x204($v1)
    ctx->pc = 0x5691a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 516), (uint8_t)GPR_U32(ctx, 2));
    // 0x5691a4: 0x8f8491b4  lw          $a0, -0x6E4C($gp)
    ctx->pc = 0x5691a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x5691a8: 0x94820262  lhu         $v0, 0x262($a0)
    ctx->pc = 0x5691a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 610)));
    // 0x5691ac: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x5691acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x5691b0: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x5691b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5691b4: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x5691b4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x5691b8: 0x28630005  slti        $v1, $v1, 0x5
    ctx->pc = 0x5691b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x5691bc: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5691BCu;
    {
        const bool branch_taken_0x5691bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5691C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5691BCu;
        // 0x5691c0: 0xa4820262  sh          $v0, 0x262($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 610), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5691bc) {
            ctx->pc = 0x5691C8u;
            goto label_5691c8;
        }
    }
    ctx->pc = 0x5691C4u;
    // 0x5691c4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5691c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_5691c8:
    // 0x5691c8: 0xa4820262  sh          $v0, 0x262($a0)
    ctx->pc = 0x5691c8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 610), (uint16_t)GPR_U32(ctx, 2));
label_5691cc:
    // 0x5691cc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5691ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5691d0:
    // 0x5691d0: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x5691d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5691d4: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x5691d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5691d8: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x5691d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5691dc: 0x3e00008  jr          $ra
    ctx->pc = 0x5691DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5691E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5691DCu;
        // 0x5691e0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5691DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5691E4u;
    // 0x5691e4: 0x0  nop
    ctx->pc = 0x5691e4u;
    // NOP
}
