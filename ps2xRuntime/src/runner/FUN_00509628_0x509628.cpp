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

// Function: FUN_00509628
// Address: 0x509628 - 0x509c48
void FUN_00509628_0x509628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00509628_0x509628");
#endif

    switch (ctx->pc) {
        case 0x50966cu: goto label_50966c;
        case 0x50968cu: goto label_50968c;
        case 0x5096d0u: goto label_5096d0;
        case 0x5096f0u: goto label_5096f0;
        case 0x50971cu: goto label_50971c;
        case 0x509730u: goto label_509730;
        case 0x509738u: goto label_509738;
        case 0x509748u: goto label_509748;
        case 0x509790u: goto label_509790;
        case 0x5097a4u: goto label_5097a4;
        case 0x5097b4u: goto label_5097b4;
        case 0x5097bcu: goto label_5097bc;
        case 0x5097ccu: goto label_5097cc;
        case 0x5097f0u: goto label_5097f0;
        case 0x509820u: goto label_509820;
        case 0x50983cu: goto label_50983c;
        case 0x50985cu: goto label_50985c;
        case 0x509864u: goto label_509864;
        case 0x509884u: goto label_509884;
        case 0x5098a8u: goto label_5098a8;
        case 0x5098c8u: goto label_5098c8;
        case 0x5098e8u: goto label_5098e8;
        case 0x509908u: goto label_509908;
        case 0x509928u: goto label_509928;
        case 0x509944u: goto label_509944;
        case 0x509968u: goto label_509968;
        case 0x50997cu: goto label_50997c;
        case 0x509988u: goto label_509988;
        case 0x509990u: goto label_509990;
        case 0x5099a0u: goto label_5099a0;
        case 0x5099acu: goto label_5099ac;
        case 0x5099b4u: goto label_5099b4;
        case 0x5099e4u: goto label_5099e4;
        case 0x509a08u: goto label_509a08;
        case 0x509a14u: goto label_509a14;
        case 0x509a28u: goto label_509a28;
        case 0x509a3cu: goto label_509a3c;
        case 0x509a7cu: goto label_509a7c;
        case 0x509a8cu: goto label_509a8c;
        case 0x509a94u: goto label_509a94;
        case 0x509ac4u: goto label_509ac4;
        case 0x509ae8u: goto label_509ae8;
        case 0x509af0u: goto label_509af0;
        case 0x509b1cu: goto label_509b1c;
        case 0x509b30u: goto label_509b30;
        case 0x509b44u: goto label_509b44;
        case 0x509b68u: goto label_509b68;
        case 0x509b70u: goto label_509b70;
        case 0x509b80u: goto label_509b80;
        case 0x509b88u: goto label_509b88;
        case 0x509b9cu: goto label_509b9c;
        case 0x509bacu: goto label_509bac;
        case 0x509bb4u: goto label_509bb4;
        case 0x509bbcu: goto label_509bbc;
        default: break;
    }

    ctx->pc = 0x509628u;

    // 0x509628: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x509628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x50962c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x50962cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x509630: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x509630u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509634: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x509634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x509638: 0x26360150  addiu       $s6, $s1, 0x150
    ctx->pc = 0x509638u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x50963c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x50963cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x509640: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x509640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x509644: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x509644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509648: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x509648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x50964c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x50964cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509650: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x509650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x509654: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x509654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x509658: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x509658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x50965c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x50965cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x509660: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x509660u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x509664: 0xc14df20  jal         func_537C80
    ctx->pc = 0x509664u;
    SET_GPR_U32(ctx, 31, 0x50966Cu);
    ctx->pc = 0x509668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509664u;
    // 0x509668: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x509664u, 0x50966Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50966Cu;
label_50966c:
    // 0x50966c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x50966cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509670: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x509670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x509674: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x509674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x509678: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x509678u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x50967c: 0x54640007  bnel        $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x50967Cu;
    {
        const bool branch_taken_0x50967c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x50967c) {
            ctx->pc = 0x509680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50967Cu;
            // 0x509680: 0x82c20004  lb          $v0, 0x4($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50969Cu;
            goto label_50969c;
        }
    }
    ctx->pc = 0x509684u;
    // 0x509684: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x509684u;
    SET_GPR_U32(ctx, 31, 0x50968Cu);
    ctx->pc = 0x509688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509684u;
    // 0x509688: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x509684u, 0x50968Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50968Cu;
label_50968c:
    // 0x50968c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x50968Cu;
    {
        const bool branch_taken_0x50968c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50968c) {
            ctx->pc = 0x509690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50968Cu;
            // 0x509690: 0x82c20004  lb          $v0, 0x4($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50969Cu;
            goto label_50969c;
        }
    }
    ctx->pc = 0x509694u;
    // 0x509694: 0x1000015f  b           . + 4 + (0x15F << 2)
    ctx->pc = 0x509694u;
    {
        const bool branch_taken_0x509694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x509698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509694u;
        // 0x509698: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509694) {
            ctx->pc = 0x509C14u;
            goto label_509c14;
        }
    }
    ctx->pc = 0x50969Cu;
