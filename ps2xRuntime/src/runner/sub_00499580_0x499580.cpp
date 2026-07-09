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

// Function: sub_00499580
// Address: 0x499580 - 0x499a38
void sub_00499580_0x499580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00499580_0x499580");
#endif

    switch (ctx->pc) {
        case 0x4995bcu: goto label_4995bc;
        case 0x4995e4u: goto label_4995e4;
        case 0x499608u: goto label_499608;
        case 0x499628u: goto label_499628;
        case 0x499638u: goto label_499638;
        case 0x49964cu: goto label_49964c;
        case 0x49965cu: goto label_49965c;
        case 0x499670u: goto label_499670;
        case 0x499680u: goto label_499680;
        case 0x499694u: goto label_499694;
        case 0x4996a4u: goto label_4996a4;
        case 0x4996b8u: goto label_4996b8;
        case 0x4996c8u: goto label_4996c8;
        case 0x4996dcu: goto label_4996dc;
        case 0x4996f0u: goto label_4996f0;
        case 0x499700u: goto label_499700;
        case 0x499718u: goto label_499718;
        case 0x499744u: goto label_499744;
        case 0x499758u: goto label_499758;
        case 0x49977cu: goto label_49977c;
        case 0x4997a4u: goto label_4997a4;
        case 0x4997bcu: goto label_4997bc;
        case 0x4997fcu: goto label_4997fc;
        case 0x49981cu: goto label_49981c;
        case 0x499854u: goto label_499854;
        case 0x499878u: goto label_499878;
        case 0x4998a4u: goto label_4998a4;
        case 0x4998d4u: goto label_4998d4;
        case 0x4998e4u: goto label_4998e4;
        case 0x4998f4u: goto label_4998f4;
        case 0x499904u: goto label_499904;
        case 0x499928u: goto label_499928;
        case 0x49993cu: goto label_49993c;
        case 0x499964u: goto label_499964;
        case 0x4999a8u: goto label_4999a8;
        case 0x4999b0u: goto label_4999b0;
        case 0x4999ccu: goto label_4999cc;
        case 0x499a04u: goto label_499a04;
        default: break;
    }

    ctx->pc = 0x499580u;

    // 0x499580: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x499580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x499584: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x499584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x499588: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x499588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x49958c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x49958cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x499590: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x499590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x499594: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x499594u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499598: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x499598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x49959c: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x49959cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x4995a0: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x4995a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x4995a4: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x4995a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x4995a8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x4995a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x4995ac: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x4995acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x4995b0: 0xe7b400f0  swc1        $f20, 0xF0($sp)
    ctx->pc = 0x4995b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x4995b4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4995B4u;
    SET_GPR_U32(ctx, 31, 0x4995BCu);
    ctx->pc = 0x4995B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4995B4u;
    // 0x4995b8: 0xa3b00050  sb          $s0, 0x50($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4995B4u, 0x4995BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4995BCu;
label_4995bc:
    // 0x4995bc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4995bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4995c0: 0x54430111  bnel        $v0, $v1, . + 4 + (0x111 << 2)
    ctx->pc = 0x4995C0u;
    {
        const bool branch_taken_0x4995c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4995c0) {
            ctx->pc = 0x4995C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4995C0u;
            // 0x4995c4: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x499A08u;
            goto label_499a08;
        }
    }
    ctx->pc = 0x4995C8u;
    // 0x4995c8: 0x5220010f  beql        $s1, $zero, . + 4 + (0x10F << 2)
    ctx->pc = 0x4995C8u;
    {
        const bool branch_taken_0x4995c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x4995c8) {
            ctx->pc = 0x4995CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4995C8u;
            // 0x4995cc: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x499A08u;
            goto label_499a08;
        }
    }
    ctx->pc = 0x4995D0u;
    // 0x4995d0: 0x92370000  lbu         $s7, 0x0($s1)
    ctx->pc = 0x4995d0u;
    SET_GPR_U32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4995d4: 0x56f0010c  bnel        $s7, $s0, . + 4 + (0x10C << 2)
    ctx->pc = 0x4995D4u;
    {
        const bool branch_taken_0x4995d4 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 16));
        if (branch_taken_0x4995d4) {
            ctx->pc = 0x4995D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4995D4u;
            // 0x4995d8: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x499A08u;
            goto label_499a08;
        }
    }
    ctx->pc = 0x4995DCu;
    // 0x4995dc: 0xc147480  jal         func_51D200
    ctx->pc = 0x4995DCu;
    SET_GPR_U32(ctx, 31, 0x4995E4u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4995DCu, 0x4995E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4995E4u;
label_4995e4:
    // 0x4995e4: 0x16220108  bne         $s1, $v0, . + 4 + (0x108 << 2)
    ctx->pc = 0x4995E4u;
    {
        const bool branch_taken_0x4995e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4995E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4995E4u;
        // 0x4995e8: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4995e4) {
            ctx->pc = 0x499A08u;
            goto label_499a08;
        }
    }
    ctx->pc = 0x4995ECu;
    // 0x4995ec: 0x92350b30  lbu         $s5, 0xB30($s1)
    ctx->pc = 0x4995ecu;
    SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x4995f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4995f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4995f4: 0x26250238  addiu       $a1, $s1, 0x238
    ctx->pc = 0x4995f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 568));
    // 0x4995f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4995f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4995fc: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x4995fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499600: 0xc1259aa  jal         func_4966A8
    ctx->pc = 0x499600u;
    SET_GPR_U32(ctx, 31, 0x499608u);
    ctx->pc = 0x499604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499600u;
    // 0x499604: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4966A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4966A8u, 0x499600u, 0x499608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499608u;
