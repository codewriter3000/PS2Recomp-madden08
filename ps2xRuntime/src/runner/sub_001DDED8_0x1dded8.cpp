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

// Function: sub_001DDED8
// Address: 0x1dded8 - 0x1de840
void sub_001DDED8_0x1dded8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DDED8_0x1dded8");
#endif

    switch (ctx->pc) {
        case 0x1ddf10u: goto label_1ddf10;
        case 0x1ddf28u: goto label_1ddf28;
        case 0x1ddf3cu: goto label_1ddf3c;
        case 0x1ddf78u: goto label_1ddf78;
        case 0x1ddf8cu: goto label_1ddf8c;
        case 0x1ddfa0u: goto label_1ddfa0;
        case 0x1ddfb4u: goto label_1ddfb4;
        case 0x1ddfccu: goto label_1ddfcc;
        case 0x1ddfe4u: goto label_1ddfe4;
        case 0x1ddffcu: goto label_1ddffc;
        case 0x1de010u: goto label_1de010;
        case 0x1de024u: goto label_1de024;
        case 0x1de038u: goto label_1de038;
        case 0x1de050u: goto label_1de050;
        case 0x1de068u: goto label_1de068;
        case 0x1de080u: goto label_1de080;
        case 0x1de098u: goto label_1de098;
        case 0x1de0a8u: goto label_1de0a8;
        case 0x1de0e4u: goto label_1de0e4;
        case 0x1de100u: goto label_1de100;
        case 0x1de118u: goto label_1de118;
        case 0x1de1a8u: goto label_1de1a8;
        case 0x1de1c0u: goto label_1de1c0;
        case 0x1de1e0u: goto label_1de1e0;
        case 0x1de1f8u: goto label_1de1f8;
        case 0x1de218u: goto label_1de218;
        case 0x1de234u: goto label_1de234;
        case 0x1de2a0u: goto label_1de2a0;
        case 0x1de2b8u: goto label_1de2b8;
        case 0x1de2d8u: goto label_1de2d8;
        case 0x1de300u: goto label_1de300;
        case 0x1de348u: goto label_1de348;
        case 0x1de378u: goto label_1de378;
        case 0x1de410u: goto label_1de410;
        case 0x1de448u: goto label_1de448;
        case 0x1de4c8u: goto label_1de4c8;
        case 0x1de508u: goto label_1de508;
        case 0x1de538u: goto label_1de538;
        case 0x1de5d0u: goto label_1de5d0;
        case 0x1de5e0u: goto label_1de5e0;
        case 0x1de5fcu: goto label_1de5fc;
        case 0x1de628u: goto label_1de628;
        case 0x1de6dcu: goto label_1de6dc;
        case 0x1de6f4u: goto label_1de6f4;
        case 0x1de708u: goto label_1de708;
        case 0x1de744u: goto label_1de744;
        case 0x1de77cu: goto label_1de77c;
        case 0x1de798u: goto label_1de798;
        case 0x1de7a8u: goto label_1de7a8;
        case 0x1de7bcu: goto label_1de7bc;
        case 0x1de7ccu: goto label_1de7cc;
        case 0x1de7e0u: goto label_1de7e0;
        case 0x1de7f4u: goto label_1de7f4;
        case 0x1de808u: goto label_1de808;
        default: break;
    }

    ctx->pc = 0x1dded8u;

    // 0x1dded8: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1dded8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1ddedc: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x1ddedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x1ddee0: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x1ddee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x1ddee4: 0xafa4003c  sw          $a0, 0x3C($sp)
    ctx->pc = 0x1ddee4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 4));
    // 0x1ddee8: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x1ddee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x1ddeec: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x1ddeecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x1ddef0: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x1ddef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x1ddef4: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x1ddef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x1ddef8: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x1ddef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x1ddefc: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1ddefcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1ddf00: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x1ddf00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x1ddf04: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1ddf04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1ddf08: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1DDF08u;
    SET_GPR_U32(ctx, 31, 0x1DDF10u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1DDF08u, 0x1DDF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDF10u;
label_1ddf10:
    // 0x1ddf10: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ddf10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ddf14: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1ddf14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddf18: 0x24a5e440  addiu       $a1, $a1, -0x1BC0
    ctx->pc = 0x1ddf18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960192));
    // 0x1ddf1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ddf1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddf20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DDF20u;
    SET_GPR_U32(ctx, 31, 0x1DDF28u);
    ctx->pc = 0x1DDF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDF20u;
    // 0x1ddf24: 0x27a60014  addiu       $a2, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DDF20u, 0x1DDF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDF28u;
label_1ddf28:
    // 0x1ddf28: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ddf28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddf2c: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DDF2Cu;
    {
        const bool branch_taken_0x1ddf2c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DDF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDF2Cu;
        // 0x1ddf30: 0xa7a00010  sh          $zero, 0x10($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddf2c) {
            ctx->pc = 0x1DDF40u;
            goto label_1ddf40;
        }
    }
    ctx->pc = 0x1DDF34u;
    // 0x1ddf34: 0xc078492  jal         func_1E1248
    ctx->pc = 0x1DDF34u;
    SET_GPR_U32(ctx, 31, 0x1DDF3Cu);
    ctx->pc = 0x1DDF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDF34u;
    // 0x1ddf38: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1248u, 0x1DDF34u, 0x1DDF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDF3Cu;
label_1ddf3c:
    // 0x1ddf3c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ddf3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ddf40:
    // 0x1ddf40: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1ddf40u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddf44: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x1ddf44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x1ddf48: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1ddf48u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddf4c: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x1ddf4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x1ddf50: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x1ddf50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x1ddf54: 0x16400044  bnez        $s2, . + 4 + (0x44 << 2)
    ctx->pc = 0x1DDF54u;
    {
        const bool branch_taken_0x1ddf54 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DDF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDF54u;
        // 0x1ddf58: 0xafa0004c  sw          $zero, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddf54) {
            ctx->pc = 0x1DE068u;
            goto label_1de068;
        }
    }
    ctx->pc = 0x1DDF5Cu;
    // 0x1ddf5c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x1ddf5cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x1ddf60: 0x138880  sll         $s1, $s3, 2
    ctx->pc = 0x1ddf60u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1ddf64: 0x2610ae90  addiu       $s0, $s0, -0x5170
    ctx->pc = 0x1ddf64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946448));
    // 0x1ddf68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ddf68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddf6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ddf6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddf70: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1DDF70u;
    SET_GPR_U32(ctx, 31, 0x1DDF78u);
    ctx->pc = 0x1DDF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDF70u;
    // 0x1ddf74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1DDF70u, 0x1DDF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDF78u;
label_1ddf78:
    // 0x1ddf78: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1ddf78u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddf7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ddf7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddf80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ddf80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddf84: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1DDF84u;
    SET_GPR_U32(ctx, 31, 0x1DDF8Cu);
    ctx->pc = 0x1DDF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDF84u;
    // 0x1ddf88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1DDF84u, 0x1DDF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDF8Cu;
label_1ddf8c:
    // 0x1ddf8c: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x1ddf8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x1ddf90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ddf90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddf94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ddf94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddf98: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1DDF98u;
    SET_GPR_U32(ctx, 31, 0x1DDFA0u);
    ctx->pc = 0x1DDF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDF98u;
    // 0x1ddf9c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1DDF98u, 0x1DDFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDFA0u;
label_1ddfa0:
    // 0x1ddfa0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ddfa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddfa4: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1ddfa4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddfa8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ddfa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddfac: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1DDFACu;
    SET_GPR_U32(ctx, 31, 0x1DDFB4u);
    ctx->pc = 0x1DDFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDFACu;
    // 0x1ddfb0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1DDFACu, 0x1DDFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDFB4u;