label_50969c:
    // 0x50969c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x50969Cu;
    {
        const bool branch_taken_0x50969c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5096A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50969Cu;
        // 0x5096a0: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50969c) {
            ctx->pc = 0x5096D0u;
            goto label_5096d0;
        }
    }
    ctx->pc = 0x5096A4u;
    // 0x5096a4: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x5096a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5096a8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5096a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5096ac: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x5096acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x5096b0: 0x92c20004  lbu         $v0, 0x4($s6)
    ctx->pc = 0x5096b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x5096b4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x5096b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5096b8: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x5096b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x5096bc: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5096BCu;
    {
        const bool branch_taken_0x5096bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5096C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5096BCu;
        // 0x5096c0: 0xa2c20004  sb          $v0, 0x4($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 4), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5096bc) {
            ctx->pc = 0x5096D0u;
            goto label_5096d0;
        }
    }
    ctx->pc = 0x5096C4u;
    // 0x5096c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5096c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5096c8: 0xc14239a  jal         func_508E68
    ctx->pc = 0x5096C8u;
    SET_GPR_U32(ctx, 31, 0x5096D0u);
    ctx->pc = 0x5096CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5096C8u;
    // 0x5096cc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x508E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x508E68u, 0x5096C8u, 0x5096D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5096D0u;
label_5096d0:
    // 0x5096d0: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x5096d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5096d4: 0x30621000  andi        $v0, $v1, 0x1000
    ctx->pc = 0x5096d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x5096d8: 0x104000de  beqz        $v0, . + 4 + (0xDE << 2)
    ctx->pc = 0x5096D8u;
    {
        const bool branch_taken_0x5096d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5096DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5096D8u;
        // 0x5096dc: 0x2402efff  addiu       $v0, $zero, -0x1001 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5096d8) {
            ctx->pc = 0x509A54u;
            goto label_509a54;
        }
    }
    ctx->pc = 0x5096E0u;
    // 0x5096e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5096e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5096e4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x5096e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5096e8: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x5096E8u;
    SET_GPR_U32(ctx, 31, 0x5096F0u);
    ctx->pc = 0x5096ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5096E8u;
    // 0x5096ec: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x5096E8u, 0x5096F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5096F0u;
label_5096f0:
    // 0x5096f0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5096f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5096f4: 0x128000d6  beqz        $s4, . + 4 + (0xD6 << 2)
    ctx->pc = 0x5096F4u;
    {
        const bool branch_taken_0x5096f4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5096F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5096F4u;
        // 0x5096f8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5096f4) {
            ctx->pc = 0x509A50u;
            goto label_509a50;
        }
    }
    ctx->pc = 0x5096FCu;
    // 0x5096fc: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x5096fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x509700: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x509700u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x509704: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x509704u;
    {
        const bool branch_taken_0x509704 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x509708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509704u;
        // 0x509708: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509704) {
            ctx->pc = 0x509714u;
            goto label_509714;
        }
    }
    ctx->pc = 0x50970Cu;
    // 0x50970c: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x50970Cu;
    {
        const bool branch_taken_0x50970c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x50970c) {
            ctx->pc = 0x509730u;
            goto label_509730;
        }
    }
    ctx->pc = 0x509714u;
label_509714:
    // 0x509714: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x509714u;
    SET_GPR_U32(ctx, 31, 0x50971Cu);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x509714u, 0x50971Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50971Cu;
label_50971c:
    // 0x50971c: 0xac55011c  sw          $s5, 0x11C($v0)
    ctx->pc = 0x50971cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 284), GPR_U32(ctx, 21));
    // 0x509720: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x509720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x509724: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x509724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509728: 0xc185da0  jal         func_617680
    ctx->pc = 0x509728u;
    SET_GPR_U32(ctx, 31, 0x509730u);
    ctx->pc = 0x50972Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509728u;
    // 0x50972c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617680u, 0x509728u, 0x509730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509730u;
label_509730:
    // 0x509730: 0xc147494  jal         func_51D250
    ctx->pc = 0x509730u;
    SET_GPR_U32(ctx, 31, 0x509738u);
    ctx->pc = 0x509734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509730u;
    // 0x509734: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D250u, 0x509730u, 0x509738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509738u;
label_509738:
    // 0x509738: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x509738u;
    {
        const bool branch_taken_0x509738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50973Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509738u;
        // 0x50973c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509738) {
            ctx->pc = 0x509750u;
            goto label_509750;
        }
    }
    ctx->pc = 0x509740u;
    // 0x509740: 0xc14248c  jal         func_509230
    ctx->pc = 0x509740u;
    SET_GPR_U32(ctx, 31, 0x509748u);
    ctx->pc = 0x509744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509740u;
    // 0x509744: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x509230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x509230u, 0x509740u, 0x509748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509748u;
label_509748:
    // 0x509748: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x509748u;
    {
        const bool branch_taken_0x509748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x509748) {
            ctx->pc = 0x50974Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x509748u;
            // 0x50974c: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x509768u;
            goto label_509768;
        }
    }
    ctx->pc = 0x509750u;
