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

// Function: FUN_0077a630
// Address: 0x77a630 - 0x77a7b8
void FUN_0077a630_0x77a630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077a630_0x77a630");
#endif

    switch (ctx->pc) {
        case 0x77a660u: goto label_77a660;
        case 0x77a6c4u: goto label_77a6c4;
        case 0x77a720u: goto label_77a720;
        case 0x77a744u: goto label_77a744;
        case 0x77a7a0u: goto label_77a7a0;
        default: break;
    }

    ctx->pc = 0x77a630u;

    // 0x77a630: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x77a630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x77a634: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x77a634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x77a638: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x77a638u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x77a63c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x77a63cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a640: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x77a640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x77a644: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x77a644u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a648: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x77a648u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x77a64c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x77a64cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x77a650: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x77a650u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a654: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x77a654u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x77a658: 0xc1de806  jal         func_77A018
    ctx->pc = 0x77A658u;
    SET_GPR_U32(ctx, 31, 0x77A660u);
    ctx->pc = 0x77A65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A658u;
    // 0x77a65c: 0x24842968  addiu       $a0, $a0, 0x2968 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77A018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77A018u, 0x77A658u, 0x77A660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A660u;
label_77a660:
    // 0x77a660: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x77a660u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x77a664: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x77a664u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x77a668: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x77a668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x77a66c: 0x9042ad49  lbu         $v0, -0x52B7($v0)
    ctx->pc = 0x77a66cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90AD49u));
    // 0x77a670: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x77a670u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x77a674: 0x9387d5d8  lbu         $a3, -0x2A28($gp)
    ctx->pc = 0x77a674u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956504)));
    // 0x77a678: 0x24c6ee50  addiu       $a2, $a2, -0x11B0
    ctx->pc = 0x77a678u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294962768));
    // 0x77a67c: 0x210b8  dsll        $v0, $v0, 2
    ctx->pc = 0x77a67cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 2);
    // 0x77a680: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x77a680u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x77a684: 0x9063ad4a  lbu         $v1, -0x52B6($v1)
    ctx->pc = 0x77a684u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90AD4Au));
    // 0x77a688: 0xe23825  or          $a3, $a3, $v0
    ctx->pc = 0x77a688u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
    // 0x77a68c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x77a68cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x77a690: 0x9084ad4b  lbu         $a0, -0x52B5($a0)
    ctx->pc = 0x77a690u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x90AD4Bu));
    // 0x77a694: 0x31938  dsll        $v1, $v1, 4
    ctx->pc = 0x77a694u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 4);
    // 0x77a698: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x77a698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x77a69c: 0x9042ad4c  lbu         $v0, -0x52B4($v0)
    ctx->pc = 0x77a69cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90AD4Cu));
    // 0x77a6a0: 0xe33825  or          $a3, $a3, $v1
    ctx->pc = 0x77a6a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x77a6a4: 0x421b8  dsll        $a0, $a0, 6
    ctx->pc = 0x77a6a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 6);
    // 0x77a6a8: 0xe43825  or          $a3, $a3, $a0
    ctx->pc = 0x77a6a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 4));
    // 0x77a6ac: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x77a6acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x77a6b0: 0xe23825  or          $a3, $a3, $v0
    ctx->pc = 0x77a6b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
    // 0x77a6b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77a6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a6b8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x77a6b8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x77a6bc: 0xc1de8e0  jal         func_77A380
    ctx->pc = 0x77A6BCu;
    SET_GPR_U32(ctx, 31, 0x77A6C4u);
    ctx->pc = 0x77A6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A6BCu;
    // 0x77a6c0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77A380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77A380u, 0x77A6BCu, 0x77A6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A6C4u;
label_77a6c4:
    // 0x77a6c4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x77a6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x77a6c8: 0x9042ad51  lbu         $v0, -0x52AF($v0)
    ctx->pc = 0x77a6c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90AD51u));
    // 0x77a6cc: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x77a6ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x77a6d0: 0x9387d5e0  lbu         $a3, -0x2A20($gp)
    ctx->pc = 0x77a6d0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956512)));
    // 0x77a6d4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x77a6d4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x77a6d8: 0x210b8  dsll        $v0, $v0, 2
    ctx->pc = 0x77a6d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 2);
    // 0x77a6dc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x77a6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x77a6e0: 0x9063ad52  lbu         $v1, -0x52AE($v1)
    ctx->pc = 0x77a6e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90AD52u));
    // 0x77a6e4: 0xe23825  or          $a3, $a3, $v0
    ctx->pc = 0x77a6e4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
    // 0x77a6e8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x77a6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x77a6ec: 0x9084ad53  lbu         $a0, -0x52AD($a0)
    ctx->pc = 0x77a6ecu;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x90AD53u));
    // 0x77a6f0: 0x31938  dsll        $v1, $v1, 4
    ctx->pc = 0x77a6f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 4);
    // 0x77a6f4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x77a6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x77a6f8: 0x9042ad54  lbu         $v0, -0x52AC($v0)
    ctx->pc = 0x77a6f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90AD54u));
    // 0x77a6fc: 0xe33825  or          $a3, $a3, $v1
    ctx->pc = 0x77a6fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x77a700: 0x421b8  dsll        $a0, $a0, 6
    ctx->pc = 0x77a700u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 6);
    // 0x77a704: 0xe43825  or          $a3, $a3, $a0
    ctx->pc = 0x77a704u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 4));
    // 0x77a708: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x77a708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x77a70c: 0xe23825  or          $a3, $a3, $v0
    ctx->pc = 0x77a70cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
    // 0x77a710: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77a710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a714: 0x24c6ee60  addiu       $a2, $a2, -0x11A0
    ctx->pc = 0x77a714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294962784));
    // 0x77a718: 0xc1de8e0  jal         func_77A380
    ctx->pc = 0x77A718u;
    SET_GPR_U32(ctx, 31, 0x77A720u);
    ctx->pc = 0x77A71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A718u;
    // 0x77a71c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77A380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77A380u, 0x77A718u, 0x77A720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A720u;