label_1ddfb4:
    // 0x1ddfb4: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x1ddfb4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ddfb8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ddfb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddfbc: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x1ddfbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x1ddfc0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ddfc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddfc4: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1DDFC4u;
    SET_GPR_U32(ctx, 31, 0x1DDFCCu);
    ctx->pc = 0x1DDFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDFC4u;
    // 0x1ddfc8: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1DDFC4u, 0x1DDFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDFCCu;
label_1ddfcc:
    // 0x1ddfcc: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x1ddfccu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ddfd0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ddfd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddfd4: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x1ddfd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x1ddfd8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ddfd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddfdc: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1DDFDCu;
    SET_GPR_U32(ctx, 31, 0x1DDFE4u);
    ctx->pc = 0x1DDFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDFDCu;
    // 0x1ddfe0: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1DDFDCu, 0x1DDFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDFE4u;
label_1ddfe4:
    // 0x1ddfe4: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x1ddfe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x1ddfe8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1ddfe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddfec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1ddfecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddff0: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x1ddff0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1ddff4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1DDFF4u;
    SET_GPR_U32(ctx, 31, 0x1DDFFCu);
    ctx->pc = 0x1DDFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDFF4u;
    // 0x1ddff8: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1DDFF4u, 0x1DDFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDFFCu;
label_1ddffc:
    // 0x1ddffc: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x1ddffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1de000: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1de000u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de004: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x1de004u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1de008: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1DE008u;
    SET_GPR_U32(ctx, 31, 0x1DE010u);
    ctx->pc = 0x1DE00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE008u;
    // 0x1de00c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1DE008u, 0x1DE010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE010u;
label_1de010:
    // 0x1de010: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1de010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de014: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1de014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de018: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x1de018u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1de01c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1DE01Cu;
    SET_GPR_U32(ctx, 31, 0x1DE024u);
    ctx->pc = 0x1DE020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE01Cu;
    // 0x1de020: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1DE01Cu, 0x1DE024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE024u;
label_1de024:
    // 0x1de024: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x1de024u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1de028: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1de028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de02c: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x1de02cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1de030: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1DE030u;
    SET_GPR_U32(ctx, 31, 0x1DE038u);
    ctx->pc = 0x1DE034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE030u;
    // 0x1de034: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1DE030u, 0x1DE038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE038u;
label_1de038:
    // 0x1de038: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x1de038u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1de03c: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x1de03cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1de040: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x1de040u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1de044: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1de044u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1de048: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1DE048u;
    SET_GPR_U32(ctx, 31, 0x1DE050u);
    ctx->pc = 0x1DE04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE048u;
    // 0x1de04c: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1DE048u, 0x1DE050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE050u;
label_1de050:
    // 0x1de050: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x1de050u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1de054: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x1de054u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1de058: 0x8fa4004c  lw          $a0, 0x4C($sp)
    ctx->pc = 0x1de058u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1de05c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1de05cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1de060: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1DE060u;
    SET_GPR_U32(ctx, 31, 0x1DE068u);
    ctx->pc = 0x1DE064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE060u;
    // 0x1de064: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1DE060u, 0x1DE068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE068u;
label_1de068:
    // 0x1de068: 0x1640000f  bnez        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x1DE068u;
    {
        const bool branch_taken_0x1de068 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE068u;
        // 0x1de06c: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de068) {
            ctx->pc = 0x1DE0A8u;
            goto label_1de0a8;
        }
    }
    ctx->pc = 0x1DE070u;
    // 0x1de070: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x1de070u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x1de074: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1de074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1de078: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x1DE078u;
    SET_GPR_U32(ctx, 31, 0x1DE080u);
    ctx->pc = 0x1DE07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE078u;
    // 0x1de07c: 0x248491a0  addiu       $a0, $a0, -0x6E60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x1DE078u, 0x1DE080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE080u;
label_1de080:
    // 0x1de080: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1de080u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1de084: 0x3c064d4e  lui         $a2, 0x4D4E
    ctx->pc = 0x1de084u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19790 << 16));
    // 0x1de088: 0x24a591b0  addiu       $a1, $a1, -0x6E50
    ctx->pc = 0x1de088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939056));
    // 0x1de08c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1de08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de090: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DE090u;
    SET_GPR_U32(ctx, 31, 0x1DE098u);
    ctx->pc = 0x1DE094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE090u;
    // 0x1de094: 0x34c65044  ori         $a2, $a2, 0x5044 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20548);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DE090u, 0x1DE098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE098u;
label_1de098:
    // 0x1de098: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1de098u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de09c: 0x2e420001  sltiu       $v0, $s2, 0x1
    ctx->pc = 0x1de09cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1de0a0: 0xc19b71c  jal         func_66DC70
    ctx->pc = 0x1DE0A0u;
    SET_GPR_U32(ctx, 31, 0x1DE0A8u);
    ctx->pc = 0x1DE0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE0A0u;
    // 0x1de0a4: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x1DE0A0u, 0x1DE0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE0A8u;
label_1de0a8:
    // 0x1de0a8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1de0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1de0ac: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x1de0acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x1de0b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1de0b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1de0b4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1de0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1de0b8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1de0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1de0bc: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1de0bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1de0c0: 0x16400028  bnez        $s2, . + 4 + (0x28 << 2)
    ctx->pc = 0x1DE0C0u;
    {
        const bool branch_taken_0x1de0c0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE0C0u;
        // 0x1de0c4: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de0c0) {
            ctx->pc = 0x1DE164u;
            goto label_1de164;
        }
    }
    ctx->pc = 0x1DE0C8u;
    // 0x1de0c8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1de0c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1de0cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1de0ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de0d0: 0x24a5b898  addiu       $a1, $a1, -0x4768
    ctx->pc = 0x1de0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949016));
    // 0x1de0d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1de0d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de0d8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1de0d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de0dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DE0DCu;
    SET_GPR_U32(ctx, 31, 0x1DE0E4u);
    ctx->pc = 0x1DE0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE0DCu;
    // 0x1de0e0: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DE0DCu, 0x1DE0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE0E4u;
label_1de0e4:
    // 0x1de0e4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1de0e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de0e8: 0x1640001e  bnez        $s2, . + 4 + (0x1E << 2)
    ctx->pc = 0x1DE0E8u;
    {
        const bool branch_taken_0x1de0e8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE0E8u;
        // 0x1de0ec: 0x8fb00040  lw          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de0e8) {
            ctx->pc = 0x1DE164u;
            goto label_1de164;
        }
    }
    ctx->pc = 0x1DE0F0u;
    // 0x1de0f0: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x1de0f0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
    // 0x1de0f4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1de0f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1de0f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1de0f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de0fc: 0x0  nop
    ctx->pc = 0x1de0fcu;
    // NOP
label_1de100:
    // 0x1de100: 0x26859300  addiu       $a1, $s4, -0x6D00
    ctx->pc = 0x1de100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294939392));
    // 0x1de104: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1de104u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de108: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x1de108u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1de10c: 0x27a8001c  addiu       $t0, $sp, 0x1C
    ctx->pc = 0x1de10cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1de110: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DE110u;
    SET_GPR_U32(ctx, 31, 0x1DE118u);
    ctx->pc = 0x1DE114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE110u;
    // 0x1de114: 0x27a90020  addiu       $t1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DE110u, 0x1DE118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE118u;
