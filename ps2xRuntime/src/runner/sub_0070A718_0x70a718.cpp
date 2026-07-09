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

// Function: sub_0070A718
// Address: 0x70a718 - 0x70a9c0
void sub_0070A718_0x70a718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070A718_0x70a718");
#endif

    switch (ctx->pc) {
        case 0x70a798u: goto label_70a798;
        case 0x70a7acu: goto label_70a7ac;
        case 0x70a8ccu: goto label_70a8cc;
        case 0x70a8e0u: goto label_70a8e0;
        case 0x70a904u: goto label_70a904;
        case 0x70a918u: goto label_70a918;
        case 0x70a9a8u: goto label_70a9a8;
        default: break;
    }

    ctx->pc = 0x70a718u;

    // 0x70a718: 0x27bdf7d0  addiu       $sp, $sp, -0x830
    ctx->pc = 0x70a718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965200));
    // 0x70a71c: 0x24064b94  addiu       $a2, $zero, 0x4B94
    ctx->pc = 0x70a71cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x70a720: 0x7fb10810  sq          $s1, 0x810($sp)
    ctx->pc = 0x70a720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2064), GPR_VEC(ctx, 17));
    // 0x70a724: 0x3c044d53  lui         $a0, 0x4D53
    ctx->pc = 0x70a724u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19795 << 16));
    // 0x70a728: 0x7fb00820  sq          $s0, 0x820($sp)
    ctx->pc = 0x70a728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2080), GPR_VEC(ctx, 16));
    // 0x70a72c: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x70a72cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x70a730: 0x8f91cad8  lw          $s1, -0x3528($gp)
    ctx->pc = 0x70a730u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953688)));
    // 0x70a734: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x70a734u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x70a738: 0xffbf0800  sd          $ra, 0x800($sp)
    ctx->pc = 0x70a738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2048), GPR_U64(ctx, 31));
    // 0x70a73c: 0x34844447  ori         $a0, $a0, 0x4447
    ctx->pc = 0x70a73cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17479);
    // 0x70a740: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x70a740u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x70a744: 0x8e024338  lw          $v0, 0x4338($s0)
    ctx->pc = 0x70a744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x70a748: 0x461818  mult        $v1, $v0, $a2
    ctx->pc = 0x70a748u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x70a74c: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x70a74cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x70a750: 0x8c430078  lw          $v1, 0x78($v0)
    ctx->pc = 0x70a750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 120)));
    // 0x70a754: 0xafa302d0  sw          $v1, 0x2D0($sp)
    ctx->pc = 0x70a754u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 720), GPR_U32(ctx, 3));
    // 0x70a758: 0x96024338  lhu         $v0, 0x4338($s0)
    ctx->pc = 0x70a758u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x70a75c: 0xa7a202d4  sh          $v0, 0x2D4($sp)
    ctx->pc = 0x70a75cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 724), (uint16_t)GPR_U32(ctx, 2));
    // 0x70a760: 0x9223001a  lbu         $v1, 0x1A($s1)
    ctx->pc = 0x70a760u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 26)));
    // 0x70a764: 0xa7a302d6  sh          $v1, 0x2D6($sp)
    ctx->pc = 0x70a764u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 726), (uint16_t)GPR_U32(ctx, 3));
    // 0x70a768: 0x8e024338  lw          $v0, 0x4338($s0)
    ctx->pc = 0x70a768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17208)));
    // 0x70a76c: 0x461818  mult        $v1, $v0, $a2
    ctx->pc = 0x70a76cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x70a770: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x70a770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x70a774: 0x94430088  lhu         $v1, 0x88($v0)
    ctx->pc = 0x70a774u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x70a778: 0xa7a302d8  sh          $v1, 0x2D8($sp)
    ctx->pc = 0x70a778u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 728), (uint16_t)GPR_U32(ctx, 3));
    // 0x70a77c: 0x92064364  lbu         $a2, 0x4364($s0)
    ctx->pc = 0x70a77cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17252)));
    // 0x70a780: 0xa3a602da  sb          $a2, 0x2DA($sp)
    ctx->pc = 0x70a780u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 730), (uint8_t)GPR_U32(ctx, 6));
    // 0x70a784: 0x8e02434c  lw          $v0, 0x434C($s0)
    ctx->pc = 0x70a784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17228)));
    // 0x70a788: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x70a788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x70a78c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x70a78cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x70a790: 0xc1936ca  jal         func_64DB28
    ctx->pc = 0x70A790u;
    SET_GPR_U32(ctx, 31, 0x70A798u);
    ctx->pc = 0x70A794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A790u;
    // 0x70a794: 0xa3a202db  sb          $v0, 0x2DB($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 731), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DB28u, 0x70A790u, 0x70A798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A798u;
