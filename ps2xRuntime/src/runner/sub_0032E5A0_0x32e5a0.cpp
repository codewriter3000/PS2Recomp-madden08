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

// Function: sub_0032E5A0
// Address: 0x32e5a0 - 0x32e890
void sub_0032E5A0_0x32e5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032E5A0_0x32e5a0");
#endif

    switch (ctx->pc) {
        case 0x32e5a0u: goto label_32e5a0;
        case 0x32e5a4u: goto label_32e5a4;
        case 0x32e5a8u: goto label_32e5a8;
        case 0x32e5acu: goto label_32e5ac;
        case 0x32e5b0u: goto label_32e5b0;
        case 0x32e5b4u: goto label_32e5b4;
        case 0x32e5b8u: goto label_32e5b8;
        case 0x32e5bcu: goto label_32e5bc;
        case 0x32e5c0u: goto label_32e5c0;
        case 0x32e5c4u: goto label_32e5c4;
        case 0x32e5c8u: goto label_32e5c8;
        case 0x32e5ccu: goto label_32e5cc;
        case 0x32e5d0u: goto label_32e5d0;
        case 0x32e5d4u: goto label_32e5d4;
        case 0x32e5d8u: goto label_32e5d8;
        case 0x32e5dcu: goto label_32e5dc;
        case 0x32e5e0u: goto label_32e5e0;
        case 0x32e5e4u: goto label_32e5e4;
        case 0x32e5e8u: goto label_32e5e8;
        case 0x32e5ecu: goto label_32e5ec;
        case 0x32e5f0u: goto label_32e5f0;
        case 0x32e5f4u: goto label_32e5f4;
        case 0x32e5f8u: goto label_32e5f8;
        case 0x32e5fcu: goto label_32e5fc;
        case 0x32e600u: goto label_32e600;
        case 0x32e604u: goto label_32e604;
        case 0x32e608u: goto label_32e608;
        case 0x32e60cu: goto label_32e60c;
        case 0x32e610u: goto label_32e610;
        case 0x32e614u: goto label_32e614;
        case 0x32e618u: goto label_32e618;
        case 0x32e61cu: goto label_32e61c;
        case 0x32e620u: goto label_32e620;
        case 0x32e624u: goto label_32e624;
        case 0x32e628u: goto label_32e628;
        case 0x32e62cu: goto label_32e62c;
        case 0x32e630u: goto label_32e630;
        case 0x32e634u: goto label_32e634;
        case 0x32e638u: goto label_32e638;
        case 0x32e63cu: goto label_32e63c;
        case 0x32e640u: goto label_32e640;
        case 0x32e644u: goto label_32e644;
        case 0x32e648u: goto label_32e648;
        case 0x32e64cu: goto label_32e64c;
        case 0x32e650u: goto label_32e650;
        case 0x32e654u: goto label_32e654;
        case 0x32e658u: goto label_32e658;
        case 0x32e65cu: goto label_32e65c;
        case 0x32e660u: goto label_32e660;
        case 0x32e664u: goto label_32e664;
        case 0x32e668u: goto label_32e668;
        case 0x32e66cu: goto label_32e66c;
        case 0x32e670u: goto label_32e670;
        case 0x32e674u: goto label_32e674;
        case 0x32e678u: goto label_32e678;
        case 0x32e67cu: goto label_32e67c;
        case 0x32e680u: goto label_32e680;
        case 0x32e684u: goto label_32e684;
        case 0x32e688u: goto label_32e688;
        case 0x32e68cu: goto label_32e68c;
        case 0x32e690u: goto label_32e690;
        case 0x32e694u: goto label_32e694;
        case 0x32e698u: goto label_32e698;
        case 0x32e69cu: goto label_32e69c;
        case 0x32e6a0u: goto label_32e6a0;
        case 0x32e6a4u: goto label_32e6a4;
        case 0x32e6a8u: goto label_32e6a8;
        case 0x32e6acu: goto label_32e6ac;
        case 0x32e6b0u: goto label_32e6b0;
        case 0x32e6b4u: goto label_32e6b4;
        case 0x32e6b8u: goto label_32e6b8;
        case 0x32e6bcu: goto label_32e6bc;
        case 0x32e6c0u: goto label_32e6c0;
        case 0x32e6c4u: goto label_32e6c4;
        case 0x32e6c8u: goto label_32e6c8;
        case 0x32e6ccu: goto label_32e6cc;
        case 0x32e6d0u: goto label_32e6d0;
        case 0x32e6d4u: goto label_32e6d4;
        case 0x32e6d8u: goto label_32e6d8;
        case 0x32e6dcu: goto label_32e6dc;
        case 0x32e6e0u: goto label_32e6e0;
        case 0x32e6e4u: goto label_32e6e4;
        case 0x32e6e8u: goto label_32e6e8;
        case 0x32e6ecu: goto label_32e6ec;
        case 0x32e6f0u: goto label_32e6f0;
        case 0x32e6f4u: goto label_32e6f4;
        case 0x32e6f8u: goto label_32e6f8;
        case 0x32e6fcu: goto label_32e6fc;
        case 0x32e700u: goto label_32e700;
        case 0x32e704u: goto label_32e704;
        case 0x32e708u: goto label_32e708;
        case 0x32e70cu: goto label_32e70c;
        case 0x32e710u: goto label_32e710;
        case 0x32e714u: goto label_32e714;
        case 0x32e718u: goto label_32e718;
        case 0x32e71cu: goto label_32e71c;
        case 0x32e720u: goto label_32e720;
        case 0x32e724u: goto label_32e724;
        case 0x32e728u: goto label_32e728;
        case 0x32e72cu: goto label_32e72c;
        case 0x32e730u: goto label_32e730;
        case 0x32e734u: goto label_32e734;
        case 0x32e738u: goto label_32e738;
        case 0x32e73cu: goto label_32e73c;
        case 0x32e740u: goto label_32e740;
        case 0x32e744u: goto label_32e744;
        case 0x32e748u: goto label_32e748;
        case 0x32e74cu: goto label_32e74c;
        case 0x32e750u: goto label_32e750;
        case 0x32e754u: goto label_32e754;
        case 0x32e758u: goto label_32e758;
        case 0x32e75cu: goto label_32e75c;
        case 0x32e760u: goto label_32e760;
        case 0x32e764u: goto label_32e764;
        case 0x32e768u: goto label_32e768;
        case 0x32e76cu: goto label_32e76c;
        case 0x32e770u: goto label_32e770;
        case 0x32e774u: goto label_32e774;
        case 0x32e778u: goto label_32e778;
        case 0x32e77cu: goto label_32e77c;
        case 0x32e780u: goto label_32e780;
        case 0x32e784u: goto label_32e784;
        case 0x32e788u: goto label_32e788;
        case 0x32e78cu: goto label_32e78c;
        case 0x32e790u: goto label_32e790;
        case 0x32e794u: goto label_32e794;
        case 0x32e798u: goto label_32e798;
        case 0x32e79cu: goto label_32e79c;
        case 0x32e7a0u: goto label_32e7a0;
        case 0x32e7a4u: goto label_32e7a4;
        case 0x32e7a8u: goto label_32e7a8;
        case 0x32e7acu: goto label_32e7ac;
        case 0x32e7b0u: goto label_32e7b0;
        case 0x32e7b4u: goto label_32e7b4;
        case 0x32e7b8u: goto label_32e7b8;
        case 0x32e7bcu: goto label_32e7bc;
        case 0x32e7c0u: goto label_32e7c0;
        case 0x32e7c4u: goto label_32e7c4;
        case 0x32e7c8u: goto label_32e7c8;
        case 0x32e7ccu: goto label_32e7cc;
        case 0x32e7d0u: goto label_32e7d0;
        case 0x32e7d4u: goto label_32e7d4;
        case 0x32e7d8u: goto label_32e7d8;
        case 0x32e7dcu: goto label_32e7dc;
        case 0x32e7e0u: goto label_32e7e0;
        case 0x32e7e4u: goto label_32e7e4;
        case 0x32e7e8u: goto label_32e7e8;
        case 0x32e7ecu: goto label_32e7ec;
        case 0x32e7f0u: goto label_32e7f0;
        case 0x32e7f4u: goto label_32e7f4;
        case 0x32e7f8u: goto label_32e7f8;
        case 0x32e7fcu: goto label_32e7fc;
        case 0x32e800u: goto label_32e800;
        case 0x32e804u: goto label_32e804;
        case 0x32e808u: goto label_32e808;
        case 0x32e80cu: goto label_32e80c;
        case 0x32e810u: goto label_32e810;
        case 0x32e814u: goto label_32e814;
        case 0x32e818u: goto label_32e818;
        case 0x32e81cu: goto label_32e81c;
        case 0x32e820u: goto label_32e820;
        case 0x32e824u: goto label_32e824;
        case 0x32e828u: goto label_32e828;
        case 0x32e82cu: goto label_32e82c;
        case 0x32e830u: goto label_32e830;
        case 0x32e834u: goto label_32e834;
        case 0x32e838u: goto label_32e838;
        case 0x32e83cu: goto label_32e83c;
        case 0x32e840u: goto label_32e840;
        case 0x32e844u: goto label_32e844;
        case 0x32e848u: goto label_32e848;
        case 0x32e84cu: goto label_32e84c;
        case 0x32e850u: goto label_32e850;
        case 0x32e854u: goto label_32e854;
        case 0x32e858u: goto label_32e858;
        case 0x32e85cu: goto label_32e85c;
        case 0x32e860u: goto label_32e860;
        case 0x32e864u: goto label_32e864;
        case 0x32e868u: goto label_32e868;
        case 0x32e86cu: goto label_32e86c;
        case 0x32e870u: goto label_32e870;
        case 0x32e874u: goto label_32e874;
        case 0x32e878u: goto label_32e878;
        case 0x32e87cu: goto label_32e87c;
        case 0x32e880u: goto label_32e880;
        case 0x32e884u: goto label_32e884;
        case 0x32e888u: goto label_32e888;
        case 0x32e88cu: goto label_32e88c;
        default: break;
    }

    ctx->pc = 0x32e5a0u;