label_1de118:
    // 0x1de118: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1de118u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de11c: 0x16400011  bnez        $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x1DE11Cu;
    {
        const bool branch_taken_0x1de11c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE11Cu;
        // 0x1de120: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de11c) {
            ctx->pc = 0x1DE164u;
            goto label_1de164;
        }
    }
    ctx->pc = 0x1DE124u;
    // 0x1de124: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1de124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1de128: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1de128u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1de12c: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x1de12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x1de130: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1de130u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x1de134: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1de134u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1de138: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x1de138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x1de13c: 0x2c630003  sltiu       $v1, $v1, 0x3
    ctx->pc = 0x1de13cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1de140: 0x1471ffef  bne         $v1, $s1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1DE140u;
    {
        const bool branch_taken_0x1de140 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x1DE144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE140u;
        // 0x1de144: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de140) {
            ctx->pc = 0x1DE100u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1de100;
        }
    }
    ctx->pc = 0x1DE148u;
    // 0x1de148: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x1de148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1de14c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1de14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1de150: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1de150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1de154: 0xafa30054  sw          $v1, 0x54($sp)
    ctx->pc = 0x1de154u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
    // 0x1de158: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1de158u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1de15c: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1DE15Cu;
    {
        const bool branch_taken_0x1de15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE15Cu;
        // 0x1de160: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de15c) {
            ctx->pc = 0x1DE100u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1de100;
        }
    }
    ctx->pc = 0x1DE164u;
label_1de164:
    // 0x1de164: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DE164u;
    {
        const bool branch_taken_0x1de164 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE164u;
        // 0x1de168: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de164) {
            ctx->pc = 0x1DE188u;
            goto label_1de188;
        }
    }
    ctx->pc = 0x1DE16Cu;
    // 0x1de16c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1de16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1de170: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DE170u;
    {
        const bool branch_taken_0x1de170 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DE174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE170u;
        // 0x1de174: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de170) {
            ctx->pc = 0x1DE188u;
            goto label_1de188;
        }
    }
    ctx->pc = 0x1DE178u;
    // 0x1de178: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DE178u;
    {
        const bool branch_taken_0x1de178 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DE17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE178u;
        // 0x1de17c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de178) {
            ctx->pc = 0x1DE188u;
            goto label_1de188;
        }
    }
    ctx->pc = 0x1DE180u;
    // 0x1de180: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DE180u;
    {
        const bool branch_taken_0x1de180 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DE184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE180u;
        // 0x1de184: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de180) {
            ctx->pc = 0x1DE190u;
            goto label_1de190;
        }
    }
    ctx->pc = 0x1DE188u;
label_1de188:
    // 0x1de188: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1de188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1de18c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1de18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1de190:
    // 0x1de190: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DE190u;
    {
        const bool branch_taken_0x1de190 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DE194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE190u;
        // 0x1de194: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de190) {
            ctx->pc = 0x1DE1B0u;
            goto label_1de1b0;
        }
    }
    ctx->pc = 0x1DE198u;
    // 0x1de198: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DE198u;
    {
        const bool branch_taken_0x1de198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE198u;
        // 0x1de19c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de198) {
            ctx->pc = 0x1DE1C0u;
            goto label_1de1c0;
        }
    }
    ctx->pc = 0x1DE1A0u;
    // 0x1de1a0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DE1A0u;
    SET_GPR_U32(ctx, 31, 0x1DE1A8u);
    ctx->pc = 0x1DE1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE1A0u;
    // 0x1de1a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DE1A0u, 0x1DE1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE1A8u;
label_1de1a8:
    // 0x1de1a8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DE1A8u;
    {
        const bool branch_taken_0x1de1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE1A8u;
        // 0x1de1ac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de1a8) {
            ctx->pc = 0x1DE1C0u;
            goto label_1de1c0;
        }
    }
    ctx->pc = 0x1DE1B0u;
label_1de1b0:
    // 0x1de1b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DE1B0u;
    {
        const bool branch_taken_0x1de1b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de1b0) {
            ctx->pc = 0x1DE1C0u;
            goto label_1de1c0;
        }
    }
    ctx->pc = 0x1DE1B8u;
    // 0x1de1b8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DE1B8u;
    SET_GPR_U32(ctx, 31, 0x1DE1C0u);
    ctx->pc = 0x1DE1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE1B8u;
    // 0x1de1bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DE1B8u, 0x1DE1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE1C0u;
label_1de1c0:
    // 0x1de1c0: 0x164000f6  bnez        $s2, . + 4 + (0xF6 << 2)
    ctx->pc = 0x1DE1C0u;
    {
        const bool branch_taken_0x1de1c0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE1C0u;
        // 0x1de1c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de1c0) {
            ctx->pc = 0x1DE59Cu;
            goto label_1de59c;
        }
    }
    ctx->pc = 0x1DE1C8u;
    // 0x1de1c8: 0x97b00014  lhu         $s0, 0x14($sp)
    ctx->pc = 0x1de1c8u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1de1cc: 0x8fa4003c  lw          $a0, 0x3C($sp)
    ctx->pc = 0x1de1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1de1d0: 0x90102b  sltu        $v0, $a0, $s0
    ctx->pc = 0x1de1d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1de1d4: 0x14400087  bnez        $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x1DE1D4u;
    {
        const bool branch_taken_0x1de1d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE1D4u;
        // 0x1de1d8: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de1d4) {
            ctx->pc = 0x1DE3F4u;
            goto label_1de3f4;
        }
    }
    ctx->pc = 0x1DE1DCu;
    // 0x1de1dc: 0x0  nop
    ctx->pc = 0x1de1dcu;
    // NOP
label_1de1e0:
    // 0x1de1e0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1de1e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de1e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1de1e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de1e8: 0x24459340  addiu       $a1, $v0, -0x6CC0
    ctx->pc = 0x1de1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939456));
    // 0x1de1ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1de1ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de1f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DE1F0u;
    SET_GPR_U32(ctx, 31, 0x1DE1F8u);
    ctx->pc = 0x1DE1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE1F0u;
    // 0x1de1f4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DE1F0u, 0x1DE1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE1F8u;
label_1de1f8:
    // 0x1de1f8: 0x3237ffff  andi        $s7, $s1, 0xFFFF
    ctx->pc = 0x1de1f8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x1de1fc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1de1fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de200: 0x16400016  bnez        $s2, . + 4 + (0x16 << 2)
    ctx->pc = 0x1DE200u;
    {
        const bool branch_taken_0x1de200 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE200u;
        // 0x1de204: 0xafb00058  sw          $s0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de200) {
            ctx->pc = 0x1DE25Cu;
            goto label_1de25c;
        }
    }
    ctx->pc = 0x1DE208u;
    // 0x1de208: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1de208u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1de20c: 0x3c150012  lui         $s5, 0x12
    ctx->pc = 0x1de20cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
    // 0x1de210: 0x5e8021  addu        $s0, $v0, $fp
    ctx->pc = 0x1de210u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x1de214: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x1de214u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1de218:
    // 0x1de218: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1de218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de21c: 0x26a5a0e8  addiu       $a1, $s5, -0x5F18
    ctx->pc = 0x1de21cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294942952));
    // 0x1de220: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1de220u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de224: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x1de224u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1de228: 0x27a80028  addiu       $t0, $sp, 0x28
    ctx->pc = 0x1de228u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1de22c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DE22Cu;
    SET_GPR_U32(ctx, 31, 0x1DE234u);
    ctx->pc = 0x1DE230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE22Cu;
    // 0x1de230: 0x27a9002c  addiu       $t1, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DE22Cu, 0x1DE234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE234u;
label_1de234:
    // 0x1de234: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1de234u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de238: 0x16400008  bnez        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DE238u;
    {
        const bool branch_taken_0x1de238 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE238u;
        // 0x1de23c: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de238) {
            ctx->pc = 0x1DE25Cu;
            goto label_1de25c;
        }
    }
    ctx->pc = 0x1DE240u;
    // 0x1de240: 0x14540002  bne         $v0, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DE240u;
    {
        const bool branch_taken_0x1de240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x1DE244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE240u;
        // 0x1de244: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de240) {
            ctx->pc = 0x1DE24Cu;
            goto label_1de24c;
        }
    }
    ctx->pc = 0x1DE248u;
    // 0x1de248: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x1de248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_1de24c:
    // 0x1de24c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1de24cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1de250: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1de250u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1de254: 0x1240fff0  beqz        $s2, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1DE254u;
    {
        const bool branch_taken_0x1de254 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE254u;
        // 0x1de258: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de254) {
            ctx->pc = 0x1DE218u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1de218;
        }
    }
    ctx->pc = 0x1DE25Cu;
