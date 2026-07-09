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

// Function: FUN_005977a8
// Address: 0x5977a8 - 0x597874
void FUN_005977a8_0x5977a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005977a8_0x5977a8");
#endif

    switch (ctx->pc) {
        case 0x5977a8u: goto label_5977a8;
        case 0x5977acu: goto label_5977ac;
        case 0x5977b0u: goto label_5977b0;
        case 0x5977b4u: goto label_5977b4;
        case 0x5977b8u: goto label_5977b8;
        case 0x5977bcu: goto label_5977bc;
        case 0x5977c0u: goto label_5977c0;
        case 0x5977c4u: goto label_5977c4;
        case 0x5977c8u: goto label_5977c8;
        case 0x5977ccu: goto label_5977cc;
        case 0x5977d0u: goto label_5977d0;
        case 0x5977d4u: goto label_5977d4;
        case 0x5977d8u: goto label_5977d8;
        case 0x5977dcu: goto label_5977dc;
        case 0x5977e0u: goto label_5977e0;
        case 0x5977e4u: goto label_5977e4;
        case 0x5977e8u: goto label_5977e8;
        case 0x5977ecu: goto label_5977ec;
        case 0x5977f0u: goto label_5977f0;
        case 0x5977f4u: goto label_5977f4;
        case 0x5977f8u: goto label_5977f8;
        case 0x5977fcu: goto label_5977fc;
        case 0x597800u: goto label_597800;
        case 0x597804u: goto label_597804;
        case 0x597808u: goto label_597808;
        case 0x59780cu: goto label_59780c;
        case 0x597810u: goto label_597810;
        case 0x597814u: goto label_597814;
        case 0x597818u: goto label_597818;
        case 0x59781cu: goto label_59781c;
        case 0x597820u: goto label_597820;
        case 0x597824u: goto label_597824;
        case 0x597828u: goto label_597828;
        case 0x59782cu: goto label_59782c;
        case 0x597830u: goto label_597830;
        case 0x597834u: goto label_597834;
        case 0x597838u: goto label_597838;
        case 0x59783cu: goto label_59783c;
        case 0x597840u: goto label_597840;
        case 0x597844u: goto label_597844;
        case 0x597848u: goto label_597848;
        case 0x59784cu: goto label_59784c;
        case 0x597850u: goto label_597850;
        case 0x597854u: goto label_597854;
        case 0x597858u: goto label_597858;
        case 0x59785cu: goto label_59785c;
        case 0x597860u: goto label_597860;
        case 0x597864u: goto label_597864;
        case 0x597868u: goto label_597868;
        case 0x59786cu: goto label_59786c;
        case 0x597870u: goto label_597870;
        default: break;
    }

    ctx->pc = 0x5977a8u;

label_5977a8:
    // 0x5977a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5977a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_5977ac:
    // 0x5977ac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5977acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_5977b0:
    // 0x5977b0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5977b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_5977b4:
    // 0x5977b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5977b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_5977b8:
    // 0x5977b8: 0xc14745a  jal         func_51D168
label_5977bc:
    if (ctx->pc == 0x5977BCu) {
        ctx->pc = 0x5977BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5977B8u;
        // 0x5977bc: 0x8c840028  lw          $a0, 0x28($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5977C0u;
        goto label_5977c0;
    }
    ctx->pc = 0x5977B8u;
    SET_GPR_U32(ctx, 31, 0x5977C0u);
    ctx->pc = 0x5977BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5977B8u;
    // 0x5977bc: 0x8c840028  lw          $a0, 0x28($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x5977B8u, 0x5977C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5977C0u;
label_5977c0:
    // 0x5977c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5977c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5977c4:
    // 0x5977c4: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x5977c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_5977c8:
    // 0x5977c8: 0x8f829744  lw          $v0, -0x68BC($gp)
    ctx->pc = 0x5977c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940484)));
label_5977cc:
    // 0x5977cc: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x5977ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
label_5977d0:
    // 0x5977d0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5977d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_5977d4:
    // 0x5977d4: 0x24845148  addiu       $a0, $a0, 0x5148
    ctx->pc = 0x5977d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20808));
label_5977d8:
    // 0x5977d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5977d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_5977dc:
    // 0x5977dc: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x5977dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_5977e0:
    // 0x5977e0: 0x95020014  lhu         $v0, 0x14($t0)
    ctx->pc = 0x5977e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 20)));
label_5977e4:
    // 0x5977e4: 0x8d030018  lw          $v1, 0x18($t0)
    ctx->pc = 0x5977e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