label_499608:
    // 0x499608: 0x93838a5a  lbu         $v1, -0x75A6($gp)
    ctx->pc = 0x499608u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937178)));
    // 0x49960c: 0x43a00a  movz        $s4, $v0, $v1
    ctx->pc = 0x49960cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
    // 0x499610: 0x128000fc  beqz        $s4, . + 4 + (0xFC << 2)
    ctx->pc = 0x499610u;
    {
        const bool branch_taken_0x499610 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x499614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499610u;
        // 0x499614: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499610) {
            ctx->pc = 0x499A04u;
            goto label_499a04;
        }
    }
    ctx->pc = 0x499618u;
    // 0x499618: 0x26300260  addiu       $s0, $s1, 0x260
    ctx->pc = 0x499618u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 608));
    // 0x49961c: 0x2452ce80  addiu       $s2, $v0, -0x3180
    ctx->pc = 0x49961cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954624));
    // 0x499620: 0xc14df20  jal         func_537C80
    ctx->pc = 0x499620u;
    SET_GPR_U32(ctx, 31, 0x499628u);
    ctx->pc = 0x499624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499620u;
    // 0x499624: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x499620u, 0x499628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499628u;
label_499628:
    // 0x499628: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x499628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49962c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x49962cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499630: 0xc15db86  jal         func_576E18
    ctx->pc = 0x499630u;
    SET_GPR_U32(ctx, 31, 0x499638u);
    ctx->pc = 0x499634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499630u;
    // 0x499634: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x499630u, 0x499638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499638u;
label_499638:
    // 0x499638: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x499638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x49963c: 0x504300f2  beql        $v0, $v1, . + 4 + (0xF2 << 2)
    ctx->pc = 0x49963Cu;
    {
        const bool branch_taken_0x49963c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x49963c) {
            ctx->pc = 0x499640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49963Cu;
            // 0x499640: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x499A08u;
            goto label_499a08;
        }
    }
    ctx->pc = 0x499644u;
    // 0x499644: 0xc14df20  jal         func_537C80
    ctx->pc = 0x499644u;
    SET_GPR_U32(ctx, 31, 0x49964Cu);
    ctx->pc = 0x499648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499644u;
    // 0x499648: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x499644u, 0x49964Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49964Cu;
label_49964c:
    // 0x49964c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x49964cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499650: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x499650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499654: 0xc15db86  jal         func_576E18
    ctx->pc = 0x499654u;
    SET_GPR_U32(ctx, 31, 0x49965Cu);
    ctx->pc = 0x499658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499654u;
    // 0x499658: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x499654u, 0x49965Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49965Cu;
label_49965c:
    // 0x49965c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x49965cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x499660: 0x504300e9  beql        $v0, $v1, . + 4 + (0xE9 << 2)
    ctx->pc = 0x499660u;
    {
        const bool branch_taken_0x499660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x499660) {
            ctx->pc = 0x499664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x499660u;
            // 0x499664: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x499A08u;
            goto label_499a08;
        }
    }
    ctx->pc = 0x499668u;
    // 0x499668: 0xc14df20  jal         func_537C80
    ctx->pc = 0x499668u;
    SET_GPR_U32(ctx, 31, 0x499670u);
    ctx->pc = 0x49966Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499668u;
    // 0x49966c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x499668u, 0x499670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499670u;
