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

// Function: FUN_005fa580
// Address: 0x5fa580 - 0x5fa730
void FUN_005fa580_0x5fa580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005fa580_0x5fa580");
#endif

    switch (ctx->pc) {
        case 0x5fa598u: goto label_5fa598;
        case 0x5fa5a8u: goto label_5fa5a8;
        case 0x5fa5b8u: goto label_5fa5b8;
        case 0x5fa5ccu: goto label_5fa5cc;
        case 0x5fa5e0u: goto label_5fa5e0;
        case 0x5fa604u: goto label_5fa604;
        case 0x5fa614u: goto label_5fa614;
        case 0x5fa670u: goto label_5fa670;
        case 0x5fa67cu: goto label_5fa67c;
        case 0x5fa690u: goto label_5fa690;
        case 0x5fa6b0u: goto label_5fa6b0;
        case 0x5fa6c8u: goto label_5fa6c8;
        case 0x5fa6e8u: goto label_5fa6e8;
        default: break;
    }

    ctx->pc = 0x5fa580u;

    // 0x5fa580: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5fa580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5fa584: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5fa584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5fa588: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5fa588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5fa58c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5fa58cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5fa590: 0xc16d9b0  jal         func_5B66C0
    ctx->pc = 0x5FA590u;
    SET_GPR_U32(ctx, 31, 0x5FA598u);
    ctx->pc = 0x5FA594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA590u;
    // 0x5fa594: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66C0u, 0x5FA590u, 0x5FA598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA598u;
label_5fa598:
    // 0x5fa598: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5FA598u;
    {
        const bool branch_taken_0x5fa598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fa598) {
            ctx->pc = 0x5FA5FCu;
            goto label_5fa5fc;
        }
    }
    ctx->pc = 0x5FA5A0u;
    // 0x5fa5a0: 0xc147480  jal         func_51D200
    ctx->pc = 0x5FA5A0u;
    SET_GPR_U32(ctx, 31, 0x5FA5A8u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5FA5A0u, 0x5FA5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA5A8u;
label_5fa5a8:
    // 0x5fa5a8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5FA5A8u;
    {
        const bool branch_taken_0x5fa5a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fa5a8) {
            ctx->pc = 0x5FA5FCu;
            goto label_5fa5fc;
        }
    }
    ctx->pc = 0x5FA5B0u;
    // 0x5fa5b0: 0xc147480  jal         func_51D200
    ctx->pc = 0x5FA5B0u;
    SET_GPR_U32(ctx, 31, 0x5FA5B8u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5FA5B0u, 0x5FA5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA5B8u;
label_5fa5b8:
    // 0x5fa5b8: 0x8c45031c  lw          $a1, 0x31C($v0)
    ctx->pc = 0x5fa5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x5fa5bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5fa5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa5c0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5fa5c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fa5c4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5FA5C4u;
    SET_GPR_U32(ctx, 31, 0x5FA5CCu);
    ctx->pc = 0x5FA5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA5C4u;
    // 0x5fa5c8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5FA5C4u, 0x5FA5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA5CCu;
label_5fa5cc:
    // 0x5fa5cc: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x5fa5ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5fa5d0: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x5FA5D0u;
    {
        const bool branch_taken_0x5fa5d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5fa5d0) {
            ctx->pc = 0x5FA5FCu;
            goto label_5fa5fc;
        }
    }
    ctx->pc = 0x5FA5D8u;
    // 0x5fa5d8: 0xc147480  jal         func_51D200
    ctx->pc = 0x5FA5D8u;
    SET_GPR_U32(ctx, 31, 0x5FA5E0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5FA5D8u, 0x5FA5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA5E0u;
label_5fa5e0:
    // 0x5fa5e0: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x5fa5e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x5fa5e4: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FA5E4u;
    {
        const bool branch_taken_0x5fa5e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fa5e4) {
            ctx->pc = 0x5FA5FCu;
            goto label_5fa5fc;
        }
    }
    ctx->pc = 0x5FA5ECu;
    // 0x5fa5ec: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5fa5ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5fa5f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fa5f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fa5f4: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x5FA5F4u;
    {
        const bool branch_taken_0x5fa5f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FA5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA5F4u;
        // 0x5fa5f8: 0xc6010010  lwc1        $f1, 0x10($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa5f4) {
            ctx->pc = 0x5FA6FCu;
            goto label_5fa6fc;
        }
    }
    ctx->pc = 0x5FA5FCu;
