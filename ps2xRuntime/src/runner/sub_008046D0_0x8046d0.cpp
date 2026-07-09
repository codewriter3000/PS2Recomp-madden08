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

// Function: sub_008046D0
// Address: 0x8046d0 - 0x804750
void sub_008046D0_0x8046d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008046D0_0x8046d0");
#endif

    switch (ctx->pc) {
        case 0x8046f0u: goto label_8046f0;
        case 0x804728u: goto label_804728;
        default: break;
    }

    ctx->pc = 0x8046d0u;

    // 0x8046d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x8046d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x8046d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x8046d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x8046d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8046d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8046dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x8046dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x8046e0: 0x26110010  addiu       $s1, $s0, 0x10
    ctx->pc = 0x8046e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x8046e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8046e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8046e8: 0xc201270  jal         func_8049C0
    ctx->pc = 0x8046E8u;
    SET_GPR_U32(ctx, 31, 0x8046F0u);
    ctx->pc = 0x8046ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8046E8u;
    // 0x8046ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8049C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8049C0u, 0x8046E8u, 0x8046F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8046F0u;
label_8046f0:
    // 0x8046f0: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x8046F0u;
    {
        const bool branch_taken_0x8046f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8046f0) {
            ctx->pc = 0x8046F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8046F0u;
            // 0x8046f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80473Cu;
            goto label_80473c;
        }
    }
    ctx->pc = 0x8046F8u;
    // 0x8046f8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x8046f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8046fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8046fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x804700: 0x92060039  lbu         $a2, 0x39($s0)
    ctx->pc = 0x804700u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 57)));
    // 0x804704: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x804704u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x804708: 0x94470042  lhu         $a3, 0x42($v0)
    ctx->pc = 0x804708u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 66)));
    // 0x80470c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x80470cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x804710: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x804710u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x804714: 0x24e70005  addiu       $a3, $a3, 0x5
    ctx->pc = 0x804714u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5));
    // 0x804718: 0x24c60014  addiu       $a2, $a2, 0x14
    ctx->pc = 0x804718u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    // 0x80471c: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x80471cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x804720: 0xc20122e  jal         func_8048B8
    ctx->pc = 0x804720u;
    SET_GPR_U32(ctx, 31, 0x804728u);
    ctx->pc = 0x804724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x804720u;
    // 0x804724: 0x30e7ffff  andi        $a3, $a3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8048B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8048B8u, 0x804720u, 0x804728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x804728u;
label_804728:
    // 0x804728: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x804728u;
    {
        const bool branch_taken_0x804728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x804728) {
            ctx->pc = 0x80472Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x804728u;
            // 0x80472c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80473Cu;
            goto label_80473c;
        }
    }
    ctx->pc = 0x804730u;
    // 0x804730: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x804730u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x804734: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x804734u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x804738: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x804738u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_80473c:
    // 0x80473c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x80473cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x804740: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x804740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x804744: 0x3e00008  jr          $ra
    ctx->pc = 0x804744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x804748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804744u;
        // 0x804748: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80474Cu;
    // 0x80474c: 0x0  nop
    ctx->pc = 0x80474cu;
    // NOP
}