label_70a798:
    // 0x70a798: 0x8f83cadc  lw          $v1, -0x3524($gp)
    ctx->pc = 0x70a798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70a79c: 0x3c044d53  lui         $a0, 0x4D53
    ctx->pc = 0x70a79cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19795 << 16));
    // 0x70a7a0: 0x34845347  ori         $a0, $a0, 0x5347
    ctx->pc = 0x70a7a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21319);
    // 0x70a7a4: 0xc1936ca  jal         func_64DB28
    ctx->pc = 0x70A7A4u;
    SET_GPR_U32(ctx, 31, 0x70A7ACu);
    ctx->pc = 0x70A7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A7A4u;
    // 0x70a7a8: 0x8c650034  lw          $a1, 0x34($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DB28u, 0x70A7A4u, 0x70A7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A7ACu;
label_70a7ac:
    // 0x70a7ac: 0x8e034358  lw          $v1, 0x4358($s0)
    ctx->pc = 0x70a7acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17240)));
    // 0x70a7b0: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x70a7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x70a7b4: 0x31823  negu        $v1, $v1
    ctx->pc = 0x70a7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x70a7b8: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x70a7b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x70a7bc: 0x0  nop
    ctx->pc = 0x70a7bcu;
    // NOP
    // 0x70a7c0: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x70a7c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x70a7c4: 0xe7ac0054  swc1        $f12, 0x54($sp)
    ctx->pc = 0x70a7c4u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x70a7c8: 0x8e02435c  lw          $v0, 0x435C($s0)
    ctx->pc = 0x70a7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17244)));
    // 0x70a7cc: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x70a7ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x70a7d0: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x70a7d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x70a7d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x70a7d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x70a7d8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x70A7D8u;
    {
        const bool branch_taken_0x70a7d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70a7d8) {
            ctx->pc = 0x70A7DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70A7D8u;
            // 0x70a7dc: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70A7F0u;
            goto label_70a7f0;
        }
    }
    ctx->pc = 0x70A7E0u;
    // 0x70a7e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x70a7e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x70a7e4: 0x0  nop
    ctx->pc = 0x70a7e4u;
    // NOP
    // 0x70a7e8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x70a7e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x70a7ec: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x70a7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_70a7f0:
    // 0x70a7f0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x70a7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x70a7f4: 0x2222021  addu        $a0, $s1, $v0
    ctx->pc = 0x70a7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x70a7f8: 0x8c85434c  lw          $a1, 0x434C($a0)
    ctx->pc = 0x70a7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 17228)));
    // 0x70a7fc: 0x14a30003  bne         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x70A7FCu;
    {
        const bool branch_taken_0x70a7fc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x70A800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A7FCu;
        // 0x70a800: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70a7fc) {
            ctx->pc = 0x70A80Cu;
            goto label_70a80c;
        }
    }
    ctx->pc = 0x70A804u;
    // 0x70a804: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x70A804u;
    {
        const bool branch_taken_0x70a804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70A808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A804u;
        // 0x70a808: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70a804) {
            ctx->pc = 0x70A840u;
            goto label_70a840;
        }
    }
    ctx->pc = 0x70A80Cu;
