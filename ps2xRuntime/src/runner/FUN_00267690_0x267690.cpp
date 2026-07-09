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

// Function: FUN_00267690
// Address: 0x267690 - 0x267778
void FUN_00267690_0x267690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00267690_0x267690");
#endif

    switch (ctx->pc) {
        case 0x2676b8u: goto label_2676b8;
        case 0x267754u: goto label_267754;
        default: break;
    }

    ctx->pc = 0x267690u;

    // 0x267690: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x267690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x267694: 0x240a03ff  addiu       $t2, $zero, 0x3FF
    ctx->pc = 0x267694u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x267698: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x267698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x26769c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x26769cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2676a0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2676a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2676a4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2676a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2676a8: 0x148a0006  bne         $a0, $t2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2676A8u;
    {
        const bool branch_taken_0x2676a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 10));
        ctx->pc = 0x2676ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2676A8u;
        // 0x2676ac: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2676a8) {
            ctx->pc = 0x2676C4u;
            goto label_2676c4;
        }
    }
    ctx->pc = 0x2676B0u;
    // 0x2676b0: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x2676B0u;
    SET_GPR_U32(ctx, 31, 0x2676B8u);
    ctx->pc = 0x2676B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2676B0u;
    // 0x2676b4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x2676B0u, 0x2676B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2676B8u;
label_2676b8:
    // 0x2676b8: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x2676b8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2676bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2676BCu;
    {
        const bool branch_taken_0x2676bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2676C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2676BCu;
        // 0x2676c0: 0x241103ff  addiu       $s1, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2676bc) {
            ctx->pc = 0x2676CCu;
            goto label_2676cc;
        }
    }
    ctx->pc = 0x2676C4u;
label_2676c4:
    // 0x2676c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2676c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2676c8: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x2676c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2676cc:
    // 0x2676cc: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x2676ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x2676d0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2676D0u;
    {
        const bool branch_taken_0x2676d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2676D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2676D0u;
        // 0x2676d4: 0x200582d  daddu       $t3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2676d0) {
            ctx->pc = 0x2676E0u;
            goto label_2676e0;
        }
    }
    ctx->pc = 0x2676D8u;
    // 0x2676d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2676D8u;
    {
        const bool branch_taken_0x2676d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2676DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2676D8u;
        // 0x2676dc: 0x160302d  daddu       $a2, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2676d8) {
            ctx->pc = 0x2676E8u;
            goto label_2676e8;
        }
    }
    ctx->pc = 0x2676E0u;
label_2676e0:
    // 0x2676e0: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x2676e0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2676e4: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x2676e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_2676e8:
    // 0x2676e8: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2676e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2676ec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2676ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2676f0: 0xac8054d8  sw          $zero, 0x54D8($a0)
    ctx->pc = 0x2676f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8854D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8854D8u, _value); } while (0);
    // 0x2676f4: 0x248354d8  addiu       $v1, $a0, 0x54D8
    ctx->pc = 0x2676f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 21720));
    // 0x2676f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2676f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2676fc: 0x8f8dee28  lw          $t5, -0x11D8($gp)
    ctx->pc = 0x2676fcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962728)));
    // 0x267700: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x267700u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x8854E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8854E0u, _value); } while (0);
    // 0x267704: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x267704u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x267708: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x267708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x26770c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x26770cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267710: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x267710u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8854DCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8854DCu, _value); } while (0);
    // 0x267714: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x267714u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267718: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x267718u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8854E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8854E4u, _value); } while (0);
    // 0x26771c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x26771cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267720: 0xa7a00020  sh          $zero, 0x20($sp)
    ctx->pc = 0x267720u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x267724: 0x24a5ae40  addiu       $a1, $a1, -0x51C0
    ctx->pc = 0x267724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946368));
    // 0x267728: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x267728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x26772c: 0x24090011  addiu       $t1, $zero, 0x11
    ctx->pc = 0x26772cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x267730: 0x8da20008  lw          $v0, 0x8($t5)
    ctx->pc = 0x267730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x267734: 0x8dac0000  lw          $t4, 0x0($t5)
    ctx->pc = 0x267734u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x267738: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x267738u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x26773c: 0x4c1021  addu        $v0, $v0, $t4
    ctx->pc = 0x26773cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x267740: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x267740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x267744: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x267744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x267748: 0x8da20004  lw          $v0, 0x4($t5)
    ctx->pc = 0x267748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x26774c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26774Cu;
    SET_GPR_U32(ctx, 31, 0x267754u);
    ctx->pc = 0x267750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26774Cu;
    // 0x267750: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26774Cu, 0x267754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267754u;
label_267754:
    // 0x267754: 0x8f83ee28  lw          $v1, -0x11D8($gp)
    ctx->pc = 0x267754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962728)));
    // 0x267758: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x267758u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26775c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x26775cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x267760: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x267760u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x267764: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x267764u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x267768: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x267768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26776c: 0xa4620010  sh          $v0, 0x10($v1)
    ctx->pc = 0x26776cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x267770: 0x3e00008  jr          $ra
    ctx->pc = 0x267770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267770u;
        // 0x267774: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267778u;
}