label_499670:
    // 0x499670: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x499670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499674: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x499674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499678: 0xc15db86  jal         func_576E18
    ctx->pc = 0x499678u;
    SET_GPR_U32(ctx, 31, 0x499680u);
    ctx->pc = 0x49967Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499678u;
    // 0x49967c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x499678u, 0x499680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499680u;
label_499680:
    // 0x499680: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x499680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x499684: 0x504300e0  beql        $v0, $v1, . + 4 + (0xE0 << 2)
    ctx->pc = 0x499684u;
    {
        const bool branch_taken_0x499684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x499684) {
            ctx->pc = 0x499688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x499684u;
            // 0x499688: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x499A08u;
            goto label_499a08;
        }
    }
    ctx->pc = 0x49968Cu;
    // 0x49968c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x49968Cu;
    SET_GPR_U32(ctx, 31, 0x499694u);
    ctx->pc = 0x499690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49968Cu;
    // 0x499690: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x49968Cu, 0x499694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499694u;
label_499694:
    // 0x499694: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x499694u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499698: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x499698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49969c: 0xc15db86  jal         func_576E18
    ctx->pc = 0x49969Cu;
    SET_GPR_U32(ctx, 31, 0x4996A4u);
    ctx->pc = 0x4996A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49969Cu;
    // 0x4996a0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x49969Cu, 0x4996A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4996A4u;
label_4996a4:
    // 0x4996a4: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x4996a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4996a8: 0x504300d7  beql        $v0, $v1, . + 4 + (0xD7 << 2)
    ctx->pc = 0x4996A8u;
    {
        const bool branch_taken_0x4996a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4996a8) {
            ctx->pc = 0x4996ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4996A8u;
            // 0x4996ac: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x499A08u;
            goto label_499a08;
        }
    }
    ctx->pc = 0x4996B0u;
    // 0x4996b0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4996B0u;
    SET_GPR_U32(ctx, 31, 0x4996B8u);
    ctx->pc = 0x4996B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4996B0u;
    // 0x4996b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4996B0u, 0x4996B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4996B8u;
label_4996b8:
    // 0x4996b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4996b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4996bc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4996bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4996c0: 0xc15db86  jal         func_576E18
    ctx->pc = 0x4996C0u;
    SET_GPR_U32(ctx, 31, 0x4996C8u);
    ctx->pc = 0x4996C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4996C0u;
    // 0x4996c4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x4996C0u, 0x4996C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4996C8u;
label_4996c8:
    // 0x4996c8: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x4996c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x4996cc: 0x104300cd  beq         $v0, $v1, . + 4 + (0xCD << 2)
    ctx->pc = 0x4996CCu;
    {
        const bool branch_taken_0x4996cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4996D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4996CCu;
        // 0x4996d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4996cc) {
            ctx->pc = 0x499A04u;
            goto label_499a04;
        }
    }
    ctx->pc = 0x4996D4u;
    // 0x4996d4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4996D4u;
    SET_GPR_U32(ctx, 31, 0x4996DCu);
    ctx->pc = 0x4996D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4996D4u;
    // 0x4996d8: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4996D4u, 0x4996DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4996DCu;
label_4996dc:
    // 0x4996dc: 0x54102b  sltu        $v0, $v0, $s4
    ctx->pc = 0x4996dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x4996e0: 0x504000c9  beql        $v0, $zero, . + 4 + (0xC9 << 2)
    ctx->pc = 0x4996E0u;
    {
        const bool branch_taken_0x4996e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4996e0) {
            ctx->pc = 0x4996E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4996E0u;
            // 0x4996e4: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x499A08u;
            goto label_499a08;
        }
    }
    ctx->pc = 0x4996E8u;
    // 0x4996e8: 0xc126714  jal         func_499C50
    ctx->pc = 0x4996E8u;
    SET_GPR_U32(ctx, 31, 0x4996F0u);
    ctx->pc = 0x4996ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4996E8u;
    // 0x4996ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x499C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499C50u, 0x4996E8u, 0x4996F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4996F0u;
