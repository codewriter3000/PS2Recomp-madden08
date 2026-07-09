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

// Function: FUN_004ca740
// Address: 0x4ca740 - 0x4caa88
void FUN_004ca740_0x4ca740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ca740_0x4ca740");
#endif

    switch (ctx->pc) {
        case 0x4ca770u: goto label_4ca770;
        case 0x4ca778u: goto label_4ca778;
        case 0x4ca798u: goto label_4ca798;
        case 0x4ca7b0u: goto label_4ca7b0;
        case 0x4ca7c0u: goto label_4ca7c0;
        case 0x4ca7d0u: goto label_4ca7d0;
        case 0x4ca7e0u: goto label_4ca7e0;
        case 0x4ca7f0u: goto label_4ca7f0;
        case 0x4ca808u: goto label_4ca808;
        case 0x4ca818u: goto label_4ca818;
        case 0x4ca828u: goto label_4ca828;
        case 0x4ca838u: goto label_4ca838;
        case 0x4ca844u: goto label_4ca844;
        case 0x4ca878u: goto label_4ca878;
        case 0x4ca884u: goto label_4ca884;
        case 0x4ca898u: goto label_4ca898;
        case 0x4ca8c4u: goto label_4ca8c4;
        case 0x4ca8e8u: goto label_4ca8e8;
        case 0x4ca918u: goto label_4ca918;
        case 0x4ca928u: goto label_4ca928;
        case 0x4ca944u: goto label_4ca944;
        case 0x4ca978u: goto label_4ca978;
        case 0x4ca984u: goto label_4ca984;
        case 0x4ca998u: goto label_4ca998;
        case 0x4caa18u: goto label_4caa18;
        case 0x4caa30u: goto label_4caa30;
        case 0x4caa40u: goto label_4caa40;
        case 0x4caa50u: goto label_4caa50;
        case 0x4caa60u: goto label_4caa60;
        default: break;
    }

    ctx->pc = 0x4ca740u;

    // 0x4ca740: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4ca740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4ca744: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4ca744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4ca748: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4ca748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4ca74c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ca74cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ca750: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4ca750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4ca754: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4ca754u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ca758: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4ca758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4ca75c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x4ca75cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ca760: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4ca760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4ca764: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4ca764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4ca768: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x4CA768u;
    SET_GPR_U32(ctx, 31, 0x4CA770u);
    ctx->pc = 0x4CA76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA768u;
    // 0x4ca76c: 0x26110150  addiu       $s1, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x4CA768u, 0x4CA770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA770u;
label_4ca770:
    // 0x4ca770: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4CA770u;
    SET_GPR_U32(ctx, 31, 0x4CA778u);
    ctx->pc = 0x4CA774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA770u;
    // 0x4ca774: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4CA770u, 0x4CA778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA778u;
label_4ca778:
    // 0x4ca778: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4ca778u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4ca77c: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x4ca77cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4ca780: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4ca780u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4ca784: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4ca784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4ca788: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4ca788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4ca78c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4ca78cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4ca790: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CA790u;
    SET_GPR_U32(ctx, 31, 0x4CA798u);
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CA790u, 0x4CA798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA798u;
label_4ca798:
    // 0x4ca798: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4ca798u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4ca79c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ca79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ca7a0: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4CA7A0u;
    {
        const bool branch_taken_0x4ca7a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4ca7a0) {
            ctx->pc = 0x4CA7C8u;
            goto label_4ca7c8;
        }
    }
    ctx->pc = 0x4CA7A8u;
    // 0x4ca7a8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CA7A8u;
    SET_GPR_U32(ctx, 31, 0x4CA7B0u);
    ctx->pc = 0x4CA7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA7A8u;
    // 0x4ca7ac: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CA7A8u, 0x4CA7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA7B0u;
label_4ca7b0:
    // 0x4ca7b0: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4ca7b0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4ca7b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4ca7b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ca7b8: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4CA7B8u;
    SET_GPR_U32(ctx, 31, 0x4CA7C0u);
    ctx->pc = 0x4CA7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA7B8u;
    // 0x4ca7bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4CA7B8u, 0x4CA7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA7C0u;
label_4ca7c0:
    // 0x4ca7c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4CA7C0u;
    {
        const bool branch_taken_0x4ca7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA7C0u;
        // 0x4ca7c4: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca7c0) {
            ctx->pc = 0x4CA7E0u;
            goto label_4ca7e0;
        }
    }
    ctx->pc = 0x4CA7C8u;