label_1de25c:
    // 0x1de25c: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DE25Cu;
    {
        const bool branch_taken_0x1de25c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE25Cu;
        // 0x1de260: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de25c) {
            ctx->pc = 0x1DE280u;
            goto label_1de280;
        }
    }
    ctx->pc = 0x1DE264u;
    // 0x1de264: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1de264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1de268: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DE268u;
    {
        const bool branch_taken_0x1de268 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DE26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE268u;
        // 0x1de26c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de268) {
            ctx->pc = 0x1DE280u;
            goto label_1de280;
        }
    }
    ctx->pc = 0x1DE270u;
    // 0x1de270: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DE270u;
    {
        const bool branch_taken_0x1de270 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DE274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE270u;
        // 0x1de274: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de270) {
            ctx->pc = 0x1DE280u;
            goto label_1de280;
        }
    }
    ctx->pc = 0x1DE278u;
    // 0x1de278: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DE278u;
    {
        const bool branch_taken_0x1de278 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DE27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE278u;
        // 0x1de27c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de278) {
            ctx->pc = 0x1DE288u;
            goto label_1de288;
        }
    }
    ctx->pc = 0x1DE280u;
label_1de280:
    // 0x1de280: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1de280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1de284: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1de284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1de288:
    // 0x1de288: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DE288u;
    {
        const bool branch_taken_0x1de288 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DE28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE288u;
        // 0x1de28c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de288) {
            ctx->pc = 0x1DE2A8u;
            goto label_1de2a8;
        }
    }
    ctx->pc = 0x1DE290u;
    // 0x1de290: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DE290u;
    {
        const bool branch_taken_0x1de290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE290u;
        // 0x1de294: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de290) {
            ctx->pc = 0x1DE2B8u;
            goto label_1de2b8;
        }
    }
    ctx->pc = 0x1DE298u;
    // 0x1de298: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DE298u;
    SET_GPR_U32(ctx, 31, 0x1DE2A0u);
    ctx->pc = 0x1DE29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE298u;
    // 0x1de29c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DE298u, 0x1DE2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE2A0u;
label_1de2a0:
    // 0x1de2a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DE2A0u;
    {
        const bool branch_taken_0x1de2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE2A0u;
        // 0x1de2a4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de2a0) {
            ctx->pc = 0x1DE2B8u;
            goto label_1de2b8;
        }
    }
    ctx->pc = 0x1DE2A8u;
label_1de2a8:
    // 0x1de2a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DE2A8u;
    {
        const bool branch_taken_0x1de2a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de2a8) {
            ctx->pc = 0x1DE2B8u;
            goto label_1de2b8;
        }
    }
    ctx->pc = 0x1DE2B0u;
    // 0x1de2b0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DE2B0u;
    SET_GPR_U32(ctx, 31, 0x1DE2B8u);
    ctx->pc = 0x1DE2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE2B0u;
    // 0x1de2b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DE2B0u, 0x1DE2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE2B8u;
label_1de2b8:
    // 0x1de2b8: 0x16400049  bnez        $s2, . + 4 + (0x49 << 2)
    ctx->pc = 0x1DE2B8u;
    {
        const bool branch_taken_0x1de2b8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE2B8u;
        // 0x1de2bc: 0x8fa30058  lw          $v1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de2b8) {
            ctx->pc = 0x1DE3E0u;
            goto label_1de3e0;
        }
    }
    ctx->pc = 0x1DE2C0u;
    // 0x1de2c0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1de2c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de2c4: 0xb1102b  sltu        $v0, $a1, $s1
    ctx->pc = 0x1de2c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1de2c8: 0x50400046  beql        $v0, $zero, . + 4 + (0x46 << 2)
    ctx->pc = 0x1DE2C8u;
    {
        const bool branch_taken_0x1de2c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de2c8) {
            ctx->pc = 0x1DE2CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DE2C8u;
            // 0x1de2cc: 0x8fa4003c  lw          $a0, 0x3C($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DE3E4u;
            goto label_1de3e4;
        }
    }
    ctx->pc = 0x1DE2D0u;
    // 0x1de2d0: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1de2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1de2d4: 0x0  nop
    ctx->pc = 0x1de2d4u;
    // NOP
label_1de2d8:
    // 0x1de2d8: 0x1a600014  blez        $s3, . + 4 + (0x14 << 2)
    ctx->pc = 0x1DE2D8u;
    {
        const bool branch_taken_0x1de2d8 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x1DE2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE2D8u;
        // 0x1de2dc: 0x24ab0001  addiu       $t3, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de2d8) {
            ctx->pc = 0x1DE32Cu;
            goto label_1de32c;
        }
    }
    ctx->pc = 0x1DE2E0u;
    // 0x1de2e0: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1de2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1de2e4: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x1de2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1de2e8: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x1de2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x1de2ec: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1de2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1de2f0: 0x1064000e  beq         $v1, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x1DE2F0u;
    {
        const bool branch_taken_0x1de2f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x1DE2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE2F0u;
        // 0x1de2f4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de2f0) {
            ctx->pc = 0x1DE32Cu;
            goto label_1de32c;
        }
    }
    ctx->pc = 0x1DE2F8u;
    // 0x1de2f8: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1de2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1de2fc: 0x0  nop
    ctx->pc = 0x1de2fcu;
    // NOP
label_1de300:
    // 0x1de300: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1de300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1de304: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1de304u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de308: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x1de308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x1de30c: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x1de30cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1de310: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DE310u;
    {
        const bool branch_taken_0x1de310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE310u;
        // 0x1de314: 0x81080  sll         $v0, $t0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de310) {
            ctx->pc = 0x1DE32Cu;
            goto label_1de32c;
        }
    }
    ctx->pc = 0x1DE318u;
    // 0x1de318: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x1de318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1de31c: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x1de31cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x1de320: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1de320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1de324: 0x1483fff6  bne         $a0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1DE324u;
    {
        const bool branch_taken_0x1de324 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1DE328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE324u;
        // 0x1de328: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de324) {
            ctx->pc = 0x1DE300u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1de300;
        }
    }
    ctx->pc = 0x1DE32Cu;
label_1de32c:
    // 0x1de32c: 0x3166ffff  andi        $a2, $t3, 0xFFFF
    ctx->pc = 0x1de32cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
    // 0x1de330: 0xd1102b  sltu        $v0, $a2, $s1
    ctx->pc = 0x1de330u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1de334: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1DE334u;
    {
        const bool branch_taken_0x1de334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE334u;
        // 0x1de338: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de334) {
            ctx->pc = 0x1DE3CCu;
            goto label_1de3cc;
        }
    }
    ctx->pc = 0x1DE33Cu;
    // 0x1de33c: 0x5e4821  addu        $t1, $v0, $fp
    ctx->pc = 0x1de33cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x1de340: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1de340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de344: 0x0  nop
    ctx->pc = 0x1de344u;
    // NOP
