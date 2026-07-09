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

// Function: sub_0076B6C8
// Address: 0x76b6c8 - 0x76b8f8
void sub_0076B6C8_0x76b6c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076B6C8_0x76b6c8");
#endif

    switch (ctx->pc) {
        case 0x76b728u: goto label_76b728;
        case 0x76b748u: goto label_76b748;
        case 0x76b758u: goto label_76b758;
        case 0x76b768u: goto label_76b768;
        case 0x76b778u: goto label_76b778;
        case 0x76b788u: goto label_76b788;
        case 0x76b798u: goto label_76b798;
        case 0x76b7a8u: goto label_76b7a8;
        case 0x76b7b8u: goto label_76b7b8;
        case 0x76b7c8u: goto label_76b7c8;
        case 0x76b7d8u: goto label_76b7d8;
        case 0x76b7f8u: goto label_76b7f8;
        case 0x76b820u: goto label_76b820;
        case 0x76b834u: goto label_76b834;
        case 0x76b8a4u: goto label_76b8a4;
        case 0x76b8b0u: goto label_76b8b0;
        case 0x76b8c0u: goto label_76b8c0;
        case 0x76b8c8u: goto label_76b8c8;
        default: break;
    }

    ctx->pc = 0x76b6c8u;

    // 0x76b6c8: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x76b6c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x76b6cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x76b6ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b6d0: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x76b6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x76b6d4: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x76b6d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x76b6d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x76b6d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b6dc: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x76b6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
    // 0x76b6e0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x76b6e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b6e4: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x76b6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
    // 0x76b6e8: 0x26330014  addiu       $s3, $s1, 0x14
    ctx->pc = 0x76b6e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x76b6ec: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x76b6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
    // 0x76b6f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76b6f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b6f4: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x76b6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
    // 0x76b6f8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x76b6f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b6fc: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x76b6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x76b700: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x76b700u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b704: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x76b704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
    // 0x76b708: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x76b708u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b70c: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x76b70cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x76b710: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x76b710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x76b714: 0x8e77000c  lw          $s7, 0xC($s3)
    ctx->pc = 0x76b714u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x76b718: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x76b718u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x76b71c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x76b71cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x76b720: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x76B720u;
    SET_GPR_U32(ctx, 31, 0x76B728u);
    ctx->pc = 0x76B724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B720u;
    // 0x76b724: 0x420c0  sll         $a0, $a0, 3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x76B720u, 0x76B728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B728u;
label_76b728:
    // 0x76b728: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x76b728u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x76b72c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76b72cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b730: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x76b730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x76b734: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x76b734u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x76b738: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x76b738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x76b73c: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x76b73cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x76b740: 0xc1dabd4  jal         func_76AF50
    ctx->pc = 0x76B740u;
    SET_GPR_U32(ctx, 31, 0x76B748u);
    ctx->pc = 0x76B744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B740u;
    // 0x76b744: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76AF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76AF50u, 0x76B740u, 0x76B748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B748u;
label_76b748:
    // 0x76b748: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76b748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b74c: 0x24050041  addiu       $a1, $zero, 0x41
    ctx->pc = 0x76b74cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x76b750: 0xc1dabe2  jal         func_76AF88
    ctx->pc = 0x76B750u;
    SET_GPR_U32(ctx, 31, 0x76B758u);
    ctx->pc = 0x76B754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B750u;
    // 0x76b754: 0x2406001a  addiu       $a2, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76AF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76AF88u, 0x76B750u, 0x76B758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B758u;
label_76b758:
    // 0x76b758: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76b758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b75c: 0x24050061  addiu       $a1, $zero, 0x61
    ctx->pc = 0x76b75cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x76b760: 0xc1dabe2  jal         func_76AF88
    ctx->pc = 0x76B760u;
    SET_GPR_U32(ctx, 31, 0x76B768u);
    ctx->pc = 0x76B764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B760u;
    // 0x76b764: 0x2406001a  addiu       $a2, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76AF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76AF88u, 0x76B760u, 0x76B768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B768u;
label_76b768:
    // 0x76b768: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76b768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b76c: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x76b76cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x76b770: 0xc1dabe2  jal         func_76AF88
    ctx->pc = 0x76B770u;
    SET_GPR_U32(ctx, 31, 0x76B778u);
    ctx->pc = 0x76B774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B770u;
    // 0x76b774: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76AF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76AF88u, 0x76B770u, 0x76B778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B778u;
label_76b778:
    // 0x76b778: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76b778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b77c: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x76b77cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x76b780: 0xc1dabe2  jal         func_76AF88
    ctx->pc = 0x76B780u;
    SET_GPR_U32(ctx, 31, 0x76B788u);
    ctx->pc = 0x76B784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B780u;
    // 0x76b784: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76AF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76AF88u, 0x76B780u, 0x76B788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B788u;