label_77a720:
    // 0x77a720: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x77a720u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x77a724: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x77a724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a728: 0x8f82d59c  lw          $v0, -0x2A64($gp)
    ctx->pc = 0x77a728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956444)));
    // 0x77a72c: 0x26040050  addiu       $a0, $s0, 0x50
    ctx->pc = 0x77a72cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x77a730: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x77a730u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77a734: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x77a734u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x77a738: 0x8f88d590  lw          $t0, -0x2A70($gp)
    ctx->pc = 0x77a738u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956432)));
    // 0x77a73c: 0xc20629a  jal         func_818A68
    ctx->pc = 0x77A73Cu;
    SET_GPR_U32(ctx, 31, 0x77A744u);
    ctx->pc = 0x77A740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A73Cu;
    // 0x77a740: 0x24e7000c  addiu       $a3, $a3, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818A68u, 0x77A73Cu, 0x77A744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A744u;
label_77a744:
    // 0x77a744: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x77a744u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x77a748: 0x90a5ad39  lbu         $a1, -0x52C7($a1)
    ctx->pc = 0x77a748u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x90AD39u));
    // 0x77a74c: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x77a74cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x77a750: 0x9387d5c8  lbu         $a3, -0x2A38($gp)
    ctx->pc = 0x77a750u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956488)));
    // 0x77a754: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77a754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a758: 0x528b8  dsll        $a1, $a1, 2
    ctx->pc = 0x77a758u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 2);
    // 0x77a75c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x77a75cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x77a760: 0x9042ad3a  lbu         $v0, -0x52C6($v0)
    ctx->pc = 0x77a760u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90AD3Au));
    // 0x77a764: 0xe53825  or          $a3, $a3, $a1
    ctx->pc = 0x77a764u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 5));
    // 0x77a768: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x77a768u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x77a76c: 0x9063ad3b  lbu         $v1, -0x52C5($v1)
    ctx->pc = 0x77a76cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90AD3Bu));
    // 0x77a770: 0x21138  dsll        $v0, $v0, 4
    ctx->pc = 0x77a770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 4);
    // 0x77a774: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x77a774u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x77a778: 0x90a5ad3c  lbu         $a1, -0x52C4($a1)
    ctx->pc = 0x77a778u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x90AD3Cu));
    // 0x77a77c: 0xe23825  or          $a3, $a3, $v0
    ctx->pc = 0x77a77cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
    // 0x77a780: 0x319b8  dsll        $v1, $v1, 6
    ctx->pc = 0x77a780u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 6);
    // 0x77a784: 0xe33825  or          $a3, $a3, $v1
    ctx->pc = 0x77a784u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x77a788: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x77a788u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x77a78c: 0xe53825  or          $a3, $a3, $a1
    ctx->pc = 0x77a78cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 5));
    // 0x77a790: 0xc78cd5f0  lwc1        $f12, -0x2A10($gp)
    ctx->pc = 0x77a790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294956528)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x77a794: 0x24c6ee40  addiu       $a2, $a2, -0x11C0
    ctx->pc = 0x77a794u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294962752));
    // 0x77a798: 0xc1de8e0  jal         func_77A380
    ctx->pc = 0x77A798u;
    SET_GPR_U32(ctx, 31, 0x77A7A0u);
    ctx->pc = 0x77A79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77A798u;
    // 0x77a79c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77A380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77A380u, 0x77A798u, 0x77A7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77A7A0u;
label_77a7a0:
    // 0x77a7a0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x77a7a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77a7a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x77a7a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77a7a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x77a7a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77a7ac: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x77a7acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x77a7b0: 0x3e00008  jr          $ra
    ctx->pc = 0x77A7B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77A7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77A7B0u;
        // 0x77a7b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77A7B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77A7B8u;
}
