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

// Function: FUN_00474560
// Address: 0x474560 - 0x474818
void FUN_00474560_0x474560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00474560_0x474560");
#endif

    switch (ctx->pc) {
        case 0x4745d0u: goto label_4745d0;
        case 0x4745e0u: goto label_4745e0;
        case 0x474600u: goto label_474600;
        case 0x474608u: goto label_474608;
        case 0x47462cu: goto label_47462c;
        case 0x474640u: goto label_474640;
        case 0x474648u: goto label_474648;
        case 0x474658u: goto label_474658;
        case 0x474678u: goto label_474678;
        case 0x474690u: goto label_474690;
        case 0x4746b8u: goto label_4746b8;
        case 0x474724u: goto label_474724;
        case 0x474770u: goto label_474770;
        case 0x47478cu: goto label_47478c;
        case 0x4747a4u: goto label_4747a4;
        case 0x4747c4u: goto label_4747c4;
        case 0x4747f0u: goto label_4747f0;
        default: break;
    }

    ctx->pc = 0x474560u;

    // 0x474560: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x474560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x474564: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x474564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x474568: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x474568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x47456c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x47456cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x474570: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x474570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x474574: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x474574u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474578: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x474578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x47457c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x47457cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474580: 0xafa700ec  sw          $a3, 0xEC($sp)
    ctx->pc = 0x474580u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 7));
    // 0x474584: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x474584u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474588: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x474588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x47458c: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x47458cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x474590: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x474590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x474594: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x474594u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474598: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x474598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x47459c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x47459cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4745a0: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x4745a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x4745a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4745a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4745a8: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x4745a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x4745ac: 0xafa300e0  sw          $v1, 0xE0($sp)
    ctx->pc = 0x4745acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 3));
    // 0x4745b0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4745b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4745b4: 0xafa200e4  sw          $v0, 0xE4($sp)
    ctx->pc = 0x4745b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 2));
    // 0x4745b8: 0x241403ff  addiu       $s4, $zero, 0x3FF
    ctx->pc = 0x4745b8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x4745bc: 0xafa000f0  sw          $zero, 0xF0($sp)
    ctx->pc = 0x4745bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
    // 0x4745c0: 0xa3a000b1  sb          $zero, 0xB1($sp)
    ctx->pc = 0x4745c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 177), (uint8_t)GPR_U32(ctx, 0));
    // 0x4745c4: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x4745c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x4745c8: 0xc11d0c4  jal         func_474310
    ctx->pc = 0x4745C8u;
    SET_GPR_U32(ctx, 31, 0x4745D0u);
    ctx->pc = 0x4745CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4745C8u;
    // 0x4745cc: 0xa3a00030  sb          $zero, 0x30($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474310u, 0x4745C8u, 0x4745D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4745D0u;
label_4745d0:
    // 0x4745d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4745d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4745d4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4745d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4745d8: 0xc11d12c  jal         func_4744B0
    ctx->pc = 0x4745D8u;
    SET_GPR_U32(ctx, 31, 0x4745E0u);
    ctx->pc = 0x4745DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4745D8u;
    // 0x4745dc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4744B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4744B0u, 0x4745D8u, 0x4745E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4745E0u;
label_4745e0:
    // 0x4745e0: 0x12140007  beq         $s0, $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x4745E0u;
    {
        const bool branch_taken_0x4745e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        ctx->pc = 0x4745E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4745E0u;
        // 0x4745e4: 0xafa200f0  sw          $v0, 0xF0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4745e0) {
            ctx->pc = 0x474600u;
            goto label_474600;
        }
    }
    ctx->pc = 0x4745E8u;
    // 0x4745e8: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x4745e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x4745ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4745ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4745f0: 0x24a56ea0  addiu       $a1, $a1, 0x6EA0
    ctx->pc = 0x4745f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28320));
    // 0x4745f4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4745f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4745f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4745F8u;
    SET_GPR_U32(ctx, 31, 0x474600u);
    ctx->pc = 0x4745FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4745F8u;
    // 0x4745fc: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4745F8u, 0x474600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474600u;