label_1de348:
    // 0x1de348: 0x8fa8001c  lw          $t0, 0x1C($sp)
    ctx->pc = 0x1de348u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1de34c: 0x1a600011  blez        $s3, . + 4 + (0x11 << 2)
    ctx->pc = 0x1DE34Cu;
    {
        const bool branch_taken_0x1de34c = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x1DE350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE34Cu;
        // 0x1de350: 0x24ca0001  addiu       $t2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de34c) {
            ctx->pc = 0x1DE394u;
            goto label_1de394;
        }
    }
    ctx->pc = 0x1DE354u;
    // 0x1de354: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x1de354u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1de358: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x1de358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1de35c: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x1de35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x1de360: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1de360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1de364: 0x5064000c  beql        $v1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x1DE364u;
    {
        const bool branch_taken_0x1de364 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1de364) {
            ctx->pc = 0x1DE368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DE364u;
            // 0x1de368: 0x105102a  slt         $v0, $t0, $a1 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DE398u;
            goto label_1de398;
        }
    }
    ctx->pc = 0x1DE36Cu;
    // 0x1de36c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1de36cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de370: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1de370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de374: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1de374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1de378:
    // 0x1de378: 0xb3102a  slt         $v0, $a1, $s3
    ctx->pc = 0x1de378u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1de37c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DE37Cu;
    {
        const bool branch_taken_0x1de37c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE37Cu;
        // 0x1de380: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de37c) {
            ctx->pc = 0x1DE394u;
            goto label_1de394;
        }
    }
    ctx->pc = 0x1DE384u;
    // 0x1de384: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x1de384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1de388: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1de388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1de38c: 0x5462fffa  bnel        $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DE38Cu;
    {
        const bool branch_taken_0x1de38c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1de38c) {
            ctx->pc = 0x1DE390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DE38Cu;
            // 0x1de390: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DE378u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1de378;
        }
    }
    ctx->pc = 0x1DE394u;
label_1de394:
    // 0x1de394: 0x105102a  slt         $v0, $t0, $a1
    ctx->pc = 0x1de394u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_1de398:
    // 0x1de398: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DE398u;
    {
        const bool branch_taken_0x1de398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE398u;
        // 0x1de39c: 0x62080  sll         $a0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de398) {
            ctx->pc = 0x1DE3BCu;
            goto label_1de3bc;
        }
    }
    ctx->pc = 0x1DE3A0u;
    // 0x1de3a0: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x1de3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1de3a4: 0x9e2021  addu        $a0, $a0, $fp
    ctx->pc = 0x1de3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 30)));
    // 0x1de3a8: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1de3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1de3ac: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1de3acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1de3b0: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x1de3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
    // 0x1de3b4: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1de3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1de3b8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1de3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_1de3bc:
    // 0x1de3bc: 0x3146ffff  andi        $a2, $t2, 0xFFFF
    ctx->pc = 0x1de3bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x1de3c0: 0xd1102b  sltu        $v0, $a2, $s1
    ctx->pc = 0x1de3c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1de3c4: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1DE3C4u;
    {
        const bool branch_taken_0x1de3c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE3C4u;
        // 0x1de3c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de3c4) {
            ctx->pc = 0x1DE348u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1de348;
        }
    }
    ctx->pc = 0x1DE3CCu;
label_1de3cc:
    // 0x1de3cc: 0x3165ffff  andi        $a1, $t3, 0xFFFF
    ctx->pc = 0x1de3ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
    // 0x1de3d0: 0xb1102b  sltu        $v0, $a1, $s1
    ctx->pc = 0x1de3d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1de3d4: 0x5440ffc0  bnel        $v0, $zero, . + 4 + (-0x40 << 2)
    ctx->pc = 0x1DE3D4u;
    {
        const bool branch_taken_0x1de3d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1de3d4) {
            ctx->pc = 0x1DE3D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DE3D4u;
            // 0x1de3d8: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DE2D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1de2d8;
        }
    }
    ctx->pc = 0x1DE3DCu;
    // 0x1de3dc: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x1de3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_1de3e0:
    // 0x1de3e0: 0x8fa4003c  lw          $a0, 0x3C($sp)
    ctx->pc = 0x1de3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_1de3e4:
    // 0x1de3e4: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x1de3e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1de3e8: 0x90102b  sltu        $v0, $a0, $s0
    ctx->pc = 0x1de3e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1de3ec: 0x1040ff7c  beqz        $v0, . + 4 + (-0x84 << 2)
    ctx->pc = 0x1DE3ECu;
    {
        const bool branch_taken_0x1de3ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE3ECu;
        // 0x1de3f0: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de3ec) {
            ctx->pc = 0x1DE1E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1de1e0;
        }
    }
    ctx->pc = 0x1DE3F4u;
label_1de3f4:
    // 0x1de3f4: 0x16400069  bnez        $s2, . + 4 + (0x69 << 2)
    ctx->pc = 0x1DE3F4u;
    {
        const bool branch_taken_0x1de3f4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE3F4u;
        // 0x1de3f8: 0x2662ffff  addiu       $v0, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de3f4) {
            ctx->pc = 0x1DE59Cu;
            goto label_1de59c;
        }
    }
    ctx->pc = 0x1DE3FCu;
    // 0x1de3fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1de3fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de400: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x1de400u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de404: 0x540002b  bltz        $t2, . + 4 + (0x2B << 2)
    ctx->pc = 0x1DE404u;
    {
        const bool branch_taken_0x1de404 = (GPR_S32(ctx, 10) < 0);
        ctx->pc = 0x1DE408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE404u;
        // 0x1de408: 0xafa2001c  sw          $v0, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de404) {
            ctx->pc = 0x1DE4B4u;
            goto label_1de4b4;
        }
    }
    ctx->pc = 0x1DE40Cu;
    // 0x1de40c: 0x8fa90044  lw          $t1, 0x44($sp)
    ctx->pc = 0x1de40cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_1de410:
    // 0x1de410: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x1de410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1de414: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1de414u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de418: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1DE418u;
    {
        const bool branch_taken_0x1de418 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE418u;
        // 0x1de41c: 0x8fa8001c  lw          $t0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de418) {
            ctx->pc = 0x1DE484u;
            goto label_1de484;
        }
    }
    ctx->pc = 0x1DE420u;
    // 0x1de420: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x1de420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1de424: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1de424u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1de428: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x1de428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x1de42c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1de42cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1de430: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1de430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1de434: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1DE434u;
    {
        const bool branch_taken_0x1de434 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1DE438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE434u;
        // 0x1de438: 0x81080  sll         $v0, $t0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de434) {
            ctx->pc = 0x1DE474u;
            goto label_1de474;
        }
    }
    ctx->pc = 0x1DE43Cu;
    // 0x1de43c: 0x563021  addu        $a2, $v0, $s6
    ctx->pc = 0x1de43cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x1de440: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x1de440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1de444: 0x0  nop
    ctx->pc = 0x1de444u;
    // NOP
label_1de448:
    // 0x1de448: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x1de448u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1de44c: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1de44cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1de450: 0xa4182b  sltu        $v1, $a1, $a0
    ctx->pc = 0x1de450u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1de454: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1DE454u;
    {
        const bool branch_taken_0x1de454 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE454u;
        // 0x1de458: 0x8fa30040  lw          $v1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de454) {
            ctx->pc = 0x1DE484u;
            goto label_1de484;
        }
    }
    ctx->pc = 0x1DE45Cu;
    // 0x1de45c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1de45cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1de460: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x1de460u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1de464: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1de464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1de468: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1de468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1de46c: 0x1464fff6  bne         $v1, $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1DE46Cu;
    {
        const bool branch_taken_0x1de46c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1DE470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE46Cu;
        // 0x1de470: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de46c) {
            ctx->pc = 0x1DE448u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1de448;
        }
    }
    ctx->pc = 0x1DE474u;
label_1de474:
    // 0x1de474: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x1de474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1de478: 0xa4102b  sltu        $v0, $a1, $a0
    ctx->pc = 0x1de478u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1de47c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DE47Cu;
    {
        const bool branch_taken_0x1de47c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE47Cu;
        // 0x1de480: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de47c) {
            ctx->pc = 0x1DE4A4u;
            goto label_1de4a4;
        }
    }
    ctx->pc = 0x1DE484u;
