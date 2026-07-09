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

// Function: sub_00698658
// Address: 0x698658 - 0x6986f8
void sub_00698658_0x698658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00698658_0x698658");
#endif

    switch (ctx->pc) {
        case 0x698678u: goto label_698678;
        case 0x6986b0u: goto label_6986b0;
        case 0x6986c8u: goto label_6986c8;
        case 0x6986e0u: goto label_6986e0;
        default: break;
    }

    ctx->pc = 0x698658u;

    // 0x698658: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x698658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69865c: 0x3c070093  lui         $a3, 0x93
    ctx->pc = 0x69865cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)147 << 16));
    // 0x698660: 0x24e33878  addiu       $v1, $a3, 0x3878
    ctx->pc = 0x698660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 14456));
    // 0x698664: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x698664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x698668: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x698668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69866c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x69866cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x698670: 0x24650090  addiu       $a1, $v1, 0x90
    ctx->pc = 0x698670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 144));
    // 0x698674: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x698674u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x933878u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x933878u, _value); } while (0);
label_698678:
    // 0x698678: 0xa0600001  sb          $zero, 0x1($v1)
    ctx->pc = 0x698678u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x69867c: 0x24630030  addiu       $v1, $v1, 0x30
    ctx->pc = 0x69867cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x698680: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x698680u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x698684: 0x0  nop
    ctx->pc = 0x698684u;
    // NOP
    // 0x698688: 0x0  nop
    ctx->pc = 0x698688u;
    // NOP
    // 0x69868c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x69868Cu;
    {
        const bool branch_taken_0x69868c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x69868c) {
            ctx->pc = 0x698690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69868Cu;
            // 0x698690: 0xa0660000  sb          $a2, 0x0($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x698678u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_698678;
        }
    }
    ctx->pc = 0x698694u;
    // 0x698694: 0x8f84b1c8  lw          $a0, -0x4E38($gp)
    ctx->pc = 0x698694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947272)));
    // 0x698698: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x698698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x69869c: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x69869Cu;
    {
        const bool branch_taken_0x69869c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6986A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69869Cu;
        // 0x6986a0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69869c) {
            ctx->pc = 0x6986D0u;
            goto label_6986d0;
        }
    }
    ctx->pc = 0x6986A4u;
    // 0x6986a4: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x6986a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x6986a8: 0xc1a61be  jal         func_6986F8
    ctx->pc = 0x6986A8u;
    SET_GPR_U32(ctx, 31, 0x6986B0u);
    ctx->pc = 0x6986ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6986A8u;
    // 0x6986ac: 0x24a53908  addiu       $a1, $a1, 0x3908 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6986F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6986F8u, 0x6986A8u, 0x6986B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6986B0u;
label_6986b0:
    // 0x6986b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6986b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6986b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6986b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6986b8: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6986B8u;
    {
        const bool branch_taken_0x6986b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6986BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6986B8u;
        // 0x6986bc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6986b8) {
            ctx->pc = 0x6986E4u;
            goto label_6986e4;
        }
    }
    ctx->pc = 0x6986C0u;
    // 0x6986c0: 0xc1a6210  jal         func_698840
    ctx->pc = 0x6986C0u;
    SET_GPR_U32(ctx, 31, 0x6986C8u);
    ctx->pc = 0x6986C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6986C0u;
    // 0x6986c4: 0x8f84b1c8  lw          $a0, -0x4E38($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947272)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x698840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x698840u, 0x6986C0u, 0x6986C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6986C8u;
label_6986c8:
    // 0x6986c8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6986C8u;
    {
        const bool branch_taken_0x6986c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6986CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6986C8u;
        // 0x6986cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6986c8) {
            ctx->pc = 0x6986E4u;
            goto label_6986e4;
        }
    }
    ctx->pc = 0x6986D0u;
label_6986d0:
    // 0x6986d0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6986d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6986d4: 0x24e43878  addiu       $a0, $a3, 0x3878
    ctx->pc = 0x6986d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 14456));
    // 0x6986d8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6986D8u;
    SET_GPR_U32(ctx, 31, 0x6986E0u);
    ctx->pc = 0x6986DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6986D8u;
    // 0x6986dc: 0x24a5ee28  addiu       $a1, $a1, -0x11D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6986D8u, 0x6986E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6986E0u;
label_6986e0:
    // 0x6986e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6986e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6986e4:
    // 0x6986e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6986e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6986e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6986e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6986ec: 0x3e00008  jr          $ra
    ctx->pc = 0x6986ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6986F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6986ECu;
        // 0x6986f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6986ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6986F4u;
    // 0x6986f4: 0x0  nop
    ctx->pc = 0x6986f4u;
    // NOP
}