label_4ca7c8:
    // 0x4ca7c8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CA7C8u;
    SET_GPR_U32(ctx, 31, 0x4CA7D0u);
    ctx->pc = 0x4CA7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA7C8u;
    // 0x4ca7cc: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CA7C8u, 0x4CA7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA7D0u;
label_4ca7d0:
    // 0x4ca7d0: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4ca7d0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4ca7d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4ca7d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ca7d8: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4CA7D8u;
    SET_GPR_U32(ctx, 31, 0x4CA7E0u);
    ctx->pc = 0x4CA7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA7D8u;
    // 0x4ca7dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4CA7D8u, 0x4CA7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA7E0u;
label_4ca7e0:
    // 0x4ca7e0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4ca7e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ca7e4: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x4ca7e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x4ca7e8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CA7E8u;
    SET_GPR_U32(ctx, 31, 0x4CA7F0u);
    ctx->pc = 0x4CA7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA7E8u;
    // 0x4ca7ec: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CA7E8u, 0x4CA7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA7F0u;
label_4ca7f0:
    // 0x4ca7f0: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4ca7f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4ca7f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ca7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ca7f8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4CA7F8u;
    {
        const bool branch_taken_0x4ca7f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4ca7f8) {
            ctx->pc = 0x4CA820u;
            goto label_4ca820;
        }
    }
    ctx->pc = 0x4CA800u;
    // 0x4ca800: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CA800u;
    SET_GPR_U32(ctx, 31, 0x4CA808u);
    ctx->pc = 0x4CA804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA800u;
    // 0x4ca804: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CA800u, 0x4CA808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA808u;
label_4ca808:
    // 0x4ca808: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4ca808u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4ca80c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4ca80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ca810: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4CA810u;
    SET_GPR_U32(ctx, 31, 0x4CA818u);
    ctx->pc = 0x4CA814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA810u;
    // 0x4ca814: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4CA810u, 0x4CA818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA818u;
label_4ca818:
    // 0x4ca818: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4CA818u;
    {
        const bool branch_taken_0x4ca818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA818u;
        // 0x4ca81c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca818) {
            ctx->pc = 0x4CA838u;
            goto label_4ca838;
        }
    }
    ctx->pc = 0x4CA820u;
label_4ca820:
    // 0x4ca820: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CA820u;
    SET_GPR_U32(ctx, 31, 0x4CA828u);
    ctx->pc = 0x4CA824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA820u;
    // 0x4ca824: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CA820u, 0x4CA828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA828u;
label_4ca828:
    // 0x4ca828: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4ca828u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4ca82c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4ca82cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ca830: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4CA830u;
    SET_GPR_U32(ctx, 31, 0x4CA838u);
    ctx->pc = 0x4CA834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA830u;
    // 0x4ca834: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4CA830u, 0x4CA838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA838u;
label_4ca838:
    // 0x4ca838: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x4ca838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ca83c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4CA83Cu;
    SET_GPR_U32(ctx, 31, 0x4CA844u);
    ctx->pc = 0x4CA840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA83Cu;
    // 0x4ca840: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4CA83Cu, 0x4CA844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA844u;
label_4ca844:
    // 0x4ca844: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4ca844u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4ca848: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4ca848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ca84c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4ca84cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4ca850: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4ca850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4ca854: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4ca854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4ca858: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ca858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ca85c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4ca85cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4ca860: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x4ca860u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4ca864: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x4ca864u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4ca868: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4ca868u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ca86c: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4ca86cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ca870: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4CA870u;
    SET_GPR_U32(ctx, 31, 0x4CA878u);
    ctx->pc = 0x4CA874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA870u;
    // 0x4ca874: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4CA870u, 0x4CA878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA878u;
label_4ca878:
    // 0x4ca878: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ca878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ca87c: 0xc1337e4  jal         func_4CDF90
    ctx->pc = 0x4CA87Cu;
    SET_GPR_U32(ctx, 31, 0x4CA884u);
    ctx->pc = 0x4CA880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA87Cu;
    // 0x4ca880: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CDF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CDF90u, 0x4CA87Cu, 0x4CA884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA884u;