label_474600:
    // 0x474600: 0xc1f8314  jal         func_7E0C50
    ctx->pc = 0x474600u;
    SET_GPR_U32(ctx, 31, 0x474608u);
    ctx->pc = 0x474604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474600u;
    // 0x474604: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0C50u, 0x474600u, 0x474608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474608u;
label_474608:
    // 0x474608: 0x97a20026  lhu         $v0, 0x26($sp)
    ctx->pc = 0x474608u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 38)));
    // 0x47460c: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x47460cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x474610: 0x93a60024  lbu         $a2, 0x24($sp)
    ctx->pc = 0x474610u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x474614: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x474614u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x474618: 0x93a70023  lbu         $a3, 0x23($sp)
    ctx->pc = 0x474618u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 35)));
    // 0x47461c: 0x24a56f48  addiu       $a1, $a1, 0x6F48
    ctx->pc = 0x47461cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28488));
    // 0x474620: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x474620u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474624: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x474624u;
    SET_GPR_U32(ctx, 31, 0x47462Cu);
    ctx->pc = 0x474628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474624u;
    // 0x474628: 0x3048ffff  andi        $t0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x474624u, 0x47462Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47462Cu;
label_47462c:
    // 0x47462c: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x47462cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x474630: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x474630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474634: 0x24a56f58  addiu       $a1, $a1, 0x6F58
    ctx->pc = 0x474634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28504));
    // 0x474638: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x474638u;
    SET_GPR_U32(ctx, 31, 0x474640u);
    ctx->pc = 0x47463Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474638u;
    // 0x47463c: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x474638u, 0x474640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474640u;
label_474640:
    // 0x474640: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x474640u;
    SET_GPR_U32(ctx, 31, 0x474648u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x474640u, 0x474648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474648u;
label_474648:
    // 0x474648: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x474648u;
    {
        const bool branch_taken_0x474648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47464Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474648u;
        // 0x47464c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474648) {
            ctx->pc = 0x474660u;
            goto label_474660;
        }
    }
    ctx->pc = 0x474650u;
    // 0x474650: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x474650u;
    SET_GPR_U32(ctx, 31, 0x474658u);
    ctx->pc = 0x474654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474650u;
    // 0x474654: 0x27a500b1  addiu       $a1, $sp, 0xB1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 177));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x474650u, 0x474658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474658u;
label_474658:
    // 0x474658: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x474658u;
    {
        const bool branch_taken_0x474658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474658u;
        // 0x47465c: 0x93a300b1  lbu         $v1, 0xB1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 177)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474658) {
            ctx->pc = 0x4746A0u;
            goto label_4746a0;
        }
    }
    ctx->pc = 0x474660u;
label_474660:
    // 0x474660: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x474660u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x474664: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x474664u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x474668: 0x24a56f80  addiu       $a1, $a1, 0x6F80
    ctx->pc = 0x474668u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28544));
    // 0x47466c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x47466cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474670: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x474670u;
    SET_GPR_U32(ctx, 31, 0x474678u);
    ctx->pc = 0x474674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474670u;
    // 0x474674: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x474670u, 0x474678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474678u;
label_474678:
    // 0x474678: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x474678u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x47467c: 0x8fa700e0  lw          $a3, 0xE0($sp)
    ctx->pc = 0x47467cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x474680: 0x24a56fb8  addiu       $a1, $a1, 0x6FB8
    ctx->pc = 0x474680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28600));
    // 0x474684: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x474684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474688: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x474688u;
    SET_GPR_U32(ctx, 31, 0x474690u);
    ctx->pc = 0x47468Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474688u;
    // 0x47468c: 0x27a600e4  addiu       $a2, $sp, 0xE4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x474688u, 0x474690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474690u;
label_474690:
    // 0x474690: 0x38420017  xori        $v0, $v0, 0x17
    ctx->pc = 0x474690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)23);
    // 0x474694: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x474694u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x474698: 0xa3a200b1  sb          $v0, 0xB1($sp)
    ctx->pc = 0x474698u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 177), (uint8_t)GPR_U32(ctx, 2));
    // 0x47469c: 0x93a300b1  lbu         $v1, 0xB1($sp)
    ctx->pc = 0x47469cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 177)));
