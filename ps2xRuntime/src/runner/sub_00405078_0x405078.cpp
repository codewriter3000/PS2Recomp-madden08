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

// Function: sub_00405078
// Address: 0x405078 - 0x405378
void sub_00405078_0x405078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00405078_0x405078");
#endif

    switch (ctx->pc) {
        case 0x4050c4u: goto label_4050c4;
        case 0x4050e4u: goto label_4050e4;
        case 0x4050f4u: goto label_4050f4;
        case 0x405104u: goto label_405104;
        case 0x405118u: goto label_405118;
        case 0x40513cu: goto label_40513c;
        case 0x405154u: goto label_405154;
        case 0x40516cu: goto label_40516c;
        case 0x4051b0u: goto label_4051b0;
        case 0x4051bcu: goto label_4051bc;
        case 0x4051dcu: goto label_4051dc;
        case 0x4051fcu: goto label_4051fc;
        case 0x405208u: goto label_405208;
        case 0x405224u: goto label_405224;
        case 0x405230u: goto label_405230;
        case 0x40523cu: goto label_40523c;
        case 0x405254u: goto label_405254;
        case 0x40526cu: goto label_40526c;
        case 0x405294u: goto label_405294;
        case 0x4052b0u: goto label_4052b0;
        case 0x4052c4u: goto label_4052c4;
        case 0x4052dcu: goto label_4052dc;
        case 0x4052e8u: goto label_4052e8;
        case 0x405314u: goto label_405314;
        case 0x405324u: goto label_405324;
        case 0x405334u: goto label_405334;
        default: break;
    }

    ctx->pc = 0x405078u;

    // 0x405078: 0x27bdfd70  addiu       $sp, $sp, -0x290
    ctx->pc = 0x405078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966640));
    // 0x40507c: 0x7fb30250  sq          $s3, 0x250($sp)
    ctx->pc = 0x40507cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 19));
    // 0x405080: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x405080u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405084: 0x7fb00280  sq          $s0, 0x280($sp)
    ctx->pc = 0x405084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 16));
    // 0x405088: 0x7fb10270  sq          $s1, 0x270($sp)
    ctx->pc = 0x405088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 17));
    // 0x40508c: 0x160802d  daddu       $s0, $t3, $zero
    ctx->pc = 0x40508cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405090: 0x7fb20260  sq          $s2, 0x260($sp)
    ctx->pc = 0x405090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 18));
    // 0x405094: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x405094u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405098: 0x7fb40240  sq          $s4, 0x240($sp)
    ctx->pc = 0x405098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 20));
    // 0x40509c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x40509cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4050a0: 0x7fb50230  sq          $s5, 0x230($sp)
    ctx->pc = 0x4050a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 21));
    // 0x4050a4: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x4050a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4050a8: 0x7fb60220  sq          $s6, 0x220($sp)
    ctx->pc = 0x4050a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 22));
    // 0x4050ac: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x4050acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4050b0: 0x7fb70210  sq          $s7, 0x210($sp)
    ctx->pc = 0x4050b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 23));
    // 0x4050b4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x4050b4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4050b8: 0xffbf0200  sd          $ra, 0x200($sp)
    ctx->pc = 0x4050b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 31));
    // 0x4050bc: 0xc1010d6  jal         func_404358
    ctx->pc = 0x4050BCu;
    SET_GPR_U32(ctx, 31, 0x4050C4u);
    ctx->pc = 0x4050C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4050BCu;
    // 0x4050c0: 0xe0b82d  daddu       $s7, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x404358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x404358u, 0x4050BCu, 0x4050C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4050C4u;
