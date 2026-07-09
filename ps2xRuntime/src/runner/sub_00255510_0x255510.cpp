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

// Function: sub_00255510
// Address: 0x255510 - 0x255600
void sub_00255510_0x255510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255510_0x255510");
#endif

    switch (ctx->pc) {
        case 0x255570u: goto label_255570;
        case 0x255594u: goto label_255594;
        case 0x2555a8u: goto label_2555a8;
        case 0x2555b0u: goto label_2555b0;
        case 0x2555d0u: goto label_2555d0;
        default: break;
    }

    ctx->pc = 0x255510u;

    // 0x255510: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x255510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x255514: 0x8f82e720  lw          $v0, -0x18E0($gp)
    ctx->pc = 0x255514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960928)));
    // 0x255518: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x255518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x25551c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x25551cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255520: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x255520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x255524: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x255524u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255528: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x255528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x25552c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25552cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x255530: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x255530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x255534: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x255534u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x255538: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x255538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x25553c: 0x24a54320  addiu       $a1, $a1, 0x4320
    ctx->pc = 0x25553cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17184));
    // 0x255540: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x255540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x255544: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x255544u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255548: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x255548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x25554c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x25554cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255550: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x255550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x255554: 0x24460004  addiu       $a2, $v0, 0x4
    ctx->pc = 0x255554u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x255558: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x255558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x25555c: 0x27a90040  addiu       $t1, $sp, 0x40
    ctx->pc = 0x25555cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x255560: 0xa4440008  sh          $a0, 0x8($v0)
    ctx->pc = 0x255560u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x255564: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x255564u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x255568: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x255568u;
    SET_GPR_U32(ctx, 31, 0x255570u);
    ctx->pc = 0x25556Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255568u;
    // 0x25556c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x255568u, 0x255570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255570u;
label_255570:
    // 0x255570: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x255570u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x255574: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x255574u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x255578: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x255578u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25557c: 0x24c6bcf0  addiu       $a2, $a2, -0x4310
    ctx->pc = 0x25557cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950128));
    // 0x255580: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x255580u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255584: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x255584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255588: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x255588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x25558c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x25558Cu;
    SET_GPR_U32(ctx, 31, 0x255594u);
    ctx->pc = 0x255590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25558Cu;
    // 0x255590: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x25558Cu, 0x255594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255594u;
label_255594:
    // 0x255594: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x255594u;
    {
        const bool branch_taken_0x255594 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x255598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255594u;
        // 0x255598: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255594) {
            ctx->pc = 0x2555A8u;
            goto label_2555a8;
        }
    }
    ctx->pc = 0x25559Cu;
    // 0x25559c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25559cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2555a0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2555A0u;
    SET_GPR_U32(ctx, 31, 0x2555A8u);
    ctx->pc = 0x2555A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2555A0u;
    // 0x2555a4: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2555A0u, 0x2555A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2555A8u;
label_2555a8:
    // 0x2555a8: 0xc0887ac  jal         func_221EB0
    ctx->pc = 0x2555A8u;
    SET_GPR_U32(ctx, 31, 0x2555B0u);
    ctx->pc = 0x2555ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2555A8u;
    // 0x2555ac: 0x27a40044  addiu       $a0, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221EB0u, 0x2555A8u, 0x2555B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2555B0u;
label_2555b0:
    // 0x2555b0: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x2555b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2555b4: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x2555b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x2555b8: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2555B8u;
    {
        const bool branch_taken_0x2555b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2555b8) {
            ctx->pc = 0x2555C8u;
            goto label_2555c8;
        }
    }
    ctx->pc = 0x2555C0u;
    // 0x2555c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2555C0u;
    {
        const bool branch_taken_0x2555c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2555C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2555C0u;
        // 0x2555c4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2555c0) {
            ctx->pc = 0x2555D4u;
            goto label_2555d4;
        }
    }
    ctx->pc = 0x2555C8u;
label_2555c8:
    // 0x2555c8: 0xc0886f8  jal         func_221BE0
    ctx->pc = 0x2555C8u;
    SET_GPR_U32(ctx, 31, 0x2555D0u);
    ctx->pc = 0x221BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221BE0u, 0x2555C8u, 0x2555D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2555D0u;
label_2555d0:
    // 0x2555d0: 0x2980b  movn        $s3, $zero, $v0
    ctx->pc = 0x2555d0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_2555d4:
    // 0x2555d4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x2555d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2555d8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x2555d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2555dc: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x2555dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2555e0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x2555e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2555e4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x2555e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2555e8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x2555e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2555ec: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2555ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2555f0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2555f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2555f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2555F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2555F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2555F4u;
        // 0x2555f8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2555F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2555FCu;
    // 0x2555fc: 0x0  nop
    ctx->pc = 0x2555fcu;
    // NOP
}
