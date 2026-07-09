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

// Function: sub_006A9438
// Address: 0x6a9438 - 0x6a9540
void sub_006A9438_0x6a9438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A9438_0x6a9438");
#endif

    switch (ctx->pc) {
        case 0x6a94acu: goto label_6a94ac;
        case 0x6a94e4u: goto label_6a94e4;
        case 0x6a9500u: goto label_6a9500;
        default: break;
    }

    ctx->pc = 0x6a9438u;

    // 0x6a9438: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6a9438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6a943c: 0x8f82b588  lw          $v0, -0x4A78($gp)
    ctx->pc = 0x6a943cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948232)));
    // 0x6a9440: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6a9440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6a9444: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x6a9444u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9448: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6a9448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6a944c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6a944cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9450: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6a9450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6a9454: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x6a9454u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a9458: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6a9458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6a945c: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x6a945cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6a9460: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6a9460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6a9464: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x6A9464u;
    {
        const bool branch_taken_0x6a9464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9464u;
        // 0x6a9468: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9464) {
            ctx->pc = 0x6A9508u;
            goto label_6a9508;
        }
    }
    ctx->pc = 0x6A946Cu;
    // 0x6a946c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6a946cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6a9470: 0x48880  sll         $s1, $a0, 2
    ctx->pc = 0x6a9470u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6a9474: 0x2442be88  addiu       $v0, $v0, -0x4178
    ctx->pc = 0x6a9474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950536));
    // 0x6a9478: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x6a9478u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x6a947c: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x6a947cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x6a9480: 0x24c6bf40  addiu       $a2, $a2, -0x40C0
    ctx->pc = 0x6a9480u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950720));
    // 0x6a9484: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x6a9484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6a9488: 0x580c0  sll         $s0, $a1, 3
    ctx->pc = 0x6a9488u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x6a948c: 0xa4c30004  sh          $v1, 0x4($a2)
    ctx->pc = 0x6a948cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x6a9490: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a9490u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a9494: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x6a9494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6a9498: 0x24a520b8  addiu       $a1, $a1, 0x20B8
    ctx->pc = 0x6a9498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8376));
    // 0x6a949c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x6a949cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6a94a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a94a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a94a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A94A4u;
    SET_GPR_U32(ctx, 31, 0x6A94ACu);
    ctx->pc = 0x6A94A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A94A4u;
    // 0x6a94a8: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A94A4u, 0x6A94ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A94ACu;
label_6a94ac:
    // 0x6a94ac: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x6a94acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6a94b0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x6a94b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6a94b4: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6a94b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6a94b8: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x6a94b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x6a94bc: 0x2484aa00  addiu       $a0, $a0, -0x5600
    ctx->pc = 0x6a94bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945280));
    // 0x6a94c0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6a94c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6a94c4: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x6a94c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6a94c8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6a94c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6a94cc: 0x90430008  lbu         $v1, 0x8($v0)
    ctx->pc = 0x6a94ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6a94d0: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6A94D0u;
    {
        const bool branch_taken_0x6a94d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A94D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A94D0u;
        // 0x6a94d4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a94d0) {
            ctx->pc = 0x6A94ECu;
            goto label_6a94ec;
        }
    }
    ctx->pc = 0x6A94D8u;
    // 0x6a94d8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6a94d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a94dc: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x6A94DCu;
    SET_GPR_U32(ctx, 31, 0x6A94E4u);
    ctx->pc = 0x6A94E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A94DCu;
    // 0x6a94e0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x6A94DCu, 0x6A94E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A94E4u;
label_6a94e4:
    // 0x6a94e4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6A94E4u;
    {
        const bool branch_taken_0x6a94e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A94E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A94E4u;
        // 0x6a94e8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a94e4) {
            ctx->pc = 0x6A9524u;
            goto label_6a9524;
        }
    }
    ctx->pc = 0x6A94ECu;
label_6a94ec:
    // 0x6a94ec: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6a94ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6a94f0: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x6a94f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a94f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6a94f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a94f8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A94F8u;
    SET_GPR_U32(ctx, 31, 0x6A9500u);
    ctx->pc = 0x6A94FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A94F8u;
    // 0x6a94fc: 0x24a58ce0  addiu       $a1, $a1, -0x7320 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A94F8u, 0x6A9500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A9500u;
label_6a9500:
    // 0x6a9500: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6A9500u;
    {
        const bool branch_taken_0x6a9500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A9504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9500u;
        // 0x6a9504: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a9500) {
            ctx->pc = 0x6A9524u;
            goto label_6a9524;
        }
    }
    ctx->pc = 0x6A9508u;
label_6a9508:
    // 0x6a9508: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6a9508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6a950c: 0x24468d08  addiu       $a2, $v0, -0x72F8
    ctx->pc = 0x6a950cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937864));
    // 0x6a9510: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x6a9510u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x908D08u));
    // 0x6a9514: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x6a9514u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x908D09u));
    // 0x6a9518: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x6a9518u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6a951c: 0xa2440001  sb          $a0, 0x1($s2)
    ctx->pc = 0x6a951cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x6a9520: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6a9520u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6a9524:
    // 0x6a9524: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6a9524u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a9528: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6a9528u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a952c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6a952cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a9530: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a9530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a9534: 0x3e00008  jr          $ra
    ctx->pc = 0x6A9534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A9538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A9534u;
        // 0x6a9538: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A9534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A953Cu;
    // 0x6a953c: 0x0  nop
    ctx->pc = 0x6a953cu;
    // NOP
}