label_32e5a0:
    // 0x32e5a0: 0x27bdfdc0  addiu       $sp, $sp, -0x240
    ctx->pc = 0x32e5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966720));
label_32e5a4:
    // 0x32e5a4: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x32e5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_32e5a8:
    // 0x32e5a8: 0x7fb401f0  sq          $s4, 0x1F0($sp)
    ctx->pc = 0x32e5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 20));
label_32e5ac:
    // 0x32e5ac: 0x27a20080  addiu       $v0, $sp, 0x80
    ctx->pc = 0x32e5acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_32e5b0:
    // 0x32e5b0: 0x7fb00230  sq          $s0, 0x230($sp)
    ctx->pc = 0x32e5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 16));
label_32e5b4:
    // 0x32e5b4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x32e5b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32e5b8:
    // 0x32e5b8: 0x7fb10220  sq          $s1, 0x220($sp)
    ctx->pc = 0x32e5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 17));
label_32e5bc:
    // 0x32e5bc: 0x7fb20210  sq          $s2, 0x210($sp)
    ctx->pc = 0x32e5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 18));
label_32e5c0:
    // 0x32e5c0: 0x7fb30200  sq          $s3, 0x200($sp)
    ctx->pc = 0x32e5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 19));
label_32e5c4:
    // 0x32e5c4: 0xffbf01e0  sd          $ra, 0x1E0($sp)
    ctx->pc = 0x32e5c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 480), GPR_U64(ctx, 31));
