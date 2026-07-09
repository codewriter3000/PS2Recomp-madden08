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

// Function: sub_007F9678
// Address: 0x7f9678 - 0x7f9750
void sub_007F9678_0x7f9678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F9678_0x7f9678");
#endif

    switch (ctx->pc) {
        case 0x7f96b8u: goto label_7f96b8;
        case 0x7f96e8u: goto label_7f96e8;
        case 0x7f96f0u: goto label_7f96f0;
        case 0x7f9718u: goto label_7f9718;
        default: break;
    }

    ctx->pc = 0x7f9678u;

    // 0x7f9678: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7f9678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7f967c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7f967cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7f9680: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7f9680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7f9684: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x7f9684u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9688: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7f9688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7f968c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7f968cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9690: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7f9690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7f9694: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7f9694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7f9698: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F9698u;
    {
        const bool branch_taken_0x7f9698 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F969Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9698u;
        // 0x7f969c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9698) {
            ctx->pc = 0x7F96ACu;
            goto label_7f96ac;
        }
    }
    ctx->pc = 0x7F96A0u;
    // 0x7f96a0: 0x15000022  bnez        $t0, . + 4 + (0x22 << 2)
    ctx->pc = 0x7F96A0u;
    {
        const bool branch_taken_0x7f96a0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F96A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F96A0u;
        // 0x7f96a4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f96a0) {
            ctx->pc = 0x7F972Cu;
            goto label_7f972c;
        }
    }
    ctx->pc = 0x7F96A8u;
    // 0x7f96a8: 0x3a0902d  daddu       $s2, $sp, $zero
    ctx->pc = 0x7f96a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7f96ac:
    // 0x7f96ac: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x7f96acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7f96b0: 0xc1fe042  jal         func_7F8108
    ctx->pc = 0x7F96B0u;
    SET_GPR_U32(ctx, 31, 0x7F96B8u);
    ctx->pc = 0x7F96B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F96B0u;
    // 0x7f96b4: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8108u, 0x7F96B0u, 0x7F96B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F96B8u;
label_7f96b8:
    // 0x7f96b8: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x7F96B8u;
    {
        const bool branch_taken_0x7f96b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f96b8) {
            ctx->pc = 0x7F96BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F96B8u;
            // 0x7f96bc: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F9728u;
            goto label_7f9728;
        }
    }
    ctx->pc = 0x7F96C0u;
    // 0x7f96c0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7f96c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7f96c4: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x7f96c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x7f96c8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7f96c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7f96cc: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7F96CCu;
    {
        const bool branch_taken_0x7f96cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F96D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F96CCu;
        // 0x7f96d0: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f96cc) {
            ctx->pc = 0x7F9708u;
            goto label_7f9708;
        }
    }
    ctx->pc = 0x7F96D4u;
    // 0x7f96d4: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x7f96d4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x7f96d8: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x7f96d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7f96dc: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x7f96dcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x7f96e0: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x7f96e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x7f96e4: 0x0  nop
    ctx->pc = 0x7f96e4u;
    // NOP
label_7f96e8:
    // 0x7f96e8: 0xc20352c  jal         func_80D4B0
    ctx->pc = 0x7F96E8u;
    SET_GPR_U32(ctx, 31, 0x7F96F0u);
    ctx->pc = 0x7F96ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F96E8u;
    // 0x7f96ec: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D4B0u, 0x7F96E8u, 0x7F96F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F96F0u;
label_7f96f0:
    // 0x7f96f0: 0x1054000b  beq         $v0, $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x7F96F0u;
    {
        const bool branch_taken_0x7f96f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x7F96F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F96F0u;
        // 0x7f96f4: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f96f0) {
            ctx->pc = 0x7F9720u;
            goto label_7f9720;
        }
    }
    ctx->pc = 0x7F96F8u;
    // 0x7f96f8: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7f96f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x7f96fc: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7f96fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7f9700: 0x1451fff9  bne         $v0, $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7F9700u;
    {
        const bool branch_taken_0x7f9700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x7F9704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9700u;
        // 0x7f9704: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9700) {
            ctx->pc = 0x7F96E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f96e8;
        }
    }
    ctx->pc = 0x7F9708u;
label_7f9708:
    // 0x7f9708: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x7f9708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x7f970c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7f970cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9710: 0xc2036b2  jal         func_80DAC8
    ctx->pc = 0x7F9710u;
    SET_GPR_U32(ctx, 31, 0x7F9718u);
    ctx->pc = 0x7F9714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F9710u;
    // 0x7f9714: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80DAC8u, 0x7F9710u, 0x7F9718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F9718u;
label_7f9718:
    // 0x7f9718: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7F9718u;
    {
        const bool branch_taken_0x7f9718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F971Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9718u;
        // 0x7f971c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9718) {
            ctx->pc = 0x7F9730u;
            goto label_7f9730;
        }
    }
    ctx->pc = 0x7F9720u;
label_7f9720:
    // 0x7f9720: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7F9720u;
    {
        const bool branch_taken_0x7f9720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9720u;
        // 0x7f9724: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9720) {
            ctx->pc = 0x7F972Cu;
            goto label_7f972c;
        }
    }
    ctx->pc = 0x7F9728u;
label_7f9728:
    // 0x7f9728: 0xa6400000  sh          $zero, 0x0($s2)
    ctx->pc = 0x7f9728u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 0));
label_7f972c:
    // 0x7f972c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7f972cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7f9730:
    // 0x7f9730: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7f9730u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7f9734: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7f9734u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7f9738: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7f9738u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f973c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7f973cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f9740: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7f9740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f9744: 0x3e00008  jr          $ra
    ctx->pc = 0x7F9744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F9748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9744u;
        // 0x7f9748: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F9744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F974Cu;
    // 0x7f974c: 0x0  nop
    ctx->pc = 0x7f974cu;
    // NOP
}