label_1de484:
    // 0x1de484: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1de484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1de488: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1de488u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1de48c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1de48cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1de490: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x1de490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x1de494: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1de494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1de498: 0xad230000  sw          $v1, 0x0($t1)
    ctx->pc = 0x1de498u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 3));
    // 0x1de49c: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x1de49cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x1de4a0: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1de4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_1de4a4:
    // 0x1de4a4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1de4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1de4a8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1de4a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de4ac: 0x501ffd8  bgez        $t0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x1DE4ACu;
    {
        const bool branch_taken_0x1de4ac = (GPR_S32(ctx, 8) >= 0);
        ctx->pc = 0x1DE4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE4ACu;
        // 0x1de4b0: 0xafa2001c  sw          $v0, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de4ac) {
            ctx->pc = 0x1DE410u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1de410;
        }
    }
    ctx->pc = 0x1DE4B4u;
label_1de4b4:
    // 0x1de4b4: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x1DE4B4u;
    {
        const bool branch_taken_0x1de4b4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE4B4u;
        // 0x1de4b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de4b4) {
            ctx->pc = 0x1DE4F0u;
            goto label_1de4f0;
        }
    }
    ctx->pc = 0x1DE4BCu;
    // 0x1de4bc: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x1de4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1de4c0: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x1de4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1de4c4: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x1de4c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1de4c8:
    // 0x1de4c8: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1de4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1de4cc: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x1de4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1de4d0: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x1de4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x1de4d4: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1de4d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1de4d8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1de4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1de4dc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1de4dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1de4e0: 0xb1102b  sltu        $v0, $a1, $s1
    ctx->pc = 0x1de4e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1de4e4: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x1de4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x1de4e8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1DE4E8u;
    {
        const bool branch_taken_0x1de4e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE4E8u;
        // 0x1de4ec: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de4e8) {
            ctx->pc = 0x1DE4C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1de4c8;
        }
    }
    ctx->pc = 0x1DE4F0u;
label_1de4f0:
    // 0x1de4f0: 0x140182d  daddu       $v1, $t2, $zero
    ctx->pc = 0x1de4f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de4f4: 0x4600029  bltz        $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x1DE4F4u;
    {
        const bool branch_taken_0x1de4f4 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x1DE4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE4F4u;
        // 0x1de4f8: 0xafaa001c  sw          $t2, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de4f4) {
            ctx->pc = 0x1DE59Cu;
            goto label_1de59c;
        }
    }
    ctx->pc = 0x1DE4FCu;
    // 0x1de4fc: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x1de4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1de500: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x1de500u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1de504: 0x444821  addu        $t1, $v0, $a0
    ctx->pc = 0x1de504u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1de508:
    // 0x1de508: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1de508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de50c: 0x10e00017  beqz        $a3, . + 4 + (0x17 << 2)
    ctx->pc = 0x1DE50Cu;
    {
        const bool branch_taken_0x1de50c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE50Cu;
        // 0x1de510: 0x8fa8001c  lw          $t0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de50c) {
            ctx->pc = 0x1DE56Cu;
            goto label_1de56c;
        }
    }
    ctx->pc = 0x1DE514u;
    // 0x1de514: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1de514u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1de518: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x1de518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1de51c: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x1de51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x1de520: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1de520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1de524: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1de524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1de528: 0x1064000d  beq         $v1, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x1DE528u;
    {
        const bool branch_taken_0x1de528 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x1DE52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE528u;
        // 0x1de52c: 0x81080  sll         $v0, $t0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de528) {
            ctx->pc = 0x1DE560u;
            goto label_1de560;
        }
    }
    ctx->pc = 0x1DE530u;
    // 0x1de530: 0x563021  addu        $a2, $v0, $s6
    ctx->pc = 0x1de530u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x1de534: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x1de534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1de538:
    // 0x1de538: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1de538u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1de53c: 0xa7182b  sltu        $v1, $a1, $a3
    ctx->pc = 0x1de53cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x1de540: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1DE540u;
    {
        const bool branch_taken_0x1de540 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE540u;
        // 0x1de544: 0x8fa30044  lw          $v1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de540) {
            ctx->pc = 0x1DE56Cu;
            goto label_1de56c;
        }
    }
    ctx->pc = 0x1DE548u;
    // 0x1de548: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1de548u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1de54c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x1de54cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1de550: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1de550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1de554: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1de554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1de558: 0x1483fff7  bne         $a0, $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1DE558u;
    {
        const bool branch_taken_0x1de558 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1DE55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE558u;
        // 0x1de55c: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de558) {
            ctx->pc = 0x1DE538u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1de538;
        }
    }
    ctx->pc = 0x1DE560u;
label_1de560:
    // 0x1de560: 0xa7102b  sltu        $v0, $a1, $a3
    ctx->pc = 0x1de560u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x1de564: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DE564u;
    {
        const bool branch_taken_0x1de564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE564u;
        // 0x1de568: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de564) {
            ctx->pc = 0x1DE58Cu;
            goto label_1de58c;
        }
    }
    ctx->pc = 0x1DE56Cu;
label_1de56c:
    // 0x1de56c: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1de56cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1de570: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1de570u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1de574: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1de574u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1de578: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x1de578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x1de57c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1de57cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1de580: 0xad230000  sw          $v1, 0x0($t1)
    ctx->pc = 0x1de580u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 3));
    // 0x1de584: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x1de584u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x1de588: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1de588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_1de58c:
    // 0x1de58c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1de58cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1de590: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1de590u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de594: 0x461ffdc  bgez        $v1, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1DE594u;
    {
        const bool branch_taken_0x1de594 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x1DE598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE594u;
        // 0x1de598: 0xafa2001c  sw          $v0, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de594) {
            ctx->pc = 0x1DE508u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1de508;
        }
    }
    ctx->pc = 0x1DE59Cu;
label_1de59c:
    // 0x1de59c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1de59cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1de5a0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1de5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1de5a4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1de5a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1de5a8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1de5a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1de5ac: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1de5acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1de5b0: 0x16400039  bnez        $s2, . + 4 + (0x39 << 2)
    ctx->pc = 0x1DE5B0u;
    {
        const bool branch_taken_0x1de5b0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE5B0u;
        // 0x1de5b4: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de5b0) {
            ctx->pc = 0x1DE698u;
            goto label_1de698;
        }
    }
    ctx->pc = 0x1DE5B8u;
    // 0x1de5b8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1de5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1de5bc: 0x97a70010  lhu         $a3, 0x10($sp)
    ctx->pc = 0x1de5bcu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1de5c0: 0x24a59240  addiu       $a1, $a1, -0x6DC0
    ctx->pc = 0x1de5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939200));
    // 0x1de5c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1de5c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de5c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DE5C8u;
    SET_GPR_U32(ctx, 31, 0x1DE5D0u);
    ctx->pc = 0x1DE5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE5C8u;
    // 0x1de5cc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DE5C8u, 0x1DE5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE5D0u;
label_1de5d0:
    // 0x1de5d0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1de5d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de5d4: 0x16400030  bnez        $s2, . + 4 + (0x30 << 2)
    ctx->pc = 0x1DE5D4u;
    {
        const bool branch_taken_0x1de5d4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1de5d4) {
            ctx->pc = 0x1DE698u;
            goto label_1de698;
        }
    }
    ctx->pc = 0x1DE5DCu;
    // 0x1de5dc: 0x3c100013  lui         $s0, 0x13
    ctx->pc = 0x1de5dcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)19 << 16));
