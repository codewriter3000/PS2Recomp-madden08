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

// Function: sub_00282670
// Address: 0x282670 - 0x282720
void sub_00282670_0x282670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00282670_0x282670");
#endif

    switch (ctx->pc) {
        case 0x2826dcu: goto label_2826dc;
        case 0x2826ecu: goto label_2826ec;
        case 0x282704u: goto label_282704;
        default: break;
    }

    ctx->pc = 0x282670u;

    // 0x282670: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x282670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x282674: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x282674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x282678: 0x9783f546  lhu         $v1, -0xABA($gp)
    ctx->pc = 0x282678u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964550)));
    // 0x28267c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x28267cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x282680: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x282680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x282684: 0x30a8ffff  andi        $t0, $a1, 0xFFFF
    ctx->pc = 0x282684u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x282688: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x282688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28268c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x28268cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x282690: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x282690u;
    {
        const bool branch_taken_0x282690 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x282694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282690u;
        // 0x282694: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282690) {
            ctx->pc = 0x282708u;
            goto label_282708;
        }
    }
    ctx->pc = 0x282698u;
    // 0x282698: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x282698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x28269c: 0x48080  sll         $s0, $a0, 2
    ctx->pc = 0x28269cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2826a0: 0x24423e28  addiu       $v0, $v0, 0x3E28
    ctx->pc = 0x2826a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15912));
    // 0x2826a4: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2826a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2826a8: 0x24635708  addiu       $v1, $v1, 0x5708
    ctx->pc = 0x2826a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22280));
    // 0x2826ac: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2826acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2826b0: 0xa4680004  sh          $t0, 0x4($v1)
    ctx->pc = 0x2826b0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x88570Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88570Cu, _value); } while (0);
    // 0x2826b4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2826b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2826b8: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x2826b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2826bc: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x2826bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2826c0: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x2826c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2826c4: 0x37a90004  ori         $t1, $sp, 0x4
    ctx->pc = 0x2826c4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2826c8: 0x37aa0008  ori         $t2, $sp, 0x8
    ctx->pc = 0x2826c8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2826cc: 0x37ab000c  ori         $t3, $sp, 0xC
    ctx->pc = 0x2826ccu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x2826d0: 0x24a53a20  addiu       $a1, $a1, 0x3A20
    ctx->pc = 0x2826d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14880));
    // 0x2826d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2826D4u;
    SET_GPR_U32(ctx, 31, 0x2826DCu);
    ctx->pc = 0x2826D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2826D4u;
    // 0x2826d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2826D4u, 0x2826DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2826DCu;
label_2826dc:
    // 0x2826dc: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2826dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2826e0: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x2826e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2826e4: 0xc150678  jal         func_5419E0
    ctx->pc = 0x2826E4u;
    SET_GPR_U32(ctx, 31, 0x2826ECu);
    ctx->pc = 0x2826E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2826E4u;
    // 0x2826e8: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5419E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5419E0u, 0x2826E4u, 0x2826ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2826ECu;
label_2826ec:
    // 0x2826ec: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x2826ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2826f0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2826f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2826f4: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x2826f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2826f8: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x2826f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2826fc: 0xc15069c  jal         func_541A70
    ctx->pc = 0x2826FCu;
    SET_GPR_U32(ctx, 31, 0x282704u);
    ctx->pc = 0x282700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2826FCu;
    // 0x282700: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541A70u, 0x2826FCu, 0x282704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282704u;
label_282704:
    // 0x282704: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x282704u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_282708:
    // 0x282708: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x282708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28270c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x28270cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x282710: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x282710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x282714: 0x3e00008  jr          $ra
    ctx->pc = 0x282714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x282718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282714u;
        // 0x282718: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x282714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28271Cu;
    // 0x28271c: 0x0  nop
    ctx->pc = 0x28271cu;
    // NOP
}