label_4050c4:
    // 0x4050c4: 0xae700974  sw          $s0, 0x974($s3)
    ctx->pc = 0x4050c4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2420), GPR_U32(ctx, 16));
    // 0x4050c8: 0x2664002c  addiu       $a0, $s3, 0x2C
    ctx->pc = 0x4050c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
    // 0x4050cc: 0xae710978  sw          $s1, 0x978($s3)
    ctx->pc = 0x4050ccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2424), GPR_U32(ctx, 17));
    // 0x4050d0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4050d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4050d4: 0xae720020  sw          $s2, 0x20($s3)
    ctx->pc = 0x4050d4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 18));
    // 0x4050d8: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x4050d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x4050dc: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x4050DCu;
    SET_GPR_U32(ctx, 31, 0x4050E4u);
    ctx->pc = 0x4050E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4050DCu;
    // 0x4050e0: 0xae7700ac  sw          $s7, 0xAC($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 172), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x4050DCu, 0x4050E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4050E4u;
label_4050e4:
    // 0x4050e4: 0x266400b0  addiu       $a0, $s3, 0xB0
    ctx->pc = 0x4050e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 176));
    // 0x4050e8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4050e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4050ec: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x4050ECu;
    SET_GPR_U32(ctx, 31, 0x4050F4u);
    ctx->pc = 0x4050F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4050ECu;
    // 0x4050f0: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x4050ECu, 0x4050F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4050F4u;
label_4050f4:
    // 0x4050f4: 0x26640130  addiu       $a0, $s3, 0x130
    ctx->pc = 0x4050f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 304));
    // 0x4050f8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4050f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4050fc: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x4050FCu;
    SET_GPR_U32(ctx, 31, 0x405104u);
    ctx->pc = 0x405100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4050FCu;
    // 0x405100: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x4050FCu, 0x405104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405104u;
label_405104:
    // 0x405104: 0x8e6301b4  lw          $v1, 0x1B4($s3)
    ctx->pc = 0x405104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 436)));
    // 0x405108: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x405108u;
    {
        const bool branch_taken_0x405108 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x40510Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405108u;
        // 0x40510c: 0x267205b4  addiu       $s2, $s3, 0x5B4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 1460));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405108) {
            ctx->pc = 0x405120u;
            goto label_405120;
        }
    }
    ctx->pc = 0x405110u;
    // 0x405110: 0xc100d30  jal         func_4034C0
    ctx->pc = 0x405110u;
    SET_GPR_U32(ctx, 31, 0x405118u);
    ctx->pc = 0x405114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405110u;
    // 0x405114: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4034C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4034C0u, 0x405110u, 0x405118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405118u;
label_405118:
    // 0x405118: 0xae6201b4  sw          $v0, 0x1B4($s3)
    ctx->pc = 0x405118u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 436), GPR_U32(ctx, 2));
    // 0x40511c: 0x267205b4  addiu       $s2, $s3, 0x5B4
    ctx->pc = 0x40511cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 1460));
label_405120:
    // 0x405120: 0xa26005b4  sb          $zero, 0x5B4($s3)
    ctx->pc = 0x405120u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1460), (uint8_t)GPR_U32(ctx, 0));
    // 0x405124: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405124u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x405128: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x405128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40512c: 0x24c63280  addiu       $a2, $a2, 0x3280
    ctx->pc = 0x40512cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12928));
    // 0x405130: 0x24050190  addiu       $a1, $zero, 0x190
    ctx->pc = 0x405130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x405134: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x405134u;
    SET_GPR_U32(ctx, 31, 0x40513Cu);
    ctx->pc = 0x405138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405134u;
    // 0x405138: 0x26670534  addiu       $a3, $s3, 0x534 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 1332));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x405134u, 0x40513Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40513Cu;
label_40513c:
    // 0x40513c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x40513cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x405140: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x405140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405144: 0x24c63320  addiu       $a2, $a2, 0x3320
    ctx->pc = 0x405144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13088));
    // 0x405148: 0x24050190  addiu       $a1, $zero, 0x190
    ctx->pc = 0x405148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x40514c: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x40514Cu;
    SET_GPR_U32(ctx, 31, 0x405154u);
    ctx->pc = 0x405150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40514Cu;
    // 0x405150: 0x26670574  addiu       $a3, $s3, 0x574 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 1396));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x40514Cu, 0x405154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405154u;
