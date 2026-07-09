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

// Function: sub_005B0750
// Address: 0x5b0750 - 0x5b0888
void sub_005B0750_0x5b0750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B0750_0x5b0750");
#endif

    switch (ctx->pc) {
        case 0x5b0804u: goto label_5b0804;
        case 0x5b0814u: goto label_5b0814;
        case 0x5b0824u: goto label_5b0824;
        case 0x5b0834u: goto label_5b0834;
        case 0x5b0844u: goto label_5b0844;
        case 0x5b0854u: goto label_5b0854;
        case 0x5b0864u: goto label_5b0864;
        case 0x5b0874u: goto label_5b0874;
        default: break;
    }

    ctx->pc = 0x5b0750u;

    // 0x5b0750: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5b0750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5b0754: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b0754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b0758: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5b0758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5b075c: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x5b075cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x5b0760: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5b0760u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b0764: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b0764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b0768: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x5b0768u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x5b076c: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x5b076cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x5b0770: 0xa2000004  sb          $zero, 0x4($s0)
    ctx->pc = 0x5b0770u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0774: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x5b0774u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x5b0778: 0xa2000058  sb          $zero, 0x58($s0)
    ctx->pc = 0x5b0778u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b077c: 0xae00005c  sw          $zero, 0x5C($s0)
    ctx->pc = 0x5b077cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 0));
    // 0x5b0780: 0xa2000060  sb          $zero, 0x60($s0)
    ctx->pc = 0x5b0780u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 96), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0784: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x5b0784u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
    // 0x5b0788: 0xa2000068  sb          $zero, 0x68($s0)
    ctx->pc = 0x5b0788u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 104), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b078c: 0xa2000069  sb          $zero, 0x69($s0)
    ctx->pc = 0x5b078cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 105), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0790: 0xa200006e  sb          $zero, 0x6E($s0)
    ctx->pc = 0x5b0790u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 110), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0794: 0xa200006f  sb          $zero, 0x6F($s0)
    ctx->pc = 0x5b0794u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 111), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b0798: 0xa2000070  sb          $zero, 0x70($s0)
    ctx->pc = 0x5b0798u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 112), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b079c: 0xa2000071  sb          $zero, 0x71($s0)
    ctx->pc = 0x5b079cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 113), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b07a0: 0xa2000072  sb          $zero, 0x72($s0)
    ctx->pc = 0x5b07a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 114), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b07a4: 0xa2000073  sb          $zero, 0x73($s0)
    ctx->pc = 0x5b07a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 115), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b07a8: 0xae000074  sw          $zero, 0x74($s0)
    ctx->pc = 0x5b07a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 0));
    // 0x5b07ac: 0xa2000078  sb          $zero, 0x78($s0)
    ctx->pc = 0x5b07acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 120), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b07b0: 0xae00007c  sw          $zero, 0x7C($s0)
    ctx->pc = 0x5b07b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 0));
    // 0x5b07b4: 0xa20000a8  sb          $zero, 0xA8($s0)
    ctx->pc = 0x5b07b4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 168), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b07b8: 0xa20000a9  sb          $zero, 0xA9($s0)
    ctx->pc = 0x5b07b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 169), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b07bc: 0xa20000aa  sb          $zero, 0xAA($s0)
    ctx->pc = 0x5b07bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 170), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b07c0: 0xa20000ab  sb          $zero, 0xAB($s0)
    ctx->pc = 0x5b07c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 171), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b07c4: 0xa20000ac  sb          $zero, 0xAC($s0)
    ctx->pc = 0x5b07c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 172), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b07c8: 0xae0000b0  sw          $zero, 0xB0($s0)
    ctx->pc = 0x5b07c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 0));
    // 0x5b07cc: 0xae0000b4  sw          $zero, 0xB4($s0)
    ctx->pc = 0x5b07ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 0));
    // 0x5b07d0: 0xa20000b8  sb          $zero, 0xB8($s0)
    ctx->pc = 0x5b07d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 184), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b07d4: 0xae0000bc  sw          $zero, 0xBC($s0)
    ctx->pc = 0x5b07d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 0));
    // 0x5b07d8: 0xa20000c0  sb          $zero, 0xC0($s0)
    ctx->pc = 0x5b07d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 192), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b07dc: 0xae0000c4  sw          $zero, 0xC4($s0)
    ctx->pc = 0x5b07dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 0));
    // 0x5b07e0: 0xae0000c8  sw          $zero, 0xC8($s0)
    ctx->pc = 0x5b07e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 200), GPR_U32(ctx, 0));
    // 0x5b07e4: 0xae0000cc  sw          $zero, 0xCC($s0)
    ctx->pc = 0x5b07e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 204), GPR_U32(ctx, 0));
    // 0x5b07e8: 0xa2000005  sb          $zero, 0x5($s0)
    ctx->pc = 0x5b07e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b07ec: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x5b07ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x5b07f0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x5b07f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x5b07f4: 0xae0000d8  sw          $zero, 0xD8($s0)
    ctx->pc = 0x5b07f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 216), GPR_U32(ctx, 0));
    // 0x5b07f8: 0xae0000dc  sw          $zero, 0xDC($s0)
    ctx->pc = 0x5b07f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 220), GPR_U32(ctx, 0));
    // 0x5b07fc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5B07FCu;
    SET_GPR_U32(ctx, 31, 0x5B0804u);
    ctx->pc = 0x5B0800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B07FCu;
    // 0x5b0800: 0xae0000e0  sw          $zero, 0xE0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 224), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5B07FCu, 0x5B0804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B0804u;