label_32e5c8:
    // 0x32e5c8: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x32e5c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
label_32e5cc:
    // 0x32e5cc: 0x0  nop
    ctx->pc = 0x32e5ccu;
    // NOP
label_32e5d0:
    // 0x32e5d0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x32e5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_32e5d4:
    // 0x32e5d4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x32e5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_32e5d8:
    // 0x32e5d8: 0x0  nop
    ctx->pc = 0x32e5d8u;
    // NOP
label_32e5dc:
    // 0x32e5dc: 0x0  nop
    ctx->pc = 0x32e5dcu;
    // NOP
label_32e5e0:
    // 0x32e5e0: 0x0  nop
    ctx->pc = 0x32e5e0u;
    // NOP
label_32e5e4:
    // 0x32e5e4: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
label_32e5e8:
    if (ctx->pc == 0x32E5E8u) {
        ctx->pc = 0x32E5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E5E4u;
        // 0x32e5e8: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32E5ECu;
        goto label_32e5ec;
    }
    ctx->pc = 0x32E5E4u;
    {
        const bool branch_taken_0x32e5e4 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x32E5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E5E4u;
        // 0x32e5e8: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e5e4) {
            ctx->pc = 0x32E5D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32e5d0;
        }
    }
    ctx->pc = 0x32E5ECu;
label_32e5ec:
    // 0x32e5ec: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x32e5ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_32e5f0:
    // 0x32e5f0: 0x27b20004  addiu       $s2, $sp, 0x4
    ctx->pc = 0x32e5f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_32e5f4:
    // 0x32e5f4: 0x3c110008  lui         $s1, 0x8
    ctx->pc = 0x32e5f4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)8 << 16));
label_32e5f8:
    // 0x32e5f8: 0x3c130004  lui         $s3, 0x4
    ctx->pc = 0x32e5f8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)4 << 16));
label_32e5fc:
    // 0x32e5fc: 0x0  nop
    ctx->pc = 0x32e5fcu;
    // NOP
label_32e600:
    // 0x32e600: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x32e600u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_32e604:
    // 0x32e604: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32e604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32e608:
    // 0x32e608: 0x8cc30060  lw          $v1, 0x60($a2)
    ctx->pc = 0x32e608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 96)));
label_32e60c:
    // 0x32e60c: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x32e60cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_32e610:
    // 0x32e610: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x32e610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_32e614:
    // 0x32e614: 0x40f809  jalr        $v0