label_405154:
    // 0x405154: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405154u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x405158: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x405158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40515c: 0x24c632f8  addiu       $a2, $a2, 0x32F8
    ctx->pc = 0x40515cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13048));
    // 0x405160: 0x24050190  addiu       $a1, $zero, 0x190
    ctx->pc = 0x405160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x405164: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x405164u;
    SET_GPR_U32(ctx, 31, 0x40516Cu);
    ctx->pc = 0x405168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405164u;
    // 0x405168: 0x266704f0  addiu       $a3, $s3, 0x4F0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 1264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x405164u, 0x40516Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40516Cu;
label_40516c:
    // 0x40516c: 0x8e620530  lw          $v0, 0x530($s3)
    ctx->pc = 0x40516cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1328)));
    // 0x405170: 0x27b00100  addiu       $s0, $sp, 0x100
    ctx->pc = 0x405170u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x405174: 0x92650530  lbu         $a1, 0x530($s3)
    ctx->pc = 0x405174u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1328)));
    // 0x405178: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405178u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x40517c: 0x22202  srl         $a0, $v0, 8
    ctx->pc = 0x40517cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x405180: 0x21e02  srl         $v1, $v0, 24
    ctx->pc = 0x405180u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 24));
    // 0x405184: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x405184u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x405188: 0xa3a40102  sb          $a0, 0x102($sp)
    ctx->pc = 0x405188u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 258), (uint8_t)GPR_U32(ctx, 4));
    // 0x40518c: 0xa3a50103  sb          $a1, 0x103($sp)
    ctx->pc = 0x40518cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 259), (uint8_t)GPR_U32(ctx, 5));
    // 0x405190: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x405190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405194: 0x24050190  addiu       $a1, $zero, 0x190
    ctx->pc = 0x405194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x405198: 0xa3a30100  sb          $v1, 0x100($sp)
    ctx->pc = 0x405198u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 256), (uint8_t)GPR_U32(ctx, 3));
    // 0x40519c: 0xa3a20101  sb          $v0, 0x101($sp)
    ctx->pc = 0x40519cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 257), (uint8_t)GPR_U32(ctx, 2));
    // 0x4051a0: 0x24c63328  addiu       $a2, $a2, 0x3328
    ctx->pc = 0x4051a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13096));
    // 0x4051a4: 0xa3a00104  sb          $zero, 0x104($sp)
    ctx->pc = 0x4051a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 260), (uint8_t)GPR_U32(ctx, 0));
    // 0x4051a8: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x4051A8u;
    SET_GPR_U32(ctx, 31, 0x4051B0u);
    ctx->pc = 0x4051ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4051A8u;
    // 0x4051ac: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x4051A8u, 0x4051B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4051B0u;
label_4051b0:
    // 0x4051b0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4051b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4051b4: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x4051B4u;
    SET_GPR_U32(ctx, 31, 0x4051BCu);
    ctx->pc = 0x4051B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4051B4u;
    // 0x4051b8: 0x2405003a  addiu       $a1, $zero, 0x3A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x4051B4u, 0x4051BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4051BCu;
label_4051bc:
    // 0x4051bc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4051BCu;
    {
        const bool branch_taken_0x4051bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4051C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4051BCu;
        // 0x4051c0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4051bc) {
            ctx->pc = 0x4051F0u;
            goto label_4051f0;
        }
    }
    ctx->pc = 0x4051C4u;
    // 0x4051c4: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x4051c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x4051c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4051c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4051cc: 0x24c63248  addiu       $a2, $a2, 0x3248
    ctx->pc = 0x4051ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12872));
    // 0x4051d0: 0x24050190  addiu       $a1, $zero, 0x190
    ctx->pc = 0x4051d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x4051d4: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x4051D4u;
    SET_GPR_U32(ctx, 31, 0x4051DCu);
    ctx->pc = 0x4051D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4051D4u;
    // 0x4051d8: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x4051D4u, 0x4051DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4051DCu;