label_1de5e0:
    // 0x1de5e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1de5e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de5e4: 0x26059280  addiu       $a1, $s0, -0x6D80
    ctx->pc = 0x1de5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294939264));
    // 0x1de5e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1de5e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de5ec: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x1de5ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1de5f0: 0x27a80034  addiu       $t0, $sp, 0x34
    ctx->pc = 0x1de5f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1de5f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DE5F4u;
    SET_GPR_U32(ctx, 31, 0x1DE5FCu);
    ctx->pc = 0x1DE5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE5F4u;
    // 0x1de5f8: 0x27a90038  addiu       $t1, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DE5F4u, 0x1DE5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE5FCu;
label_1de5fc:
    // 0x1de5fc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1de5fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de600: 0x16400025  bnez        $s2, . + 4 + (0x25 << 2)
    ctx->pc = 0x1DE600u;
    {
        const bool branch_taken_0x1de600 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE600u;
        // 0x1de604: 0x253102a  slt         $v0, $s2, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de600) {
            ctx->pc = 0x1DE698u;
            goto label_1de698;
        }
    }
    ctx->pc = 0x1DE608u;
    // 0x1de608: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1DE608u;
    {
        const bool branch_taken_0x1de608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE608u;
        // 0x1de60c: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de608) {
            ctx->pc = 0x1DE650u;
            goto label_1de650;
        }
    }
    ctx->pc = 0x1DE610u;
    // 0x1de610: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x1de610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1de614: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x1de614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1de618: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1de618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1de61c: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1DE61Cu;
    {
        const bool branch_taken_0x1de61c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1DE620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE61Cu;
        // 0x1de620: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de61c) {
            ctx->pc = 0x1DE650u;
            goto label_1de650;
        }
    }
    ctx->pc = 0x1DE624u;
    // 0x1de624: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1de624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_1de628:
    // 0x1de628: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x1de628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1de62c: 0x73102a  slt         $v0, $v1, $s3
    ctx->pc = 0x1de62cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1de630: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DE630u;
    {
        const bool branch_taken_0x1de630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE630u;
        // 0x1de634: 0xafa3001c  sw          $v1, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de630) {
            ctx->pc = 0x1DE650u;
            goto label_1de650;
        }
    }
    ctx->pc = 0x1DE638u;
    // 0x1de638: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x1de638u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1de63c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1de63cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1de640: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1de640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1de644: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1de644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1de648: 0x1464fff7  bne         $v1, $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1DE648u;
    {
        const bool branch_taken_0x1de648 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1DE64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE648u;
        // 0x1de64c: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de648) {
            ctx->pc = 0x1DE628u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1de628;
        }
    }
    ctx->pc = 0x1DE650u;
label_1de650:
    // 0x1de650: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1de650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1de654: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DE654u;
    {
        const bool branch_taken_0x1de654 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de654) {
            ctx->pc = 0x1DE658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DE654u;
            // 0x1de658: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DE65Cu;
            goto label_1de65c;
        }
    }
    ctx->pc = 0x1DE65Cu;
label_1de65c:
    // 0x1de65c: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x1de65cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1de660: 0x53001b  divu        $zero, $v0, $s3
    ctx->pc = 0x1de660u;
    { uint32_t divisor = GPR_U32(ctx, 19); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1de664: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x1de664u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1de668: 0x1012  mflo        $v0
    ctx->pc = 0x1de668u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1de66c: 0x531018  mult        $v0, $v0, $s3
    ctx->pc = 0x1de66cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1de670: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1de670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1de674: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x1de674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1de678: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1de678u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1de67c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1de67cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1de680: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x1de680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1de684: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x1de684u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x1de688: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1de688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1de68c: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1de68cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1de690: 0x1240ffd3  beqz        $s2, . + 4 + (-0x2D << 2)
    ctx->pc = 0x1DE690u;
    {
        const bool branch_taken_0x1de690 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE690u;
        // 0x1de694: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de690) {
            ctx->pc = 0x1DE5E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1de5e0;
        }
    }
    ctx->pc = 0x1DE698u;
label_1de698:
    // 0x1de698: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DE698u;
    {
        const bool branch_taken_0x1de698 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE698u;
        // 0x1de69c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de698) {
            ctx->pc = 0x1DE6BCu;
            goto label_1de6bc;
        }
    }
    ctx->pc = 0x1DE6A0u;
    // 0x1de6a0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1de6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1de6a4: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DE6A4u;
    {
        const bool branch_taken_0x1de6a4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DE6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE6A4u;
        // 0x1de6a8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de6a4) {
            ctx->pc = 0x1DE6BCu;
            goto label_1de6bc;
        }
    }
    ctx->pc = 0x1DE6ACu;
    // 0x1de6ac: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DE6ACu;
    {
        const bool branch_taken_0x1de6ac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DE6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE6ACu;
        // 0x1de6b0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de6ac) {
            ctx->pc = 0x1DE6BCu;
            goto label_1de6bc;
        }
    }
    ctx->pc = 0x1DE6B4u;
    // 0x1de6b4: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DE6B4u;
    {
        const bool branch_taken_0x1de6b4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DE6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE6B4u;
        // 0x1de6b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de6b4) {
            ctx->pc = 0x1DE6C4u;
            goto label_1de6c4;
        }
    }
    ctx->pc = 0x1DE6BCu;
label_1de6bc:
    // 0x1de6bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1de6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1de6c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1de6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1de6c4:
    // 0x1de6c4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DE6C4u;
    {
        const bool branch_taken_0x1de6c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DE6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE6C4u;
        // 0x1de6c8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de6c4) {
            ctx->pc = 0x1DE6E4u;
            goto label_1de6e4;
        }
    }
    ctx->pc = 0x1DE6CCu;
    // 0x1de6cc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DE6CCu;
    {
        const bool branch_taken_0x1de6cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE6CCu;
        // 0x1de6d0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de6cc) {
            ctx->pc = 0x1DE6F4u;
            goto label_1de6f4;
        }
    }
    ctx->pc = 0x1DE6D4u;
    // 0x1de6d4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DE6D4u;
    SET_GPR_U32(ctx, 31, 0x1DE6DCu);
    ctx->pc = 0x1DE6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE6D4u;
    // 0x1de6d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DE6D4u, 0x1DE6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE6DCu;
label_1de6dc:
    // 0x1de6dc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DE6DCu;
    {
        const bool branch_taken_0x1de6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE6DCu;
        // 0x1de6e0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de6dc) {
            ctx->pc = 0x1DE6F4u;
            goto label_1de6f4;
        }
    }
    ctx->pc = 0x1DE6E4u;
label_1de6e4:
    // 0x1de6e4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DE6E4u;
    {
        const bool branch_taken_0x1de6e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de6e4) {
            ctx->pc = 0x1DE6F4u;
            goto label_1de6f4;
        }
    }
    ctx->pc = 0x1DE6ECu;
    // 0x1de6ec: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DE6ECu;
    SET_GPR_U32(ctx, 31, 0x1DE6F4u);
    ctx->pc = 0x1DE6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE6ECu;
    // 0x1de6f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DE6ECu, 0x1DE6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE6F4u;
label_1de6f4:
    // 0x1de6f4: 0x16400017  bnez        $s2, . + 4 + (0x17 << 2)
    ctx->pc = 0x1DE6F4u;
    {
        const bool branch_taken_0x1de6f4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE6F4u;
        // 0x1de6f8: 0x8fa30050  lw          $v1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de6f4) {
            ctx->pc = 0x1DE754u;
            goto label_1de754;
        }
    }
    ctx->pc = 0x1DE6FCu;
    // 0x1de6fc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1de6fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de700: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DE700u;
    {
        const bool branch_taken_0x1de700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE700u;
        // 0x1de704: 0x3c110013  lui         $s1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de700) {
            ctx->pc = 0x1DE70Cu;
            goto label_1de70c;
        }
    }
    ctx->pc = 0x1DE708u;