label_509750:
    // 0x509750: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x509750u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x509754: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x509754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x509758: 0x90a20002  lbu         $v0, 0x2($a1)
    ctx->pc = 0x509758u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x50975c: 0x144300af  bne         $v0, $v1, . + 4 + (0xAF << 2)
    ctx->pc = 0x50975Cu;
    {
        const bool branch_taken_0x50975c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x509760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50975Cu;
        // 0x509760: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50975c) {
            ctx->pc = 0x509A1Cu;
            goto label_509a1c;
        }
    }
    ctx->pc = 0x509764u;
    // 0x509764: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x509764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_509768:
    // 0x509768: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x509768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50976c: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x50976cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x509770: 0x108300b8  beq         $a0, $v1, . + 4 + (0xB8 << 2)
    ctx->pc = 0x509770u;
    {
        const bool branch_taken_0x509770 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x509774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509770u;
        // 0x509774: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509770) {
            ctx->pc = 0x509A54u;
            goto label_509a54;
        }
    }
    ctx->pc = 0x509778u;
    // 0x509778: 0x108200b6  beq         $a0, $v0, . + 4 + (0xB6 << 2)
    ctx->pc = 0x509778u;
    {
        const bool branch_taken_0x509778 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x50977Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509778u;
        // 0x50977c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509778) {
            ctx->pc = 0x509A54u;
            goto label_509a54;
        }
    }
    ctx->pc = 0x509780u;
    // 0x509780: 0x1082007b  beq         $a0, $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x509780u;
    {
        const bool branch_taken_0x509780 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x509784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509780u;
        // 0x509784: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509780) {
            ctx->pc = 0x509970u;
            goto label_509970;
        }
    }
    ctx->pc = 0x509788u;
    // 0x509788: 0xc16d9fc  jal         func_5B67F0
    ctx->pc = 0x509788u;
    SET_GPR_U32(ctx, 31, 0x509790u);
    ctx->pc = 0x5B67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B67F0u, 0x509788u, 0x509790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509790u;
label_509790:
    // 0x509790: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x509790u;
    {
        const bool branch_taken_0x509790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x509794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509790u;
        // 0x509794: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509790) {
            ctx->pc = 0x5097A4u;
            goto label_5097a4;
        }
    }
    ctx->pc = 0x509798u;
    // 0x509798: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x509798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50979c: 0xc185da0  jal         func_617680
    ctx->pc = 0x50979Cu;
    SET_GPR_U32(ctx, 31, 0x5097A4u);
    ctx->pc = 0x5097A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50979Cu;
    // 0x5097a0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617680u, 0x50979Cu, 0x5097A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5097A4u;
label_5097a4:
    // 0x5097a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5097a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5097a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5097a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5097ac: 0xc147406  jal         func_51D018
    ctx->pc = 0x5097ACu;
    SET_GPR_U32(ctx, 31, 0x5097B4u);
    ctx->pc = 0x5097B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5097ACu;
    // 0x5097b0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x5097ACu, 0x5097B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5097B4u;
label_5097b4:
    // 0x5097b4: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5097B4u;
    SET_GPR_U32(ctx, 31, 0x5097BCu);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5097B4u, 0x5097BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5097BCu;
label_5097bc:
    // 0x5097bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5097bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5097c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5097c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5097c4: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5097C4u;
    SET_GPR_U32(ctx, 31, 0x5097CCu);
    ctx->pc = 0x5097C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5097C4u;
    // 0x5097c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5097C4u, 0x5097CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5097CCu;
label_5097cc:
    // 0x5097cc: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x5097ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5097d0: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x5097d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5097d4: 0xe6010010  swc1        $f1, 0x10($s0)
    ctx->pc = 0x5097d4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x5097d8: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x5097d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5097dc: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x5097dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x5097e0: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x5097e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x5097e4: 0xa603001c  sh          $v1, 0x1C($s0)
    ctx->pc = 0x5097e4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x5097e8: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5097E8u;
    SET_GPR_U32(ctx, 31, 0x5097F0u);
    ctx->pc = 0x5097ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5097E8u;
    // 0x5097ec: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5097E8u, 0x5097F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5097F0u;
label_5097f0:
    // 0x5097f0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5097f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5097f4: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x5097f4u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5097f8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5097f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5097fc: 0x3c013e61  lui         $at, 0x3E61
    ctx->pc = 0x5097fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15969 << 16));
    // 0x509800: 0x342147ae  ori         $at, $at, 0x47AE
    ctx->pc = 0x509800u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18350);
    // 0x509804: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x509804u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x509808: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x509808u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50980c: 0x922403fc  lbu         $a0, 0x3FC($s1)
    ctx->pc = 0x50980cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1020)));
    // 0x509810: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x509810u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509814: 0x46000d02  mul.s       $f20, $f1, $f0
    ctx->pc = 0x509814u;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x509818: 0xc1424c0  jal         func_509300
    ctx->pc = 0x509818u;
    SET_GPR_U32(ctx, 31, 0x509820u);
    ctx->pc = 0x50981Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509818u;
    // 0x50981c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x509300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x509300u, 0x509818u, 0x509820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509820u;
