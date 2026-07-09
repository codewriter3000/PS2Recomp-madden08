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

// Function: FUN_0058ee68
// Address: 0x58ee68 - 0x58ef94
void FUN_0058ee68_0x58ee68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058ee68_0x58ee68");
#endif

    switch (ctx->pc) {
        case 0x58eebcu: goto label_58eebc;
        case 0x58eeccu: goto label_58eecc;
        case 0x58eedcu: goto label_58eedc;
        case 0x58eeecu: goto label_58eeec;
        case 0x58eefcu: goto label_58eefc;
        case 0x58ef04u: goto label_58ef04;
        case 0x58ef24u: goto label_58ef24;
        case 0x58ef38u: goto label_58ef38;
        case 0x58ef48u: goto label_58ef48;
        case 0x58ef58u: goto label_58ef58;
        default: break;
    }

    ctx->pc = 0x58ee68u;

    // 0x58ee68: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x58ee68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x58ee6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58ee6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ee70: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x58ee70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x58ee74: 0x24060090  addiu       $a2, $zero, 0x90
    ctx->pc = 0x58ee74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x58ee78: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x58ee78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x58ee7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58ee7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ee80: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x58ee80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x58ee84: 0x26110238  addiu       $s1, $s0, 0x238
    ctx->pc = 0x58ee84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 568));
    // 0x58ee88: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x58ee88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x58ee8c: 0x26120270  addiu       $s2, $s0, 0x270
    ctx->pc = 0x58ee8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 624));
    // 0x58ee90: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x58ee90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x58ee94: 0x26130208  addiu       $s3, $s0, 0x208
    ctx->pc = 0x58ee94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 520));
    // 0x58ee98: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x58ee98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x58ee9c: 0x26140148  addiu       $s4, $s0, 0x148
    ctx->pc = 0x58ee9cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
    // 0x58eea0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x58eea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x58eea4: 0x261500a4  addiu       $s5, $s0, 0xA4
    ctx->pc = 0x58eea4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 164));
    // 0x58eea8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58eea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58eeac: 0x26160014  addiu       $s6, $s0, 0x14
    ctx->pc = 0x58eeacu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x58eeb0: 0xae000264  sw          $zero, 0x264($s0)
    ctx->pc = 0x58eeb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 612), GPR_U32(ctx, 0));
    // 0x58eeb4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x58EEB4u;
    SET_GPR_U32(ctx, 31, 0x58EEBCu);
    ctx->pc = 0x58EEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58EEB4u;
    // 0x58eeb8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x58EEB4u, 0x58EEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EEBCu;
label_58eebc:
    // 0x58eebc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x58eebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58eec0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58eec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58eec4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x58EEC4u;
    SET_GPR_U32(ctx, 31, 0x58EECCu);
    ctx->pc = 0x58EEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58EEC4u;
    // 0x58eec8: 0x24060090  addiu       $a2, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x58EEC4u, 0x58EECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EECCu;
label_58eecc:
    // 0x58eecc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x58eeccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58eed0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58eed0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58eed4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x58EED4u;
    SET_GPR_U32(ctx, 31, 0x58EEDCu);
    ctx->pc = 0x58EED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58EED4u;
    // 0x58eed8: 0x240600c0  addiu       $a2, $zero, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x58EED4u, 0x58EEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EEDCu;
label_58eedc:
    // 0x58eedc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x58eedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58eee0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58eee0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58eee4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x58EEE4u;
    SET_GPR_U32(ctx, 31, 0x58EEECu);
    ctx->pc = 0x58EEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58EEE4u;
    // 0x58eee8: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x58EEE4u, 0x58EEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EEECu;
label_58eeec:
    // 0x58eeec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58eeecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58eef0: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x58eef0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x58eef4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x58EEF4u;
    SET_GPR_U32(ctx, 31, 0x58EEFCu);
    ctx->pc = 0x58EEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58EEF4u;
    // 0x58eef8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x58EEF4u, 0x58EEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EEFCu;
label_58eefc:
    // 0x58eefc: 0xc162e5c  jal         func_58B970
    ctx->pc = 0x58EEFCu;
    SET_GPR_U32(ctx, 31, 0x58EF04u);
    ctx->pc = 0x58EF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58EEFCu;
    // 0x58ef00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B970u, 0x58EEFCu, 0x58EF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EF04u;
label_58ef04:
    // 0x58ef04: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x58ef04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ef08: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x58ef08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ef0c: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x58ef0cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ef10: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x58ef10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ef14: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x58ef14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ef18: 0x240a000c  addiu       $t2, $zero, 0xC
    ctx->pc = 0x58ef18u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x58ef1c: 0xc162e6a  jal         func_58B9A8
    ctx->pc = 0x58EF1Cu;
    SET_GPR_U32(ctx, 31, 0x58EF24u);
    ctx->pc = 0x58EF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58EF1Cu;
    // 0x58ef20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B9A8u, 0x58EF1Cu, 0x58EF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EF24u;
label_58ef24:
    // 0x58ef24: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x58ef24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x58ef28: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x58ef28u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x58ef2c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x58ef2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x58ef30: 0xc162e80  jal         func_58BA00
    ctx->pc = 0x58EF30u;
    SET_GPR_U32(ctx, 31, 0x58EF38u);
    ctx->pc = 0x58EF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58EF30u;
    // 0x58ef34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BA00u, 0x58EF30u, 0x58EF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EF38u;
label_58ef38:
    // 0x58ef38: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x58ef38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x58ef3c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x58ef3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x58ef40: 0xc162e82  jal         func_58BA08
    ctx->pc = 0x58EF40u;
    SET_GPR_U32(ctx, 31, 0x58EF48u);
    ctx->pc = 0x58EF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58EF40u;
    // 0x58ef44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BA08u, 0x58EF40u, 0x58EF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EF48u;
label_58ef48:
    // 0x58ef48: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x58ef48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x58ef4c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x58ef4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x58ef50: 0xc162e84  jal         func_58BA10
    ctx->pc = 0x58EF50u;
    SET_GPR_U32(ctx, 31, 0x58EF58u);
    ctx->pc = 0x58EF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58EF50u;
    // 0x58ef54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BA10u, 0x58EF50u, 0x58EF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EF58u;
label_58ef58:
    // 0x58ef58: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x58ef58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x58ef5c: 0xae00026c  sw          $zero, 0x26C($s0)
    ctx->pc = 0x58ef5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 620), GPR_U32(ctx, 0));
    // 0x58ef60: 0xae020268  sw          $v0, 0x268($s0)
    ctx->pc = 0x58ef60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 616), GPR_U32(ctx, 2));
    // 0x58ef64: 0xa200027c  sb          $zero, 0x27C($s0)
    ctx->pc = 0x58ef64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 636), (uint8_t)GPR_U32(ctx, 0));
    // 0x58ef68: 0xa200027d  sb          $zero, 0x27D($s0)
    ctx->pc = 0x58ef68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 637), (uint8_t)GPR_U32(ctx, 0));
    // 0x58ef6c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x58ef6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x58ef70: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x58ef70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x58ef74: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x58ef74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x58ef78: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x58ef78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x58ef7c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x58ef7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58ef80: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x58ef80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58ef84: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x58ef84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58ef88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58ef88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58ef8c: 0x3e00008  jr          $ra
    ctx->pc = 0x58EF8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58EF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58EF8Cu;
        // 0x58ef90: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58EF8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58EF94u;
}
