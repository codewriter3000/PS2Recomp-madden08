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

// Function: sub_0057B9E8
// Address: 0x57b9e8 - 0x57bcc8
void sub_0057B9E8_0x57b9e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057B9E8_0x57b9e8");
#endif

    switch (ctx->pc) {
        case 0x57ba38u: goto label_57ba38;
        case 0x57ba44u: goto label_57ba44;
        case 0x57ba50u: goto label_57ba50;
        case 0x57ba64u: goto label_57ba64;
        case 0x57ba74u: goto label_57ba74;
        case 0x57ba90u: goto label_57ba90;
        case 0x57baacu: goto label_57baac;
        case 0x57bac8u: goto label_57bac8;
        case 0x57bae4u: goto label_57bae4;
        case 0x57bb00u: goto label_57bb00;
        case 0x57bb08u: goto label_57bb08;
        case 0x57bb50u: goto label_57bb50;
        case 0x57bb6cu: goto label_57bb6c;
        case 0x57bb80u: goto label_57bb80;
        case 0x57bbb8u: goto label_57bbb8;
        case 0x57bc1cu: goto label_57bc1c;
        case 0x57bc58u: goto label_57bc58;
        case 0x57bc78u: goto label_57bc78;
        case 0x57bc84u: goto label_57bc84;
        case 0x57bcacu: goto label_57bcac;
        case 0x57bcb4u: goto label_57bcb4;
        default: break;
    }

    ctx->pc = 0x57b9e8u;

label_57b9e8:
    // 0x57b9e8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x57b9e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x57b9ec: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x57b9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x57b9f0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x57b9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x57b9f4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x57b9f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x57b9f8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x57b9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x57b9fc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x57b9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x57ba00: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x57ba00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x57ba04: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x57ba04u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ba08: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x57ba08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x57ba0c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x57ba0cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ba10: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x57ba10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x57ba14: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x57ba14u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ba18: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x57ba18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x57ba1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x57ba1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ba20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57ba20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57ba24: 0x26b0086c  addiu       $s0, $s5, 0x86C
    ctx->pc = 0x57ba24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 2156));
    // 0x57ba28: 0x26be01b8  addiu       $fp, $s5, 0x1B8
    ctx->pc = 0x57ba28u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 21), 440));
    // 0x57ba2c: 0x241700ff  addiu       $s7, $zero, 0xFF
    ctx->pc = 0x57ba2cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x57ba30: 0xc204876  jal         func_8121D8
    ctx->pc = 0x57BA30u;
    SET_GPR_U32(ctx, 31, 0x57BA38u);
    ctx->pc = 0x57BA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BA30u;
    // 0x57ba34: 0x8ea401b4  lw          $a0, 0x1B4($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 436)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x57BA30u, 0x57BA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BA38u;
label_57ba38:
    // 0x57ba38: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x57ba38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ba3c: 0xc1dda12  jal         func_776848
    ctx->pc = 0x57BA3Cu;
    SET_GPR_U32(ctx, 31, 0x57BA44u);
    ctx->pc = 0x57BA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BA3Cu;
    // 0x57ba40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776848u, 0x57BA3Cu, 0x57BA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BA44u;
label_57ba44:
    // 0x57ba44: 0x8ec40014  lw          $a0, 0x14($s6)
    ctx->pc = 0x57ba44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 20)));
    // 0x57ba48: 0xc1dda0c  jal         func_776830
    ctx->pc = 0x57BA48u;
    SET_GPR_U32(ctx, 31, 0x57BA50u);
    ctx->pc = 0x57BA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BA48u;
    // 0x57ba4c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776830u, 0x57BA48u, 0x57BA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BA50u;
label_57ba50:
    // 0x57ba50: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x57ba50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ba54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57ba54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ba58: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x57ba58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ba5c: 0xc204d0c  jal         func_813430
    ctx->pc = 0x57BA5Cu;
    SET_GPR_U32(ctx, 31, 0x57BA64u);
    ctx->pc = 0x57BA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BA5Cu;
    // 0x57ba60: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813430u, 0x57BA5Cu, 0x57BA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BA64u;
label_57ba64:
    // 0x57ba64: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x57ba64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ba68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57ba68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ba6c: 0xc204d0c  jal         func_813430
    ctx->pc = 0x57BA6Cu;
    SET_GPR_U32(ctx, 31, 0x57BA74u);
    ctx->pc = 0x57BA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BA6Cu;
    // 0x57ba70: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813430u, 0x57BA6Cu, 0x57BA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BA74u;