label_4ca884:
    // 0x4ca884: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x4ca884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x4ca888: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x4CA888u;
    {
        const bool branch_taken_0x4ca888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ca888) {
            ctx->pc = 0x4CA88Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CA888u;
            // 0x4ca88c: 0x9222002c  lbu         $v0, 0x2C($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CA908u;
            goto label_4ca908;
        }
    }
    ctx->pc = 0x4CA890u;
    // 0x4ca890: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x4CA890u;
    SET_GPR_U32(ctx, 31, 0x4CA898u);
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x4CA890u, 0x4CA898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA898u;
label_4ca898:
    // 0x4ca898: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x4ca898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x4ca89c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ca89cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ca8a0: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x4ca8a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x4ca8a4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ca8a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ca8a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4ca8a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ca8ac: 0xc46001d8  lwc1        $f0, 0x1D8($v1)
    ctx->pc = 0x4ca8acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ca8b0: 0xc46101b0  lwc1        $f1, 0x1B0($v1)
    ctx->pc = 0x4ca8b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ca8b4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4ca8b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4ca8b8: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4ca8b8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4ca8bc: 0xc189c22  jal         func_627088
    ctx->pc = 0x4CA8BCu;
    SET_GPR_U32(ctx, 31, 0x4CA8C4u);
    ctx->pc = 0x4CA8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA8BCu;
    // 0x4ca8c0: 0xe6410000  swc1        $f1, 0x0($s2) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x627088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627088u, 0x4CA8BCu, 0x4CA8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA8C4u;
label_4ca8c4:
    // 0x4ca8c4: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x4CA8C4u;
    {
        const bool branch_taken_0x4ca8c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ca8c4) {
            ctx->pc = 0x4CAA10u;
            goto label_4caa10;
        }
    }
    ctx->pc = 0x4CA8CCu;
    // 0x4ca8cc: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x4ca8ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x4ca8d0: 0x2442ffef  addiu       $v0, $v0, -0x11
    ctx->pc = 0x4ca8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967279));
    // 0x4ca8d4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4ca8d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4ca8d8: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x4CA8D8u;
    {
        const bool branch_taken_0x4ca8d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ca8d8) {
            ctx->pc = 0x4CAA10u;
            goto label_4caa10;
        }
    }
    ctx->pc = 0x4CA8E0u;
    // 0x4ca8e0: 0xc183ffe  jal         func_60FFF8
    ctx->pc = 0x4CA8E0u;
    SET_GPR_U32(ctx, 31, 0x4CA8E8u);
    ctx->pc = 0x60FFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FFF8u, 0x4CA8E0u, 0x4CA8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA8E8u;
label_4ca8e8:
    // 0x4ca8e8: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x4CA8E8u;
    {
        const bool branch_taken_0x4ca8e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA8E8u;
        // 0x4ca8ec: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca8e8) {
            ctx->pc = 0x4CAA10u;
            goto label_4caa10;
        }
    }
    ctx->pc = 0x4CA8F0u;
    // 0x4ca8f0: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x4ca8f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x4ca8f4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ca8f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ca8f8: 0x0  nop
    ctx->pc = 0x4ca8f8u;
    // NOP
    // 0x4ca8fc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4ca8fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4ca900: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x4CA900u;
    {
        const bool branch_taken_0x4ca900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA900u;
        // 0x4ca904: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca900) {
            ctx->pc = 0x4CAA10u;
            goto label_4caa10;
        }
    }
    ctx->pc = 0x4CA908u;
label_4ca908:
    // 0x4ca908: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x4CA908u;
    {
        const bool branch_taken_0x4ca908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ca908) {
            ctx->pc = 0x4CAA10u;
            goto label_4caa10;
        }
    }
    ctx->pc = 0x4CA910u;
    // 0x4ca910: 0xc1737ae  jal         func_5CDEB8
    ctx->pc = 0x4CA910u;
    SET_GPR_U32(ctx, 31, 0x4CA918u);
    ctx->pc = 0x5CDEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CDEB8u, 0x4CA910u, 0x4CA918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA918u;
label_4ca918:
    // 0x4ca918: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4CA918u;
    {
        const bool branch_taken_0x4ca918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CA91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA918u;
        // 0x4ca91c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca918) {
            ctx->pc = 0x4CA93Cu;
            goto label_4ca93c;
        }
    }
    ctx->pc = 0x4CA920u;
    // 0x4ca920: 0xc189c22  jal         func_627088
    ctx->pc = 0x4CA920u;
    SET_GPR_U32(ctx, 31, 0x4CA928u);
    ctx->pc = 0x4CA924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA920u;
    // 0x4ca924: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x627088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627088u, 0x4CA920u, 0x4CA928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA928u;