label_76b788:
    // 0x76b788: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76b788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b78c: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x76b78cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x76b790: 0xc1dabe2  jal         func_76AF88
    ctx->pc = 0x76B790u;
    SET_GPR_U32(ctx, 31, 0x76B798u);
    ctx->pc = 0x76B794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B790u;
    // 0x76b794: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76AF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76AF88u, 0x76B790u, 0x76B798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B798u;
label_76b798:
    // 0x76b798: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76b798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b79c: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x76b79cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x76b7a0: 0xc1dabe2  jal         func_76AF88
    ctx->pc = 0x76B7A0u;
    SET_GPR_U32(ctx, 31, 0x76B7A8u);
    ctx->pc = 0x76B7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B7A0u;
    // 0x76b7a4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76AF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76AF88u, 0x76B7A0u, 0x76B7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B7A8u;
label_76b7a8:
    // 0x76b7a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76b7a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b7ac: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x76b7acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x76b7b0: 0xc1dabe2  jal         func_76AF88
    ctx->pc = 0x76B7B0u;
    SET_GPR_U32(ctx, 31, 0x76B7B8u);
    ctx->pc = 0x76B7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B7B0u;
    // 0x76b7b4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76AF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76AF88u, 0x76B7B0u, 0x76B7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B7B8u;
label_76b7b8:
    // 0x76b7b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76b7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b7bc: 0x2405002e  addiu       $a1, $zero, 0x2E
    ctx->pc = 0x76b7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x76b7c0: 0xc1dabe2  jal         func_76AF88
    ctx->pc = 0x76B7C0u;
    SET_GPR_U32(ctx, 31, 0x76B7C8u);
    ctx->pc = 0x76B7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B7C0u;
    // 0x76b7c4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76AF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76AF88u, 0x76B7C0u, 0x76B7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B7C8u;
label_76b7c8:
    // 0x76b7c8: 0x8e640014  lw          $a0, 0x14($s3)
    ctx->pc = 0x76b7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x76b7cc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x76b7ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b7d0: 0xc1dacaa  jal         func_76B2A8
    ctx->pc = 0x76B7D0u;
    SET_GPR_U32(ctx, 31, 0x76B7D8u);
    ctx->pc = 0x76B7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B7D0u;
    // 0x76b7d4: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76B2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76B2A8u, 0x76B7D0u, 0x76B7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B7D8u;
label_76b7d8:
    // 0x76b7d8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x76b7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x76b7dc: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x76B7DCu;
    {
        const bool branch_taken_0x76b7dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x76b7dc) {
            ctx->pc = 0x76B874u;
            goto label_76b874;
        }
    }
    ctx->pc = 0x76B7E4u;
    // 0x76b7e4: 0x96620002  lhu         $v0, 0x2($s3)
    ctx->pc = 0x76b7e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x76b7e8: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x76B7E8u;
    {
        const bool branch_taken_0x76b7e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x76b7e8) {
            ctx->pc = 0x76B874u;
            goto label_76b874;
        }
    }
    ctx->pc = 0x76B7F0u;
    // 0x76b7f0: 0x96660000  lhu         $a2, 0x0($s3)
    ctx->pc = 0x76b7f0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x76b7f4: 0x0  nop
    ctx->pc = 0x76b7f4u;
    // NOP
label_76b7f8:
    // 0x76b7f8: 0x1480c0  sll         $s0, $s4, 3
    ctx->pc = 0x76b7f8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x76b7fc: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x76b7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x76b800: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x76b800u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b804: 0x2c61018  mult        $v0, $s6, $a2
    ctx->pc = 0x76b804u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x76b808: 0x8e480008  lw          $t0, 0x8($s2)
    ctx->pc = 0x76b808u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x76b80c: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x76b80cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x76b810: 0xd53823  subu        $a3, $a2, $s5
    ctx->pc = 0x76b810u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 21)));
    // 0x76b814: 0x572821  addu        $a1, $v0, $s7
    ctx->pc = 0x76b814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x76b818: 0xc1dac54  jal         func_76B150
    ctx->pc = 0x76B818u;
    SET_GPR_U32(ctx, 31, 0x76B820u);
    ctx->pc = 0x76B81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B818u;
    // 0x76b81c: 0xb52821  addu        $a1, $a1, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76B150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76B150u, 0x76B818u, 0x76B820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B820u;
label_76b820:
    // 0x76b820: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x76b820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x76b824: 0x2a2a821  addu        $s5, $s5, $v0
    ctx->pc = 0x76b824u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x76b828: 0x92250010  lbu         $a1, 0x10($s1)
    ctx->pc = 0x76b828u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x76b82c: 0xc1dac92  jal         func_76B248
    ctx->pc = 0x76B82Cu;
    SET_GPR_U32(ctx, 31, 0x76B834u);
    ctx->pc = 0x76B830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B82Cu;
    // 0x76b830: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76B248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76B248u, 0x76B82Cu, 0x76B834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B834u;