label_57ba74:
    // 0x57ba74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57ba74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ba78: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x57ba78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x57ba7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57ba7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ba80: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x57ba80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ba84: 0x2408003f  addiu       $t0, $zero, 0x3F
    ctx->pc = 0x57ba84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x57ba88: 0xc205080  jal         func_814200
    ctx->pc = 0x57BA88u;
    SET_GPR_U32(ctx, 31, 0x57BA90u);
    ctx->pc = 0x57BA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BA88u;
    // 0x57ba8c: 0x2409003f  addiu       $t1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814200u, 0x57BA88u, 0x57BA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BA90u;
label_57ba90:
    // 0x57ba90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57ba90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ba94: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x57ba94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57ba98: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57ba98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ba9c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x57ba9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57baa0: 0x2408003f  addiu       $t0, $zero, 0x3F
    ctx->pc = 0x57baa0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x57baa4: 0xc205080  jal         func_814200
    ctx->pc = 0x57BAA4u;
    SET_GPR_U32(ctx, 31, 0x57BAACu);
    ctx->pc = 0x57BAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BAA4u;
    // 0x57baa8: 0x2409003f  addiu       $t1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814200u, 0x57BAA4u, 0x57BAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BAACu;
label_57baac:
    // 0x57baac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57baacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bab0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x57bab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x57bab4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x57bab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57bab8: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x57bab8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x57babc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x57babcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bac0: 0xc2050a8  jal         func_8142A0
    ctx->pc = 0x57BAC0u;
    SET_GPR_U32(ctx, 31, 0x57BAC8u);
    ctx->pc = 0x57BAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BAC0u;
    // 0x57bac4: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8142A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8142A0u, 0x57BAC0u, 0x57BAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BAC8u;
label_57bac8:
    // 0x57bac8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57bac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bacc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x57baccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57bad0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x57bad0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57bad4: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x57bad4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x57bad8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x57bad8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57badc: 0xc2050a8  jal         func_8142A0
    ctx->pc = 0x57BADCu;
    SET_GPR_U32(ctx, 31, 0x57BAE4u);
    ctx->pc = 0x57BAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BADCu;
    // 0x57bae0: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8142A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8142A0u, 0x57BADCu, 0x57BAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BAE4u;
label_57bae4:
    // 0x57bae4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57bae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bae8: 0x26670280  addiu       $a3, $s3, 0x280
    ctx->pc = 0x57bae8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 640));
    // 0x57baec: 0x26480480  addiu       $t0, $s2, 0x480
    ctx->pc = 0x57baecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 1152));
    // 0x57baf0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x57baf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57baf4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57baf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57baf8: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x57BAF8u;
    SET_GPR_U32(ctx, 31, 0x57BB00u);
    ctx->pc = 0x57BAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BAF8u;
    // 0x57bafc: 0x24090006  addiu       $t1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x57BAF8u, 0x57BB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BB00u;
label_57bb00:
    // 0x57bb00: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x57bb00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x57bb04: 0x2e820015  sltiu       $v0, $s4, 0x15
    ctx->pc = 0x57bb04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
label_57bb08:
    // 0x57bb08: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x57BB08u;
    {
        const bool branch_taken_0x57bb08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57BB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57BB08u;
        // 0x57bb0c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57bb08) {
            ctx->pc = 0x57BB98u;
            goto label_57bb98;
        }
    }
    ctx->pc = 0x57BB10u;
    // 0x57bb10: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x57bb10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x57bb14: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x57bb14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x57bb18: 0x24427900  addiu       $v0, $v0, 0x7900
    ctx->pc = 0x57bb18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30976));
    // 0x57bb1c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x57bb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x57bb20: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x57bb20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x57bb24: 0x800008  jr          $a0
    ctx->pc = 0x57BB24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x57BB2Cu: goto label_57bb2c;
            case 0x57BB38u: goto label_57bb38;
            case 0x57BB58u: goto label_57bb58;
            case 0x57BB74u: goto label_57bb74;
            case 0x57BB84u: goto label_57bb84;
            case 0x57BB90u: goto label_57bb90;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57BB24u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x57BB2Cu;
label_57bb2c:
    // 0x57bb2c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x57bb2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bb30: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x57BB30u;
    {
        const bool branch_taken_0x57bb30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57BB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57BB30u;
        // 0x57bb34: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57bb30) {
            ctx->pc = 0x57BB98u;
            goto label_57bb98;
        }
    }
    ctx->pc = 0x57BB38u;