label_5fa5fc:
    // 0x5fa5fc: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5FA5FCu;
    SET_GPR_U32(ctx, 31, 0x5FA604u);
    ctx->pc = 0x5FA600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA5FCu;
    // 0x5fa600: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5FA5FCu, 0x5FA604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA604u;
label_5fa604:
    // 0x5fa604: 0x54400046  bnel        $v0, $zero, . + 4 + (0x46 << 2)
    ctx->pc = 0x5FA604u;
    {
        const bool branch_taken_0x5fa604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5fa604) {
            ctx->pc = 0x5FA608u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FA604u;
            // 0x5fa608: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FA720u;
            goto label_5fa720;
        }
    }
    ctx->pc = 0x5FA60Cu;
    // 0x5fa60c: 0xc1843d6  jal         func_610F58
    ctx->pc = 0x5FA60Cu;
    SET_GPR_U32(ctx, 31, 0x5FA614u);
    ctx->pc = 0x610F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610F58u, 0x5FA60Cu, 0x5FA614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA614u;
label_5fa614:
    // 0x5fa614: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5fa614u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa618: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5fa618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fa61c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FA61Cu;
    {
        const bool branch_taken_0x5fa61c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5FA620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA61Cu;
        // 0x5fa620: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa61c) {
            ctx->pc = 0x5FA634u;
            goto label_5fa634;
        }
    }
    ctx->pc = 0x5FA624u;
    // 0x5fa624: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5fa624u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5fa628: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fa628u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fa62c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5FA62Cu;
    {
        const bool branch_taken_0x5fa62c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FA630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA62Cu;
        // 0x5fa630: 0xc6010010  lwc1        $f1, 0x10($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa62c) {
            ctx->pc = 0x5FA648u;
            goto label_5fa648;
        }
    }
    ctx->pc = 0x5FA634u;
label_5fa634:
    // 0x5fa634: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5FA634u;
    {
        const bool branch_taken_0x5fa634 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5fa634) {
            ctx->pc = 0x5FA668u;
            goto label_5fa668;
        }
    }
    ctx->pc = 0x5FA63Cu;
    // 0x5fa63c: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x5fa63cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x5fa640: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fa640u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fa644: 0xc6010010  lwc1        $f1, 0x10($s0)
    ctx->pc = 0x5fa644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5fa648:
    // 0x5fa648: 0xc6020014  lwc1        $f2, 0x14($s0)
    ctx->pc = 0x5fa648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5fa64c: 0xc6030018  lwc1        $f3, 0x18($s0)
    ctx->pc = 0x5fa64cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5fa650: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x5fa650u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5fa654: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x5fa654u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x5fa658: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x5fa658u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x5fa65c: 0xe6010010  swc1        $f1, 0x10($s0)
    ctx->pc = 0x5fa65cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x5fa660: 0xe6020014  swc1        $f2, 0x14($s0)
    ctx->pc = 0x5fa660u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x5fa664: 0xe6030018  swc1        $f3, 0x18($s0)
    ctx->pc = 0x5fa664u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
label_5fa668:
    // 0x5fa668: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x5FA668u;
    SET_GPR_U32(ctx, 31, 0x5FA670u);
    ctx->pc = 0x5FA66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA668u;
    // 0x5fa66c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x5FA668u, 0x5FA670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA670u;
label_5fa670:
    // 0x5fa670: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5fa670u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa674: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x5FA674u;
    SET_GPR_U32(ctx, 31, 0x5FA67Cu);
    ctx->pc = 0x5FA678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA674u;
    // 0x5fa678: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x5FA674u, 0x5FA67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA67Cu;