label_4996f0:
    // 0x4996f0: 0x544000c5  bnel        $v0, $zero, . + 4 + (0xC5 << 2)
    ctx->pc = 0x4996F0u;
    {
        const bool branch_taken_0x4996f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4996f0) {
            ctx->pc = 0x4996F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4996F0u;
            // 0x4996f4: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x499A08u;
            goto label_499a08;
        }
    }
    ctx->pc = 0x4996F8u;
    // 0x4996f8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4996F8u;
    SET_GPR_U32(ctx, 31, 0x499700u);
    ctx->pc = 0x4996FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4996F8u;
    // 0x4996fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4996F8u, 0x499700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499700u;
label_499700:
    // 0x499700: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x499700u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499704: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x499704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499708: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x499708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49970c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x49970cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499710: 0xc1261c2  jal         func_498708
    ctx->pc = 0x499710u;
    SET_GPR_U32(ctx, 31, 0x499718u);
    ctx->pc = 0x499714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499710u;
    // 0x499714: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x498708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x498708u, 0x499710u, 0x499718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499718u;
label_499718:
    // 0x499718: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x499718u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49971c: 0x106000b9  beqz        $v1, . + 4 + (0xB9 << 2)
    ctx->pc = 0x49971Cu;
    {
        const bool branch_taken_0x49971c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x499720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49971Cu;
        // 0x499720: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49971c) {
            ctx->pc = 0x499A04u;
            goto label_499a04;
        }
    }
    ctx->pc = 0x499724u;
    // 0x499724: 0x560000b8  bnel        $s0, $zero, . + 4 + (0xB8 << 2)
    ctx->pc = 0x499724u;
    {
        const bool branch_taken_0x499724 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x499724) {
            ctx->pc = 0x499728u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x499724u;
            // 0x499728: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x499A08u;
            goto label_499a08;
        }
    }
    ctx->pc = 0x49972Cu;
    // 0x49972c: 0x92260b30  lbu         $a2, 0xB30($s1)
    ctx->pc = 0x49972cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x499730: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x499730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499734: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x499734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499738: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x499738u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x49973c: 0xc125954  jal         func_496550
    ctx->pc = 0x49973Cu;
    SET_GPR_U32(ctx, 31, 0x499744u);
    ctx->pc = 0x499740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49973Cu;
    // 0x499740: 0x27a80040  addiu       $t0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x496550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x496550u, 0x49973Cu, 0x499744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499744u;
label_499744:
    // 0x499744: 0x1240006b  beqz        $s2, . + 4 + (0x6B << 2)
    ctx->pc = 0x499744u;
    {
        const bool branch_taken_0x499744 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x499748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499744u;
        // 0x499748: 0x8fb60030  lw          $s6, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499744) {
            ctx->pc = 0x4998F4u;
            goto label_4998f4;
        }
    }
    ctx->pc = 0x49974Cu;
    // 0x49974c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x49974cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499750: 0xc125b36  jal         func_496CD8
    ctx->pc = 0x499750u;
    SET_GPR_U32(ctx, 31, 0x499758u);
    ctx->pc = 0x499754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499750u;
    // 0x499754: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x496CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x496CD8u, 0x499750u, 0x499758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499758u;
label_499758:
    // 0x499758: 0x10400066  beqz        $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x499758u;
    {
        const bool branch_taken_0x499758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49975Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499758u;
        // 0x49975c: 0x2404003a  addiu       $a0, $zero, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499758) {
            ctx->pc = 0x4998F4u;
            goto label_4998f4;
        }
    }
    ctx->pc = 0x499760u;
    // 0x499760: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x499760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x499764: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x499764u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x499768: 0x10640062  beq         $v1, $a0, . + 4 + (0x62 << 2)
    ctx->pc = 0x499768u;
    {
        const bool branch_taken_0x499768 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x49976Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499768u;
        // 0x49976c: 0x8fa60038  lw          $a2, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499768) {
            ctx->pc = 0x4998F4u;
            goto label_4998f4;
        }
    }
    ctx->pc = 0x499770u;
    // 0x499770: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x499770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499774: 0xc125cb2  jal         func_4972C8
    ctx->pc = 0x499774u;
    SET_GPR_U32(ctx, 31, 0x49977Cu);
    ctx->pc = 0x499778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499774u;
    // 0x499778: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4972C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4972C8u, 0x499774u, 0x49977Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49977Cu;