label_509820:
    // 0x509820: 0x8ea3031c  lw          $v1, 0x31C($s5)
    ctx->pc = 0x509820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 796)));
    // 0x509824: 0x24040043  addiu       $a0, $zero, 0x43
    ctx->pc = 0x509824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x509828: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x509828u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x50982c: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x50982Cu;
    {
        const bool branch_taken_0x50982c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x50982c) {
            ctx->pc = 0x50983Cu;
            goto label_50983c;
        }
    }
    ctx->pc = 0x509834u;
    // 0x509834: 0xc14287e  jal         func_50A1F8
    ctx->pc = 0x509834u;
    SET_GPR_U32(ctx, 31, 0x50983Cu);
    ctx->pc = 0x509838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509834u;
    // 0x509838: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50A1F8u, 0x509834u, 0x50983Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50983Cu;
label_50983c:
    // 0x50983c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50983cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x509840: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x509840u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x509844: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x509844u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x509848: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x509848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50984c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x50984cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509850: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x509850u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x509854: 0xc14811e  jal         func_520478
    ctx->pc = 0x509854u;
    SET_GPR_U32(ctx, 31, 0x50985Cu);
    ctx->pc = 0x509858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509854u;
    // 0x509858: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x520478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520478u, 0x509854u, 0x50985Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50985Cu;
label_50985c:
    // 0x50985c: 0xc1783d0  jal         func_5E0F40
    ctx->pc = 0x50985Cu;
    SET_GPR_U32(ctx, 31, 0x509864u);
    ctx->pc = 0x509860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50985Cu;
    // 0x509860: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F40u, 0x50985Cu, 0x509864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509864u;
label_509864:
    // 0x509864: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x509864u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x509868: 0x14400068  bnez        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x509868u;
    {
        const bool branch_taken_0x509868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50986Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509868u;
        // 0x50986c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509868) {
            ctx->pc = 0x509A0Cu;
            goto label_509a0c;
        }
    }
    ctx->pc = 0x509870u;
    // 0x509870: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x509870u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x509874: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x509874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509878: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x509878u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50987c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x50987Cu;
    SET_GPR_U32(ctx, 31, 0x509884u);
    ctx->pc = 0x509880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50987Cu;
    // 0x509880: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x50987Cu, 0x509884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509884u;
label_509884:
    // 0x509884: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x509884u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509888: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x509888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x50988c: 0x1642005f  bne         $s2, $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x50988Cu;
    {
        const bool branch_taken_0x50988c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x509890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50988Cu;
        // 0x509890: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50988c) {
            ctx->pc = 0x509A0Cu;
            goto label_509a0c;
        }
    }
    ctx->pc = 0x509894u;
    // 0x509894: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x509894u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x509898: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x509898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50989c: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x50989cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5098a0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5098A0u;
    SET_GPR_U32(ctx, 31, 0x5098A8u);
    ctx->pc = 0x5098A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5098A0u;
    // 0x5098a4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5098A0u, 0x5098A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5098A8u;
label_5098a8:
    // 0x5098a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5098a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5098ac: 0x16120057  bne         $s0, $s2, . + 4 + (0x57 << 2)
    ctx->pc = 0x5098ACu;
    {
        const bool branch_taken_0x5098ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x5098B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5098ACu;
        // 0x5098b0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5098ac) {
            ctx->pc = 0x509A0Cu;
            goto label_509a0c;
        }
    }
    ctx->pc = 0x5098B4u;
    // 0x5098b4: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5098b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5098b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5098b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5098bc: 0x24060043  addiu       $a2, $zero, 0x43
    ctx->pc = 0x5098bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x5098c0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5098C0u;
    SET_GPR_U32(ctx, 31, 0x5098C8u);
    ctx->pc = 0x5098C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5098C0u;
    // 0x5098c4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5098C0u, 0x5098C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5098C8u;
label_5098c8:
    // 0x5098c8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5098c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5098cc: 0x1650004f  bne         $s2, $s0, . + 4 + (0x4F << 2)
    ctx->pc = 0x5098CCu;
    {
        const bool branch_taken_0x5098cc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x5098D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5098CCu;
        // 0x5098d0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5098cc) {
            ctx->pc = 0x509A0Cu;
            goto label_509a0c;
        }
    }
    ctx->pc = 0x5098D4u;
    // 0x5098d4: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5098d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5098d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5098d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5098dc: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x5098dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x5098e0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5098E0u;
    SET_GPR_U32(ctx, 31, 0x5098E8u);
    ctx->pc = 0x5098E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5098E0u;
    // 0x5098e4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5098E0u, 0x5098E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5098E8u;
label_5098e8:
    // 0x5098e8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5098e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5098ec: 0x16720047  bne         $s3, $s2, . + 4 + (0x47 << 2)
    ctx->pc = 0x5098ECu;
    {
        const bool branch_taken_0x5098ec = (GPR_U64(ctx, 19) != GPR_U64(ctx, 18));
        ctx->pc = 0x5098F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5098ECu;
        // 0x5098f0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5098ec) {
            ctx->pc = 0x509A0Cu;
            goto label_509a0c;
        }
    }
    ctx->pc = 0x5098F4u;
    // 0x5098f4: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5098f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5098f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5098f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5098fc: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x5098fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x509900: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x509900u;
    SET_GPR_U32(ctx, 31, 0x509908u);
    ctx->pc = 0x509904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509900u;
    // 0x509904: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x509900u, 0x509908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509908u;
