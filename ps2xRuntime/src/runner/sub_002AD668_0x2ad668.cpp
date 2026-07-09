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

// Function: sub_002AD668
// Address: 0x2ad668 - 0x2ad758
void sub_002AD668_0x2ad668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AD668_0x2ad668");
#endif

    switch (ctx->pc) {
        case 0x2ad6c0u: goto label_2ad6c0;
        case 0x2ad6d8u: goto label_2ad6d8;
        case 0x2ad6fcu: goto label_2ad6fc;
        default: break;
    }

    ctx->pc = 0x2ad668u;

    // 0x2ad668: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2ad668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2ad66c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2ad66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2ad670: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2ad670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2ad674: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2ad674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2ad678: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2ad678u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad67c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2ad67cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x2ad680: 0x8c632f30  lw          $v1, 0x2F30($v1)
    ctx->pc = 0x2ad680u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912F30u));
    // 0x2ad684: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2ad684u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad688: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2ad688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2ad68c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2ad68cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2ad690: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2ad690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x2ad694: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x2ad694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x2ad698: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ad698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ad69c: 0x18600023  blez        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x2AD69Cu;
    {
        const bool branch_taken_0x2ad69c = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x2AD6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD69Cu;
        // 0x2ad6a0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad69c) {
            ctx->pc = 0x2AD72Cu;
            goto label_2ad72c;
        }
    }
    ctx->pc = 0x2AD6A4u;
    // 0x2ad6a4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2ad6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2ad6a8: 0x3c150017  lui         $s5, 0x17
    ctx->pc = 0x2ad6a8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)23 << 16));
    // 0x2ad6ac: 0x24522968  addiu       $s2, $v0, 0x2968
    ctx->pc = 0x2ad6acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 10600));
    // 0x2ad6b0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2ad6b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ad6b4: 0x3c130017  lui         $s3, 0x17
    ctx->pc = 0x2ad6b4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)23 << 16));
    // 0x2ad6b8: 0xa6510004  sh          $s1, 0x4($s2)
    ctx->pc = 0x2ad6b8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x94296Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x94296Cu, _value); } while (0);
    // 0x2ad6bc: 0x0  nop
    ctx->pc = 0x2ad6bcu;
    // NOP
label_2ad6c0:
    // 0x2ad6c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ad6c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad6c4: 0x26a50310  addiu       $a1, $s5, 0x310
    ctx->pc = 0x2ad6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 784));
    // 0x2ad6c8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2ad6c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad6cc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2ad6ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad6d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AD6D0u;
    SET_GPR_U32(ctx, 31, 0x2AD6D8u);
    ctx->pc = 0x2AD6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD6D0u;
    // 0x2ad6d4: 0x27a80004  addiu       $t0, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AD6D0u, 0x2AD6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD6D8u;
label_2ad6d8:
    // 0x2ad6d8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2ad6d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2ad6dc: 0x1454000f  bne         $v0, $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x2AD6DCu;
    {
        const bool branch_taken_0x2ad6dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x2AD6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD6DCu;
        // 0x2ad6e0: 0x8f8257c0  lw          $v0, 0x57C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad6dc) {
            ctx->pc = 0x2AD71Cu;
            goto label_2ad71c;
        }
    }
    ctx->pc = 0x2AD6E4u;
    // 0x2ad6e4: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x2ad6e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ad6e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ad6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad6ec: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x2ad6ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ad6f0: 0x26650340  addiu       $a1, $s3, 0x340
    ctx->pc = 0x2ad6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 832));
    // 0x2ad6f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AD6F4u;
    SET_GPR_U32(ctx, 31, 0x2AD6FCu);
    ctx->pc = 0x2AD6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD6F4u;
    // 0x2ad6f8: 0x27a60008  addiu       $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AD6F4u, 0x2AD6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD6FCu;
label_2ad6fc:
    // 0x2ad6fc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2ad6fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad700: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x2ad700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2ad704: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AD704u;
    {
        const bool branch_taken_0x2ad704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AD708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD704u;
        // 0x2ad708: 0x8f8257c0  lw          $v0, 0x57C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad704) {
            ctx->pc = 0x2AD71Cu;
            goto label_2ad71c;
        }
    }
    ctx->pc = 0x2AD70Cu;
    // 0x2ad70c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x2ad70cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ad710: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x2ad710u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x2ad714: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2ad714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2ad718: 0x8c422f30  lw          $v0, 0x2F30($v0)
    ctx->pc = 0x2ad718u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912F30u));
label_2ad71c:
    // 0x2ad71c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2ad71cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2ad720: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x2ad720u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2ad724: 0x5440ffe6  bnel        $v0, $zero, . + 4 + (-0x1A << 2)
    ctx->pc = 0x2AD724u;
    {
        const bool branch_taken_0x2ad724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ad724) {
            ctx->pc = 0x2AD728u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AD724u;
            // 0x2ad728: 0xa6510004  sh          $s1, 0x4($s2) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AD6C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ad6c0;
        }
    }
    ctx->pc = 0x2AD72Cu;
label_2ad72c:
    // 0x2ad72c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2ad72cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad730: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2ad730u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2ad734: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2ad734u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2ad738: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2ad738u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2ad73c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2ad73cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ad740: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2ad740u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ad744: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2ad744u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ad748: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ad748u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ad74c: 0x3e00008  jr          $ra
    ctx->pc = 0x2AD74Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AD750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD74Cu;
        // 0x2ad750: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AD74Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AD754u;
    // 0x2ad754: 0x0  nop
    ctx->pc = 0x2ad754u;
    // NOP
}
