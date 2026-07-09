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

// Function: FUN_004b7610
// Address: 0x4b7610 - 0x4b7808
void FUN_004b7610_0x4b7610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b7610_0x4b7610");
#endif

    switch (ctx->pc) {
        case 0x4b7630u: goto label_4b7630;
        case 0x4b7640u: goto label_4b7640;
        case 0x4b767cu: goto label_4b767c;
        case 0x4b76dcu: goto label_4b76dc;
        case 0x4b772cu: goto label_4b772c;
        case 0x4b7740u: goto label_4b7740;
        case 0x4b7748u: goto label_4b7748;
        case 0x4b7760u: goto label_4b7760;
        case 0x4b7770u: goto label_4b7770;
        case 0x4b7794u: goto label_4b7794;
        case 0x4b77a8u: goto label_4b77a8;
        case 0x4b77d0u: goto label_4b77d0;
        case 0x4b77e4u: goto label_4b77e4;
        default: break;
    }

    ctx->pc = 0x4b7610u;

    // 0x4b7610: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4b7610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4b7614: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4b7614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4b7618: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4b7618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4b761c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4b761cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7620: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4b7620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4b7624: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b7624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b7628: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4B7628u;
    SET_GPR_U32(ctx, 31, 0x4B7630u);
    ctx->pc = 0x4B762Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7628u;
    // 0x4b762c: 0x92040158  lbu         $a0, 0x158($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 344)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4B7628u, 0x4B7630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7630u;
label_4b7630:
    // 0x4b7630: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4b7630u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7634: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x4b7634u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4b7638: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4B7638u;
    SET_GPR_U32(ctx, 31, 0x4B7640u);
    ctx->pc = 0x4B763Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7638u;
    // 0x4b763c: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4B7638u, 0x4B7640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7640u;
label_4b7640:
    // 0x4b7640: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4b7640u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7644: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x4b7644u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b7648: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x4b7648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4b764c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B764Cu;
    {
        const bool branch_taken_0x4b764c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B7650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B764Cu;
        // 0x4b7650: 0x2403efff  addiu       $v1, $zero, -0x1001 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b764c) {
            ctx->pc = 0x4B7664u;
            goto label_4b7664;
        }
    }
    ctx->pc = 0x4B7654u;
    // 0x4b7654: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x4b7654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4b7658: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x4b7658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4b765c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4b765cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4b7660: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x4b7660u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
label_4b7664:
    // 0x4b7664: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x4b7664u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4b7668: 0x2403ff7f  addiu       $v1, $zero, -0x81
    ctx->pc = 0x4b7668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x4b766c: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x4b766cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4b7670: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4b7670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4b7674: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x4B7674u;
    SET_GPR_U32(ctx, 31, 0x4B767Cu);
    ctx->pc = 0x4B7678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7674u;
    // 0x4b7678: 0xac820014  sw          $v0, 0x14($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x4B7674u, 0x4B767Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B767Cu;
label_4b767c:
    // 0x4b767c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B767Cu;
    {
        const bool branch_taken_0x4b767c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b767c) {
            ctx->pc = 0x4B7680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B767Cu;
            // 0x4b7680: 0x8e420008  lw          $v0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B769Cu;
            goto label_4b769c;
        }
    }
    ctx->pc = 0x4B7684u;
    // 0x4b7684: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4b7684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4b7688: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4b7688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4b768c: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B768Cu;
    {
        const bool branch_taken_0x4b768c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4b768c) {
            ctx->pc = 0x4B7690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B768Cu;
            // 0x4b7690: 0x8e420008  lw          $v0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B769Cu;
            goto label_4b769c;
        }
    }
    ctx->pc = 0x4B7694u;
    // 0x4b7694: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x4B7694u;
    {
        const bool branch_taken_0x4b7694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7694u;
        // 0x4b7698: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7694) {
            ctx->pc = 0x4B77F0u;
            goto label_4b77f0;
        }
    }
    ctx->pc = 0x4B769Cu;
label_4b769c:
    // 0x4b769c: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x4b769cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x4b76a0: 0x14400053  bnez        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x4B76A0u;
    {
        const bool branch_taken_0x4b76a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B76A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B76A0u;
        // 0x4b76a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b76a0) {
            ctx->pc = 0x4B77F0u;
            goto label_4b77f0;
        }
    }
    ctx->pc = 0x4B76A8u;
    // 0x4b76a8: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x4b76a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b76ac: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x4b76acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4b76b0: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x4b76b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x4b76b4: 0x1060003e  beqz        $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x4B76B4u;
    {
        const bool branch_taken_0x4b76b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B76B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B76B4u;
        // 0x4b76b8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b76b4) {
            ctx->pc = 0x4B77B0u;
            goto label_4b77b0;
        }
    }
    ctx->pc = 0x4B76BCu;
    // 0x4b76bc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4b76bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4b76c0: 0x244203f0  addiu       $v0, $v0, 0x3F0
    ctx->pc = 0x4b76c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1008));
    // 0x4b76c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b76c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b76c8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b76c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b76cc: 0x800008  jr          $a0
    ctx->pc = 0x4B76CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B76D4u: goto label_4b76d4;
            case 0x4B770Cu: goto label_4b770c;
            case 0x4B7768u: goto label_4b7768;
            case 0x4B77B0u: goto label_4b77b0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B76CCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B76D4u;
label_4b76d4:
    // 0x4b76d4: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4B76D4u;
    SET_GPR_U32(ctx, 31, 0x4B76DCu);
    ctx->pc = 0x4B76D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B76D4u;
    // 0x4b76d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4B76D4u, 0x4B76DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B76DCu;
