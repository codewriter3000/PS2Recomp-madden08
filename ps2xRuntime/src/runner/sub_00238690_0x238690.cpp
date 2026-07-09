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

// Function: sub_00238690
// Address: 0x238690 - 0x238740
void sub_00238690_0x238690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00238690_0x238690");
#endif

    switch (ctx->pc) {
        case 0x2386d8u: goto label_2386d8;
        case 0x2386e8u: goto label_2386e8;
        case 0x238708u: goto label_238708;
        case 0x238718u: goto label_238718;
        default: break;
    }

    ctx->pc = 0x238690u;

    // 0x238690: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x238690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x238694: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x238694u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x238698: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x238698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x23869c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23869cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2386a0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2386a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2386a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2386a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2386a8: 0x2c830007  sltiu       $v1, $a0, 0x7
    ctx->pc = 0x2386a8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x2386ac: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2386ACu;
    {
        const bool branch_taken_0x2386ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2386B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2386ACu;
        // 0x2386b0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2386ac) {
            ctx->pc = 0x238720u;
            goto label_238720;
        }
    }
    ctx->pc = 0x2386B4u;
    // 0x2386b4: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2386b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2386b8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2386b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2386bc: 0x24429d60  addiu       $v0, $v0, -0x62A0
    ctx->pc = 0x2386bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942048));
    // 0x2386c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2386c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2386c4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2386c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2386c8: 0x800008  jr          $a0
    ctx->pc = 0x2386C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2386D0u: goto label_2386d0;
            case 0x2386E0u: goto label_2386e0;
            case 0x2386F0u: goto label_2386f0;
            case 0x238700u: goto label_238700;
            case 0x238710u: goto label_238710;
            case 0x238720u: goto label_238720;
            case 0x238728u: goto label_238728;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2386C8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2386D0u;
label_2386d0:
    // 0x2386d0: 0xc08e184  jal         func_238610
    ctx->pc = 0x2386D0u;
    SET_GPR_U32(ctx, 31, 0x2386D8u);
    ctx->pc = 0x238610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238610u, 0x2386D0u, 0x2386D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2386D8u;
label_2386d8:
    // 0x2386d8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2386D8u;
    {
        const bool branch_taken_0x2386d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2386DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2386D8u;
        // 0x2386dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2386d8) {
            ctx->pc = 0x23872Cu;
            goto label_23872c;
        }
    }
    ctx->pc = 0x2386E0u;
label_2386e0:
    // 0x2386e0: 0xc08e186  jal         func_238618
    ctx->pc = 0x2386E0u;
    SET_GPR_U32(ctx, 31, 0x2386E8u);
    ctx->pc = 0x238618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238618u, 0x2386E0u, 0x2386E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2386E8u;
label_2386e8:
    // 0x2386e8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2386E8u;
    {
        const bool branch_taken_0x2386e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2386ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2386E8u;
        // 0x2386ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2386e8) {
            ctx->pc = 0x23872Cu;
            goto label_23872c;
        }
    }
    ctx->pc = 0x2386F0u;
label_2386f0:
    // 0x2386f0: 0x9382de10  lbu         $v0, -0x21F0($gp)
    ctx->pc = 0x2386f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294958608)));
    // 0x2386f4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2386f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2386f8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2386F8u;
    {
        const bool branch_taken_0x2386f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2386FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2386F8u;
        // 0x2386fc: 0xa380de10  sb          $zero, -0x21F0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294958608), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2386f8) {
            ctx->pc = 0x238728u;
            goto label_238728;
        }
    }
    ctx->pc = 0x238700u;
label_238700:
    // 0x238700: 0xc1b6c1c  jal         func_6DB070
    ctx->pc = 0x238700u;
    SET_GPR_U32(ctx, 31, 0x238708u);
    ctx->pc = 0x6DB070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB070u, 0x238700u, 0x238708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238708u;
label_238708:
    // 0x238708: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x238708u;
    {
        const bool branch_taken_0x238708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23870Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238708u;
        // 0x23870c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238708) {
            ctx->pc = 0x238728u;
            goto label_238728;
        }
    }
    ctx->pc = 0x238710u;
label_238710:
    // 0x238710: 0xc08e188  jal         func_238620
    ctx->pc = 0x238710u;
    SET_GPR_U32(ctx, 31, 0x238718u);
    ctx->pc = 0x238714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238710u;
    // 0x238714: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238620u, 0x238710u, 0x238718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238718u;
label_238718:
    // 0x238718: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x238718u;
    {
        const bool branch_taken_0x238718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23871Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238718u;
        // 0x23871c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238718) {
            ctx->pc = 0x238728u;
            goto label_238728;
        }
    }
    ctx->pc = 0x238720u;
label_238720:
    // 0x238720: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x238720u;
    {
        const bool branch_taken_0x238720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238720u;
        // 0x238724: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238720) {
            ctx->pc = 0x23872Cu;
            goto label_23872c;
        }
    }
    ctx->pc = 0x238728u;
label_238728:
    // 0x238728: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x238728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23872c:
    // 0x23872c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23872cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238730: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x238730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238734: 0x3e00008  jr          $ra
    ctx->pc = 0x238734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238734u;
        // 0x238738: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23873Cu;
    // 0x23873c: 0x0  nop
    ctx->pc = 0x23873cu;
    // NOP
}