label_509908:
    // 0x509908: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x509908u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50990c: 0x1613003f  bne         $s0, $s3, . + 4 + (0x3F << 2)
    ctx->pc = 0x50990Cu;
    {
        const bool branch_taken_0x50990c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 19));
        ctx->pc = 0x509910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50990Cu;
        // 0x509910: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50990c) {
            ctx->pc = 0x509A0Cu;
            goto label_509a0c;
        }
    }
    ctx->pc = 0x509914u;
    // 0x509914: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x509914u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x509918: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x509918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50991c: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x50991cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x509920: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x509920u;
    SET_GPR_U32(ctx, 31, 0x509928u);
    ctx->pc = 0x509924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509920u;
    // 0x509924: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x509920u, 0x509928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509928u;
label_509928:
    // 0x509928: 0x14500038  bne         $v0, $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x509928u;
    {
        const bool branch_taken_0x509928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x50992Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509928u;
        // 0x50992c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509928) {
            ctx->pc = 0x509A0Cu;
            goto label_509a0c;
        }
    }
    ctx->pc = 0x509930u;
    // 0x509930: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x509930u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x509934: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x509934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509938: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x509938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50993c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x50993Cu;
    SET_GPR_U32(ctx, 31, 0x509944u);
    ctx->pc = 0x509940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50993Cu;
    // 0x509940: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x50993Cu, 0x509944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509944u;
label_509944:
    // 0x509944: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x509944u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x509948: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x509948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x50994c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x50994cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x509950: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x509950u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509954: 0xa3a30010  sb          $v1, 0x10($sp)
    ctx->pc = 0x509954u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x509958: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x509958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50995c: 0xa3a20011  sb          $v0, 0x11($sp)
    ctx->pc = 0x50995cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x509960: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x509960u;
    SET_GPR_U32(ctx, 31, 0x509968u);
    ctx->pc = 0x509964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509960u;
    // 0x509964: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x509960u, 0x509968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509968u;
label_509968:
    // 0x509968: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x509968u;
    {
        const bool branch_taken_0x509968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50996Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509968u;
        // 0x50996c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509968) {
            ctx->pc = 0x509A0Cu;
            goto label_509a0c;
        }
    }
    ctx->pc = 0x509970u;
label_509970:
    // 0x509970: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x509970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509974: 0xc147406  jal         func_51D018
    ctx->pc = 0x509974u;
    SET_GPR_U32(ctx, 31, 0x50997Cu);
    ctx->pc = 0x509978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509974u;
    // 0x509978: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x509974u, 0x50997Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50997Cu;
label_50997c:
    // 0x50997c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x50997cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509980: 0xc13aa44  jal         func_4EA910
    ctx->pc = 0x509980u;
    SET_GPR_U32(ctx, 31, 0x509988u);
    ctx->pc = 0x509984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509980u;
    // 0x509984: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EA910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EA910u, 0x509980u, 0x509988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509988u;
label_509988:
    // 0x509988: 0xc13aa4c  jal         func_4EA930
    ctx->pc = 0x509988u;
    SET_GPR_U32(ctx, 31, 0x509990u);
    ctx->pc = 0x50998Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509988u;
    // 0x50998c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EA930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EA930u, 0x509988u, 0x509990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509990u;
label_509990:
    // 0x509990: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x509990u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x509994: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x509994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509998: 0xc14246a  jal         func_5091A8
    ctx->pc = 0x509998u;
    SET_GPR_U32(ctx, 31, 0x5099A0u);
    ctx->pc = 0x50999Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509998u;
    // 0x50999c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5091A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5091A8u, 0x509998u, 0x5099A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5099A0u;
label_5099a0:
    // 0x5099a0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5099a0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5099a4: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5099A4u;
    SET_GPR_U32(ctx, 31, 0x5099ACu);
    ctx->pc = 0x5099A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5099A4u;
    // 0x5099a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5099A4u, 0x5099ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5099ACu;
label_5099ac:
    // 0x5099ac: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x5099ACu;
    SET_GPR_U32(ctx, 31, 0x5099B4u);
    ctx->pc = 0x5099B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5099ACu;
    // 0x5099b0: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x5099ACu, 0x5099B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5099B4u;
label_5099b4:
    // 0x5099b4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5099B4u;
    {
        const bool branch_taken_0x5099b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5099B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5099B4u;
        // 0x5099b8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5099b4) {
            ctx->pc = 0x5099ECu;
            goto label_5099ec;
        }
    }
    ctx->pc = 0x5099BCu;
    // 0x5099bc: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x5099bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x5099c0: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5099c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5099c4: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x5099c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x5099c8: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x5099c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x5099cc: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x5099ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x5099d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5099d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5099d4: 0x460dab42  mul.s       $f13, $f21, $f13
    ctx->pc = 0x5099d4u;
    ctx->f[13] = FPU_MUL_S(ctx->f[21], ctx->f[13]);
    // 0x5099d8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5099d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5099dc: 0xc14811e  jal         func_520478
    ctx->pc = 0x5099DCu;
    SET_GPR_U32(ctx, 31, 0x5099E4u);
    ctx->pc = 0x5099E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5099DCu;
    // 0x5099e0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520478u, 0x5099DCu, 0x5099E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5099E4u;