label_4ca928:
    // 0x4ca928: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x4CA928u;
    {
        const bool branch_taken_0x4ca928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ca928) {
            ctx->pc = 0x4CAA10u;
            goto label_4caa10;
        }
    }
    ctx->pc = 0x4CA930u;
    // 0x4ca930: 0x92620189  lbu         $v0, 0x189($s3)
    ctx->pc = 0x4ca930u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 393)));
    // 0x4ca934: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x4CA934u;
    {
        const bool branch_taken_0x4ca934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ca934) {
            ctx->pc = 0x4CAA10u;
            goto label_4caa10;
        }
    }
    ctx->pc = 0x4CA93Cu;
label_4ca93c:
    // 0x4ca93c: 0xc17202e  jal         func_5C80B8
    ctx->pc = 0x4CA93Cu;
    SET_GPR_U32(ctx, 31, 0x4CA944u);
    ctx->pc = 0x4CA940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA93Cu;
    // 0x4ca940: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C80B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C80B8u, 0x4CA93Cu, 0x4CA944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA944u;
label_4ca944:
    // 0x4ca944: 0xc6200024  lwc1        $f0, 0x24($s1)
    ctx->pc = 0x4ca944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ca948: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4ca948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ca94c: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x4ca94cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x4ca950: 0xc6210028  lwc1        $f1, 0x28($s1)
    ctx->pc = 0x4ca950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ca954: 0x10a0002e  beqz        $a1, . + 4 + (0x2E << 2)
    ctx->pc = 0x4CA954u;
    {
        const bool branch_taken_0x4ca954 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA954u;
        // 0x4ca958: 0xe6410004  swc1        $f1, 0x4($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca954) {
            ctx->pc = 0x4CAA10u;
            goto label_4caa10;
        }
    }
    ctx->pc = 0x4CA95Cu;
    // 0x4ca95c: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x4ca95cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4ca960: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x4ca960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x4ca964: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x4ca964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x4ca968: 0x14430029  bne         $v0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x4CA968u;
    {
        const bool branch_taken_0x4ca968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4ca968) {
            ctx->pc = 0x4CAA10u;
            goto label_4caa10;
        }
    }
    ctx->pc = 0x4CA970u;
    // 0x4ca970: 0xc189a4a  jal         func_626928
    ctx->pc = 0x4CA970u;
    SET_GPR_U32(ctx, 31, 0x4CA978u);
    ctx->pc = 0x4CA974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA970u;
    // 0x4ca974: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626928u, 0x4CA970u, 0x4CA978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA978u;
label_4ca978:
    // 0x4ca978: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4ca978u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ca97c: 0xc17226a  jal         func_5C89A8
    ctx->pc = 0x4CA97Cu;
    SET_GPR_U32(ctx, 31, 0x4CA984u);
    ctx->pc = 0x4CA980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA97Cu;
    // 0x4ca980: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C89A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C89A8u, 0x4CA97Cu, 0x4CA984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA984u;
label_4ca984:
    // 0x4ca984: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4ca984u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4ca988: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x4CA988u;
    {
        const bool branch_taken_0x4ca988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CA98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA988u;
        // 0x4ca98c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca988) {
            ctx->pc = 0x4CAA10u;
            goto label_4caa10;
        }
    }
    ctx->pc = 0x4CA990u;
    // 0x4ca990: 0xc1722a0  jal         func_5C8A80
    ctx->pc = 0x4CA990u;
    SET_GPR_U32(ctx, 31, 0x4CA998u);
    ctx->pc = 0x4CA994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CA990u;
    // 0x4ca994: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8A80u, 0x4CA990u, 0x4CA998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CA998u;
label_4ca998:
    // 0x4ca998: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x4ca998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4ca99c: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x4ca99cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4ca9a0: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4CA9A0u;
    {
        const bool branch_taken_0x4ca9a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA9A0u;
        // 0x4ca9a4: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca9a0) {
            ctx->pc = 0x4CAA10u;
            goto label_4caa10;
        }
    }
    ctx->pc = 0x4CA9A8u;
    // 0x4ca9a8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4ca9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4ca9ac: 0x24420c10  addiu       $v0, $v0, 0xC10
    ctx->pc = 0x4ca9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3088));
    // 0x4ca9b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4ca9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4ca9b4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4ca9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4ca9b8: 0x800008  jr          $a0
    ctx->pc = 0x4CA9B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4CA9C0u: goto label_4ca9c0;
            case 0x4CA9D4u: goto label_4ca9d4;
            case 0x4CA9E4u: goto label_4ca9e4;
            case 0x4CA9F8u: goto label_4ca9f8;
            case 0x4CAA10u: goto label_4caa10;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CA9B8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4CA9C0u;