label_57bb38:
    // 0x57bb38: 0x2690fffb  addiu       $s0, $s4, -0x5
    ctx->pc = 0x57bb38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967291));
    // 0x57bb3c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x57bb3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bb40: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x57bb40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bb44: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x57bb44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bb48: 0xc15ed9a  jal         func_57B668
    ctx->pc = 0x57BB48u;
    SET_GPR_U32(ctx, 31, 0x57BB50u);
    ctx->pc = 0x57BB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BB48u;
    // 0x57bb4c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57B668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57B668u, 0x57BB48u, 0x57BB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BB50u;
label_57bb50:
    // 0x57bb50: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x57BB50u;
    {
        const bool branch_taken_0x57bb50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57BB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57BB50u;
        // 0x57bb54: 0x240400d4  addiu       $a0, $zero, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57bb50) {
            ctx->pc = 0x57BB9Cu;
            goto label_57bb9c;
        }
    }
    ctx->pc = 0x57BB58u;
label_57bb58:
    // 0x57bb58: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x57bb58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bb5c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x57bb5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bb60: 0x2686fff6  addiu       $a2, $s4, -0xA
    ctx->pc = 0x57bb60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967286));
    // 0x57bb64: 0xc15ec8a  jal         func_57B228
    ctx->pc = 0x57BB64u;
    SET_GPR_U32(ctx, 31, 0x57BB6Cu);
    ctx->pc = 0x57BB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BB64u;
    // 0x57bb68: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57B228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57B228u, 0x57BB64u, 0x57BB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BB6Cu;
label_57bb6c:
    // 0x57bb6c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x57BB6Cu;
    {
        const bool branch_taken_0x57bb6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57BB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57BB6Cu;
        // 0x57bb70: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57bb6c) {
            ctx->pc = 0x57BB98u;
            goto label_57bb98;
        }
    }
    ctx->pc = 0x57BB74u;
label_57bb74:
    // 0x57bb74: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x57bb74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bb78: 0xc15ee2e  jal         func_57B8B8
    ctx->pc = 0x57BB78u;
    SET_GPR_U32(ctx, 31, 0x57BB80u);
    ctx->pc = 0x57BB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BB78u;
    // 0x57bb7c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57B8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57B8B8u, 0x57BB78u, 0x57BB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BB80u;
label_57bb80:
    // 0x57bb80: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x57bb80u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_57bb84:
    // 0x57bb84: 0x2e0882d  daddu       $s1, $s7, $zero
    ctx->pc = 0x57bb84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bb88: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x57BB88u;
    {
        const bool branch_taken_0x57bb88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57BB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57BB88u;
        // 0x57bb8c: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57bb88) {
            ctx->pc = 0x57BB98u;
            goto label_57bb98;
        }
    }
    ctx->pc = 0x57BB90u;
label_57bb90:
    // 0x57bb90: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x57bb90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bb94: 0x24100007  addiu       $s0, $zero, 0x7
    ctx->pc = 0x57bb94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_57bb98:
    // 0x57bb98: 0x240400d4  addiu       $a0, $zero, 0xD4
    ctx->pc = 0x57bb98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
label_57bb9c:
    // 0x57bb9c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x57bb9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bba0: 0x2041018  mult        $v0, $s0, $a0
    ctx->pc = 0x57bba0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x57bba4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x57bba4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bba8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x57bba8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x57bbac: 0x5e2021  addu        $a0, $v0, $fp
    ctx->pc = 0x57bbacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x57bbb0: 0xc204702  jal         func_811C08
    ctx->pc = 0x57BBB0u;
    SET_GPR_U32(ctx, 31, 0x57BBB8u);
    ctx->pc = 0x57BBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BBB0u;
    // 0x57bbb4: 0x24840018  addiu       $a0, $a0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x57BBB0u, 0x57BBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BBB8u;
label_57bbb8:
    // 0x57bbb8: 0x2e820015  sltiu       $v0, $s4, 0x15
    ctx->pc = 0x57bbb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x57bbbc: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x57BBBCu;
    {
        const bool branch_taken_0x57bbbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57BBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57BBBCu;
        // 0x57bbc0: 0x241100ff  addiu       $s1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57bbbc) {
            ctx->pc = 0x57BB08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57bb08;
        }
    }
    ctx->pc = 0x57BBC4u;
    // 0x57bbc4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x57bbc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x57bbc8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x57bbc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x57bbcc: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x57bbccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x57bbd0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x57bbd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x57bbd4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x57bbd4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x57bbd8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x57bbd8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x57bbdc: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x57bbdcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57bbe0: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x57bbe0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57bbe4: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x57bbe4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57bbe8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57bbe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57bbec: 0x3e00008  jr          $ra
    ctx->pc = 0x57BBECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57BBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57BBECu;
        // 0x57bbf0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57BBECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57BBF4u;
    // 0x57bbf4: 0x0  nop
    ctx->pc = 0x57bbf4u;
    // NOP
    // 0x57bbf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57bbf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57bbfc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57bbfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bc00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57bc00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57bc04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57bc04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57bc08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x57bc08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bc0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57bc0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57bc10: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x57bc10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bc14: 0xc16077a  jal         func_581DE8
    ctx->pc = 0x57BC14u;
    SET_GPR_U32(ctx, 31, 0x57BC1Cu);
    ctx->pc = 0x57BC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BC14u;
    // 0x57bc18: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581DE8u, 0x57BC14u, 0x57BC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BC1Cu;
