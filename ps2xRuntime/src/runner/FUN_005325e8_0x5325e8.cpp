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

// Function: FUN_005325e8
// Address: 0x5325e8 - 0x5326e8
void FUN_005325e8_0x5325e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005325e8_0x5325e8");
#endif

    switch (ctx->pc) {
        case 0x532624u: goto label_532624;
        case 0x532664u: goto label_532664;
        default: break;
    }

    ctx->pc = 0x5325e8u;

    // 0x5325e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5325e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5325ec: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5325ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5325f0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5325f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5325f4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5325f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5325f8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5325f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5325fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5325fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x532600: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x532600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x532604: 0x10800031  beqz        $a0, . + 4 + (0x31 << 2)
    ctx->pc = 0x532604u;
    {
        const bool branch_taken_0x532604 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x532608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532604u;
        // 0x532608: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532604) {
            ctx->pc = 0x5326CCu;
            goto label_5326cc;
        }
    }
    ctx->pc = 0x53260Cu;
    // 0x53260c: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x53260cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x532610: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x532610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x532614: 0x5462002e  bnel        $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x532614u;
    {
        const bool branch_taken_0x532614 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x532614) {
            ctx->pc = 0x532618u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x532614u;
            // 0x532618: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5326D0u;
            goto label_5326d0;
        }
    }
    ctx->pc = 0x53261Cu;
    // 0x53261c: 0xc14c5da  jal         func_531768
    ctx->pc = 0x53261Cu;
    SET_GPR_U32(ctx, 31, 0x532624u);
    ctx->pc = 0x532620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53261Cu;
    // 0x532620: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x531768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x531768u, 0x53261Cu, 0x532624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532624u;
label_532624:
    // 0x532624: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x532624u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x532628: 0x93848dd6  lbu         $a0, -0x722A($gp)
    ctx->pc = 0x532628u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938070)));
    // 0x53262c: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x53262cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532630: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x532630u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532634: 0x2463ce20  addiu       $v1, $v1, -0x31E0
    ctx->pc = 0x532634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954528));
    // 0x532638: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x532638u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x53263c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x53263cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x532640: 0x93858dd7  lbu         $a1, -0x7229($gp)
    ctx->pc = 0x532640u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938071)));
    // 0x532644: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x532644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x532648: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x532648u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x53264c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x53264cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x532650: 0x84a30000  lh          $v1, 0x0($a1)
    ctx->pc = 0x532650u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x532654: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x532654u;
    {
        const bool branch_taken_0x532654 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x532654) {
            ctx->pc = 0x532668u;
            goto label_532668;
        }
    }
    ctx->pc = 0x53265Cu;
    // 0x53265c: 0xc1708fe  jal         func_5C23F8
    ctx->pc = 0x53265Cu;
    SET_GPR_U32(ctx, 31, 0x532664u);
    ctx->pc = 0x532660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53265Cu;
    // 0x532660: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C23F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C23F8u, 0x53265Cu, 0x532664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532664u;
label_532664:
    // 0x532664: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x532664u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_532668:
    // 0x532668: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x532668u;
    {
        const bool branch_taken_0x532668 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x53266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532668u;
        // 0x53266c: 0x240300ff  addiu       $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532668) {
            ctx->pc = 0x53268Cu;
            goto label_53268c;
        }
    }
    ctx->pc = 0x532670u;
    // 0x532670: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x532670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x532674: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x532674u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x532678: 0xae12000c  sw          $s2, 0xC($s0)
    ctx->pc = 0x532678u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 18));
    // 0x53267c: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x53267cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x532680: 0xa2030005  sb          $v1, 0x5($s0)
    ctx->pc = 0x532680u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x532684: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x532684u;
    {
        const bool branch_taken_0x532684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x532688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532684u;
        // 0x532688: 0xa2030004  sb          $v1, 0x4($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532684) {
            ctx->pc = 0x5326A4u;
            goto label_5326a4;
        }
    }
    ctx->pc = 0x53268Cu;
label_53268c:
    // 0x53268c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x53268cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x532690: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x532690u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x532694: 0xa2020005  sb          $v0, 0x5($s0)
    ctx->pc = 0x532694u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x532698: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x532698u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x53269c: 0xa6000000  sh          $zero, 0x0($s0)
    ctx->pc = 0x53269cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x5326a0: 0xa2020004  sb          $v0, 0x4($s0)
    ctx->pc = 0x5326a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 2));
label_5326a4:
    // 0x5326a4: 0x93828dd6  lbu         $v0, -0x722A($gp)
    ctx->pc = 0x5326a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938070)));
    // 0x5326a8: 0x2664ce20  addiu       $a0, $s3, -0x31E0
    ctx->pc = 0x5326a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294954528));
    // 0x5326ac: 0x93838dd7  lbu         $v1, -0x7229($gp)
    ctx->pc = 0x5326acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938071)));
    // 0x5326b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5326b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5326b4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5326b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5326b8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5326b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5326bc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x5326bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5326c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5326c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5326c4: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x5326c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x5326c8: 0xa6020062  sh          $v0, 0x62($s0)
    ctx->pc = 0x5326c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 98), (uint16_t)GPR_U32(ctx, 2));
label_5326cc:
    // 0x5326cc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5326ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5326d0:
    // 0x5326d0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5326d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5326d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5326d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5326d8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5326d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5326dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5326dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5326e0: 0x3e00008  jr          $ra
    ctx->pc = 0x5326E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5326E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5326E0u;
        // 0x5326e4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5326E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5326E8u;
}