label_4051dc:
    // 0x4051dc: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x4051dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x4051e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4051e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4051e4: 0x24c63330  addiu       $a2, $a2, 0x3330
    ctx->pc = 0x4051e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13104));
    // 0x4051e8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x4051E8u;
    {
        const bool branch_taken_0x4051e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4051ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4051E8u;
        // 0x4051ec: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4051e8) {
            ctx->pc = 0x40528Cu;
            goto label_40528c;
        }
    }
    ctx->pc = 0x4051F0u;
label_4051f0:
    // 0x4051f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4051f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4051f4: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x4051F4u;
    SET_GPR_U32(ctx, 31, 0x4051FCu);
    ctx->pc = 0x4051F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4051F4u;
    // 0x4051f8: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x4051F4u, 0x4051FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4051FCu;
label_4051fc:
    // 0x4051fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4051fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405200: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x405200u;
    SET_GPR_U32(ctx, 31, 0x405208u);
    ctx->pc = 0x405204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405200u;
    // 0x405204: 0x2405003a  addiu       $a1, $zero, 0x3A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x405200u, 0x405208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405208u;
label_405208:
    // 0x405208: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x405208u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40520c: 0x12200028  beqz        $s1, . + 4 + (0x28 << 2)
    ctx->pc = 0x40520Cu;
    {
        const bool branch_taken_0x40520c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x405210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40520Cu;
        // 0x405210: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40520c) {
            ctx->pc = 0x4052B0u;
            goto label_4052b0;
        }
    }
    ctx->pc = 0x405214u;
    // 0x405214: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x405214u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x405218: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40521c: 0xc0f71e6  jal         func_3DC798
    ctx->pc = 0x40521Cu;
    SET_GPR_U32(ctx, 31, 0x405224u);
    ctx->pc = 0x405220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40521Cu;
    // 0x405220: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x40521Cu, 0x405224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405224u;
label_405224:
    // 0x405224: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x405224u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x405228: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x405228u;
    SET_GPR_U32(ctx, 31, 0x405230u);
    ctx->pc = 0x40522Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405228u;
    // 0x40522c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x405228u, 0x405230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405230u;
label_405230:
    // 0x405230: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x405230u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405234: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x405234u;
    SET_GPR_U32(ctx, 31, 0x40523Cu);
    ctx->pc = 0x405238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405234u;
    // 0x405238: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x405234u, 0x40523Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40523Cu;
label_40523c:
    // 0x40523c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x40523cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x405240: 0x2e100100  sltiu       $s0, $s0, 0x100
    ctx->pc = 0x405240u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x405244: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x405244u;
    {
        const bool branch_taken_0x405244 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x405248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405244u;
        // 0x405248: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405244) {
            ctx->pc = 0x405254u;
            goto label_405254;
        }
    }
    ctx->pc = 0x40524Cu;
    // 0x40524c: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x40524Cu;
    SET_GPR_U32(ctx, 31, 0x405254u);
    ctx->pc = 0x405250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40524Cu;
    // 0x405250: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x40524Cu, 0x405254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405254u;
label_405254:
    // 0x405254: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405254u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x405258: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x405258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40525c: 0x24c63248  addiu       $a2, $a2, 0x3248
    ctx->pc = 0x40525cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12872));
    // 0x405260: 0x24050190  addiu       $a1, $zero, 0x190
    ctx->pc = 0x405260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x405264: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x405264u;
    SET_GPR_U32(ctx, 31, 0x40526Cu);
    ctx->pc = 0x405268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405264u;
    // 0x405268: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x405264u, 0x40526Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40526Cu;
