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

// Function: sub_008428F8
// Address: 0x8428f8 - 0x842a00
void sub_008428F8_0x8428f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008428F8_0x8428f8");
#endif

    switch (ctx->pc) {
        case 0x842904u: goto label_842904;
        case 0x84297cu: goto label_84297c;
        default: break;
    }

    ctx->pc = 0x8428f8u;

    // 0x8428f8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x8428f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8428fc: 0x54e00003  bnel        $a3, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x8428FCu;
    {
        const bool branch_taken_0x8428fc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x8428fc) {
            ctx->pc = 0x842900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8428FCu;
            // 0x842900: 0x8ce60000  lw          $a2, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x84290Cu;
            goto label_84290c;
        }
    }
    ctx->pc = 0x842904u;
label_842904:
    // 0x842904: 0x3e00008  jr          $ra
    ctx->pc = 0x842904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x842908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842904u;
        // 0x842908: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x842904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x84290Cu;
label_84290c:
    // 0x84290c: 0x10c0fffd  beqz        $a2, . + 4 + (-0x3 << 2)
    ctx->pc = 0x84290Cu;
    {
        const bool branch_taken_0x84290c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x842910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84290Cu;
        // 0x842910: 0x24c80008  addiu       $t0, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84290c) {
            ctx->pc = 0x842904u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_842904;
        }
    }
    ctx->pc = 0x842914u;
    // 0x842914: 0x1100001d  beqz        $t0, . + 4 + (0x1D << 2)
    ctx->pc = 0x842914u;
    {
        const bool branch_taken_0x842914 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x842918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842914u;
        // 0x842918: 0x24024d47  addiu       $v0, $zero, 0x4D47 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19783));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842914) {
            ctx->pc = 0x84298Cu;
            goto label_84298c;
        }
    }
    ctx->pc = 0x84291Cu;
    // 0x84291c: 0x94c30008  lhu         $v1, 0x8($a2)
    ctx->pc = 0x84291cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x842920: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x842920u;
    {
        const bool branch_taken_0x842920 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x842924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842920u;
        // 0x842924: 0x3c05000f  lui         $a1, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842920) {
            ctx->pc = 0x84298Cu;
            goto label_84298c;
        }
    }
    ctx->pc = 0x842928u;
    // 0x842928: 0x91040002  lbu         $a0, 0x2($t0)
    ctx->pc = 0x842928u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x84292c: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x84292cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x842930: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x842930u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x842934: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x842934u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x842938: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x842938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x84293c: 0xace40034  sw          $a0, 0x34($a3)
    ctx->pc = 0x84293cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 52), GPR_U32(ctx, 4));
    // 0x842940: 0x91030003  lbu         $v1, 0x3($t0)
    ctx->pc = 0x842940u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 3)));
    // 0x842944: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x842944u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x842948: 0xace30038  sw          $v1, 0x38($a3)
    ctx->pc = 0x842948u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 56), GPR_U32(ctx, 3));
    // 0x84294c: 0x8d040004  lw          $a0, 0x4($t0)
    ctx->pc = 0x84294cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x842950: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x842950u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x842954: 0xace40030  sw          $a0, 0x30($a3)
    ctx->pc = 0x842954u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 48), GPR_U32(ctx, 4));
    // 0x842958: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x842958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x84295c: 0x31ec2  srl         $v1, $v1, 27
    ctx->pc = 0x84295cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 27));
    // 0x842960: 0xa0e3002e  sb          $v1, 0x2E($a3)
    ctx->pc = 0x842960u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 46), (uint8_t)GPR_U32(ctx, 3));
    // 0x842964: 0x8d040004  lw          $a0, 0x4($t0)
    ctx->pc = 0x842964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x842968: 0x42502  srl         $a0, $a0, 20
    ctx->pc = 0x842968u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 20));
    // 0x84296c: 0x30840003  andi        $a0, $a0, 0x3
    ctx->pc = 0x84296cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x842970: 0xa0e4002d  sb          $a0, 0x2D($a3)
    ctx->pc = 0x842970u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 45), (uint8_t)GPR_U32(ctx, 4));
    // 0x842974: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x842974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x842978: 0xace60028  sw          $a2, 0x28($a3)
    ctx->pc = 0x842978u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 40), GPR_U32(ctx, 6));
