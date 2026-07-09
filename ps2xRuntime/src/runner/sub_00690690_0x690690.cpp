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

// Function: sub_00690690
// Address: 0x690690 - 0x690760
void sub_00690690_0x690690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00690690_0x690690");
#endif

    switch (ctx->pc) {
        case 0x6906acu: goto label_6906ac;
        case 0x6906d0u: goto label_6906d0;
        case 0x6906e0u: goto label_6906e0;
        case 0x6906f0u: goto label_6906f0;
        case 0x690720u: goto label_690720;
        case 0x690738u: goto label_690738;
        case 0x690748u: goto label_690748;
        default: break;
    }

    ctx->pc = 0x690690u;

    // 0x690690: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x690690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x690694: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x690694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x690698: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x690698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x69069c: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x69069cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6906a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6906a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6906a4: 0xc176d3c  jal         func_5DB4F0
    ctx->pc = 0x6906A4u;
    SET_GPR_U32(ctx, 31, 0x6906ACu);
    ctx->pc = 0x6906A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6906A4u;
    // 0x6906a8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB4F0u, 0x6906A4u, 0x6906ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6906ACu;
label_6906ac:
    // 0x6906ac: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x6906acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6906b0: 0x0  nop
    ctx->pc = 0x6906b0u;
    // NOP
    // 0x6906b4: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x6906b4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6906b8: 0x0  nop
    ctx->pc = 0x6906b8u;
    // NOP
    // 0x6906bc: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x6906BCu;
    {
        const bool branch_taken_0x6906bc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6906C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6906BCu;
        // 0x6906c0: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6906bc) {
            ctx->pc = 0x6906E8u;
            goto label_6906e8;
        }
    }
    ctx->pc = 0x6906C4u;
    // 0x6906c4: 0x3c10008e  lui         $s0, 0x8E
    ctx->pc = 0x6906c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)142 << 16));
    // 0x6906c8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6906C8u;
    SET_GPR_U32(ctx, 31, 0x6906D0u);
    ctx->pc = 0x6906CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6906C8u;
    // 0x6906cc: 0x2610d778  addiu       $s0, $s0, -0x2888 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6906C8u, 0x6906D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6906D0u;
label_6906d0:
    // 0x6906d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6906d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6906d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6906d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6906d8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6906D8u;
    SET_GPR_U32(ctx, 31, 0x6906E0u);
    ctx->pc = 0x6906DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6906D8u;
    // 0x6906dc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6906D8u, 0x6906E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6906E0u;
label_6906e0:
    // 0x6906e0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x6906E0u;
    {
        const bool branch_taken_0x6906e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6906E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6906E0u;
        // 0x6906e4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6906e0) {
            ctx->pc = 0x69074Cu;
            goto label_69074c;
        }
    }
    ctx->pc = 0x6906E8u;
label_6906e8:
    // 0x6906e8: 0xc1a094a  jal         func_682528
    ctx->pc = 0x6906E8u;
    SET_GPR_U32(ctx, 31, 0x6906F0u);
    ctx->pc = 0x6906ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6906E8u;
    // 0x6906ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682528u, 0x6906E8u, 0x6906F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6906F0u;
label_6906f0:
    // 0x6906f0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x6906f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x6906f4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6906f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6906f8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6906f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6906fc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6906fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x690700: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x690700u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x690704: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x690704u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x690708: 0x0  nop
    ctx->pc = 0x690708u;
    // NOP
    // 0x69070c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x69070Cu;
    {
        const bool branch_taken_0x69070c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x690710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69070Cu;
        // 0x690710: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69070c) {
            ctx->pc = 0x690728u;
            goto label_690728;
        }
    }
    ctx->pc = 0x690714u;
    // 0x690714: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x690714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690718: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x690718u;
    SET_GPR_U32(ctx, 31, 0x690720u);
    ctx->pc = 0x69071Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690718u;
    // 0x69071c: 0x24a58780  addiu       $a1, $a1, -0x7880 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x690718u, 0x690720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690720u;
label_690720:
    // 0x690720: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x690720u;
    {
        const bool branch_taken_0x690720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x690724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690720u;
        // 0x690724: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x690720) {
            ctx->pc = 0x69074Cu;
            goto label_69074c;
        }
    }
    ctx->pc = 0x690728u;
label_690728:
    // 0x690728: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x690728u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x69072c: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x69072cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x690730: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x690730u;
    SET_GPR_U32(ctx, 31, 0x690738u);
    ctx->pc = 0x690734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690730u;
    // 0x690734: 0x26108678  addiu       $s0, $s0, -0x7988 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x690730u, 0x690738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690738u;
label_690738:
    // 0x690738: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x690738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69073c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x69073cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x690740: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x690740u;
    SET_GPR_U32(ctx, 31, 0x690748u);
    ctx->pc = 0x690744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690740u;
    // 0x690744: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x690740u, 0x690748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690748u;
label_690748:
    // 0x690748: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x690748u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_69074c:
    // 0x69074c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x69074cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x690750: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x690750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x690754: 0x3e00008  jr          $ra
    ctx->pc = 0x690754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x690758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690754u;
        // 0x690758: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x690754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69075Cu;
    // 0x69075c: 0x0  nop
    ctx->pc = 0x69075cu;
    // NOP
}
