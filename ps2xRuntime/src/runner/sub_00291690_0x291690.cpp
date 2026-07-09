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

// Function: sub_00291690
// Address: 0x291690 - 0x291730
void sub_00291690_0x291690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00291690_0x291690");
#endif

    switch (ctx->pc) {
        case 0x2916e0u: goto label_2916e0;
        case 0x291700u: goto label_291700;
        case 0x291710u: goto label_291710;
        default: break;
    }

    ctx->pc = 0x291690u;

    // 0x291690: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x291690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x291694: 0x9782f8b8  lhu         $v0, -0x748($gp)
    ctx->pc = 0x291694u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965432)));
    // 0x291698: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x291698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x29169c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x29169cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2916a0: 0x241203ff  addiu       $s2, $zero, 0x3FF
    ctx->pc = 0x2916a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2916a4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2916a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2916a8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2916a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2916ac: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2916acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2916b0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2916b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2916b4: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x2916b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2916b8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2916B8u;
    {
        const bool branch_taken_0x2916b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2916BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2916B8u;
        // 0x2916bc: 0xafb20020  sw          $s2, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2916b8) {
            ctx->pc = 0x291710u;
            goto label_291710;
        }
    }
    ctx->pc = 0x2916C0u;
    // 0x2916c0: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2916c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2916c4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2916c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2916c8: 0x24c65c30  addiu       $a2, $a2, 0x5C30
    ctx->pc = 0x2916c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 23600));
    // 0x2916cc: 0x24a560c8  addiu       $a1, $a1, 0x60C8
    ctx->pc = 0x2916ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24776));
    // 0x2916d0: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x2916d0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x885C34u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885C34u, _value); } while (0);
    // 0x2916d4: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x2916d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2916d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2916D8u;
    SET_GPR_U32(ctx, 31, 0x2916E0u);
    ctx->pc = 0x2916DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2916D8u;
    // 0x2916dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2916D8u, 0x2916E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2916E0u;
label_2916e0:
    // 0x2916e0: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x2916E0u;
    {
        const bool branch_taken_0x2916e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2916E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2916E0u;
        // 0x2916e4: 0x8fa70020  lw          $a3, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2916e0) {
            ctx->pc = 0x291710u;
            goto label_291710;
        }
    }
    ctx->pc = 0x2916E8u;
    // 0x2916e8: 0x10f20009  beq         $a3, $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x2916E8u;
    {
        const bool branch_taken_0x2916e8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 18));
        ctx->pc = 0x2916ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2916E8u;
        // 0x2916ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2916e8) {
            ctx->pc = 0x291710u;
            goto label_291710;
        }
    }
    ctx->pc = 0x2916F0u;
    // 0x2916f0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2916f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2916f4: 0x24a561d0  addiu       $a1, $a1, 0x61D0
    ctx->pc = 0x2916f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25040));
    // 0x2916f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2916F8u;
    SET_GPR_U32(ctx, 31, 0x291700u);
    ctx->pc = 0x2916FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2916F8u;
    // 0x2916fc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2916F8u, 0x291700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291700u;
label_291700:
    // 0x291700: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x291700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291704: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x291704u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291708: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x291708u;
    SET_GPR_U32(ctx, 31, 0x291710u);
    ctx->pc = 0x29170Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291708u;
    // 0x29170c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x291708u, 0x291710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291710u;
label_291710:
    // 0x291710: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x291710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x291714: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x291714u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x291718: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x291718u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29171c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x29171cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x291720: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x291720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x291724: 0x3e00008  jr          $ra
    ctx->pc = 0x291724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x291728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291724u;
        // 0x291728: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x291724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29172Cu;
    // 0x29172c: 0x0  nop
    ctx->pc = 0x29172cu;
    // NOP
}