label_84297c:
    // 0x84297c: 0x31d82  srl         $v1, $v1, 22
    ctx->pc = 0x84297cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 22));
    // 0x842980: 0x3063001f  andi        $v1, $v1, 0x1F
    ctx->pc = 0x842980u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x842984: 0x3e00008  jr          $ra
    ctx->pc = 0x842984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x842988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842984u;
        // 0x842988: 0xa0e3002c  sb          $v1, 0x2C($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 44), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x842984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x84298Cu;
label_84298c:
    // 0x84298c: 0x10c00019  beqz        $a2, . + 4 + (0x19 << 2)
    ctx->pc = 0x84298Cu;
    {
        const bool branch_taken_0x84298c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x842990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84298Cu;
        // 0x842990: 0x24024d47  addiu       $v0, $zero, 0x4D47 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19783));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84298c) {
            ctx->pc = 0x8429F4u;
            goto label_8429f4;
        }
    }
    ctx->pc = 0x842994u;
    // 0x842994: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x842994u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x842998: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x842998u;
    {
        const bool branch_taken_0x842998 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x84299Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842998u;
        // 0x84299c: 0x3c05000f  lui         $a1, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842998) {
            ctx->pc = 0x8429F4u;
            goto label_8429f4;
        }
    }
    ctx->pc = 0x8429A0u;
    // 0x8429a0: 0x90c40002  lbu         $a0, 0x2($a2)
    ctx->pc = 0x8429a0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x8429a4: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x8429a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x8429a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8429a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8429ac: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x8429acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x8429b0: 0xace40034  sw          $a0, 0x34($a3)
    ctx->pc = 0x8429b0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 52), GPR_U32(ctx, 4));
    // 0x8429b4: 0x90c30003  lbu         $v1, 0x3($a2)
    ctx->pc = 0x8429b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 3)));
    // 0x8429b8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x8429b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x8429bc: 0xace30038  sw          $v1, 0x38($a3)
    ctx->pc = 0x8429bcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 56), GPR_U32(ctx, 3));
    // 0x8429c0: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x8429c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x8429c4: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x8429c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x8429c8: 0xace40030  sw          $a0, 0x30($a3)
    ctx->pc = 0x8429c8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 48), GPR_U32(ctx, 4));
    // 0x8429cc: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x8429ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x8429d0: 0x31ec2  srl         $v1, $v1, 27
    ctx->pc = 0x8429d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 27));
    // 0x8429d4: 0xa0e3002e  sb          $v1, 0x2E($a3)
    ctx->pc = 0x8429d4u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 46), (uint8_t)GPR_U32(ctx, 3));
    // 0x8429d8: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x8429d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x8429dc: 0x42502  srl         $a0, $a0, 20
    ctx->pc = 0x8429dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 20));
    // 0x8429e0: 0x30840003  andi        $a0, $a0, 0x3
    ctx->pc = 0x8429e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x8429e4: 0xa0e4002d  sb          $a0, 0x2D($a3)
    ctx->pc = 0x8429e4u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 45), (uint8_t)GPR_U32(ctx, 4));
    // 0x8429e8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x8429e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x8429ec: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x8429ECu;
    {
        const bool branch_taken_0x8429ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8429F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8429ECu;
        // 0x8429f0: 0xace00028  sw          $zero, 0x28($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8429ec) {
            ctx->pc = 0x84297Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_84297c;
        }
    }
    ctx->pc = 0x8429F4u;
label_8429f4:
    // 0x8429f4: 0x3e00008  jr          $ra
    ctx->pc = 0x8429F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8429F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8429F4u;
        // 0x8429f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8429F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8429FCu;
    // 0x8429fc: 0x0  nop
    ctx->pc = 0x8429fcu;
    // NOP
}