label_5099e4:
    // 0x5099e4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5099E4u;
    {
        const bool branch_taken_0x5099e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5099E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5099E4u;
        // 0x5099e8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5099e4) {
            ctx->pc = 0x509A0Cu;
            goto label_509a0c;
        }
    }
    ctx->pc = 0x5099ECu;
label_5099ec:
    // 0x5099ec: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x5099ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x5099f0: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x5099f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x5099f4: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x5099f4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x5099f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5099f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5099fc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5099fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509a00: 0xc14811e  jal         func_520478
    ctx->pc = 0x509A00u;
    SET_GPR_U32(ctx, 31, 0x509A08u);
    ctx->pc = 0x509A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509A00u;
    // 0x509a04: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520478u, 0x509A00u, 0x509A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509A08u;
label_509a08:
    // 0x509a08: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x509a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_509a0c:
    // 0x509a0c: 0xc14749e  jal         func_51D278
    ctx->pc = 0x509A0Cu;
    SET_GPR_U32(ctx, 31, 0x509A14u);
    ctx->pc = 0x509A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509A0Cu;
    // 0x509a10: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D278u, 0x509A0Cu, 0x509A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509A14u;
label_509a14:
    // 0x509a14: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x509A14u;
    {
        const bool branch_taken_0x509a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x509A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509A14u;
        // 0x509a18: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509a14) {
            ctx->pc = 0x509A58u;
            goto label_509a58;
        }
    }
    ctx->pc = 0x509A1Cu;
label_509a1c:
    // 0x509a1c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x509a1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x509a20: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x509A20u;
    SET_GPR_U32(ctx, 31, 0x509A28u);
    ctx->pc = 0x509A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509A20u;
    // 0x509a24: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x509A20u, 0x509A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509A28u;
label_509a28:
    // 0x509a28: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x509a28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x509a2c: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x509A2Cu;
    {
        const bool branch_taken_0x509a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x509A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509A2Cu;
        // 0x509a30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509a2c) {
            ctx->pc = 0x509A48u;
            goto label_509a48;
        }
    }
    ctx->pc = 0x509A34u;
    // 0x509a34: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x509A34u;
    SET_GPR_U32(ctx, 31, 0x509A3Cu);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x509A34u, 0x509A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509A3Cu;
label_509a3c:
    // 0x509a3c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x509A3Cu;
    {
        const bool branch_taken_0x509a3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x509a3c) {
            ctx->pc = 0x509A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x509A3Cu;
            // 0x509a40: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x509A58u;
            goto label_509a58;
        }
    }
    ctx->pc = 0x509A44u;
    // 0x509a44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x509a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_509a48:
    // 0x509a48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x509A48u;
    {
        const bool branch_taken_0x509a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x509A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509A48u;
        // 0x509a4c: 0xa2c20005  sb          $v0, 0x5($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 5), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509a48) {
            ctx->pc = 0x509A54u;
            goto label_509a54;
        }
    }
    ctx->pc = 0x509A50u;
label_509a50:
    // 0x509a50: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x509a50u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_509a54:
    // 0x509a54: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x509a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_509a58:
    // 0x509a58: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x509a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x509a5c: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x509a5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x509a60: 0x5464000d  bnel        $v1, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x509A60u;
    {
        const bool branch_taken_0x509a60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x509a60) {
            ctx->pc = 0x509A64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x509A60u;
            // 0x509a64: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x509A98u;
            goto label_509a98;
        }
    }
    ctx->pc = 0x509A68u;
    // 0x509a68: 0x92220b2f  lbu         $v0, 0xB2F($s1)
    ctx->pc = 0x509a68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2863)));
    // 0x509a6c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x509A6Cu;
    {
        const bool branch_taken_0x509a6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x509A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509A6Cu;
        // 0x509a70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509a6c) {
            ctx->pc = 0x509A84u;
            goto label_509a84;
        }
    }
    ctx->pc = 0x509A74u;
    // 0x509a74: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x509A74u;
    SET_GPR_U32(ctx, 31, 0x509A7Cu);
    ctx->pc = 0x509A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509A74u;
    // 0x509a78: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x509A74u, 0x509A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509A7Cu;
label_509a7c:
    // 0x509a7c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x509A7Cu;
    {
        const bool branch_taken_0x509a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x509a7c) {
            ctx->pc = 0x509A8Cu;
            goto label_509a8c;
        }
    }
    ctx->pc = 0x509A84u;
label_509a84:
    // 0x509a84: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x509A84u;
    SET_GPR_U32(ctx, 31, 0x509A8Cu);
    ctx->pc = 0x509A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509A84u;
    // 0x509a88: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x509A84u, 0x509A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509A8Cu;
label_509a8c:
    // 0x509a8c: 0xc12b2c2  jal         func_4ACB08
    ctx->pc = 0x509A8Cu;
    SET_GPR_U32(ctx, 31, 0x509A94u);
    ctx->pc = 0x509A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509A8Cu;
    // 0x509a90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACB08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACB08u, 0x509A8Cu, 0x509A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509A94u;