label_4746a0:
    // 0x4746a0: 0x938282e4  lbu         $v0, -0x7D1C($gp)
    ctx->pc = 0x4746a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935268)));
    // 0x4746a4: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x4746a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x4746a8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4746A8u;
    {
        const bool branch_taken_0x4746a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4746ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4746A8u;
        // 0x4746ac: 0x223a00b  movn        $s4, $s1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4746a8) {
            ctx->pc = 0x4746F4u;
            goto label_4746f4;
        }
    }
    ctx->pc = 0x4746B0u;
    // 0x4746b0: 0xc155f78  jal         func_557DE0
    ctx->pc = 0x4746B0u;
    SET_GPR_U32(ctx, 31, 0x4746B8u);
    ctx->pc = 0x557DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557DE0u, 0x4746B0u, 0x4746B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4746B8u;
label_4746b8:
    // 0x4746b8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4746B8u;
    {
        const bool branch_taken_0x4746b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4746BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4746B8u;
        // 0x4746bc: 0x93a300b0  lbu         $v1, 0xB0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4746b8) {
            ctx->pc = 0x4746F8u;
            goto label_4746f8;
        }
    }
    ctx->pc = 0x4746C0u;
    // 0x4746c0: 0x938382e4  lbu         $v1, -0x7D1C($gp)
    ctx->pc = 0x4746c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935268)));
    // 0x4746c4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4746c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4746c8: 0x24424070  addiu       $v0, $v0, 0x4070
    ctx->pc = 0x4746c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16496));
    // 0x4746cc: 0x938582e4  lbu         $a1, -0x7D1C($gp)
    ctx->pc = 0x4746ccu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935268)));
    // 0x4746d0: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x4746d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4746d4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x4746d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x4746d8: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x4746d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x4746dc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x4746dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4746e0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4746e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4746e4: 0xac720004  sw          $s2, 0x4($v1)
    ctx->pc = 0x4746e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 18));
    // 0x4746e8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x4746e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x4746ec: 0xac940000  sw          $s4, 0x0($a0)
    ctx->pc = 0x4746ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 20));
    // 0x4746f0: 0xa38582e4  sb          $a1, -0x7D1C($gp)
    ctx->pc = 0x4746f0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935268), (uint8_t)GPR_U32(ctx, 5));
label_4746f4:
    // 0x4746f4: 0x93a300b0  lbu         $v1, 0xB0($sp)
    ctx->pc = 0x4746f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 176)));
label_4746f8:
    // 0x4746f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4746f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4746fc: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4746FCu;
    {
        const bool branch_taken_0x4746fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x474700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4746FCu;
        // 0x474700: 0x93a200b1  lbu         $v0, 0xB1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 177)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4746fc) {
            ctx->pc = 0x474774u;
            goto label_474774;
        }
    }
    ctx->pc = 0x474704u;
    // 0x474704: 0x8fa200e8  lw          $v0, 0xE8($sp)
    ctx->pc = 0x474704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x474708: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x474708u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x47470c: 0x3265ffff  andi        $a1, $s3, 0xFFFF
    ctx->pc = 0x47470cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x474710: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x474710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474714: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x474714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x474718: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x474718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x47471c: 0xc19471a  jal         func_651C68
    ctx->pc = 0x47471Cu;
    SET_GPR_U32(ctx, 31, 0x474724u);
    ctx->pc = 0x474720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47471Cu;
    // 0x474720: 0xafa200e8  sw          $v0, 0xE8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x47471Cu, 0x474724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474724u;
label_474724:
    // 0x474724: 0x8fa500e8  lw          $a1, 0xE8($sp)
    ctx->pc = 0x474724u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x474728: 0x3c03ffe0  lui         $v1, 0xFFE0
    ctx->pc = 0x474728u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65504 << 16));
    // 0x47472c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x47472cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x474730: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x474730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x474734: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x474734u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x474738: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x474738u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x47473c: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x47473cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x474740: 0x3c03f81f  lui         $v1, 0xF81F
    ctx->pc = 0x474740u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63519 << 16));
    // 0x474744: 0x3242003f  andi        $v0, $s2, 0x3F
    ctx->pc = 0x474744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)63);
    // 0x474748: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x474748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x47474c: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x47474cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x474750: 0x21540  sll         $v0, $v0, 21
    ctx->pc = 0x474750u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 21));
    // 0x474754: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x474754u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x474758: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x474758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x47475c: 0xafa500e8  sw          $a1, 0xE8($sp)
    ctx->pc = 0x47475cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 5));
    // 0x474760: 0x27a600e8  addiu       $a2, $sp, 0xE8
    ctx->pc = 0x474760u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x474764: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x474764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474768: 0xc19a944  jal         func_66A510
    ctx->pc = 0x474768u;
    SET_GPR_U32(ctx, 31, 0x474770u);
    ctx->pc = 0x47476Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474768u;
    // 0x47476c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66A510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66A510u, 0x474768u, 0x474770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474770u;