label_49977c:
    // 0x49977c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x49977cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499780: 0x56000039  bnel        $s0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x499780u;
    {
        const bool branch_taken_0x499780 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x499780) {
            ctx->pc = 0x499784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x499780u;
            // 0x499784: 0x8e240328  lw          $a0, 0x328($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x499868u;
            goto label_499868;
        }
    }
    ctx->pc = 0x499788u;
    // 0x499788: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x499788u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x49978c: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x49978cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x499790: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x499790u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x499794: 0x10d30004  beq         $a2, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x499794u;
    {
        const bool branch_taken_0x499794 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 19));
        ctx->pc = 0x499798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499794u;
        // 0x499798: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499794) {
            ctx->pc = 0x4997A8u;
            goto label_4997a8;
        }
    }
    ctx->pc = 0x49979Cu;
    // 0x49979c: 0xc125cb2  jal         func_4972C8
    ctx->pc = 0x49979Cu;
    SET_GPR_U32(ctx, 31, 0x4997A4u);
    ctx->pc = 0x4997A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49979Cu;
    // 0x4997a0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4972C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4972C8u, 0x49979Cu, 0x4997A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4997A4u;
label_4997a4:
    // 0x4997a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4997a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4997a8:
    // 0x4997a8: 0x5600002f  bnel        $s0, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x4997A8u;
    {
        const bool branch_taken_0x4997a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x4997a8) {
            ctx->pc = 0x4997ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4997A8u;
            // 0x4997ac: 0x8e240328  lw          $a0, 0x328($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x499868u;
            goto label_499868;
        }
    }
    ctx->pc = 0x4997B0u;
    // 0x4997b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4997b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4997b4: 0xc181888  jal         func_606220
    ctx->pc = 0x4997B4u;
    SET_GPR_U32(ctx, 31, 0x4997BCu);
    ctx->pc = 0x4997B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4997B4u;
    // 0x4997b8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x4997B4u, 0x4997BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4997BCu;
label_4997bc:
    // 0x4997bc: 0x3c014070  lui         $at, 0x4070
    ctx->pc = 0x4997bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16496 << 16));
    // 0x4997c0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4997c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4997c4: 0x14500003  bne         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4997C4u;
    {
        const bool branch_taken_0x4997c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x4997c4) {
            ctx->pc = 0x4997D4u;
            goto label_4997d4;
        }
    }
    ctx->pc = 0x4997CCu;
    // 0x4997cc: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4997ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4997d0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4997d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_4997d4:
    // 0x4997d4: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x4997d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x4997d8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4997d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4997dc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4997dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4997e0: 0x3c07002a  lui         $a3, 0x2A
    ctx->pc = 0x4997e0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)42 << 16));
    // 0x4997e4: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x4997e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4997e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4997e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4997ec: 0x46146302  mul.s       $f12, $f12, $f20
    ctx->pc = 0x4997ecu;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    // 0x4997f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4997f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4997f4: 0xc125d2a  jal         func_4974A8
    ctx->pc = 0x4997F4u;
    SET_GPR_U32(ctx, 31, 0x4997FCu);
    ctx->pc = 0x4997F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4997F4u;
    // 0x4997f8: 0x34e7aaaa  ori         $a3, $a3, 0xAAAA (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)43690);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4974A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4974A8u, 0x4997F4u, 0x4997FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4997FCu;
label_4997fc:
    // 0x4997fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4997fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499800: 0x56000019  bnel        $s0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x499800u;
    {
        const bool branch_taken_0x499800 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x499800) {
            ctx->pc = 0x499804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x499800u;
            // 0x499804: 0x8e240328  lw          $a0, 0x328($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x499868u;
            goto label_499868;
        }
    }
    ctx->pc = 0x499808u;
    // 0x499808: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x499808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49980c: 0x10530013  beq         $v0, $s3, . + 4 + (0x13 << 2)
    ctx->pc = 0x49980Cu;
    {
        const bool branch_taken_0x49980c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x49980c) {
            ctx->pc = 0x49985Cu;
            goto label_49985c;
        }
    }
    ctx->pc = 0x499814u;
    // 0x499814: 0xc181888  jal         func_606220
    ctx->pc = 0x499814u;
    SET_GPR_U32(ctx, 31, 0x49981Cu);
    ctx->pc = 0x499818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499814u;
    // 0x499818: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x499814u, 0x49981Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49981Cu;
label_49981c:
    // 0x49981c: 0x3c014070  lui         $at, 0x4070
    ctx->pc = 0x49981cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16496 << 16));
    // 0x499820: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x499820u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x499824: 0x54570005  bnel        $v0, $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x499824u;
    {
        const bool branch_taken_0x499824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x499824) {
            ctx->pc = 0x499828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x499824u;
            // 0x499828: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
            ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x49983Cu;
            goto label_49983c;
        }
    }
    ctx->pc = 0x49982Cu;
    // 0x49982c: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x49982cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x499830: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x499830u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x499834: 0x0  nop
    ctx->pc = 0x499834u;
    // NOP
    // 0x499838: 0x46146302  mul.s       $f12, $f12, $f20
    ctx->pc = 0x499838u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