label_32e618:
    if (ctx->pc == 0x32E618u) {
        ctx->pc = 0x32E618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E614u;
        // 0x32e618: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32E61Cu;
        goto label_32e61c;
    }
    ctx->pc = 0x32E614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32E61Cu);
        ctx->pc = 0x32E618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E614u;
        // 0x32e618: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32E614u, 0x32E61Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32E61Cu;
label_32e61c:
    // 0x32e61c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32e61cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32e620:
    // 0x32e620: 0x101082  srl         $v0, $s0, 2
    ctx->pc = 0x32e620u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 2));
label_32e624:
    // 0x32e624: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x32e624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_32e628:
    // 0x32e628: 0x2c430020  sltiu       $v1, $v0, 0x20
    ctx->pc = 0x32e628u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
label_32e62c:
    // 0x32e62c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_32e630:
    if (ctx->pc == 0x32E630u) {
        ctx->pc = 0x32E630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E62Cu;
        // 0x32e630: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32E634u;
        goto label_32e634;
    }
    ctx->pc = 0x32E62Cu;
    {
        const bool branch_taken_0x32e62c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E62Cu;
        // 0x32e630: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e62c) {
            ctx->pc = 0x32E63Cu;
            goto label_32e63c;
        }
    }
    ctx->pc = 0x32E634u;
label_32e634:
    // 0x32e634: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x32e634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_32e638:
    // 0x32e638: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x32e638u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_32e63c:
    // 0x32e63c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x32e63cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32e640:
    // 0x32e640: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x32e640u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
label_32e644:
    // 0x32e644: 0x2a020081  slti        $v0, $s0, 0x81
    ctx->pc = 0x32e644u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)129) ? 1 : 0);
label_32e648:
    // 0x32e648: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
label_32e64c:
    if (ctx->pc == 0x32E64Cu) {
        ctx->pc = 0x32E64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E648u;
        // 0x32e64c: 0x2338821  addu        $s1, $s1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32E650u;
        goto label_32e650;
    }
    ctx->pc = 0x32E648u;
    {
        const bool branch_taken_0x32e648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32E64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E648u;
        // 0x32e64c: 0x2338821  addu        $s1, $s1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e648) {
            ctx->pc = 0x32E600u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32e600;
        }
    }
    ctx->pc = 0x32E650u;
label_32e650:
    // 0x32e650: 0x24040294  addiu       $a0, $zero, 0x294
    ctx->pc = 0x32e650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 660));
label_32e654:
    // 0x32e654: 0xc1f2012  jal         func_7C8048
label_32e658:
    if (ctx->pc == 0x32E658u) {
        ctx->pc = 0x32E658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E654u;
        // 0x32e658: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32E65Cu;
        goto label_32e65c;
    }
    ctx->pc = 0x32E654u;
    SET_GPR_U32(ctx, 31, 0x32E65Cu);
    ctx->pc = 0x32E658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E654u;
    // 0x32e658: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x32E654u, 0x32E65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E65Cu;
label_32e65c:
    // 0x32e65c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32e65cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32e660:
    // 0x32e660: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x32e660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_32e664:
    // 0x32e664: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x32e664u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
label_32e668:
    // 0x32e668: 0x26130004  addiu       $s3, $s0, 0x4
    ctx->pc = 0x32e668u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_32e66c:
    // 0x32e66c: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x32e66cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_32e670:
    // 0x32e670: 0x26020080  addiu       $v0, $s0, 0x80
    ctx->pc = 0x32e670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
label_32e674:
    // 0x32e674: 0x0  nop
    ctx->pc = 0x32e674u;
    // NOP
label_32e678:
    // 0x32e678: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x32e678u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_32e67c:
    // 0x32e67c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x32e67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_32e680:
    // 0x32e680: 0x0  nop
    ctx->pc = 0x32e680u;
    // NOP
label_32e684:
    // 0x32e684: 0x0  nop
    ctx->pc = 0x32e684u;
    // NOP
label_32e688:
    // 0x32e688: 0x0  nop
    ctx->pc = 0x32e688u;
    // NOP
label_32e68c:
    // 0x32e68c: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
label_32e690:
    if (ctx->pc == 0x32E690u) {
        ctx->pc = 0x32E690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E68Cu;
        // 0x32e690: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32E694u;
        goto label_32e694;
    }
    ctx->pc = 0x32E68Cu;
    {
        const bool branch_taken_0x32e68c = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x32E690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E68Cu;
        // 0x32e690: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e68c) {
            ctx->pc = 0x32E678u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32e678;
        }
    }
    ctx->pc = 0x32E694u;