label_40526c:
    // 0x40526c: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x40526cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x405270: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x405270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x405274: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x405274u;
    {
        const bool branch_taken_0x405274 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x405278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405274u;
        // 0x405278: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405274) {
            ctx->pc = 0x40529Cu;
            goto label_40529c;
        }
    }
    ctx->pc = 0x40527Cu;
    // 0x40527c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x40527cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x405280: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x405280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405284: 0x24c63330  addiu       $a2, $a2, 0x3330
    ctx->pc = 0x405284u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13104));
    // 0x405288: 0x26270001  addiu       $a3, $s1, 0x1
    ctx->pc = 0x405288u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_40528c:
    // 0x40528c: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x40528Cu;
    SET_GPR_U32(ctx, 31, 0x405294u);
    ctx->pc = 0x405290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40528Cu;
    // 0x405290: 0x24050190  addiu       $a1, $zero, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x40528Cu, 0x405294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405294u;
label_405294:
    // 0x405294: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x405294u;
    {
        const bool branch_taken_0x405294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x405298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405294u;
        // 0x405298: 0x26700744  addiu       $s0, $s3, 0x744 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1860));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405294) {
            ctx->pc = 0x4052B4u;
            goto label_4052b4;
        }
    }
    ctx->pc = 0x40529Cu;
label_40529c:
    // 0x40529c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x40529cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4052a0: 0x24c63148  addiu       $a2, $a2, 0x3148
    ctx->pc = 0x4052a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12616));
    // 0x4052a4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4052a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4052a8: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x4052A8u;
    SET_GPR_U32(ctx, 31, 0x4052B0u);
    ctx->pc = 0x4052ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4052A8u;
    // 0x4052ac: 0x24050190  addiu       $a1, $zero, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x4052A8u, 0x4052B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4052B0u;
label_4052b0:
    // 0x4052b0: 0x26700744  addiu       $s0, $s3, 0x744
    ctx->pc = 0x4052b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 1860));
label_4052b4:
    // 0x4052b4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x4052b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4052b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4052b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4052bc: 0xc0f71e6  jal         func_3DC798
    ctx->pc = 0x4052BCu;
    SET_GPR_U32(ctx, 31, 0x4052C4u);
    ctx->pc = 0x4052C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4052BCu;
    // 0x4052c0: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x4052BCu, 0x4052C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4052C4u;
label_4052c4:
    // 0x4052c4: 0x82630744  lb          $v1, 0x744($s3)
    ctx->pc = 0x4052c4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 1860)));
    // 0x4052c8: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x4052c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x4052cc: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4052CCu;
    {
        const bool branch_taken_0x4052cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4052D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4052CCu;
        // 0x4052d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4052cc) {
            ctx->pc = 0x4052E0u;
            goto label_4052e0;
        }
    }
    ctx->pc = 0x4052D4u;
    // 0x4052d4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x4052D4u;
    SET_GPR_U32(ctx, 31, 0x4052DCu);
    ctx->pc = 0x4052D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4052D4u;
    // 0x4052d8: 0x26650745  addiu       $a1, $s3, 0x745 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1861));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x4052D4u, 0x4052DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4052DCu;
label_4052dc:
    // 0x4052dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4052dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4052e0:
    // 0x4052e0: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x4052E0u;
    SET_GPR_U32(ctx, 31, 0x4052E8u);
    ctx->pc = 0x4052E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4052E0u;
    // 0x4052e4: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x4052E0u, 0x4052E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4052E8u;
label_4052e8:
    // 0x4052e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4052e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4052ec: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4052ECu;
    {
        const bool branch_taken_0x4052ec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x4052ec) {
            ctx->pc = 0x4052F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4052ECu;
            // 0x4052f0: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4052F4u;
            goto label_4052f4;
        }
    }
    ctx->pc = 0x4052F4u;