label_49983c:
    // 0x49983c: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x49983cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x499840: 0x3c07002a  lui         $a3, 0x2A
    ctx->pc = 0x499840u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)42 << 16));
    // 0x499844: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x499844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499848: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x499848u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49984c: 0xc125d2a  jal         func_4974A8
    ctx->pc = 0x49984Cu;
    SET_GPR_U32(ctx, 31, 0x499854u);
    ctx->pc = 0x499850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49984Cu;
    // 0x499850: 0x34e7aaaa  ori         $a3, $a3, 0xAAAA (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)43690);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4974A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4974A8u, 0x49984Cu, 0x499854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499854u;
label_499854:
    // 0x499854: 0x8fb60040  lw          $s6, 0x40($sp)
    ctx->pc = 0x499854u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x499858: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x499858u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_49985c:
    // 0x49985c: 0x12000027  beqz        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x49985Cu;
    {
        const bool branch_taken_0x49985c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x49985c) {
            ctx->pc = 0x4998FCu;
            goto label_4998fc;
        }
    }
    ctx->pc = 0x499864u;
    // 0x499864: 0x8e240328  lw          $a0, 0x328($s1)
    ctx->pc = 0x499864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
label_499868:
    // 0x499868: 0x2406005f  addiu       $a2, $zero, 0x5F
    ctx->pc = 0x499868u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x49986c: 0x8e25032c  lw          $a1, 0x32C($s1)
    ctx->pc = 0x49986cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x499870: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x499870u;
    SET_GPR_U32(ctx, 31, 0x499878u);
    ctx->pc = 0x499874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499870u;
    // 0x499874: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x499870u, 0x499878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499878u;
label_499878:
    // 0x499878: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x499878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49987c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x49987cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x499880: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x499880u;
    {
        const bool branch_taken_0x499880 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x499884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499880u;
        // 0x499884: 0x2402007c  addiu       $v0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499880) {
            ctx->pc = 0x4998ACu;
            goto label_4998ac;
        }
    }
    ctx->pc = 0x499888u;
    // 0x499888: 0x8e23032c  lw          $v1, 0x32C($s1)
    ctx->pc = 0x499888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x49988c: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x49988cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x499890: 0x3406c001  ori         $a2, $zero, 0xC001
    ctx->pc = 0x499890u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49153);
    // 0x499894: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x499894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499898: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x499898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x49989c: 0xc1ea5d4  jal         func_7A9750
    ctx->pc = 0x49989Cu;
    SET_GPR_U32(ctx, 31, 0x4998A4u);
    ctx->pc = 0x4998A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49989Cu;
    // 0x4998a0: 0x8c45004c  lw          $a1, 0x4C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9750u, 0x49989Cu, 0x4998A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4998A4u;
label_4998a4:
    // 0x4998a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4998A4u;
    {
        const bool branch_taken_0x4998a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4998a4) {
            ctx->pc = 0x4998B0u;
            goto label_4998b0;
        }
    }
    ctx->pc = 0x4998ACu;
label_4998ac:
    // 0x4998ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4998acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4998b0:
    // 0x4998b0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4998B0u;
    {
        const bool branch_taken_0x4998b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4998B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4998B0u;
        // 0x4998b4: 0x3c040001  lui         $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4998b0) {
            ctx->pc = 0x4998E4u;
            goto label_4998e4;
        }
    }
    ctx->pc = 0x4998B8u;
    // 0x4998b8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4998b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4998bc: 0x3c03ffef  lui         $v1, 0xFFEF
    ctx->pc = 0x4998bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65519 << 16));
    // 0x4998c0: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x4998c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x4998c4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4998c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4998c8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4998c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4998cc: 0xc147480  jal         func_51D200
    ctx->pc = 0x4998CCu;
    SET_GPR_U32(ctx, 31, 0x4998D4u);
    ctx->pc = 0x4998D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4998CCu;
    // 0x4998d0: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4998CCu, 0x4998D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4998D4u;