label_32e694:
    // 0x32e694: 0x9203028f  lbu         $v1, 0x28F($s0)
    ctx->pc = 0x32e694u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 655)));
label_32e698:
    // 0x32e698: 0xae000184  sw          $zero, 0x184($s0)
    ctx->pc = 0x32e698u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 388), GPR_U32(ctx, 0));
label_32e69c:
    // 0x32e69c: 0xae000188  sw          $zero, 0x188($s0)
    ctx->pc = 0x32e69cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 392), GPR_U32(ctx, 0));
label_32e6a0:
    // 0x32e6a0: 0xa200028d  sb          $zero, 0x28D($s0)
    ctx->pc = 0x32e6a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 653), (uint8_t)GPR_U32(ctx, 0));
label_32e6a4:
    // 0x32e6a4: 0xa200028e  sb          $zero, 0x28E($s0)
    ctx->pc = 0x32e6a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 654), (uint8_t)GPR_U32(ctx, 0));
label_32e6a8:
    // 0x32e6a8: 0xa3a30090  sb          $v1, 0x90($sp)
    ctx->pc = 0x32e6a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 144), (uint8_t)GPR_U32(ctx, 3));
label_32e6ac:
    // 0x32e6ac: 0x1080006e  beqz        $a0, . + 4 + (0x6E << 2)
label_32e6b0:
    if (ctx->pc == 0x32E6B0u) {
        ctx->pc = 0x32E6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E6ACu;
        // 0x32e6b0: 0xae000290  sw          $zero, 0x290($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 656), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32E6B4u;
        goto label_32e6b4;
    }
    ctx->pc = 0x32E6ACu;
    {
        const bool branch_taken_0x32e6ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E6ACu;
        // 0x32e6b0: 0xae000290  sw          $zero, 0x290($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 656), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e6ac) {
            ctx->pc = 0x32E868u;
            goto label_32e868;
        }
    }
    ctx->pc = 0x32E6B4u;
label_32e6b4:
    // 0x32e6b4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x32e6b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32e6b8:
    // 0x32e6b8: 0x32020007  andi        $v0, $s0, 0x7
    ctx->pc = 0x32e6b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
label_32e6bc:
    // 0x32e6bc: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_32e6c0:
    if (ctx->pc == 0x32E6C0u) {
        ctx->pc = 0x32E6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E6BCu;
        // 0x32e6c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32E6C4u;
        goto label_32e6c4;
    }
    ctx->pc = 0x32E6BCu;
    {
        const bool branch_taken_0x32e6bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E6BCu;
        // 0x32e6c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e6bc) {
            ctx->pc = 0x32E724u;
            goto label_32e724;
        }
    }
    ctx->pc = 0x32E6C4u;
label_32e6c4:
    // 0x32e6c4: 0x24620080  addiu       $v0, $v1, 0x80
    ctx->pc = 0x32e6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_32e6c8:
    // 0x32e6c8: 0x26120104  addiu       $s2, $s0, 0x104
    ctx->pc = 0x32e6c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 260));
label_32e6cc:
    // 0x32e6cc: 0x26110084  addiu       $s1, $s0, 0x84
    ctx->pc = 0x32e6ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
label_32e6d0:
    // 0x32e6d0: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x32e6d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_32e6d4:
    // 0x32e6d4: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x32e6d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_32e6d8:
    // 0x32e6d8: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x32e6d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_32e6dc:
    // 0x32e6dc: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x32e6dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_32e6e0:
    // 0x32e6e0: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x32e6e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_32e6e4:
    // 0x32e6e4: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x32e6e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_32e6e8:
    // 0x32e6e8: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x32e6e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_32e6ec:
    // 0x32e6ec: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x32e6ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_32e6f0:
    // 0x32e6f0: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x32e6f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_32e6f4:
    // 0x32e6f4: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x32e6f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_32e6f8:
    // 0x32e6f8: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x32e6f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_32e6fc:
    // 0x32e6fc: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x32e6fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_32e700:
    // 0x32e700: 0xb0870017  sdl         $a3, 0x17($a0)
    ctx->pc = 0x32e700u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_32e704:
    // 0x32e704: 0xb4870010  sdr         $a3, 0x10($a0)
    ctx->pc = 0x32e704u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_32e708:
    // 0x32e708: 0xb088001f  sdl         $t0, 0x1F($a0)
    ctx->pc = 0x32e708u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_32e70c:
    // 0x32e70c: 0xb4880018  sdr         $t0, 0x18($a0)
    ctx->pc = 0x32e70cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_32e710:
    // 0x32e710: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x32e710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_32e714:
    // 0x32e714: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
