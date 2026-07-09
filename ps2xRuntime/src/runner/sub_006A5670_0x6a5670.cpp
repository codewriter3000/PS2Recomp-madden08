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

// Function: sub_006A5670
// Address: 0x6a5670 - 0x6a5748
void sub_006A5670_0x6a5670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A5670_0x6a5670");
#endif

    switch (ctx->pc) {
        case 0x6a56b8u: goto label_6a56b8;
        case 0x6a56c8u: goto label_6a56c8;
        case 0x6a56d4u: goto label_6a56d4;
        case 0x6a56ecu: goto label_6a56ec;
        case 0x6a5704u: goto label_6a5704;
        case 0x6a5720u: goto label_6a5720;
        default: break;
    }

    ctx->pc = 0x6a5670u;

    // 0x6a5670: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6a5670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6a5674: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6a5674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6a5678: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6a5678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6a567c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a567cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a5680: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6a5680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6a5684: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6a5684u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5688: 0x2442bc30  addiu       $v0, $v0, -0x43D0
    ctx->pc = 0x6a5688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949936));
    // 0x6a568c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6a568cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6a5690: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6a5690u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5694: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6a5694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6a5698: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6a5698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6a569c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6a569cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a56a0: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x6a56a0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x86BC34u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86BC34u, _value); } while (0);
    // 0x6a56a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a56a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a56a8: 0x24a51000  addiu       $a1, $a1, 0x1000
    ctx->pc = 0x6a56a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4096));
    // 0x6a56ac: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6a56acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a56b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A56B0u;
    SET_GPR_U32(ctx, 31, 0x6A56B8u);
    ctx->pc = 0x6A56B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A56B0u;
    // 0x6a56b4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A56B0u, 0x6A56B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A56B8u;
label_6a56b8:
    // 0x6a56b8: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x6A56B8u;
    {
        const bool branch_taken_0x6a56b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A56BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A56B8u;
        // 0x6a56bc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a56b8) {
            ctx->pc = 0x6A572Cu;
            goto label_6a572c;
        }
    }
    ctx->pc = 0x6A56C0u;
    // 0x6a56c0: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x6a56c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a56c4: 0x0  nop
    ctx->pc = 0x6a56c4u;
    // NOP
label_6a56c8:
    // 0x6a56c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6a56c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a56cc: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x6A56CCu;
    SET_GPR_U32(ctx, 31, 0x6A56D4u);
    ctx->pc = 0x6A56D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A56CCu;
    // 0x6a56d0: 0x8f84b3d4  lw          $a0, -0x4C2C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x6A56CCu, 0x6A56D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A56D4u;
label_6a56d4:
    // 0x6a56d4: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x6a56d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a56d8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x6a56d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6a56dc: 0x8f84b3d4  lw          $a0, -0x4C2C($gp)
    ctx->pc = 0x6a56dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947796)));
    // 0x6a56e0: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x6a56e0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x6a56e4: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x6A56E4u;
    SET_GPR_U32(ctx, 31, 0x6A56ECu);
    ctx->pc = 0x6A56E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A56E4u;
    // 0x6a56e8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x6A56E4u, 0x6A56ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A56ECu;
label_6a56ec:
    // 0x6a56ec: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x6a56ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6a56f0: 0x8f84b3d4  lw          $a0, -0x4C2C($gp)
    ctx->pc = 0x6a56f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947796)));
    // 0x6a56f4: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x6a56f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a56f8: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x6a56f8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x6a56fc: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x6A56FCu;
    SET_GPR_U32(ctx, 31, 0x6A5704u);
    ctx->pc = 0x6A5700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A56FCu;
    // 0x6a5700: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x6A56FCu, 0x6A5704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5704u;
label_6a5704:
    // 0x6a5704: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x6a5704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6a5708: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a5708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a570c: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x6a570cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x6a5710: 0x26251000  addiu       $a1, $s1, 0x1000
    ctx->pc = 0x6a5710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4096));
    // 0x6a5714: 0x2646bc30  addiu       $a2, $s2, -0x43D0
    ctx->pc = 0x6a5714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294949936));
    // 0x6a5718: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A5718u;
    SET_GPR_U32(ctx, 31, 0x6A5720u);
    ctx->pc = 0x6A571Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5718u;
    // 0x6a571c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A5718u, 0x6A5720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5720u;
label_6a5720:
    // 0x6a5720: 0x1040ffe9  beqz        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x6A5720u;
    {
        const bool branch_taken_0x6a5720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A5724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5720u;
        // 0x6a5724: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5720) {
            ctx->pc = 0x6A56C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6a56c8;
        }
    }
    ctx->pc = 0x6A5728u;
    // 0x6a5728: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6a5728u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6a572c:
    // 0x6a572c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6a572cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a5730: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6a5730u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a5734: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6a5734u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a5738: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a5738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a573c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A573Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A5740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A573Cu;
        // 0x6a5740: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A573Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A5744u;
    // 0x6a5744: 0x0  nop
    ctx->pc = 0x6a5744u;
    // NOP
}