label_4998d4:
    // 0x4998d4: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4998D4u;
    {
        const bool branch_taken_0x4998d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x4998D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4998D4u;
        // 0x4998d8: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4998d4) {
            ctx->pc = 0x4998E8u;
            goto label_4998e8;
        }
    }
    ctx->pc = 0x4998DCu;
    // 0x4998dc: 0xc1783c0  jal         func_5E0F00
    ctx->pc = 0x4998DCu;
    SET_GPR_U32(ctx, 31, 0x4998E4u);
    ctx->pc = 0x4998E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4998DCu;
    // 0x4998e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F00u, 0x4998DCu, 0x4998E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4998E4u;
label_4998e4:
    // 0x4998e4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x4998e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_4998e8:
    // 0x4998e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4998e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4998ec: 0xc125ba0  jal         func_496E80
    ctx->pc = 0x4998ECu;
    SET_GPR_U32(ctx, 31, 0x4998F4u);
    ctx->pc = 0x4998F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4998ECu;
    // 0x4998f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x496E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x496E80u, 0x4998ECu, 0x4998F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4998F4u;
label_4998f4:
    // 0x4998f4: 0x16000044  bnez        $s0, . + 4 + (0x44 << 2)
    ctx->pc = 0x4998F4u;
    {
        const bool branch_taken_0x4998f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4998F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4998F4u;
        // 0x4998f8: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4998f4) {
            ctx->pc = 0x499A08u;
            goto label_499a08;
        }
    }
    ctx->pc = 0x4998FCu;
label_4998fc:
    // 0x4998fc: 0xc127a9a  jal         func_49EA68
    ctx->pc = 0x4998FCu;
    SET_GPR_U32(ctx, 31, 0x499904u);
    ctx->pc = 0x49EA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49EA68u, 0x4998FCu, 0x499904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499904u;
label_499904:
    // 0x499904: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x499904u;
    {
        const bool branch_taken_0x499904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x499908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499904u;
        // 0x499908: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499904) {
            ctx->pc = 0x499A08u;
            goto label_499a08;
        }
    }
    ctx->pc = 0x49990Cu;
    // 0x49990c: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x49990cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x499910: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x499910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x499914: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x499914u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x499918: 0x5064003c  beql        $v1, $a0, . + 4 + (0x3C << 2)
    ctx->pc = 0x499918u;
    {
        const bool branch_taken_0x499918 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x499918) {
            ctx->pc = 0x49991Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x499918u;
            // 0x49991c: 0x7bb100d0  lq          $s1, 0xD0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x499A0Cu;
            goto label_499a0c;
        }
    }
    ctx->pc = 0x499920u;
    // 0x499920: 0xc181888  jal         func_606220
    ctx->pc = 0x499920u;
    SET_GPR_U32(ctx, 31, 0x499928u);
    ctx->pc = 0x499924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499920u;
    // 0x499924: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x499920u, 0x499928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499928u;
label_499928:
    // 0x499928: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x499928u;
    {
        const bool branch_taken_0x499928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49992Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499928u;
        // 0x49992c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499928) {
            ctx->pc = 0x499944u;
            goto label_499944;
        }
    }
    ctx->pc = 0x499930u;
    // 0x499930: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x499930u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499934: 0xc125770  jal         func_495DC0
    ctx->pc = 0x499934u;
    SET_GPR_U32(ctx, 31, 0x49993Cu);
    ctx->pc = 0x499938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499934u;
    // 0x499938: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x495DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x495DC0u, 0x499934u, 0x49993Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49993Cu;
label_49993c:
    // 0x49993c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x49993Cu;
    {
        const bool branch_taken_0x49993c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x499940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49993Cu;
        // 0x499940: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49993c) {
            ctx->pc = 0x499A08u;
            goto label_499a08;
        }
    }
    ctx->pc = 0x499944u;
label_499944:
    // 0x499944: 0x92420225  lbu         $v0, 0x225($s2)
    ctx->pc = 0x499944u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 549)));
    // 0x499948: 0x2442ffd5  addiu       $v0, $v0, -0x2B
    ctx->pc = 0x499948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967253));
    // 0x49994c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x49994cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x499950: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x499950u;
    {
        const bool branch_taken_0x499950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x499954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499950u;
        // 0x499954: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499950) {
            ctx->pc = 0x499A08u;
            goto label_499a08;
        }
    }
    ctx->pc = 0x499958u;
    // 0x499958: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x499958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49995c: 0xc1256e8  jal         func_495BA0
    ctx->pc = 0x49995Cu;
    SET_GPR_U32(ctx, 31, 0x499964u);
    ctx->pc = 0x499960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49995Cu;
    // 0x499960: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x495BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x495BA0u, 0x49995Cu, 0x499964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499964u;