label_474770:
    // 0x474770: 0x93a200b1  lbu         $v0, 0xB1($sp)
    ctx->pc = 0x474770u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 177)));
label_474774:
    // 0x474774: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x474774u;
    {
        const bool branch_taken_0x474774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x474778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474774u;
        // 0x474778: 0x27b000c0  addiu       $s0, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474774) {
            ctx->pc = 0x4747CCu;
            goto label_4747cc;
        }
    }
    ctx->pc = 0x47477Cu;
    // 0x47477c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x47477cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474780: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x474780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474784: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x474784u;
    SET_GPR_U32(ctx, 31, 0x47478Cu);
    ctx->pc = 0x474788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474784u;
    // 0x474788: 0x24060013  addiu       $a2, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x474784u, 0x47478Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47478Cu;
label_47478c:
    // 0x47478c: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x47478cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x474790: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x474790u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474794: 0x24a56ea0  addiu       $a1, $a1, 0x6EA0
    ctx->pc = 0x474794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28320));
    // 0x474798: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x474798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47479c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x47479Cu;
    SET_GPR_U32(ctx, 31, 0x4747A4u);
    ctx->pc = 0x4747A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47479Cu;
    // 0x4747a0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x47479Cu, 0x4747A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4747A4u;
label_4747a4:
    // 0x4747a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4747a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4747a8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4747a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4747ac: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x4747acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4747b0: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x4747b0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4747b4: 0x27a500ec  addiu       $a1, $sp, 0xEC
    ctx->pc = 0x4747b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x4747b8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4747b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4747bc: 0xc11cfee  jal         func_473FB8
    ctx->pc = 0x4747BCu;
    SET_GPR_U32(ctx, 31, 0x4747C4u);
    ctx->pc = 0x4747C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4747BCu;
    // 0x4747c0: 0x27a900f0  addiu       $t1, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473FB8u, 0x4747BCu, 0x4747C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4747C4u;
label_4747c4:
    // 0x4747c4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4747C4u;
    {
        const bool branch_taken_0x4747c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4747C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4747C4u;
        // 0x4747c8: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4747c4) {
            ctx->pc = 0x4747F4u;
            goto label_4747f4;
        }
    }
    ctx->pc = 0x4747CCu;
label_4747cc:
    // 0x4747cc: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x4747ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x4747d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4747d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4747d4: 0x24c65a70  addiu       $a2, $a2, 0x5A70
    ctx->pc = 0x4747d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 23152));
    // 0x4747d8: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x4747d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4747dc: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x4747dcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4747e0: 0x27a500ec  addiu       $a1, $sp, 0xEC
    ctx->pc = 0x4747e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x4747e4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4747e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4747e8: 0xc11cfee  jal         func_473FB8
    ctx->pc = 0x4747E8u;
    SET_GPR_U32(ctx, 31, 0x4747F0u);
    ctx->pc = 0x4747ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4747E8u;
    // 0x4747ec: 0x27a900f0  addiu       $t1, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473FB8u, 0x4747E8u, 0x4747F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4747F0u;
label_4747f0:
    // 0x4747f0: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x4747f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_4747f4:
    // 0x4747f4: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x4747f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x4747f8: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x4747f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x4747fc: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x4747fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x474800: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x474800u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x474804: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x474804u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x474808: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x474808u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x47480c: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x47480cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x474810: 0x3e00008  jr          $ra
    ctx->pc = 0x474810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x474814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474810u;
        // 0x474814: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x474810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x474818u;
}