label_32e718:
    if (ctx->pc == 0x32E718u) {
        ctx->pc = 0x32E718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E714u;
        // 0x32e718: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32E71Cu;
        goto label_32e71c;
    }
    ctx->pc = 0x32E714u;
    {
        const bool branch_taken_0x32e714 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x32E718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E714u;
        // 0x32e718: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e714) {
            ctx->pc = 0x32E6D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32e6d0;
        }
    }
    ctx->pc = 0x32E71Cu;
label_32e71c:
    // 0x32e71c: 0x1000000f  b           . + 4 + (0xF << 2)
label_32e720:
    if (ctx->pc == 0x32E720u) {
        ctx->pc = 0x32E724u;
        goto label_32e724;
    }
    ctx->pc = 0x32E71Cu;
    {
        const bool branch_taken_0x32e71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32e71c) {
            ctx->pc = 0x32E75Cu;
            goto label_32e75c;
        }
    }
    ctx->pc = 0x32E724u;
label_32e724:
    // 0x32e724: 0x24620080  addiu       $v0, $v1, 0x80
    ctx->pc = 0x32e724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
label_32e728:
    // 0x32e728: 0x26120104  addiu       $s2, $s0, 0x104
    ctx->pc = 0x32e728u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 260));
label_32e72c:
    // 0x32e72c: 0x26110084  addiu       $s1, $s0, 0x84
    ctx->pc = 0x32e72cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
label_32e730:
    // 0x32e730: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x32e730u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
label_32e734:
    // 0x32e734: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x32e734u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
label_32e738:
    // 0x32e738: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x32e738u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
label_32e73c:
    // 0x32e73c: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x32e73cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
label_32e740:
    // 0x32e740: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x32e740u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
label_32e744:
    // 0x32e744: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x32e744u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
label_32e748:
    // 0x32e748: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x32e748u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
label_32e74c:
    // 0x32e74c: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x32e74cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
label_32e750:
    // 0x32e750: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x32e750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_32e754:
    // 0x32e754: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
label_32e758:
    if (ctx->pc == 0x32E758u) {
        ctx->pc = 0x32E758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E754u;
        // 0x32e758: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32E75Cu;
        goto label_32e75c;
    }
    ctx->pc = 0x32E754u;
    {
        const bool branch_taken_0x32e754 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x32E758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E754u;
        // 0x32e758: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e754) {
            ctx->pc = 0x32E730u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32e730;
        }
    }
    ctx->pc = 0x32E75Cu;
label_32e75c:
    // 0x32e75c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x32e75cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32e760:
    // 0x32e760: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x32e760u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_32e764:
    // 0x32e764: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x32e764u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32e768:
    // 0x32e768: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x32e768u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32e76c:
    // 0x32e76c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x32e76cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_32e770:
    // 0x32e770: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x32e770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_32e774:
    // 0x32e774: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x32e774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_32e778:
    // 0x32e778: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x32e778u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_32e77c:
    // 0x32e77c: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x32e77cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_32e780:
    // 0x32e780: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x32e780u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_32e784:
    // 0x32e784: 0x28c40020  slti        $a0, $a2, 0x20
    ctx->pc = 0x32e784u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)32) ? 1 : 0);
label_32e788:
    // 0x32e788: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x32e788u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_32e78c:
    // 0x32e78c: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
label_32e790:
    if (ctx->pc == 0x32E790u) {
        ctx->pc = 0x32E790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E78Cu;
        // 0x32e790: 0xe23821  addu        $a3, $a3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32E794u;
        goto label_32e794;
    }
    ctx->pc = 0x32E78Cu;
    {
        const bool branch_taken_0x32e78c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x32E790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E78Cu;
        // 0x32e790: 0xe23821  addu        $a3, $a3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e78c) {
            ctx->pc = 0x32E770u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32e770;
        }
    }
    ctx->pc = 0x32E794u;
label_32e794:
    // 0x32e794: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x32e794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_32e798:
    // 0x32e798: 0xae070188  sw          $a3, 0x188($s0)
    ctx->pc = 0x32e798u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 392), GPR_U32(ctx, 7));
label_32e79c:
    // 0x32e79c: 0xc1f201a  jal         func_7C8068
label_32e7a0:
    if (ctx->pc == 0x32E7A0u) {
        ctx->pc = 0x32E7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E79Cu;
        // 0x32e7a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32E7A4u;
        goto label_32e7a4;
    }
    ctx->pc = 0x32E79Cu;
    SET_GPR_U32(ctx, 31, 0x32E7A4u);
    ctx->pc = 0x32E7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32E79Cu;
    // 0x32e7a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x32E79Cu, 0x32E7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32E7A4u;
label_32e7a4:
    // 0x32e7a4: 0xae020184  sw          $v0, 0x184($s0)
    ctx->pc = 0x32e7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 388), GPR_U32(ctx, 2));