label_70a80c:
    // 0x70a80c: 0x8c834348  lw          $v1, 0x4348($a0)
    ctx->pc = 0x70a80cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 17224)));
    // 0x70a810: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x70A810u;
    {
        const bool branch_taken_0x70a810 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x70A814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A810u;
        // 0x70a814: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70a810) {
            ctx->pc = 0x70A830u;
            goto label_70a830;
        }
    }
    ctx->pc = 0x70A818u;
    // 0x70a818: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x70A818u;
    {
        const bool branch_taken_0x70a818 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x70A81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A818u;
        // 0x70a81c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70a818) {
            ctx->pc = 0x70A830u;
            goto label_70a830;
        }
    }
    ctx->pc = 0x70A820u;
    // 0x70a820: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x70A820u;
    {
        const bool branch_taken_0x70a820 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x70A824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A820u;
        // 0x70a824: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70a820) {
            ctx->pc = 0x70A840u;
            goto label_70a840;
        }
    }
    ctx->pc = 0x70A828u;
    // 0x70a828: 0x54a00003  bnel        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x70A828u;
    {
        const bool branch_taken_0x70a828 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x70a828) {
            ctx->pc = 0x70A82Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70A828u;
            // 0x70a82c: 0x90824340  lbu         $v0, 0x4340($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17216)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70A838u;
            goto label_70a838;
        }
    }
    ctx->pc = 0x70A830u;
label_70a830:
    // 0x70a830: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x70A830u;
    {
        const bool branch_taken_0x70a830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70A834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A830u;
        // 0x70a834: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70a830) {
            ctx->pc = 0x70A840u;
            goto label_70a840;
        }
    }
    ctx->pc = 0x70A838u;
label_70a838:
    // 0x70a838: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x70a838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x70a83c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x70a83cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_70a840:
    // 0x70a840: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x70a840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x70a844: 0x9224000c  lbu         $a0, 0xC($s1)
    ctx->pc = 0x70a844u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x70a848: 0x2223821  addu        $a3, $s1, $v0
    ctx->pc = 0x70a848u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x70a84c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x70a84cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a850: 0x90e24344  lbu         $v0, 0x4344($a3)
    ctx->pc = 0x70a850u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 17220)));
    // 0x70a854: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x70a854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x70a858: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x70a858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x70a85c: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x70A85Cu;
    {
        const bool branch_taken_0x70a85c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x70A860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A85Cu;
        // 0x70a860: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70a85c) {
            ctx->pc = 0x70A888u;
            goto label_70a888;
        }
    }
    ctx->pc = 0x70A864u;
    // 0x70a864: 0x8ce2434c  lw          $v0, 0x434C($a3)
    ctx->pc = 0x70a864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 17228)));
    // 0x70a868: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x70A868u;
    {
        const bool branch_taken_0x70a868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70A86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A868u;
        // 0x70a86c: 0x3c100001  lui         $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70a868) {
            ctx->pc = 0x70A88Cu;
            goto label_70a88c;
        }
    }
    ctx->pc = 0x70A870u;
    // 0x70a870: 0x8ce34348  lw          $v1, 0x4348($a3)
    ctx->pc = 0x70a870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 17224)));
    // 0x70a874: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x70A874u;
    {
        const bool branch_taken_0x70a874 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x70A878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A874u;
        // 0x70a878: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70a874) {
            ctx->pc = 0x70A88Cu;
            goto label_70a88c;
        }
    }
    ctx->pc = 0x70A87Cu;
    // 0x70a87c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70A87Cu;
    {
        const bool branch_taken_0x70a87c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x70A880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A87Cu;
        // 0x70a880: 0x38620007  xori        $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70a87c) {
            ctx->pc = 0x70A88Cu;
            goto label_70a88c;
        }
    }
    ctx->pc = 0x70A884u;
    // 0x70a884: 0x2582b  sltu        $t3, $zero, $v0
    ctx->pc = 0x70a884u;
    SET_GPR_U64(ctx, 11, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_70a888:
    // 0x70a888: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x70a888u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
label_70a88c:
    // 0x70a88c: 0x8e23006c  lw          $v1, 0x6C($s1)
    ctx->pc = 0x70a88cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x70a890: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x70a890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x70a894: 0x8e244bfc  lw          $a0, 0x4BFC($s1)
    ctx->pc = 0x70a894u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 19452)));
    // 0x70a898: 0x90484338  lbu         $t0, 0x4338($v0)
    ctx->pc = 0x70a898u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17208)));
    // 0x70a89c: 0x8e290068  lw          $t1, 0x68($s1)
    ctx->pc = 0x70a89cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x70a8a0: 0x8e2a4c00  lw          $t2, 0x4C00($s1)
    ctx->pc = 0x70a8a0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 19456)));
    // 0x70a8a4: 0x6ba70057  ldl         $a3, 0x57($sp)
    ctx->pc = 0x70a8a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x70a8a8: 0x6fa70050  ldr         $a3, 0x50($sp)
    ctx->pc = 0x70a8a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x70a8ac: 0xb3a70067  sdl         $a3, 0x67($sp)
    ctx->pc = 0x70a8acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x70a8b0: 0xb7a70060  sdr         $a3, 0x60($sp)
    ctx->pc = 0x70a8b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x70a8b4: 0x694821  addu        $t1, $v1, $t1
    ctx->pc = 0x70a8b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x70a8b8: 0x1445021  addu        $t2, $t2, $a0
    ctx->pc = 0x70a8b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x70a8bc: 0x27b10050  addiu       $s1, $sp, 0x50
    ctx->pc = 0x70a8bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x70a8c0: 0xdfa40060  ld          $a0, 0x60($sp)
    ctx->pc = 0x70a8c0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x70a8c4: 0xc178598  jal         func_5E1660
    ctx->pc = 0x70A8C4u;
    SET_GPR_U32(ctx, 31, 0x70A8CCu);
    ctx->pc = 0x70A8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A8C4u;
    // 0x70a8c8: 0x90474350  lbu         $a3, 0x4350($v0) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1660u, 0x70A8C4u, 0x70A8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A8CCu;