label_4ca9c0:
    // 0x4ca9c0: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x4ca9c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ca9c4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4ca9c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4ca9c8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ca9c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ca9cc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4CA9CCu;
    {
        const bool branch_taken_0x4ca9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA9CCu;
        // 0x4ca9d0: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca9cc) {
            ctx->pc = 0x4CAA0Cu;
            goto label_4caa0c;
        }
    }
    ctx->pc = 0x4CA9D4u;
label_4ca9d4:
    // 0x4ca9d4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4ca9d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4ca9d8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ca9d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ca9dc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4CA9DCu;
    {
        const bool branch_taken_0x4ca9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA9DCu;
        // 0x4ca9e0: 0xc6400000  lwc1        $f0, 0x0($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca9dc) {
            ctx->pc = 0x4CAA04u;
            goto label_4caa04;
        }
    }
    ctx->pc = 0x4CA9E4u;
label_4ca9e4:
    // 0x4ca9e4: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x4ca9e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ca9e8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ca9e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ca9ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ca9ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ca9f0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4CA9F0u;
    {
        const bool branch_taken_0x4ca9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CA9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CA9F0u;
        // 0x4ca9f4: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ca9f0) {
            ctx->pc = 0x4CAA0Cu;
            goto label_4caa0c;
        }
    }
    ctx->pc = 0x4CA9F8u;
label_4ca9f8:
    // 0x4ca9f8: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x4ca9f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ca9fc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ca9fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4caa00: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4caa00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_4caa04:
    // 0x4caa04: 0x0  nop
    ctx->pc = 0x4caa04u;
    // NOP
    // 0x4caa08: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4caa08u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_4caa0c:
    // 0x4caa0c: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x4caa0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_4caa10:
    // 0x4caa10: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CAA10u;
    SET_GPR_U32(ctx, 31, 0x4CAA18u);
    ctx->pc = 0x4CAA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CAA10u;
    // 0x4caa14: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CAA10u, 0x4CAA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAA18u;
label_4caa18:
    // 0x4caa18: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4caa18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4caa1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4caa1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4caa20: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4CAA20u;
    {
        const bool branch_taken_0x4caa20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4caa20) {
            ctx->pc = 0x4CAA48u;
            goto label_4caa48;
        }
    }
    ctx->pc = 0x4CAA28u;
    // 0x4caa28: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CAA28u;
    SET_GPR_U32(ctx, 31, 0x4CAA30u);
    ctx->pc = 0x4CAA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CAA28u;
    // 0x4caa2c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CAA28u, 0x4CAA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAA30u;
label_4caa30:
    // 0x4caa30: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4caa30u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4caa34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4caa34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4caa38: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4CAA38u;
    SET_GPR_U32(ctx, 31, 0x4CAA40u);
    ctx->pc = 0x4CAA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CAA38u;
    // 0x4caa3c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4CAA38u, 0x4CAA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAA40u;
label_4caa40:
    // 0x4caa40: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4CAA40u;
    {
        const bool branch_taken_0x4caa40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CAA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CAA40u;
        // 0x4caa44: 0x8c420014  lw          $v0, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4caa40) {
            ctx->pc = 0x4CAA64u;
            goto label_4caa64;
        }
    }
    ctx->pc = 0x4CAA48u;
label_4caa48:
    // 0x4caa48: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CAA48u;
    SET_GPR_U32(ctx, 31, 0x4CAA50u);
    ctx->pc = 0x4CAA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CAA48u;
    // 0x4caa4c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CAA48u, 0x4CAA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAA50u;
label_4caa50:
    // 0x4caa50: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4caa50u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4caa54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4caa54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4caa58: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4CAA58u;
    SET_GPR_U32(ctx, 31, 0x4CAA60u);
    ctx->pc = 0x4CAA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CAA58u;
    // 0x4caa5c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4CAA58u, 0x4CAA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CAA60u;
label_4caa60:
    // 0x4caa60: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x4caa60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_4caa64:
    // 0x4caa64: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x4caa64u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x4caa68: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4caa68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4caa6c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4caa6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4caa70: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4caa70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4caa74: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4caa74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4caa78: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4caa78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4caa7c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4caa7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4caa80: 0x3e00008  jr          $ra
    ctx->pc = 0x4CAA80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CAA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CAA80u;
        // 0x4caa84: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CAA80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CAA88u;
}