label_1de708:
    // 0x1de708: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1de708u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1de70c:
    // 0x1de70c: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x1de70cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1de710: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x1de710u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1de714: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1DE714u;
    {
        const bool branch_taken_0x1de714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE714u;
        // 0x1de718: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de714) {
            ctx->pc = 0x1DE750u;
            goto label_1de750;
        }
    }
    ctx->pc = 0x1DE71Cu;
    // 0x1de71c: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x1de71cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1de720: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1de720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de724: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1de724u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de728: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x1de728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1de72c: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x1de72cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1de730: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x1de730u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1de734: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1de734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1de738: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1de738u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1de73c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DE73Cu;
    SET_GPR_U32(ctx, 31, 0x1DE744u);
    ctx->pc = 0x1DE740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE73Cu;
    // 0x1de740: 0x262592c0  addiu       $a1, $s1, -0x6D40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294939328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DE73Cu, 0x1DE744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE744u;
label_1de744:
    // 0x1de744: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1de744u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de748: 0x1240ffef  beqz        $s2, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1DE748u;
    {
        const bool branch_taken_0x1de748 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE748u;
        // 0x1de74c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de748) {
            ctx->pc = 0x1DE708u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1de708;
        }
    }
    ctx->pc = 0x1DE750u;
label_1de750:
    // 0x1de750: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x1de750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_1de754:
    // 0x1de754: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1de754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1de758: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1DE758u;
    {
        const bool branch_taken_0x1de758 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1de758) {
            ctx->pc = 0x1DE798u;
            goto label_1de798;
        }
    }
    ctx->pc = 0x1DE760u;
    // 0x1de760: 0x16400008  bnez        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DE760u;
    {
        const bool branch_taken_0x1de760 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE760u;
        // 0x1de764: 0x3c054b50  lui         $a1, 0x4B50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19280 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de760) {
            ctx->pc = 0x1DE784u;
            goto label_1de784;
        }
    }
    ctx->pc = 0x1DE768u;
    // 0x1de768: 0x3c064d4e  lui         $a2, 0x4D4E
    ctx->pc = 0x1de768u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19790 << 16));
    // 0x1de76c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1de76cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de770: 0x34a55244  ori         $a1, $a1, 0x5244
    ctx->pc = 0x1de770u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    // 0x1de774: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1DE774u;
    SET_GPR_U32(ctx, 31, 0x1DE77Cu);
    ctx->pc = 0x1DE778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE774u;
    // 0x1de778: 0x34c65044  ori         $a2, $a2, 0x5044 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20548);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1DE774u, 0x1DE77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE77Cu;
label_1de77c:
    // 0x1de77c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1DE77Cu;
    {
        const bool branch_taken_0x1de77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE77Cu;
        // 0x1de780: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de77c) {
            ctx->pc = 0x1DE798u;
            goto label_1de798;
        }
    }
    ctx->pc = 0x1DE784u;
label_1de784:
    // 0x1de784: 0x3c064d4e  lui         $a2, 0x4D4E
    ctx->pc = 0x1de784u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19790 << 16));
    // 0x1de788: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1de788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de78c: 0x34a55244  ori         $a1, $a1, 0x5244
    ctx->pc = 0x1de78cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    // 0x1de790: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1DE790u;
    SET_GPR_U32(ctx, 31, 0x1DE798u);
    ctx->pc = 0x1DE794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE790u;
    // 0x1de794: 0x34c65044  ori         $a2, $a2, 0x5044 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20548);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1DE790u, 0x1DE798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE798u;
label_1de798:
    // 0x1de798: 0x12c00004  beqz        $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DE798u;
    {
        const bool branch_taken_0x1de798 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE798u;
        // 0x1de79c: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de798) {
            ctx->pc = 0x1DE7ACu;
            goto label_1de7ac;
        }
    }
    ctx->pc = 0x1DE7A0u;
    // 0x1de7a0: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1DE7A0u;
    SET_GPR_U32(ctx, 31, 0x1DE7A8u);
    ctx->pc = 0x1DE7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE7A0u;
    // 0x1de7a4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1DE7A0u, 0x1DE7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE7A8u;
label_1de7a8:
    // 0x1de7a8: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x1de7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_1de7ac:
    // 0x1de7ac: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DE7ACu;
    {
        const bool branch_taken_0x1de7ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de7ac) {
            ctx->pc = 0x1DE7BCu;
            goto label_1de7bc;
        }
    }
    ctx->pc = 0x1DE7B4u;
    // 0x1de7b4: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1DE7B4u;
    SET_GPR_U32(ctx, 31, 0x1DE7BCu);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1DE7B4u, 0x1DE7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE7BCu;
label_1de7bc:
    // 0x1de7bc: 0x13c00004  beqz        $fp, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DE7BCu;
    {
        const bool branch_taken_0x1de7bc = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE7BCu;
        // 0x1de7c0: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de7bc) {
            ctx->pc = 0x1DE7D0u;
            goto label_1de7d0;
        }
    }
    ctx->pc = 0x1DE7C4u;
    // 0x1de7c4: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1DE7C4u;
    SET_GPR_U32(ctx, 31, 0x1DE7CCu);
    ctx->pc = 0x1DE7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE7C4u;
    // 0x1de7c8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1DE7C4u, 0x1DE7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE7CCu;
label_1de7cc:
    // 0x1de7cc: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x1de7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_1de7d0:
    // 0x1de7d0: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DE7D0u;
    {
        const bool branch_taken_0x1de7d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE7D0u;
        // 0x1de7d4: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de7d0) {
            ctx->pc = 0x1DE7E4u;
            goto label_1de7e4;
        }
    }
    ctx->pc = 0x1DE7D8u;
    // 0x1de7d8: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1DE7D8u;
    SET_GPR_U32(ctx, 31, 0x1DE7E0u);
    ctx->pc = 0x1DE7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE7D8u;
    // 0x1de7dc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1DE7D8u, 0x1DE7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE7E0u;
label_1de7e0:
    // 0x1de7e0: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x1de7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_1de7e4:
    // 0x1de7e4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DE7E4u;
    {
        const bool branch_taken_0x1de7e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE7E4u;
        // 0x1de7e8: 0x8fa3004c  lw          $v1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de7e4) {
            ctx->pc = 0x1DE7F8u;
            goto label_1de7f8;
        }
    }
    ctx->pc = 0x1DE7ECu;
    // 0x1de7ec: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1DE7ECu;
    SET_GPR_U32(ctx, 31, 0x1DE7F4u);
    ctx->pc = 0x1DE7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE7ECu;
    // 0x1de7f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1DE7ECu, 0x1DE7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE7F4u;
label_1de7f4:
    // 0x1de7f4: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x1de7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_1de7f8:
    // 0x1de7f8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DE7F8u;
    {
        const bool branch_taken_0x1de7f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE7F8u;
        // 0x1de7fc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de7f8) {
            ctx->pc = 0x1DE80Cu;
            goto label_1de80c;
        }
    }
    ctx->pc = 0x1DE800u;
    // 0x1de800: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1DE800u;
    SET_GPR_U32(ctx, 31, 0x1DE808u);
    ctx->pc = 0x1DE804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE800u;
    // 0x1de804: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1DE800u, 0x1DE808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE808u;
label_1de808:
    // 0x1de808: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1de808u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1de80c:
    // 0x1de80c: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x1de80cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1de810: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x1de810u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1de814: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x1de814u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1de818: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x1de818u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1de81c: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x1de81cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1de820: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x1de820u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1de824: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x1de824u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1de828: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1de828u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1de82c: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x1de82cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1de830: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1de830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1de834: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DE838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE834u;
        // 0x1de838: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE83Cu;
    // 0x1de83c: 0x0  nop
    ctx->pc = 0x1de83cu;
    // NOP
}