label_70a8cc:
    // 0x70a8cc: 0x8f82cadc  lw          $v0, -0x3524($gp)
    ctx->pc = 0x70a8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70a8d0: 0x3c045354  lui         $a0, 0x5354
    ctx->pc = 0x70a8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21332 << 16));
    // 0x70a8d4: 0x34844347  ori         $a0, $a0, 0x4347
    ctx->pc = 0x70a8d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17223);
    // 0x70a8d8: 0xc1936ca  jal         func_64DB28
    ctx->pc = 0x70A8D8u;
    SET_GPR_U32(ctx, 31, 0x70A8E0u);
    ctx->pc = 0x70A8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A8D8u;
    // 0x70a8dc: 0x8c450030  lw          $a1, 0x30($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DB28u, 0x70A8D8u, 0x70A8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A8E0u;
label_70a8e0:
    // 0x70a8e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x70a8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70a8e4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x70a8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x70a8e8: 0x3c04444b  lui         $a0, 0x444B
    ctx->pc = 0x70a8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17483 << 16));
    // 0x70a8ec: 0xa3a3009a  sb          $v1, 0x9A($sp)
    ctx->pc = 0x70a8ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 154), (uint8_t)GPR_U32(ctx, 3));
    // 0x70a8f0: 0xa3a3009b  sb          $v1, 0x9B($sp)
    ctx->pc = 0x70a8f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 155), (uint8_t)GPR_U32(ctx, 3));
    // 0x70a8f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x70a8f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a8f8: 0xa7a20098  sh          $v0, 0x98($sp)
    ctx->pc = 0x70a8f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 152), (uint16_t)GPR_U32(ctx, 2));
    // 0x70a8fc: 0xc1936ca  jal         func_64DB28
    ctx->pc = 0x70A8FCu;
    SET_GPR_U32(ctx, 31, 0x70A904u);
    ctx->pc = 0x70A900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A8FCu;
    // 0x70a900: 0x34844250  ori         $a0, $a0, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DB28u, 0x70A8FCu, 0x70A904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A904u;
label_70a904:
    // 0x70a904: 0x8f83cadc  lw          $v1, -0x3524($gp)
    ctx->pc = 0x70a904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70a908: 0x3c045254  lui         $a0, 0x5254
    ctx->pc = 0x70a908u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21076 << 16));
    // 0x70a90c: 0x34844353  ori         $a0, $a0, 0x4353
    ctx->pc = 0x70a90cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17235);
    // 0x70a910: 0xc1936ca  jal         func_64DB28
    ctx->pc = 0x70A910u;
    SET_GPR_U32(ctx, 31, 0x70A918u);
    ctx->pc = 0x70A914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A910u;
    // 0x70a914: 0x8c65006c  lw          $a1, 0x6C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DB28u, 0x70A910u, 0x70A918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A918u;