label_5977e8:
    // 0x5977e8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5977e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_5977ec:
    // 0x5977ec: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5977ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_5977f0:
    // 0x5977f0: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x5977f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
label_5977f4:
    // 0x5977f4: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
label_5977f8:
    if (ctx->pc == 0x5977F8u) {
        ctx->pc = 0x5977F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5977F4u;
        // 0x5977f8: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5977FCu;
        goto label_5977fc;
    }
    ctx->pc = 0x5977F4u;
    {
        const bool branch_taken_0x5977f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5977F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5977F4u;
        // 0x5977f8: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5977f4) {
            ctx->pc = 0x597864u;
            goto label_597864;
        }
    }
    ctx->pc = 0x5977FCu;
label_5977fc:
    // 0x5977fc: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x5977fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_597800:
    // 0x597800: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_597804:
    if (ctx->pc == 0x597804u) {
        ctx->pc = 0x597804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597800u;
        // 0x597804: 0xc5000024  lwc1        $f0, 0x24($t0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x597808u;
        goto label_597808;
    }
    ctx->pc = 0x597800u;
    {
        const bool branch_taken_0x597800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x597800) {
            ctx->pc = 0x597804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x597800u;
            // 0x597804: 0xc5000024  lwc1        $f0, 0x24($t0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x597818u;
            goto label_597818;
        }
    }
    ctx->pc = 0x597808u;
label_597808:
    // 0x597808: 0x40f809  jalr        $v0
label_59780c:
    if (ctx->pc == 0x59780Cu) {
        ctx->pc = 0x59780Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597808u;
        // 0x59780c: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x597810u;
        goto label_597810;
    }
    ctx->pc = 0x597808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x597810u);
        ctx->pc = 0x59780Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597808u;
        // 0x59780c: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x597808u, 0x597810u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x597810u;
label_597810:
    // 0x597810: 0x10000015  b           . + 4 + (0x15 << 2)
label_597814:
    if (ctx->pc == 0x597814u) {
        ctx->pc = 0x597814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597810u;
        // 0x597814: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x597818u;
        goto label_597818;
    }
    ctx->pc = 0x597810u;
    {
        const bool branch_taken_0x597810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x597814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597810u;
        // 0x597814: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597810) {
            ctx->pc = 0x597868u;
            goto label_597868;
        }
    }
    ctx->pc = 0x597818u;
label_597818:
    // 0x597818: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x597818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_59781c:
    // 0x59781c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x59781cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_597820:
    // 0x597820: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x597820u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_597824:
    // 0x597824: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x597824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_597828:
    // 0x597828: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x597828u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_59782c:
    // 0x59782c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x59782cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_597830:
    // 0x597830: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x597830u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_597834:
    // 0x597834: 0xc5000028  lwc1        $f0, 0x28($t0)
    ctx->pc = 0x597834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_597838:
    // 0x597838: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x597838u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_59783c:
    // 0x59783c: 0xc501002c  lwc1        $f1, 0x2C($t0)
    ctx->pc = 0x59783cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_597840:
    // 0x597840: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x597840u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_597844:
    // 0x597844: 0xc5000030  lwc1        $f0, 0x30($t0)
    ctx->pc = 0x597844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_597848:
    // 0x597848: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x597848u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
label_59784c:
    // 0x59784c: 0xc5010034  lwc1        $f1, 0x34($t0)
    ctx->pc = 0x59784cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_597850:
    // 0x597850: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x597850u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_597854:
    // 0x597854: 0xc5000038  lwc1        $f0, 0x38($t0)
    ctx->pc = 0x597854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_597858:
    // 0x597858: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x597858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_59785c:
    // 0x59785c: 0xc1478b0  jal         func_51E2C0
label_597860:
    if (ctx->pc == 0x597860u) {
        ctx->pc = 0x597860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59785Cu;
        // 0x597860: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x597864u;
        goto label_597864;
    }
    ctx->pc = 0x59785Cu;
    SET_GPR_U32(ctx, 31, 0x597864u);
    ctx->pc = 0x597860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59785Cu;
    // 0x597860: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51E2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51E2C0u, 0x59785Cu, 0x597864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597864u;
label_597864:
    // 0x597864: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x597864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_597868:
    // 0x597868: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x597868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_59786c:
    // 0x59786c: 0x3e00008  jr          $ra
label_597870:
    if (ctx->pc == 0x597870u) {
        ctx->pc = 0x597870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59786Cu;
        // 0x597870: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x597874u;
        goto label_fallthrough_0x59786c;
    }
    ctx->pc = 0x59786Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x597870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59786Cu;
        // 0x597870: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59786Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x59786c:
    ctx->pc = 0x597874u;
}