label_499964:
    // 0x499964: 0x263001b0  addiu       $s0, $s1, 0x1B0
    ctx->pc = 0x499964u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x499968: 0x3c01468b  lui         $at, 0x468B
    ctx->pc = 0x499968u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18059 << 16));
    // 0x49996c: 0x34215352  ori         $at, $at, 0x5352
    ctx->pc = 0x49996cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21330);
    // 0x499970: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x499970u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x499974: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x499974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499978: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x499978u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x49997c: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x49997cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x499980: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x499980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499984: 0xc6220258  lwc1        $f2, 0x258($s1)
    ctx->pc = 0x499984u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x499988: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x499988u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x49998c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x49998cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x499990: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x499990u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x499994: 0x0  nop
    ctx->pc = 0x499994u;
    // NOP
    // 0x499998: 0x0  nop
    ctx->pc = 0x499998u;
    // NOP
    // 0x49999c: 0x46001503  div.s       $f20, $f2, $f0
    ctx->pc = 0x49999cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[20] = ctx->f[2] / ctx->f[0];
    // 0x4999a0: 0xc174d22  jal         func_5D3488
    ctx->pc = 0x4999A0u;
    SET_GPR_U32(ctx, 31, 0x4999A8u);
    ctx->pc = 0x4999A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4999A0u;
    // 0x4999a4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D3488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D3488u, 0x4999A0u, 0x4999A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4999A8u;
label_4999a8:
    // 0x4999a8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4999A8u;
    SET_GPR_U32(ctx, 31, 0x4999B0u);
    ctx->pc = 0x4999ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4999A8u;
    // 0x4999ac: 0xc62c0254  lwc1        $f12, 0x254($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4999A8u, 0x4999B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4999B0u;
label_4999b0:
    // 0x4999b0: 0x9229026f  lbu         $t1, 0x26F($s1)
    ctx->pc = 0x4999b0u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 623)));
    // 0x4999b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4999b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4999b8: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x4999b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4999bc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4999bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4999c0: 0x9228026e  lbu         $t0, 0x26E($s1)
    ctx->pc = 0x4999c0u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 622)));
    // 0x4999c4: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x4999C4u;
    SET_GPR_U32(ctx, 31, 0x4999CCu);
    ctx->pc = 0x4999C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4999C4u;
    // 0x4999c8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x4999C4u, 0x4999CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4999CCu;
label_4999cc:
    // 0x4999cc: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x4999CCu;
    {
        const bool branch_taken_0x4999cc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4999D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4999CCu;
        // 0x4999d0: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4999cc) {
            ctx->pc = 0x499A08u;
            goto label_499a08;
        }
    }
    ctx->pc = 0x4999D4u;
    // 0x4999d4: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x4999d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x4999d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4999d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4999dc: 0x0  nop
    ctx->pc = 0x4999dcu;
    // NOP
    // 0x4999e0: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x4999e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4999e4: 0x0  nop
    ctx->pc = 0x4999e4u;
    // NOP
    // 0x4999e8: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x4999E8u;
    {
        const bool branch_taken_0x4999e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4999ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4999E8u;
        // 0x4999ec: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4999e8) {
            ctx->pc = 0x499A08u;
            goto label_499a08;
        }
    }
    ctx->pc = 0x4999F0u;
    // 0x4999f0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4999f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4999f4: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4999f4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4999f8: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x4999f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x4999fc: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x4999FCu;
    SET_GPR_U32(ctx, 31, 0x499A04u);
    ctx->pc = 0x499A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4999FCu;
    // 0x499a00: 0x24c701b0  addiu       $a3, $a2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x4999FCu, 0x499A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499A04u;
label_499a04:
    // 0x499a04: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x499a04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_499a08:
    // 0x499a08: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x499a08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_499a0c:
    // 0x499a0c: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x499a0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x499a10: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x499a10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x499a14: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x499a14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x499a18: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x499a18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x499a1c: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x499a1cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x499a20: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x499a20u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x499a24: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x499a24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x499a28: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x499a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x499a2c: 0x3e00008  jr          $ra
    ctx->pc = 0x499A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x499A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499A2Cu;
        // 0x499a30: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x499A2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x499A34u;
    // 0x499a34: 0x0  nop
    ctx->pc = 0x499a34u;
    // NOP
}