label_76b834:
    // 0x76b834: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x76b834u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x76b838: 0x2a2102b  sltu        $v0, $s5, $v0
    ctx->pc = 0x76b838u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x76b83c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x76B83Cu;
    {
        const bool branch_taken_0x76b83c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x76b83c) {
            ctx->pc = 0x76B840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76B83Cu;
            // 0x76b840: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76B854u;
            goto label_76b854;
        }
    }
    ctx->pc = 0x76B844u;
    // 0x76b844: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x76b844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x76b848: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x76b848u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b84c: 0x2c2b021  addu        $s6, $s6, $v0
    ctx->pc = 0x76b84cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x76b850: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x76b850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_76b854:
    // 0x76b854: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x76b854u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x76b858: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x76b858u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x76b85c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x76B85Cu;
    {
        const bool branch_taken_0x76b85c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x76b85c) {
            ctx->pc = 0x76B874u;
            goto label_76b874;
        }
    }
    ctx->pc = 0x76B864u;
    // 0x76b864: 0x96620002  lhu         $v0, 0x2($s3)
    ctx->pc = 0x76b864u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x76b868: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x76b868u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x76b86c: 0x5440ffe2  bnel        $v0, $zero, . + 4 + (-0x1E << 2)
    ctx->pc = 0x76B86Cu;
    {
        const bool branch_taken_0x76b86c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x76b86c) {
            ctx->pc = 0x76B870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76B86Cu;
            // 0x76b870: 0x96660000  lhu         $a2, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76B7F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76b7f8;
        }
    }
    ctx->pc = 0x76B874u;
label_76b874:
    // 0x76b874: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x76b874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x76b878: 0x8e240034  lw          $a0, 0x34($s1)
    ctx->pc = 0x76b878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x76b87c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x76b87cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x76b880: 0x1482000d  bne         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x76B880u;
    {
        const bool branch_taken_0x76b880 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x76B884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B880u;
        // 0x76b884: 0xae340000  sw          $s4, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b880) {
            ctx->pc = 0x76B8B8u;
            goto label_76b8b8;
        }
    }
    ctx->pc = 0x76B888u;
    // 0x76b888: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x76b888u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x76b88c: 0x3c070090  lui         $a3, 0x90
    ctx->pc = 0x76b88cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
    // 0x76b890: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x76b890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b894: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x76b894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b898: 0x24c6a9e0  addiu       $a2, $a2, -0x5620
    ctx->pc = 0x76b898u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945248));
    // 0x76b89c: 0xc1fdb50  jal         func_7F6D40
    ctx->pc = 0x76B89Cu;
    SET_GPR_U32(ctx, 31, 0x76B8A4u);
    ctx->pc = 0x76B8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B89Cu;
    // 0x76b8a0: 0x24e7e1a0  addiu       $a3, $a3, -0x1E60 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6D40u, 0x76B89Cu, 0x76B8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B8A4u;
label_76b8a4:
    // 0x76b8a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x76b8a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b8a8: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x76B8A8u;
    SET_GPR_U32(ctx, 31, 0x76B8B0u);
    ctx->pc = 0x76B8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B8A8u;
    // 0x76b8ac: 0xae220034  sw          $v0, 0x34($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x76B8A8u, 0x76B8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B8B0u;
label_76b8b0:
    // 0x76b8b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x76B8B0u;
    {
        const bool branch_taken_0x76b8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x76b8b0) {
            ctx->pc = 0x76B8C0u;
            goto label_76b8c0;
        }
    }
    ctx->pc = 0x76B8B8u;
label_76b8b8:
    // 0x76b8b8: 0xc1fdbbc  jal         func_7F6EF0
    ctx->pc = 0x76B8B8u;
    SET_GPR_U32(ctx, 31, 0x76B8C0u);
    ctx->pc = 0x76B8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B8B8u;
    // 0x76b8bc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6EF0u, 0x76B8B8u, 0x76B8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B8C0u;
label_76b8c0:
    // 0x76b8c0: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x76B8C0u;
    SET_GPR_U32(ctx, 31, 0x76B8C8u);
    ctx->pc = 0x76B8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76B8C0u;
    // 0x76b8c4: 0x8e240034  lw          $a0, 0x34($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x76B8C0u, 0x76B8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76B8C8u;
label_76b8c8:
    // 0x76b8c8: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x76b8c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x76b8cc: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x76b8ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x76b8d0: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x76b8d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x76b8d4: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x76b8d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x76b8d8: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x76b8d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x76b8dc: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x76b8dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x76b8e0: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x76b8e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x76b8e4: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x76b8e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x76b8e8: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x76b8e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x76b8ec: 0x3e00008  jr          $ra
    ctx->pc = 0x76B8ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76B8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B8ECu;
        // 0x76b8f0: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76B8ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76B8F4u;
    // 0x76b8f4: 0x0  nop
    ctx->pc = 0x76b8f4u;
    // NOP
}