label_57bc1c:
    // 0x57bc1c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x57bc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x57bc20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57bc20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bc24: 0x34420800  ori         $v0, $v0, 0x800
    ctx->pc = 0x57bc24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    // 0x57bc28: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x57bc28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x57bc2c: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x57bc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x57bc30: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x57bc30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
    // 0x57bc34: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x57bc34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57bc38: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x57bc38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x57bc3c: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x57bc3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57bc40: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x57bc40u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x57bc44: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x57bc44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57bc48: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x57bc48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x57bc4c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x57bc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x57bc50: 0xc1606b4  jal         func_581AD0
    ctx->pc = 0x57BC50u;
    SET_GPR_U32(ctx, 31, 0x57BC58u);
    ctx->pc = 0x57BC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BC50u;
    // 0x57bc54: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581AD0u, 0x57BC50u, 0x57BC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BC58u;
label_57bc58:
    // 0x57bc58: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x57bc58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x57bc5c: 0x2603002c  addiu       $v1, $s0, 0x2C
    ctx->pc = 0x57bc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x57bc60: 0x2442d398  addiu       $v0, $v0, -0x2C68
    ctx->pc = 0x57bc60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955928));
    // 0x57bc64: 0xae0301b0  sw          $v1, 0x1B0($s0)
    ctx->pc = 0x57bc64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 432), GPR_U32(ctx, 3));
    // 0x57bc68: 0xae0201b4  sw          $v0, 0x1B4($s0)
    ctx->pc = 0x57bc68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 436), GPR_U32(ctx, 2));
    // 0x57bc6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57bc6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bc70: 0xc1daf6c  jal         func_76BDB0
    ctx->pc = 0x57BC70u;
    SET_GPR_U32(ctx, 31, 0x57BC78u);
    ctx->pc = 0x57BC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BC70u;
    // 0x57bc74: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76BDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76BDB0u, 0x57BC70u, 0x57BC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BC78u;
label_57bc78:
    // 0x57bc78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57bc78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bc7c: 0xc15ee7a  jal         func_57B9E8
    ctx->pc = 0x57BC7Cu;
    SET_GPR_U32(ctx, 31, 0x57BC84u);
    ctx->pc = 0x57BC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BC7Cu;
    // 0x57bc80: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57B9E8u;
    goto label_57b9e8;
    ctx->pc = 0x57BC84u;
label_57bc84:
    // 0x57bc84: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57bc84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57bc88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57bc88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57bc8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57bc8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57bc90: 0x3e00008  jr          $ra
    ctx->pc = 0x57BC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57BC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57BC90u;
        // 0x57bc94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57BC90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57BC98u;
    // 0x57bc98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x57bc98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57bc9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x57bc9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x57bca0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57bca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57bca4: 0xc1dafae  jal         func_76BEB8
    ctx->pc = 0x57BCA4u;
    SET_GPR_U32(ctx, 31, 0x57BCACu);
    ctx->pc = 0x57BCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BCA4u;
    // 0x57bca8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76BEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76BEB8u, 0x57BCA4u, 0x57BCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BCACu;
label_57bcac:
    // 0x57bcac: 0xc1607de  jal         func_581F78
    ctx->pc = 0x57BCACu;
    SET_GPR_U32(ctx, 31, 0x57BCB4u);
    ctx->pc = 0x57BCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BCACu;
    // 0x57bcb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581F78u, 0x57BCACu, 0x57BCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BCB4u;
label_57bcb4:
    // 0x57bcb4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x57bcb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57bcb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57bcb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57bcbc: 0x3e00008  jr          $ra
    ctx->pc = 0x57BCBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57BCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57BCBCu;
        // 0x57bcc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57BCBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57BCC4u;
    // 0x57bcc4: 0x0  nop
    ctx->pc = 0x57bcc4u;
    // NOP
}