label_32e7a8:
    // 0x32e7a8: 0x240702d  daddu       $t6, $s2, $zero
    ctx->pc = 0x32e7a8u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_32e7ac:
    // 0x32e7ac: 0x260682d  daddu       $t5, $s3, $zero
    ctx->pc = 0x32e7acu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_32e7b0:
    // 0x32e7b0: 0x220602d  daddu       $t4, $s1, $zero
    ctx->pc = 0x32e7b0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32e7b4:
    // 0x32e7b4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x32e7b4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32e7b8:
    // 0x32e7b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x32e7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32e7bc:
    // 0x32e7bc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x32e7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_32e7c0:
    // 0x32e7c0: 0x1c31021  addu        $v0, $t6, $v1
    ctx->pc = 0x32e7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
label_32e7c4:
    // 0x32e7c4: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x32e7c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_32e7c8:
    // 0x32e7c8: 0xac4b0000  sw          $t3, 0x0($v0)
    ctx->pc = 0x32e7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 11));
label_32e7cc:
    // 0x32e7cc: 0x1a31821  addu        $v1, $t5, $v1
    ctx->pc = 0x32e7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 3)));
label_32e7d0:
    // 0x32e7d0: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x32e7d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32e7d4:
    // 0x32e7d4: 0x54c00005  bnel        $a2, $zero, . + 4 + (0x5 << 2)
label_32e7d8:
    if (ctx->pc == 0x32E7D8u) {
        ctx->pc = 0x32E7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E7D4u;
        // 0x32e7d8: 0x8e030184  lw          $v1, 0x184($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32E7DCu;
        goto label_32e7dc;
    }
    ctx->pc = 0x32E7D4u;
    {
        const bool branch_taken_0x32e7d4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x32e7d4) {
            ctx->pc = 0x32E7D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32E7D4u;
            // 0x32e7d8: 0x8e030184  lw          $v1, 0x184($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32E7ECu;
            goto label_32e7ec;
        }
    }
    ctx->pc = 0x32E7DCu;
label_32e7dc:
    // 0x32e7dc: 0x1881021  addu        $v0, $t4, $t0
    ctx->pc = 0x32e7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
label_32e7e0:
    // 0x32e7e0: 0x248a0001  addiu       $t2, $a0, 0x1
    ctx->pc = 0x32e7e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_32e7e4:
    // 0x32e7e4: 0x10000019  b           . + 4 + (0x19 << 2)
label_32e7e8:
    if (ctx->pc == 0x32E7E8u) {
        ctx->pc = 0x32E7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E7E4u;
        // 0x32e7e8: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32E7ECu;
        goto label_32e7ec;
    }
    ctx->pc = 0x32E7E4u;
    {
        const bool branch_taken_0x32e7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E7E4u;
        // 0x32e7e8: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e7e4) {
            ctx->pc = 0x32E84Cu;
            goto label_32e84c;
        }
    }
    ctx->pc = 0x32E7ECu;
label_32e7ec:
    // 0x32e7ec: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x32e7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_32e7f0:
    // 0x32e7f0: 0x24880  sll         $t1, $v0, 2
    ctx->pc = 0x32e7f0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_32e7f4:
    // 0x32e7f4: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x32e7f4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32e7f8:
    // 0x32e7f8: 0x6b2821  addu        $a1, $v1, $t3
    ctx->pc = 0x32e7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
label_32e7fc:
    // 0x32e7fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x32e7fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32e800:
    // 0x32e800: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
label_32e804:
    if (ctx->pc == 0x32E804u) {
        ctx->pc = 0x32E804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E800u;
        // 0x32e804: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32E808u;
        goto label_32e808;
    }
    ctx->pc = 0x32E800u;
    {
        const bool branch_taken_0x32e800 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x32E804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E800u;
        // 0x32e804: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e800) {
            ctx->pc = 0x32E824u;
            goto label_32e824;
        }
    }
    ctx->pc = 0x32E808u;
label_32e808:
    // 0x32e808: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x32e808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_32e80c:
    // 0x32e80c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x32e80cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_32e810:
    // 0x32e810: 0x891021  addu        $v0, $a0, $t1
    ctx->pc = 0x32e810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
label_32e814:
    // 0x32e814: 0xe6182b  sltu        $v1, $a3, $a2
    ctx->pc = 0x32e814u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_32e818:
    // 0x32e818: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x32e818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32e81c:
    // 0x32e81c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
label_32e820:
    if (ctx->pc == 0x32E820u) {
        ctx->pc = 0x32E820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E81Cu;
        // 0x32e820: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32E824u;
        goto label_32e824;
    }
    ctx->pc = 0x32E81Cu;
    {
        const bool branch_taken_0x32e81c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x32E820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E81Cu;
        // 0x32e820: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e81c) {
            ctx->pc = 0x32E808u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32e808;
        }
    }
    ctx->pc = 0x32E824u;