label_509a94:
    // 0x509a94: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x509a94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_509a98:
    // 0x509a98: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x509a98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x509a9c: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x509A9Cu;
    {
        const bool branch_taken_0x509a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x509AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509A9Cu;
        // 0x509aa0: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509a9c) {
            ctx->pc = 0x509BBCu;
            goto label_509bbc;
        }
    }
    ctx->pc = 0x509AA4u;
    // 0x509aa4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x509aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x509aa8: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x509aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x509aac: 0x92c30005  lbu         $v1, 0x5($s6)
    ctx->pc = 0x509aacu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 5)));
    // 0x509ab0: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x509AB0u;
    {
        const bool branch_taken_0x509ab0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x509AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509AB0u;
        // 0x509ab4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509ab0) {
            ctx->pc = 0x509AF8u;
            goto label_509af8;
        }
    }
    ctx->pc = 0x509AB8u;
    // 0x509ab8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x509ab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509abc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x509ABCu;
    SET_GPR_U32(ctx, 31, 0x509AC4u);
    ctx->pc = 0x509AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509ABCu;
    // 0x509ac0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x509ABCu, 0x509AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509AC4u;
label_509ac4:
    // 0x509ac4: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x509ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x509ac8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x509ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x509acc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x509accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509ad0: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x509ad0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x509ad4: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x509ad4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x509ad8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x509ad8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509adc: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x509adcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x509ae0: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x509AE0u;
    SET_GPR_U32(ctx, 31, 0x509AE8u);
    ctx->pc = 0x509AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509AE0u;
    // 0x509ae4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x509AE0u, 0x509AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509AE8u;
label_509ae8:
    // 0x509ae8: 0xc1207c6  jal         func_481F18
    ctx->pc = 0x509AE8u;
    SET_GPR_U32(ctx, 31, 0x509AF0u);
    ctx->pc = 0x509AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509AE8u;
    // 0x509aec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481F18u, 0x509AE8u, 0x509AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509AF0u;
label_509af0:
    // 0x509af0: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x509AF0u;
    {
        const bool branch_taken_0x509af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x509AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509AF0u;
        // 0x509af4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509af0) {
            ctx->pc = 0x509BC0u;
            goto label_509bc0;
        }
    }
    ctx->pc = 0x509AF8u;
label_509af8:
    // 0x509af8: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x509af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x509afc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x509afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x509b00: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x509b00u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x509b04: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x509B04u;
    {
        const bool branch_taken_0x509b04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x509B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509B04u;
        // 0x509b08: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509b04) {
            ctx->pc = 0x509B14u;
            goto label_509b14;
        }
    }
    ctx->pc = 0x509B0Cu;
    // 0x509b0c: 0x1482002b  bne         $a0, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x509B0Cu;
    {
        const bool branch_taken_0x509b0c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x509B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509B0Cu;
        // 0x509b10: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509b0c) {
            ctx->pc = 0x509BBCu;
            goto label_509bbc;
        }
    }
    ctx->pc = 0x509B14u;
label_509b14:
    // 0x509b14: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x509B14u;
    SET_GPR_U32(ctx, 31, 0x509B1Cu);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x509B14u, 0x509B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509B1Cu;
label_509b1c:
    // 0x509b1c: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x509B1Cu;
    {
        const bool branch_taken_0x509b1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x509B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509B1Cu;
        // 0x509b20: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509b1c) {
            ctx->pc = 0x509BBCu;
            goto label_509bbc;
        }
    }
    ctx->pc = 0x509B24u;
    // 0x509b24: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x509b24u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x509b28: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x509B28u;
    SET_GPR_U32(ctx, 31, 0x509B30u);
    ctx->pc = 0x509B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509B28u;
    // 0x509b2c: 0x241200ff  addiu       $s2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x509B28u, 0x509B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509B30u;
label_509b30:
    // 0x509b30: 0x10520022  beq         $v0, $s2, . + 4 + (0x22 << 2)
    ctx->pc = 0x509B30u;
    {
        const bool branch_taken_0x509b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x509B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509B30u;
        // 0x509b34: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509b30) {
            ctx->pc = 0x509BBCu;
            goto label_509bbc;
        }
    }
    ctx->pc = 0x509B38u;
    // 0x509b38: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x509b38u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x509b3c: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x509B3Cu;
    SET_GPR_U32(ctx, 31, 0x509B44u);
    ctx->pc = 0x509B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509B3Cu;
    // 0x509b40: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x509B3Cu, 0x509B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509B44u;
label_509b44:
    // 0x509b44: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x509B44u;
    {
        const bool branch_taken_0x509b44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x509B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509B44u;
        // 0x509b48: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509b44) {
            ctx->pc = 0x509BBCu;
            goto label_509bbc;
        }
    }
    ctx->pc = 0x509B4Cu;
    // 0x509b4c: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x509b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x509b50: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x509b50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x509b54: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x509b54u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x509b58: 0x14640019  bne         $v1, $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x509B58u;
    {
        const bool branch_taken_0x509b58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x509B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509B58u;
        // 0x509b5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509b58) {
            ctx->pc = 0x509BC0u;
            goto label_509bc0;
        }
    }
    ctx->pc = 0x509B60u;
    // 0x509b60: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x509B60u;
    SET_GPR_U32(ctx, 31, 0x509B68u);
    ctx->pc = 0x509B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509B60u;
    // 0x509b64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x509B60u, 0x509B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509B68u;