label_4b76dc:
    // 0x4b76dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b76dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b76e0: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4b76e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4b76e4: 0xa20203fc  sb          $v0, 0x3FC($s0)
    ctx->pc = 0x4b76e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b76e8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4b76e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4b76ec: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4b76ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4b76f0: 0x24070052  addiu       $a3, $zero, 0x52
    ctx->pc = 0x4b76f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x4b76f4: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4b76f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4b76f8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4b76f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b76fc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b76fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b7700: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b7700u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b7704: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x4B7704u;
    {
        const bool branch_taken_0x4b7704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7704u;
        // 0x4b7708: 0xae0303fc  sw          $v1, 0x3FC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1020), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7704) {
            ctx->pc = 0x4B778Cu;
            goto label_4b778c;
        }
    }
    ctx->pc = 0x4B770Cu;
label_4b770c:
    // 0x4b770c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b770cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b7710: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b7710u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b7714: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4b7714u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7718: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4b7718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4b771c: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x4b771cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4b7720: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4b7720u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4b7724: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4B7724u;
    SET_GPR_U32(ctx, 31, 0x4B772Cu);
    ctx->pc = 0x4B7728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7724u;
    // 0x4b7728: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4B7724u, 0x4B772Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B772Cu;
label_4b772c:
    // 0x4b772c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4b772cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4b7730: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4b7730u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7734: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4b7734u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4b7738: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x4B7738u;
    SET_GPR_U32(ctx, 31, 0x4B7740u);
    ctx->pc = 0x4B773Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7738u;
    // 0x4b773c: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x4B7738u, 0x4B7740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7740u;
label_4b7740:
    // 0x4b7740: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4B7740u;
    SET_GPR_U32(ctx, 31, 0x4B7748u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4B7740u, 0x4B7748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7748u;
label_4b7748:
    // 0x4b7748: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4b7748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4b774c: 0x14430028  bne         $v0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x4B774Cu;
    {
        const bool branch_taken_0x4b774c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4B7750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B774Cu;
        // 0x4b7750: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b774c) {
            ctx->pc = 0x4B77F0u;
            goto label_4b77f0;
        }
    }
    ctx->pc = 0x4B7754u;
    // 0x4b7754: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b7754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7758: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x4B7758u;
    SET_GPR_U32(ctx, 31, 0x4B7760u);
    ctx->pc = 0x4B775Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7758u;
    // 0x4b775c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x4B7758u, 0x4B7760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7760u;
label_4b7760:
    // 0x4b7760: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x4B7760u;
    {
        const bool branch_taken_0x4b7760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B7764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7760u;
        // 0x4b7764: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b7760) {
            ctx->pc = 0x4B77F0u;
            goto label_4b77f0;
        }
    }
    ctx->pc = 0x4B7768u;
label_4b7768:
    // 0x4b7768: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4B7768u;
    SET_GPR_U32(ctx, 31, 0x4B7770u);
    ctx->pc = 0x4B776Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B7768u;
    // 0x4b776c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4B7768u, 0x4B7770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7770u;
label_4b7770:
    // 0x4b7770: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4b7770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4b7774: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4b7774u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7778: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4b7778u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4b777c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4b777cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b7780: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4b7780u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4b7784: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b7784u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b7788: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b7788u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_4b778c:
    // 0x4b778c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4B778Cu;
    SET_GPR_U32(ctx, 31, 0x4B7794u);
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4B778Cu, 0x4B7794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B7794u;
label_4b7794:
    // 0x4b7794: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4b7794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4b7798: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4b7798u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b779c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4b779cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4b77a0: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x4B77A0u;
    SET_GPR_U32(ctx, 31, 0x4B77A8u);
    ctx->pc = 0x4B77A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B77A0u;
    // 0x4b77a4: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x4B77A0u, 0x4B77A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B77A8u;
label_4b77a8:
    // 0x4b77a8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4B77A8u;
    {
        const bool branch_taken_0x4b77a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B77ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B77A8u;
        // 0x4b77ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b77a8) {
            ctx->pc = 0x4B77F0u;
            goto label_4b77f0;
        }
    }
    ctx->pc = 0x4B77B0u;
label_4b77b0:
    // 0x4b77b0: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4b77b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4b77b4: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x4b77b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4b77b8: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4b77b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4b77bc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4b77bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b77c0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b77c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b77c4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b77c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b77c8: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4B77C8u;
    SET_GPR_U32(ctx, 31, 0x4B77D0u);
    ctx->pc = 0x4B77CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B77C8u;
    // 0x4b77cc: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4B77C8u, 0x4B77D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B77D0u;
label_4b77d0:
    // 0x4b77d0: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4b77d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4b77d4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4b77d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b77d8: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4b77d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4b77dc: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x4B77DCu;
    SET_GPR_U32(ctx, 31, 0x4B77E4u);
    ctx->pc = 0x4B77E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B77DCu;
    // 0x4b77e0: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x4B77DCu, 0x4B77E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B77E4u;
label_4b77e4:
    // 0x4b77e4: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4b77e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4b77e8: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4b77e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4b77ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b77ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b77f0:
    // 0x4b77f0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4b77f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b77f4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4b77f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b77f8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4b77f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b77fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b77fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b7800: 0x3e00008  jr          $ra
    ctx->pc = 0x4B7800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B7804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B7800u;
        // 0x4b7804: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B7800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B7808u;
}