label_5b0804:
    // 0x5b0804: 0x2604006a  addiu       $a0, $s0, 0x6A
    ctx->pc = 0x5b0804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 106));
    // 0x5b0808: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b0808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b080c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5B080Cu;
    SET_GPR_U32(ctx, 31, 0x5B0814u);
    ctx->pc = 0x5B0810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B080Cu;
    // 0x5b0810: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5B080Cu, 0x5B0814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B0814u;
label_5b0814:
    // 0x5b0814: 0x2604006c  addiu       $a0, $s0, 0x6C
    ctx->pc = 0x5b0814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
    // 0x5b0818: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b0818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b081c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5B081Cu;
    SET_GPR_U32(ctx, 31, 0x5B0824u);
    ctx->pc = 0x5B0820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B081Cu;
    // 0x5b0820: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5B081Cu, 0x5B0824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B0824u;
label_5b0824:
    // 0x5b0824: 0x26040080  addiu       $a0, $s0, 0x80
    ctx->pc = 0x5b0824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x5b0828: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b0828u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b082c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5B082Cu;
    SET_GPR_U32(ctx, 31, 0x5B0834u);
    ctx->pc = 0x5B0830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B082Cu;
    // 0x5b0830: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5B082Cu, 0x5B0834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B0834u;
label_5b0834:
    // 0x5b0834: 0x26040088  addiu       $a0, $s0, 0x88
    ctx->pc = 0x5b0834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 136));
    // 0x5b0838: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b0838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b083c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5B083Cu;
    SET_GPR_U32(ctx, 31, 0x5B0844u);
    ctx->pc = 0x5B0840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B083Cu;
    // 0x5b0840: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5B083Cu, 0x5B0844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B0844u;
label_5b0844:
    // 0x5b0844: 0x2604008c  addiu       $a0, $s0, 0x8C
    ctx->pc = 0x5b0844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 140));
    // 0x5b0848: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b0848u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b084c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5B084Cu;
    SET_GPR_U32(ctx, 31, 0x5B0854u);
    ctx->pc = 0x5B0850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B084Cu;
    // 0x5b0850: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5B084Cu, 0x5B0854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B0854u;
label_5b0854:
    // 0x5b0854: 0x26040094  addiu       $a0, $s0, 0x94
    ctx->pc = 0x5b0854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 148));
    // 0x5b0858: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b0858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b085c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5B085Cu;
    SET_GPR_U32(ctx, 31, 0x5B0864u);
    ctx->pc = 0x5B0860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B085Cu;
    // 0x5b0860: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5B085Cu, 0x5B0864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B0864u;
label_5b0864:
    // 0x5b0864: 0x260400a0  addiu       $a0, $s0, 0xA0
    ctx->pc = 0x5b0864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    // 0x5b0868: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b0868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b086c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5B086Cu;
    SET_GPR_U32(ctx, 31, 0x5B0874u);
    ctx->pc = 0x5B0870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B086Cu;
    // 0x5b0870: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5B086Cu, 0x5B0874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B0874u;
label_5b0874:
    // 0x5b0874: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5b0874u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b0878: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b0878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b087c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B087Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B0880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B087Cu;
        // 0x5b0880: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B087Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B0884u;
    // 0x5b0884: 0x0  nop
    ctx->pc = 0x5b0884u;
    // NOP
}