label_70a918:
    // 0x70a918: 0x8f88cad8  lw          $t0, -0x3528($gp)
    ctx->pc = 0x70a918u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953688)));
    // 0x70a91c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70a91cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70a920: 0x8f8acadc  lw          $t2, -0x3524($gp)
    ctx->pc = 0x70a920u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70a924: 0x24a54b08  addiu       $a1, $a1, 0x4B08
    ctx->pc = 0x70a924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19208));
    // 0x70a928: 0x1108021  addu        $s0, $t0, $s0
    ctx->pc = 0x70a928u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 16)));
    // 0x70a92c: 0x8d03006c  lw          $v1, 0x6C($t0)
    ctx->pc = 0x70a92cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 108)));
    // 0x70a930: 0x8e09435c  lw          $t1, 0x435C($s0)
    ctx->pc = 0x70a930u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17244)));
    // 0x70a934: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70a934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a938: 0x8d024c00  lw          $v0, 0x4C00($t0)
    ctx->pc = 0x70a938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 19456)));
    // 0x70a93c: 0x8d060068  lw          $a2, 0x68($t0)
    ctx->pc = 0x70a93cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 104)));
    // 0x70a940: 0x8d074bfc  lw          $a3, 0x4BFC($t0)
    ctx->pc = 0x70a940u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 19452)));
    // 0x70a944: 0x920b437f  lbu         $t3, 0x437F($s0)
    ctx->pc = 0x70a944u;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17279)));
    // 0x70a948: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x70a948u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x70a94c: 0xafa90000  sw          $t1, 0x0($sp)
    ctx->pc = 0x70a94cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
    // 0x70a950: 0x473821  addu        $a3, $v0, $a3
    ctx->pc = 0x70a950u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x70a954: 0x3c090091  lui         $t1, 0x91
    ctx->pc = 0x70a954u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)145 << 16));
    // 0x70a958: 0x8d29df2c  lw          $t1, -0x20D4($t1)
    ctx->pc = 0x70a958u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x90DF2Cu));
    // 0x70a95c: 0x8d020070  lw          $v0, 0x70($t0)
    ctx->pc = 0x70a95cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 112)));
    // 0x70a960: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x70a960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x70a964: 0x8d034c04  lw          $v1, 0x4C04($t0)
    ctx->pc = 0x70a964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 19460)));
    // 0x70a968: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x70a968u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x70a96c: 0x8d020074  lw          $v0, 0x74($t0)
    ctx->pc = 0x70a96cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 116)));
    // 0x70a970: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x70a970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x70a974: 0x8d034c08  lw          $v1, 0x4C08($t0)
    ctx->pc = 0x70a974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 19464)));
    // 0x70a978: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x70a978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x70a97c: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x70a97cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x70a980: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x70a980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x70a984: 0x8d430008  lw          $v1, 0x8($t2)
    ctx->pc = 0x70a984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x70a988: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x70a988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x70a98c: 0x8d420014  lw          $v0, 0x14($t2)
    ctx->pc = 0x70a98cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 20)));
    // 0x70a990: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x70a990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x70a994: 0x8d430018  lw          $v1, 0x18($t2)
    ctx->pc = 0x70a994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x70a998: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x70a998u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x70a99c: 0x8e0a4354  lw          $t2, 0x4354($s0)
    ctx->pc = 0x70a99cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17236)));
    // 0x70a9a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70A9A0u;
    SET_GPR_U32(ctx, 31, 0x70A9A8u);
    ctx->pc = 0x70A9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A9A0u;
    // 0x70a9a4: 0x8e084350  lw          $t0, 0x4350($s0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70A9A0u, 0x70A9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A9A8u;
label_70a9a8:
    // 0x70a9a8: 0x7bb00820  lq          $s0, 0x820($sp)
    ctx->pc = 0x70a9a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2080)));
    // 0x70a9ac: 0x7bb10810  lq          $s1, 0x810($sp)
    ctx->pc = 0x70a9acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 2064)));
    // 0x70a9b0: 0xdfbf0800  ld          $ra, 0x800($sp)
    ctx->pc = 0x70a9b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2048)));
    // 0x70a9b4: 0x3e00008  jr          $ra
    ctx->pc = 0x70A9B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70A9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A9B4u;
        // 0x70a9b8: 0x27bd0830  addiu       $sp, $sp, 0x830 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2096));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70A9B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70A9BCu;
    // 0x70a9bc: 0x0  nop
    ctx->pc = 0x70a9bcu;
    // NOP
}