label_5fa67c:
    // 0x5fa67c: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x5fa67cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x5fa680: 0x5060000d  beql        $v1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x5FA680u;
    {
        const bool branch_taken_0x5fa680 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fa680) {
            ctx->pc = 0x5FA684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FA680u;
            // 0x5fa684: 0x92220001  lbu         $v0, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FA6B8u;
            goto label_5fa6b8;
        }
    }
    ctx->pc = 0x5FA688u;
    // 0x5fa688: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5FA688u;
    SET_GPR_U32(ctx, 31, 0x5FA690u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5FA688u, 0x5FA690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA690u;
label_5fa690:
    // 0x5fa690: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FA690u;
    {
        const bool branch_taken_0x5fa690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fa690) {
            ctx->pc = 0x5FA6A8u;
            goto label_5fa6a8;
        }
    }
    ctx->pc = 0x5FA698u;
    // 0x5fa698: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5fa698u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5fa69c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fa69cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fa6a0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x5FA6A0u;
    {
        const bool branch_taken_0x5fa6a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FA6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA6A0u;
        // 0x5fa6a4: 0xc6010010  lwc1        $f1, 0x10($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa6a0) {
            ctx->pc = 0x5FA6FCu;
            goto label_5fa6fc;
        }
    }
    ctx->pc = 0x5FA6A8u;
label_5fa6a8:
    // 0x5fa6a8: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x5FA6A8u;
    SET_GPR_U32(ctx, 31, 0x5FA6B0u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x5FA6A8u, 0x5FA6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA6B0u;
label_5fa6b0:
    // 0x5fa6b0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5FA6B0u;
    {
        const bool branch_taken_0x5fa6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fa6b0) {
            ctx->pc = 0x5FA6E8u;
            goto label_5fa6e8;
        }
    }
    ctx->pc = 0x5FA6B8u;
label_5fa6b8:
    // 0x5fa6b8: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x5FA6B8u;
    {
        const bool branch_taken_0x5fa6b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fa6b8) {
            ctx->pc = 0x5FA6BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FA6B8u;
            // 0x5fa6bc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FA720u;
            goto label_5fa720;
        }
    }
    ctx->pc = 0x5FA6C0u;
    // 0x5fa6c0: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x5FA6C0u;
    SET_GPR_U32(ctx, 31, 0x5FA6C8u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x5FA6C0u, 0x5FA6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA6C8u;
label_5fa6c8:
    // 0x5fa6c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FA6C8u;
    {
        const bool branch_taken_0x5fa6c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fa6c8) {
            ctx->pc = 0x5FA6E0u;
            goto label_5fa6e0;
        }
    }
    ctx->pc = 0x5FA6D0u;
    // 0x5fa6d0: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5fa6d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5fa6d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fa6d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fa6d8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5FA6D8u;
    {
        const bool branch_taken_0x5fa6d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FA6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA6D8u;
        // 0x5fa6dc: 0xc6010010  lwc1        $f1, 0x10($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa6d8) {
            ctx->pc = 0x5FA6FCu;
            goto label_5fa6fc;
        }
    }
    ctx->pc = 0x5FA6E0u;
label_5fa6e0:
    // 0x5fa6e0: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5FA6E0u;
    SET_GPR_U32(ctx, 31, 0x5FA6E8u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5FA6E0u, 0x5FA6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA6E8u;
label_5fa6e8:
    // 0x5fa6e8: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x5FA6E8u;
    {
        const bool branch_taken_0x5fa6e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5fa6e8) {
            ctx->pc = 0x5FA6ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FA6E8u;
            // 0x5fa6ec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FA720u;
            goto label_5fa720;
        }
    }
    ctx->pc = 0x5FA6F0u;
    // 0x5fa6f0: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x5fa6f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x5fa6f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fa6f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fa6f8: 0xc6010010  lwc1        $f1, 0x10($s0)
    ctx->pc = 0x5fa6f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5fa6fc:
    // 0x5fa6fc: 0xc6020014  lwc1        $f2, 0x14($s0)
    ctx->pc = 0x5fa6fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5fa700: 0xc6030018  lwc1        $f3, 0x18($s0)
    ctx->pc = 0x5fa700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5fa704: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x5fa704u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5fa708: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x5fa708u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x5fa70c: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x5fa70cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x5fa710: 0xe6010010  swc1        $f1, 0x10($s0)
    ctx->pc = 0x5fa710u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x5fa714: 0xe6020014  swc1        $f2, 0x14($s0)
    ctx->pc = 0x5fa714u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x5fa718: 0xe6030018  swc1        $f3, 0x18($s0)
    ctx->pc = 0x5fa718u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x5fa71c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5fa71cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5fa720:
    // 0x5fa720: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5fa720u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5fa724: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5fa724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5fa728: 0x3e00008  jr          $ra
    ctx->pc = 0x5FA728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FA72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA728u;
        // 0x5fa72c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FA728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FA730u;
}
