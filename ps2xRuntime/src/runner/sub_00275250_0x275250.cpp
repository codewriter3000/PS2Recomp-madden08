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

// Function: sub_00275250
// Address: 0x275250 - 0x275338
void sub_00275250_0x275250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00275250_0x275250");
#endif

    switch (ctx->pc) {
        case 0x2752acu: goto label_2752ac;
        case 0x2752c0u: goto label_2752c0;
        case 0x2752c8u: goto label_2752c8;
        case 0x2752e0u: goto label_2752e0;
        case 0x2752e8u: goto label_2752e8;
        case 0x2752f4u: goto label_2752f4;
        case 0x2752fcu: goto label_2752fc;
        case 0x275304u: goto label_275304;
        case 0x27530cu: goto label_27530c;
        case 0x275314u: goto label_275314;
        case 0x27531cu: goto label_27531c;
        case 0x275324u: goto label_275324;
        default: break;
    }

    ctx->pc = 0x275250u;

    // 0x275250: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x275250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x275254: 0x8f82f0b0  lw          $v0, -0xF50($gp)
    ctx->pc = 0x275254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963376)));
    // 0x275258: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x275258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x27525c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x27525cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275260: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x275260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x275264: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x275264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275268: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x275268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x27526c: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x27526cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x275270: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x275270u;
    {
        const bool branch_taken_0x275270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x275274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275270u;
        // 0x275274: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275270) {
            ctx->pc = 0x275324u;
            goto label_275324;
        }
    }
    ctx->pc = 0x275278u;
    // 0x275278: 0x8f83f0b8  lw          $v1, -0xF48($gp)
    ctx->pc = 0x275278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963384)));
    // 0x27527c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x27527cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x275280: 0x24425620  addiu       $v0, $v0, 0x5620
    ctx->pc = 0x275280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22048));
    // 0x275284: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x275284u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x275288: 0x67182b  sltu        $v1, $v1, $a3
    ctx->pc = 0x275288u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x27528c: 0x24a5f438  addiu       $a1, $a1, -0xBC8
    ctx->pc = 0x27528cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964280));
    // 0x275290: 0xe33823  subu        $a3, $a3, $v1
    ctx->pc = 0x275290u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x275294: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x275294u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275298: 0xa4470004  sh          $a3, 0x4($v0)
    ctx->pc = 0x275298u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 7));
    // 0x27529c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27529cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2752a0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2752a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2752a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2752A4u;
    SET_GPR_U32(ctx, 31, 0x2752ACu);
    ctx->pc = 0x2752A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2752A4u;
    // 0x2752a8: 0x37a80004  ori         $t0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2752A4u, 0x2752ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2752ACu;
label_2752ac:
    // 0x2752ac: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x2752acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2752b0: 0x5043001d  beql        $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x2752B0u;
    {
        const bool branch_taken_0x2752b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2752b0) {
            ctx->pc = 0x2752B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2752B0u;
            // 0x2752b4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x275328u;
            goto label_275328;
        }
    }
    ctx->pc = 0x2752B8u;
    // 0x2752b8: 0xc1b2654  jal         func_6C9950
    ctx->pc = 0x2752B8u;
    SET_GPR_U32(ctx, 31, 0x2752C0u);
    ctx->pc = 0x6C9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9950u, 0x2752B8u, 0x2752C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2752C0u;
label_2752c0:
    // 0x2752c0: 0xc1b26f0  jal         func_6C9BC0
    ctx->pc = 0x2752C0u;
    SET_GPR_U32(ctx, 31, 0x2752C8u);
    ctx->pc = 0x2752C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2752C0u;
    // 0x2752c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9BC0u, 0x2752C0u, 0x2752C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2752C8u;
label_2752c8:
    // 0x2752c8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2752c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2752cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2752ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2752d0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2752d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2752d4: 0x24a5f468  addiu       $a1, $a1, -0xB98
    ctx->pc = 0x2752d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964328));
    // 0x2752d8: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x2752D8u;
    SET_GPR_U32(ctx, 31, 0x2752E0u);
    ctx->pc = 0x2752DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2752D8u;
    // 0x2752dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x2752D8u, 0x2752E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2752E0u;
label_2752e0:
    // 0x2752e0: 0xc1b1f60  jal         func_6C7D80
    ctx->pc = 0x2752E0u;
    SET_GPR_U32(ctx, 31, 0x2752E8u);
    ctx->pc = 0x6C7D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7D80u, 0x2752E0u, 0x2752E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2752E8u;
label_2752e8:
    // 0x2752e8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2752e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2752ec: 0xc074298  jal         func_1D0A60
    ctx->pc = 0x2752ECu;
    SET_GPR_U32(ctx, 31, 0x2752F4u);
    ctx->pc = 0x2752F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2752ECu;
    // 0x2752f0: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0A60u, 0x2752ECu, 0x2752F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2752F4u;
label_2752f4:
    // 0x2752f4: 0xc1b26f0  jal         func_6C9BC0
    ctx->pc = 0x2752F4u;
    SET_GPR_U32(ctx, 31, 0x2752FCu);
    ctx->pc = 0x2752F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2752F4u;
    // 0x2752f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9BC0u, 0x2752F4u, 0x2752FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2752FCu;
label_2752fc:
    // 0x2752fc: 0xc09d346  jal         func_274D18
    ctx->pc = 0x2752FCu;
    SET_GPR_U32(ctx, 31, 0x275304u);
    ctx->pc = 0x275300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2752FCu;
    // 0x275300: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274D18u, 0x2752FCu, 0x275304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275304u;
label_275304:
    // 0x275304: 0xc09d404  jal         func_275010
    ctx->pc = 0x275304u;
    SET_GPR_U32(ctx, 31, 0x27530Cu);
    ctx->pc = 0x275010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x275010u, 0x275304u, 0x27530Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27530Cu;
label_27530c:
    // 0x27530c: 0xc09d394  jal         func_274E50
    ctx->pc = 0x27530Cu;
    SET_GPR_U32(ctx, 31, 0x275314u);
    ctx->pc = 0x275310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27530Cu;
    // 0x275310: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274E50u, 0x27530Cu, 0x275314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275314u;
label_275314:
    // 0x275314: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x275314u;
    SET_GPR_U32(ctx, 31, 0x27531Cu);
    ctx->pc = 0x275318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275314u;
    // 0x275318: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x275314u, 0x27531Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27531Cu;
label_27531c:
    // 0x27531c: 0xc1b2664  jal         func_6C9990
    ctx->pc = 0x27531Cu;
    SET_GPR_U32(ctx, 31, 0x275324u);
    ctx->pc = 0x6C9990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9990u, 0x27531Cu, 0x275324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275324u;
label_275324:
    // 0x275324: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x275324u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_275328:
    // 0x275328: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x275328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27532c: 0x3e00008  jr          $ra
    ctx->pc = 0x27532Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x275330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27532Cu;
        // 0x275330: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27532Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x275334u;
    // 0x275334: 0x0  nop
    ctx->pc = 0x275334u;
    // NOP
}
