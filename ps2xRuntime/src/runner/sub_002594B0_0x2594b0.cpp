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

// Function: sub_002594B0
// Address: 0x2594b0 - 0x259578
void sub_002594B0_0x2594b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002594B0_0x2594b0");
#endif

    switch (ctx->pc) {
        case 0x2594f0u: goto label_2594f0;
        case 0x259518u: goto label_259518;
        case 0x25953cu: goto label_25953c;
        case 0x259554u: goto label_259554;
        default: break;
    }

    ctx->pc = 0x2594b0u;

    // 0x2594b0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2594b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2594b4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2594b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2594b8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2594b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2594bc: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x2594bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2594c0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2594c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2594c4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2594c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x2594c8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2594c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2594cc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2594ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2594d0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2594d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x2594d4: 0x24a51cf0  addiu       $a1, $a1, 0x1CF0
    ctx->pc = 0x2594d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7408));
    // 0x2594d8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2594d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x2594dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2594dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2594e0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2594e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2594e4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2594e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2594e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2594E8u;
    SET_GPR_U32(ctx, 31, 0x2594F0u);
    ctx->pc = 0x2594ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2594E8u;
    // 0x2594ec: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2594E8u, 0x2594F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2594F0u;
label_2594f0:
    // 0x2594f0: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2594F0u;
    {
        const bool branch_taken_0x2594f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2594F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2594F0u;
        // 0x2594f4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2594f0) {
            ctx->pc = 0x259558u;
            goto label_259558;
        }
    }
    ctx->pc = 0x2594F8u;
    // 0x2594f8: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x2594f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2594fc: 0x8fa80040  lw          $t0, 0x40($sp)
    ctx->pc = 0x2594fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x259500: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x259500u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x259504: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x259504u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259508: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x259508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25950c: 0x24a51d18  addiu       $a1, $a1, 0x1D18
    ctx->pc = 0x25950cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7448));
    // 0x259510: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x259510u;
    SET_GPR_U32(ctx, 31, 0x259518u);
    ctx->pc = 0x259514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259510u;
    // 0x259514: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x259510u, 0x259518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259518u;
label_259518:
    // 0x259518: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x259518u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x25951c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x25951cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x259520: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x259520u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259524: 0x24c6bcf0  addiu       $a2, $a2, -0x4310
    ctx->pc = 0x259524u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950128));
    // 0x259528: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x259528u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25952c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25952cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259530: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x259530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x259534: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x259534u;
    SET_GPR_U32(ctx, 31, 0x25953Cu);
    ctx->pc = 0x259538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259534u;
    // 0x259538: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x259534u, 0x25953Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25953Cu;
label_25953c:
    // 0x25953c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25953Cu;
    {
        const bool branch_taken_0x25953c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x259540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25953Cu;
        // 0x259540: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25953c) {
            ctx->pc = 0x259558u;
            goto label_259558;
        }
    }
    ctx->pc = 0x259544u;
    // 0x259544: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x259544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259548: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x259548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25954c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x25954Cu;
    SET_GPR_U32(ctx, 31, 0x259554u);
    ctx->pc = 0x259550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25954Cu;
    // 0x259550: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x25954Cu, 0x259554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259554u;
label_259554:
    // 0x259554: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x259554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_259558:
    // 0x259558: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x259558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x25955c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x25955cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x259560: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x259560u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x259564: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x259564u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x259568: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x259568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25956c: 0x3e00008  jr          $ra
    ctx->pc = 0x25956Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25956Cu;
        // 0x259570: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25956Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259574u;
    // 0x259574: 0x0  nop
    ctx->pc = 0x259574u;
    // NOP
}