label_509b68:
    // 0x509b68: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x509B68u;
    SET_GPR_U32(ctx, 31, 0x509B70u);
    ctx->pc = 0x509B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509B68u;
    // 0x509b6c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x509B68u, 0x509B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509B70u;
label_509b70:
    // 0x509b70: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x509b70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x509b74: 0x8c846a44  lw          $a0, 0x6A44($a0)
    ctx->pc = 0x509b74u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906A44u));
    // 0x509b78: 0xc15d2e0  jal         func_574B80
    ctx->pc = 0x509B78u;
    SET_GPR_U32(ctx, 31, 0x509B80u);
    ctx->pc = 0x509B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509B78u;
    // 0x509b7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x574B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x574B80u, 0x509B78u, 0x509B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509B80u;
label_509b80:
    // 0x509b80: 0xc163a72  jal         func_58E9C8
    ctx->pc = 0x509B80u;
    SET_GPR_U32(ctx, 31, 0x509B88u);
    ctx->pc = 0x509B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509B80u;
    // 0x509b84: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58E9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58E9C8u, 0x509B80u, 0x509B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509B88u;
label_509b88:
    // 0x509b88: 0x92300008  lbu         $s0, 0x8($s1)
    ctx->pc = 0x509b88u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x509b8c: 0x16120007  bne         $s0, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x509B8Cu;
    {
        const bool branch_taken_0x509b8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        if (branch_taken_0x509b8c) {
            ctx->pc = 0x509BACu;
            goto label_509bac;
        }
    }
    ctx->pc = 0x509B94u;
    // 0x509b94: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x509B94u;
    SET_GPR_U32(ctx, 31, 0x509B9Cu);
    ctx->pc = 0x509B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509B94u;
    // 0x509b98: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x509B94u, 0x509B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509B9Cu;
label_509b9c:
    // 0x509b9c: 0x10500003  beq         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x509B9Cu;
    {
        const bool branch_taken_0x509b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x509BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509B9Cu;
        // 0x509ba0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509b9c) {
            ctx->pc = 0x509BACu;
            goto label_509bac;
        }
    }
    ctx->pc = 0x509BA4u;
    // 0x509ba4: 0xc1514a4  jal         func_545290
    ctx->pc = 0x509BA4u;
    SET_GPR_U32(ctx, 31, 0x509BACu);
    ctx->pc = 0x509BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509BA4u;
    // 0x509ba8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545290u, 0x509BA4u, 0x509BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509BACu;
label_509bac:
    // 0x509bac: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x509BACu;
    SET_GPR_U32(ctx, 31, 0x509BB4u);
    ctx->pc = 0x509BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509BACu;
    // 0x509bb0: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x509BACu, 0x509BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509BB4u;
label_509bb4:
    // 0x509bb4: 0xc185ff8  jal         func_617FE0
    ctx->pc = 0x509BB4u;
    SET_GPR_U32(ctx, 31, 0x509BBCu);
    ctx->pc = 0x509BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509BB4u;
    // 0x509bb8: 0x8c44011c  lw          $a0, 0x11C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 284)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617FE0u, 0x509BB4u, 0x509BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509BBCu;
label_509bbc:
    // 0x509bbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x509bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_509bc0:
    // 0x509bc0: 0x16e20014  bne         $s7, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x509BC0u;
    {
        const bool branch_taken_0x509bc0 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x509BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509BC0u;
        // 0x509bc4: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509bc0) {
            ctx->pc = 0x509C14u;
            goto label_509c14;
        }
    }
    ctx->pc = 0x509BC8u;
    // 0x509bc8: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x509bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x509bcc: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x509bccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x509bd0: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x509bd0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x509bd4: 0x1064000f  beq         $v1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x509BD4u;
    {
        const bool branch_taken_0x509bd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x509BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509BD4u;
        // 0x509bd8: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509bd4) {
            ctx->pc = 0x509C14u;
            goto label_509c14;
        }
    }
    ctx->pc = 0x509BDCu;
    // 0x509bdc: 0xa2370214  sb          $s7, 0x214($s1)
    ctx->pc = 0x509bdcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 23));
    // 0x509be0: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x509be0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x509be4: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x509be4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x509be8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x509be8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x509bec: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x509becu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x509bf0: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x509bf0u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x509bf4: 0xc62101cc  lwc1        $f1, 0x1CC($s1)
    ctx->pc = 0x509bf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x509bf8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x509bf8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x509bfc: 0x8e2201d0  lw          $v0, 0x1D0($s1)
    ctx->pc = 0x509bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x509c00: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x509c00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x509c04: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x509c04u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x509c08: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x509c08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
    // 0x509c0c: 0xe6210208  swc1        $f1, 0x208($s1)
    ctx->pc = 0x509c0cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x509c10: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x509c10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_509c14:
    // 0x509c14: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x509c14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x509c18: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x509c18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x509c1c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x509c1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x509c20: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x509c20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x509c24: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x509c24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x509c28: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x509c28u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x509c2c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x509c2cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x509c30: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x509c30u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x509c34: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x509c34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x509c38: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x509c38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x509c3c: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x509c3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x509c40: 0x3e00008  jr          $ra
    ctx->pc = 0x509C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x509C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509C40u;
        // 0x509c44: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x509C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x509C48u;
}