label_32e824:
    // 0x32e824: 0x54c00001  bnel        $a2, $zero, . + 4 + (0x1 << 2)
label_32e828:
    if (ctx->pc == 0x32E828u) {
        ctx->pc = 0x32E828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E824u;
        // 0x32e828: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32E82Cu;
        goto label_32e82c;
    }
    ctx->pc = 0x32E824u;
    {
        const bool branch_taken_0x32e824 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x32e824) {
            ctx->pc = 0x32E828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32E824u;
            // 0x32e828: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32E82Cu;
            goto label_32e82c;
        }
    }
    ctx->pc = 0x32E82Cu;
label_32e82c:
    // 0x32e82c: 0x8e030184  lw          $v1, 0x184($s0)
    ctx->pc = 0x32e82cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
label_32e830:
    // 0x32e830: 0x1882021  addu        $a0, $t4, $t0
    ctx->pc = 0x32e830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
label_32e834:
    // 0x32e834: 0x1a82821  addu        $a1, $t5, $t0
    ctx->pc = 0x32e834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 8)));
label_32e838:
    // 0x32e838: 0x6b1821  addu        $v1, $v1, $t3
    ctx->pc = 0x32e838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
label_32e83c:
    // 0x32e83c: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x32e83cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_32e840:
    // 0x32e840: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x32e840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_32e844:
    // 0x32e844: 0x491818  mult        $v1, $v0, $t1
    ctx->pc = 0x32e844u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_32e848:
    // 0x32e848: 0x6b5821  addu        $t3, $v1, $t3
    ctx->pc = 0x32e848u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
label_32e84c:
    // 0x32e84c: 0x140202d  daddu       $a0, $t2, $zero
    ctx->pc = 0x32e84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_32e850:
    // 0x32e850: 0x28820020  slti        $v0, $a0, 0x20
    ctx->pc = 0x32e850u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
label_32e854:
    // 0x32e854: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
label_32e858:
    if (ctx->pc == 0x32E858u) {
        ctx->pc = 0x32E858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E854u;
        // 0x32e858: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32E85Cu;
        goto label_32e85c;
    }
    ctx->pc = 0x32E854u;
    {
        const bool branch_taken_0x32e854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32E858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E854u;
        // 0x32e858: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32e854) {
            ctx->pc = 0x32E7C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32e7c0;
        }
    }
    ctx->pc = 0x32E85Cu;
label_32e85c:
    // 0x32e85c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32e85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32e860:
    // 0x32e860: 0xae020290  sw          $v0, 0x290($s0)
    ctx->pc = 0x32e860u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 656), GPR_U32(ctx, 2));
label_32e864:
    // 0x32e864: 0x0  nop
    ctx->pc = 0x32e864u;
    // NOP
label_32e868:
    // 0x32e868: 0xae900190  sw          $s0, 0x190($s4)
    ctx->pc = 0x32e868u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 400), GPR_U32(ctx, 16));
label_32e86c:
    // 0x32e86c: 0x7bb00230  lq          $s0, 0x230($sp)
    ctx->pc = 0x32e86cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 560)));
label_32e870:
    // 0x32e870: 0x7bb10220  lq          $s1, 0x220($sp)
    ctx->pc = 0x32e870u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 544)));
label_32e874:
    // 0x32e874: 0x7bb20210  lq          $s2, 0x210($sp)
    ctx->pc = 0x32e874u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_32e878:
    // 0x32e878: 0x7bb30200  lq          $s3, 0x200($sp)
    ctx->pc = 0x32e878u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 512)));
label_32e87c:
    // 0x32e87c: 0x7bb401f0  lq          $s4, 0x1F0($sp)
    ctx->pc = 0x32e87cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 496)));
label_32e880:
    // 0x32e880: 0xdfbf01e0  ld          $ra, 0x1E0($sp)
    ctx->pc = 0x32e880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 480)));
label_32e884:
    // 0x32e884: 0x3e00008  jr          $ra
label_32e888:
    if (ctx->pc == 0x32E888u) {
        ctx->pc = 0x32E888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E884u;
        // 0x32e888: 0x27bd0240  addiu       $sp, $sp, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32E88Cu;
        goto label_32e88c;
    }
    ctx->pc = 0x32E884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32E888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32E884u;
        // 0x32e888: 0x27bd0240  addiu       $sp, $sp, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32E884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32E88Cu;
label_32e88c:
    // 0x32e88c: 0x0  nop
    ctx->pc = 0x32e88cu;
    // NOP
}