label_4052f4:
    // 0x4052f4: 0x240303e8  addiu       $v1, $zero, 0x3E8
    ctx->pc = 0x4052f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x4052f8: 0x82c20000  lb          $v0, 0x0($s6)
    ctx->pc = 0x4052f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x4052fc: 0x2e38018  mult        $s0, $s7, $v1
    ctx->pc = 0x4052fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x405300: 0x26c40001  addiu       $a0, $s6, 0x1
    ctx->pc = 0x405300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x405304: 0x3842002a  xori        $v0, $v0, 0x2A
    ctx->pc = 0x405304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)42);
    // 0x405308: 0x2c2200b  movn        $a0, $s6, $v0
    ctx->pc = 0x405308u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 22));
    // 0x40530c: 0xc102042  jal         func_408108
    ctx->pc = 0x40530Cu;
    SET_GPR_U32(ctx, 31, 0x405314u);
    ctx->pc = 0x405310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40530Cu;
    // 0x405310: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x408108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x408108u, 0x40530Cu, 0x405314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405314u;
label_405314:
    // 0x405314: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x405314u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x405318: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x405318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40531c: 0xc100f40  jal         func_403D00
    ctx->pc = 0x40531Cu;
    SET_GPR_U32(ctx, 31, 0x405324u);
    ctx->pc = 0x405320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40531Cu;
    // 0x405320: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403D00u, 0x40531Cu, 0x405324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405324u;
label_405324:
    // 0x405324: 0x5ae00005  blezl       $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x405324u;
    {
        const bool branch_taken_0x405324 = (GPR_S32(ctx, 23) <= 0);
        if (branch_taken_0x405324) {
            ctx->pc = 0x405328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x405324u;
            // 0x405328: 0xae60001c  sw          $zero, 0x1C($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40533Cu;
            goto label_40533c;
        }
    }
    ctx->pc = 0x40532Cu;
    // 0x40532c: 0xc0f7e7a  jal         func_3DF9E8
    ctx->pc = 0x40532Cu;
    SET_GPR_U32(ctx, 31, 0x405334u);
    ctx->pc = 0x405330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40532Cu;
    // 0x405330: 0x8e64000c  lw          $a0, 0xC($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF9E8u, 0x40532Cu, 0x405334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405334u;
label_405334:
    // 0x405334: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x405334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x405338: 0xae62001c  sw          $v0, 0x1C($s3)
    ctx->pc = 0x405338u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
label_40533c:
    // 0x40533c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x40533cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x405340: 0x7bb00280  lq          $s0, 0x280($sp)
    ctx->pc = 0x405340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x405344: 0xae6304ec  sw          $v1, 0x4EC($s3)
    ctx->pc = 0x405344u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1260), GPR_U32(ctx, 3));
    // 0x405348: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x405348u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40534c: 0x7bb10270  lq          $s1, 0x270($sp)
    ctx->pc = 0x40534cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x405350: 0x7bb20260  lq          $s2, 0x260($sp)
    ctx->pc = 0x405350u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x405354: 0x7bb30250  lq          $s3, 0x250($sp)
    ctx->pc = 0x405354u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x405358: 0x7bb40240  lq          $s4, 0x240($sp)
    ctx->pc = 0x405358u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x40535c: 0x7bb50230  lq          $s5, 0x230($sp)
    ctx->pc = 0x40535cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x405360: 0x7bb60220  lq          $s6, 0x220($sp)
    ctx->pc = 0x405360u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x405364: 0x7bb70210  lq          $s7, 0x210($sp)
    ctx->pc = 0x405364u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x405368: 0xdfbf0200  ld          $ra, 0x200($sp)
    ctx->pc = 0x405368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x40536c: 0x3e00008  jr          $ra
    ctx->pc = 0x40536Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x405370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40536Cu;
        // 0x405370: 0x27bd0290  addiu       $sp, $sp, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40536Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x405374u;
    // 0x405374: 0x0  nop
    ctx->pc = 0x405374u;
    // NOP
}
