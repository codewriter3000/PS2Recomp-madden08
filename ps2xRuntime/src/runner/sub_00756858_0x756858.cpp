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

// Function: sub_00756858
// Address: 0x756858 - 0x756cb0
void sub_00756858_0x756858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00756858_0x756858");
#endif

    switch (ctx->pc) {
        case 0x756898u: goto label_756898;
        case 0x7568a0u: goto label_7568a0;
        case 0x7568a8u: goto label_7568a8;
        case 0x7568d8u: goto label_7568d8;
        case 0x7568fcu: goto label_7568fc;
        case 0x756944u: goto label_756944;
        case 0x756950u: goto label_756950;
        case 0x75696cu: goto label_75696c;
        case 0x75697cu: goto label_75697c;
        case 0x756990u: goto label_756990;
        case 0x756998u: goto label_756998;
        case 0x7569a8u: goto label_7569a8;
        case 0x7569b0u: goto label_7569b0;
        case 0x7569c0u: goto label_7569c0;
        case 0x756a98u: goto label_756a98;
        case 0x756aa8u: goto label_756aa8;
        case 0x756ac4u: goto label_756ac4;
        case 0x756ad4u: goto label_756ad4;
        case 0x756ae4u: goto label_756ae4;
        case 0x756afcu: goto label_756afc;
        case 0x756b04u: goto label_756b04;
        case 0x756b14u: goto label_756b14;
        case 0x756b1cu: goto label_756b1c;
        case 0x756b58u: goto label_756b58;
        case 0x756b60u: goto label_756b60;
        case 0x756b70u: goto label_756b70;
        case 0x756bc4u: goto label_756bc4;
        case 0x756bd4u: goto label_756bd4;
        case 0x756c00u: goto label_756c00;
        case 0x756c20u: goto label_756c20;
        case 0x756c30u: goto label_756c30;
        case 0x756c58u: goto label_756c58;
        case 0x756c68u: goto label_756c68;
        default: break;
    }

    ctx->pc = 0x756858u;

    // 0x756858: 0x27bdfda0  addiu       $sp, $sp, -0x260
    ctx->pc = 0x756858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966688));
    // 0x75685c: 0x7fb30210  sq          $s3, 0x210($sp)
    ctx->pc = 0x75685cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 19));
    // 0x756860: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x756860u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756864: 0x7fb601e0  sq          $s6, 0x1E0($sp)
    ctx->pc = 0x756864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 22));
    // 0x756868: 0x7fb701d0  sq          $s7, 0x1D0($sp)
    ctx->pc = 0x756868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 23));
    // 0x75686c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x75686cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756870: 0x7fb00240  sq          $s0, 0x240($sp)
    ctx->pc = 0x756870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 16));
    // 0x756874: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x756874u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756878: 0x7fb10230  sq          $s1, 0x230($sp)
    ctx->pc = 0x756878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 17));
    // 0x75687c: 0x7fb20220  sq          $s2, 0x220($sp)
    ctx->pc = 0x75687cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 18));
    // 0x756880: 0x7fb40200  sq          $s4, 0x200($sp)
    ctx->pc = 0x756880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 20));
    // 0x756884: 0x7fb501f0  sq          $s5, 0x1F0($sp)
    ctx->pc = 0x756884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 21));
    // 0x756888: 0x7fbe01c0  sq          $fp, 0x1C0($sp)
    ctx->pc = 0x756888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 30));
    // 0x75688c: 0xffbf01b0  sd          $ra, 0x1B0($sp)
    ctx->pc = 0x75688cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 432), GPR_U64(ctx, 31));
    // 0x756890: 0xc2065ca  jal         func_819728
    ctx->pc = 0x756890u;
    SET_GPR_U32(ctx, 31, 0x756898u);
    ctx->pc = 0x756894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756890u;
    // 0x756894: 0xe7b40250  swc1        $f20, 0x250($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 592), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x819728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819728u, 0x756890u, 0x756898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756898u;
label_756898:
    // 0x756898: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x756898u;
    SET_GPR_U32(ctx, 31, 0x7568A0u);
    ctx->pc = 0x75689Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756898u;
    // 0x75689c: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x756898u, 0x7568A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7568A0u;
label_7568a0:
    // 0x7568a0: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x7568A0u;
    SET_GPR_U32(ctx, 31, 0x7568A8u);
    ctx->pc = 0x7568A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7568A0u;
    // 0x7568a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x7568A0u, 0x7568A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7568A8u;
label_7568a8:
    // 0x7568a8: 0x8e630014  lw          $v1, 0x14($s3)
    ctx->pc = 0x7568a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x7568ac: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x7568acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x7568b0: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7568B0u;
    {
        const bool branch_taken_0x7568b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7568B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7568B0u;
        // 0x7568b4: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7568b0) {
            ctx->pc = 0x75690Cu;
            goto label_75690c;
        }
    }
    ctx->pc = 0x7568B8u;
    // 0x7568b8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x7568b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x7568bc: 0x26700020  addiu       $s0, $s3, 0x20
    ctx->pc = 0x7568bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    // 0x7568c0: 0x24517980  addiu       $s1, $v0, 0x7980
    ctx->pc = 0x7568c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 31104));
    // 0x7568c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7568c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7568c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7568c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7568cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7568ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7568d0: 0xc20571a  jal         func_815C68
    ctx->pc = 0x7568D0u;
    SET_GPR_U32(ctx, 31, 0x7568D8u);
    ctx->pc = 0x7568D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7568D0u;
    // 0x7568d4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815C68u, 0x7568D0u, 0x7568D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7568D8u;
label_7568d8:
    // 0x7568d8: 0x8e630014  lw          $v1, 0x14($s3)
    ctx->pc = 0x7568d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x7568dc: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x7568dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x7568e0: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7568E0u;
    {
        const bool branch_taken_0x7568e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7568E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7568E0u;
        // 0x7568e4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7568e0) {
            ctx->pc = 0x756904u;
            goto label_756904;
        }
    }
    ctx->pc = 0x7568E8u;
    // 0x7568e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7568e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7568ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7568ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7568f0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x7568f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7568f4: 0xc20571a  jal         func_815C68
    ctx->pc = 0x7568F4u;
    SET_GPR_U32(ctx, 31, 0x7568FCu);
    ctx->pc = 0x7568F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7568F4u;
    // 0x7568f8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815C68u, 0x7568F4u, 0x7568FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7568FCu;
label_7568fc:
    // 0x7568fc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7568FCu;
    {
        const bool branch_taken_0x7568fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x756900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7568FCu;
        // 0x756900: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7568fc) {
            ctx->pc = 0x75691Cu;
            goto label_75691c;
        }
    }
    ctx->pc = 0x756904u;
label_756904:
    // 0x756904: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x756904u;
    {
        const bool branch_taken_0x756904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x756908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x756904u;
        // 0x756908: 0x2412003f  addiu       $s2, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x756904) {
            ctx->pc = 0x75691Cu;
            goto label_75691c;
        }
    }
    ctx->pc = 0x75690Cu;
label_75690c:
    // 0x75690c: 0x2412003f  addiu       $s2, $zero, 0x3F
    ctx->pc = 0x75690cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x756910: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x756910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x756914: 0x2414003f  addiu       $s4, $zero, 0x3F
    ctx->pc = 0x756914u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x756918: 0xae620014  sw          $v0, 0x14($s3)
    ctx->pc = 0x756918u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
label_75691c:
    // 0x75691c: 0x329e203f  andi        $fp, $s4, 0x203F
    ctx->pc = 0x75691cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)8255);
    // 0x756920: 0x13c00003  beqz        $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x756920u;
    {
        const bool branch_taken_0x756920 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x756924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x756920u;
        // 0x756924: 0x3251003f  andi        $s1, $s2, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x756920) {
            ctx->pc = 0x756930u;
            goto label_756930;
        }
    }
    ctx->pc = 0x756928u;
    // 0x756928: 0x1620005f  bnez        $s1, . + 4 + (0x5F << 2)
    ctx->pc = 0x756928u;
    {
        const bool branch_taken_0x756928 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x756928) {
            ctx->pc = 0x756AA8u;
            goto label_756aa8;
        }
    }
    ctx->pc = 0x756930u;
label_756930:
    // 0x756930: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x756930u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x756934: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x756934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756938: 0x2610a6f0  addiu       $s0, $s0, -0x5910
    ctx->pc = 0x756938u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944496));
    // 0x75693c: 0xc204868  jal         func_8121A0
    ctx->pc = 0x75693Cu;
    SET_GPR_U32(ctx, 31, 0x756944u);
    ctx->pc = 0x756940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75693Cu;
    // 0x756940: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121A0u, 0x75693Cu, 0x756944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756944u;
label_756944:
    // 0x756944: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x756944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756948: 0xc204876  jal         func_8121D8
    ctx->pc = 0x756948u;
    SET_GPR_U32(ctx, 31, 0x756950u);
    ctx->pc = 0x75694Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756948u;
    // 0x75694c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x756948u, 0x756950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756950u;
label_756950:
    // 0x756950: 0x16200055  bnez        $s1, . + 4 + (0x55 << 2)
    ctx->pc = 0x756950u;
    {
        const bool branch_taken_0x756950 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x756954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x756950u;
        // 0x756954: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x756950) {
            ctx->pc = 0x756AA8u;
            goto label_756aa8;
        }
    }
    ctx->pc = 0x756958u;
    // 0x756958: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x756958u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x75695c: 0x2671024c  addiu       $s1, $s3, 0x24C
    ctx->pc = 0x75695cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 588));
    // 0x756960: 0xafb101a0  sw          $s1, 0x1A0($sp)
    ctx->pc = 0x756960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 17));
    // 0x756964: 0xc20544a  jal         func_815128
    ctx->pc = 0x756964u;
    SET_GPR_U32(ctx, 31, 0x75696Cu);
    ctx->pc = 0x756968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756964u;
    // 0x756968: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815128u, 0x756964u, 0x75696Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75696Cu;
label_75696c:
    // 0x75696c: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x75696cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756970: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x756970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756974: 0xc205426  jal         func_815098
    ctx->pc = 0x756974u;
    SET_GPR_U32(ctx, 31, 0x75697Cu);
    ctx->pc = 0x756978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756974u;
    // 0x756978: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815098u, 0x756974u, 0x75697Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75697Cu;
label_75697c:
    // 0x75697c: 0x3c05000f  lui         $a1, 0xF
    ctx->pc = 0x75697cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15 << 16));
    // 0x756980: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x756980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756984: 0x34a52000  ori         $a1, $a1, 0x2000
    ctx->pc = 0x756984u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8192);
    // 0x756988: 0xc205468  jal         func_8151A0
    ctx->pc = 0x756988u;
    SET_GPR_U32(ctx, 31, 0x756990u);
    ctx->pc = 0x75698Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756988u;
    // 0x75698c: 0x2452824  and         $a1, $s2, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151A0u, 0x756988u, 0x756990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756990u;
label_756990:
    // 0x756990: 0xc205470  jal         func_8151C0
    ctx->pc = 0x756990u;
    SET_GPR_U32(ctx, 31, 0x756998u);
    ctx->pc = 0x756994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756990u;
    // 0x756994: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151C0u, 0x756990u, 0x756998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756998u;
label_756998:
    // 0x756998: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x756998u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75699c: 0x26650020  addiu       $a1, $s3, 0x20
    ctx->pc = 0x75699cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    // 0x7569a0: 0xc2054aa  jal         func_8152A8
    ctx->pc = 0x7569A0u;
    SET_GPR_U32(ctx, 31, 0x7569A8u);
    ctx->pc = 0x7569A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7569A0u;
    // 0x7569a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8152A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8152A8u, 0x7569A0u, 0x7569A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7569A8u;
label_7569a8:
    // 0x7569a8: 0xc2054da  jal         func_815368
    ctx->pc = 0x7569A8u;
    SET_GPR_U32(ctx, 31, 0x7569B0u);
    ctx->pc = 0x7569ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7569A8u;
    // 0x7569ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815368u, 0x7569A8u, 0x7569B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7569B0u;
label_7569b0:
    // 0x7569b0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x7569b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7569b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7569b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7569b8: 0xc2065d0  jal         func_819740
    ctx->pc = 0x7569B8u;
    SET_GPR_U32(ctx, 31, 0x7569C0u);
    ctx->pc = 0x7569BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7569B8u;
    // 0x7569bc: 0x2803e  dsrl32      $s0, $v0, 0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819740u, 0x7569B8u, 0x7569C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7569C0u;
label_7569c0:
    // 0x7569c0: 0xc6610330  lwc1        $f1, 0x330($s3)
    ctx->pc = 0x7569c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 816)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7569c4: 0x3c013f7d  lui         $at, 0x3F7D
    ctx->pc = 0x7569c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16253 << 16));
    // 0x7569c8: 0x342170a4  ori         $at, $at, 0x70A4
    ctx->pc = 0x7569c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)28836);
    // 0x7569cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7569ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7569d0: 0x0  nop
    ctx->pc = 0x7569d0u;
    // NOP
    // 0x7569d4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x7569d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7569d8: 0x0  nop
    ctx->pc = 0x7569d8u;
    // NOP
    // 0x7569dc: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x7569DCu;
    {
        const bool branch_taken_0x7569dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7569E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7569DCu;
        // 0x7569e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7569dc) {
            ctx->pc = 0x756A40u;
            goto label_756a40;
        }
    }
    ctx->pc = 0x7569E4u;
    // 0x7569e4: 0x41602  srl         $v0, $a0, 24
    ctx->pc = 0x7569e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 24));
    // 0x7569e8: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7569E8u;
    {
        const bool branch_taken_0x7569e8 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x7569e8) {
            ctx->pc = 0x7569ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7569E8u;
            // 0x7569ec: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x756A04u;
            goto label_756a04;
        }
    }
    ctx->pc = 0x7569F0u;
    // 0x7569f0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7569f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7569f4: 0x0  nop
    ctx->pc = 0x7569f4u;
    // NOP
    // 0x7569f8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7569f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7569fc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7569FCu;
    {
        const bool branch_taken_0x7569fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x756A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7569FCu;
        // 0x756a00: 0xc6600330  lwc1        $f0, 0x330($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 816)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7569fc) {
            ctx->pc = 0x756A20u;
            goto label_756a20;
        }
    }
    ctx->pc = 0x756A04u;
label_756a04:
    // 0x756a04: 0x41e42  srl         $v1, $a0, 25
    ctx->pc = 0x756a04u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 25));
    // 0x756a08: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x756a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x756a0c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x756a0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x756a10: 0x0  nop
    ctx->pc = 0x756a10u;
    // NOP
    // 0x756a14: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x756a14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x756a18: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x756a18u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x756a1c: 0xc6600330  lwc1        $f0, 0x330($s3)
    ctx->pc = 0x756a1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 816)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_756a20:
    // 0x756a20: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x756a20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x756a24: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x756a24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x756a28: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x756a28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x756a2c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x756a2cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x756a30: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x756a30u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x756a34: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x756a34u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x756a38: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x756a38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x756a3c: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x756a3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_756a40:
    // 0x756a40: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x756a40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x756a44: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x756a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x756a48: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x756a48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x756a4c: 0x2406001b  addiu       $a2, $zero, 0x1B
    ctx->pc = 0x756a4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x756a50: 0x2031825  or          $v1, $s0, $v1
    ctx->pc = 0x756a50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
    // 0x756a54: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x756a54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x756a58: 0x24090044  addiu       $t1, $zero, 0x44
    ctx->pc = 0x756a58u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x756a5c: 0x24070042  addiu       $a3, $zero, 0x42
    ctx->pc = 0x756a5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x756a60: 0x3c0a0007  lui         $t2, 0x7
    ctx->pc = 0x756a60u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)7 << 16));
    // 0x756a64: 0x24080047  addiu       $t0, $zero, 0x47
    ctx->pc = 0x756a64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x756a68: 0x3c014188  lui         $at, 0x4188
    ctx->pc = 0x756a68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16776 << 16));
    // 0x756a6c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x756a6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x756a70: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x756a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756a74: 0xffa50178  sd          $a1, 0x178($sp)
    ctx->pc = 0x756a74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 376), GPR_U64(ctx, 5));
    // 0x756a78: 0xffa60148  sd          $a2, 0x148($sp)
    ctx->pc = 0x756a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 6));
    // 0x756a7c: 0xffa20170  sd          $v0, 0x170($sp)
    ctx->pc = 0x756a7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 2));
    // 0x756a80: 0xffa30140  sd          $v1, 0x140($sp)
    ctx->pc = 0x756a80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 3));
    // 0x756a84: 0xffa70158  sd          $a3, 0x158($sp)
    ctx->pc = 0x756a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 7));
    // 0x756a88: 0xffa90150  sd          $t1, 0x150($sp)
    ctx->pc = 0x756a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 9));
    // 0x756a8c: 0xffa80168  sd          $t0, 0x168($sp)
    ctx->pc = 0x756a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 8));
    // 0x756a90: 0xc2054f0  jal         func_8153C0
    ctx->pc = 0x756A90u;
    SET_GPR_U32(ctx, 31, 0x756A98u);
    ctx->pc = 0x756A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756A90u;
    // 0x756a94: 0xffaa0160  sd          $t2, 0x160($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8153C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8153C0u, 0x756A90u, 0x756A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756A98u;
label_756a98:
    // 0x756a98: 0x8fa501a0  lw          $a1, 0x1A0($sp)
    ctx->pc = 0x756a98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x756a9c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x756a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756aa0: 0xc2055d6  jal         func_815758
    ctx->pc = 0x756AA0u;
    SET_GPR_U32(ctx, 31, 0x756AA8u);
    ctx->pc = 0x756AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756AA0u;
    // 0x756aa4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815758u, 0x756AA0u, 0x756AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756AA8u;
label_756aa8:
    // 0x756aa8: 0x17c00070  bnez        $fp, . + 4 + (0x70 << 2)
    ctx->pc = 0x756AA8u;
    {
        const bool branch_taken_0x756aa8 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x756AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x756AA8u;
        // 0x756aac: 0x7bb00240  lq          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x756aa8) {
            ctx->pc = 0x756C6Cu;
            goto label_756c6c;
        }
    }
    ctx->pc = 0x756AB0u;
    // 0x756ab0: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x756ab0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x756ab4: 0x267100a4  addiu       $s1, $s3, 0xA4
    ctx->pc = 0x756ab4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 164));
    // 0x756ab8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x756ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756abc: 0xc20544a  jal         func_815128
    ctx->pc = 0x756ABCu;
    SET_GPR_U32(ctx, 31, 0x756AC4u);
    ctx->pc = 0x756AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756ABCu;
    // 0x756ac0: 0x26720178  addiu       $s2, $s3, 0x178 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815128u, 0x756ABCu, 0x756AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756AC4u;
label_756ac4:
    // 0x756ac4: 0x220b02d  daddu       $s6, $s1, $zero
    ctx->pc = 0x756ac4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756ac8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x756ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756acc: 0xc205426  jal         func_815098
    ctx->pc = 0x756ACCu;
    SET_GPR_U32(ctx, 31, 0x756AD4u);
    ctx->pc = 0x756AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756ACCu;
    // 0x756ad0: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815098u, 0x756ACCu, 0x756AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756AD4u;
label_756ad4:
    // 0x756ad4: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x756ad4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756ad8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x756ad8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756adc: 0xc205426  jal         func_815098
    ctx->pc = 0x756ADCu;
    SET_GPR_U32(ctx, 31, 0x756AE4u);
    ctx->pc = 0x756AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756ADCu;
    // 0x756ae0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815098u, 0x756ADCu, 0x756AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756AE4u;
label_756ae4:
    // 0x756ae4: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x756ae4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756ae8: 0x3c05000f  lui         $a1, 0xF
    ctx->pc = 0x756ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15 << 16));
    // 0x756aec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x756aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756af0: 0x34a52000  ori         $a1, $a1, 0x2000
    ctx->pc = 0x756af0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8192);
    // 0x756af4: 0xc205468  jal         func_8151A0
    ctx->pc = 0x756AF4u;
    SET_GPR_U32(ctx, 31, 0x756AFCu);
    ctx->pc = 0x756AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756AF4u;
    // 0x756af8: 0x2852824  and         $a1, $s4, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151A0u, 0x756AF4u, 0x756AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756AFCu;
label_756afc:
    // 0x756afc: 0xc205470  jal         func_8151C0
    ctx->pc = 0x756AFCu;
    SET_GPR_U32(ctx, 31, 0x756B04u);
    ctx->pc = 0x756B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756AFCu;
    // 0x756b00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151C0u, 0x756AFCu, 0x756B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756B04u;
label_756b04:
    // 0x756b04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x756b04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756b08: 0x26650020  addiu       $a1, $s3, 0x20
    ctx->pc = 0x756b08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    // 0x756b0c: 0xc2054aa  jal         func_8152A8
    ctx->pc = 0x756B0Cu;
    SET_GPR_U32(ctx, 31, 0x756B14u);
    ctx->pc = 0x756B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756B0Cu;
    // 0x756b10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8152A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8152A8u, 0x756B0Cu, 0x756B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756B14u;
label_756b14:
    // 0x756b14: 0xc2054da  jal         func_815368
    ctx->pc = 0x756B14u;
    SET_GPR_U32(ctx, 31, 0x756B1Cu);
    ctx->pc = 0x756B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756B14u;
    // 0x756b18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815368u, 0x756B14u, 0x756B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756B1Cu;
label_756b1c:
    // 0x756b1c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x756b1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x756b20: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x756b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x756b24: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x756b24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x756b28: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x756b28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x756b2c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x756b2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x756b30: 0x3c060005  lui         $a2, 0x5
    ctx->pc = 0x756b30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)5 << 16));
    // 0x756b34: 0x34c6010d  ori         $a2, $a2, 0x10D
    ctx->pc = 0x756b34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)269);
    // 0x756b38: 0x24030047  addiu       $v1, $zero, 0x47
    ctx->pc = 0x756b38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x756b3c: 0xffa40148  sd          $a0, 0x148($sp)
    ctx->pc = 0x756b3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 4));
    // 0x756b40: 0xffa20140  sd          $v0, 0x140($sp)
    ctx->pc = 0x756b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 2));
    // 0x756b44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x756b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756b48: 0xffa30168  sd          $v1, 0x168($sp)
    ctx->pc = 0x756b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 3));
    // 0x756b4c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x756b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x756b50: 0xc2057c8  jal         func_815F20
    ctx->pc = 0x756B50u;
    SET_GPR_U32(ctx, 31, 0x756B58u);
    ctx->pc = 0x756B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756B50u;
    // 0x756b54: 0xffa60160  sd          $a2, 0x160($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F20u, 0x756B50u, 0x756B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756B58u;
label_756b58:
    // 0x756b58: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x756B58u;
    SET_GPR_U32(ctx, 31, 0x756B60u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x756B58u, 0x756B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756B60u;
label_756b60:
    // 0x756b60: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x756B60u;
    {
        const bool branch_taken_0x756b60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x756b60) {
            ctx->pc = 0x756B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x756B60u;
            // 0x756b64: 0xc66c0330  lwc1        $f12, 0x330($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 816)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x756BD8u;
            goto label_756bd8;
        }
    }
    ctx->pc = 0x756B68u;
    // 0x756b68: 0xc1da448  jal         func_769120
    ctx->pc = 0x756B68u;
    SET_GPR_U32(ctx, 31, 0x756B70u);
    ctx->pc = 0x756B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756B68u;
    // 0x756b6c: 0x26640004  addiu       $a0, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x769120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x769120u, 0x756B68u, 0x756B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756B70u;
label_756b70:
    // 0x756b70: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x756b70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x756b74: 0x0  nop
    ctx->pc = 0x756b74u;
    // NOP
    // 0x756b78: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x756b78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x756b7c: 0x3c013c00  lui         $at, 0x3C00
    ctx->pc = 0x756b7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15360 << 16));
    // 0x756b80: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x756b80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x756b84: 0x3c010080  lui         $at, 0x80
    ctx->pc = 0x756b84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)128 << 16));
    // 0x756b88: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x756b88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x756b8c: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x756b8cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x756b90: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x756b90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x756b94: 0x0  nop
    ctx->pc = 0x756b94u;
    // NOP
    // 0x756b98: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x756B98u;
    {
        const bool branch_taken_0x756b98 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x756B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x756B98u;
        // 0x756b9c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x756b98) {
            ctx->pc = 0x756BD4u;
            goto label_756bd4;
        }
    }
    ctx->pc = 0x756BA0u;
    // 0x756ba0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x756ba0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x756ba4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x756ba4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x756ba8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x756ba8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x756bac: 0xc420a9ac  lwc1        $f0, -0x5654($at)
    ctx->pc = 0x756bacu;
    { uint32_t bits = FAST_READ32(0x90A9ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x756bb0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x756bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x756bb4: 0x4601a501  sub.s       $f20, $f20, $f1
    ctx->pc = 0x756bb4u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
    // 0x756bb8: 0x4600a528  max.s       $f20, $f20, $f0
    ctx->pc = 0x756bb8u;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[0]);
    // 0x756bbc: 0xc2057e6  jal         func_815F98
    ctx->pc = 0x756BBCu;
    SET_GPR_U32(ctx, 31, 0x756BC4u);
    ctx->pc = 0x756BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756BBCu;
    // 0x756bc0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F98u, 0x756BBCu, 0x756BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756BC4u;
label_756bc4:
    // 0x756bc4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x756bc4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x756bc8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x756bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756bcc: 0xc2057e6  jal         func_815F98
    ctx->pc = 0x756BCCu;
    SET_GPR_U32(ctx, 31, 0x756BD4u);
    ctx->pc = 0x756BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756BCCu;
    // 0x756bd0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F98u, 0x756BCCu, 0x756BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756BD4u;
label_756bd4:
    // 0x756bd4: 0xc66c0330  lwc1        $f12, 0x330($s3)
    ctx->pc = 0x756bd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 816)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_756bd8:
    // 0x756bd8: 0x3c013f7d  lui         $at, 0x3F7D
    ctx->pc = 0x756bd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16253 << 16));
    // 0x756bdc: 0x342170a4  ori         $at, $at, 0x70A4
    ctx->pc = 0x756bdcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)28836);
    // 0x756be0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x756be0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x756be4: 0x0  nop
    ctx->pc = 0x756be4u;
    // NOP
    // 0x756be8: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x756be8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x756bec: 0x0  nop
    ctx->pc = 0x756becu;
    // NOP
    // 0x756bf0: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x756BF0u;
    {
        const bool branch_taken_0x756bf0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x756bf0) {
            ctx->pc = 0x756C30u;
            goto label_756c30;
        }
    }
    ctx->pc = 0x756BF8u;
    // 0x756bf8: 0xc2057e2  jal         func_815F88
    ctx->pc = 0x756BF8u;
    SET_GPR_U32(ctx, 31, 0x756C00u);
    ctx->pc = 0x756BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756BF8u;
    // 0x756bfc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F88u, 0x756BF8u, 0x756C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756C00u;
label_756c00:
    // 0x756c00: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x756c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x756c04: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x756c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x756c08: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x756c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756c0c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x756c0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756c10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x756c10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756c14: 0xffa20158  sd          $v0, 0x158($sp)
    ctx->pc = 0x756c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 2));
    // 0x756c18: 0xc2055d6  jal         func_815758
    ctx->pc = 0x756C18u;
    SET_GPR_U32(ctx, 31, 0x756C20u);
    ctx->pc = 0x756C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756C18u;
    // 0x756c1c: 0xffa30150  sd          $v1, 0x150($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815758u, 0x756C18u, 0x756C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756C20u;
label_756c20:
    // 0x756c20: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x756c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756c24: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x756c24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756c28: 0xc2055d6  jal         func_815758
    ctx->pc = 0x756C28u;
    SET_GPR_U32(ctx, 31, 0x756C30u);
    ctx->pc = 0x756C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756C28u;
    // 0x756c2c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815758u, 0x756C28u, 0x756C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756C30u;
label_756c30:
    // 0x756c30: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x756c30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x756c34: 0x31e38  dsll        $v1, $v1, 24
    ctx->pc = 0x756c34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 24);
    // 0x756c38: 0x34630044  ori         $v1, $v1, 0x44
    ctx->pc = 0x756c38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)68);
    // 0x756c3c: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x756c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x756c40: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x756c40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756c44: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x756c44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756c48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x756c48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756c4c: 0xffa20158  sd          $v0, 0x158($sp)
    ctx->pc = 0x756c4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 2));
    // 0x756c50: 0xc2055d6  jal         func_815758
    ctx->pc = 0x756C50u;
    SET_GPR_U32(ctx, 31, 0x756C58u);
    ctx->pc = 0x756C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756C50u;
    // 0x756c54: 0xffa30150  sd          $v1, 0x150($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815758u, 0x756C50u, 0x756C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756C58u;
label_756c58:
    // 0x756c58: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x756c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756c5c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x756c5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756c60: 0xc2055d6  jal         func_815758
    ctx->pc = 0x756C60u;
    SET_GPR_U32(ctx, 31, 0x756C68u);
    ctx->pc = 0x756C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756C60u;
    // 0x756c64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815758u, 0x756C60u, 0x756C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756C68u;
label_756c68:
    // 0x756c68: 0x7bb00240  lq          $s0, 0x240($sp)
    ctx->pc = 0x756c68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 576)));
label_756c6c:
    // 0x756c6c: 0x7bb10230  lq          $s1, 0x230($sp)
    ctx->pc = 0x756c6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x756c70: 0x7bb20220  lq          $s2, 0x220($sp)
    ctx->pc = 0x756c70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x756c74: 0x7bb30210  lq          $s3, 0x210($sp)
    ctx->pc = 0x756c74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x756c78: 0x7bb40200  lq          $s4, 0x200($sp)
    ctx->pc = 0x756c78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x756c7c: 0x7bb501f0  lq          $s5, 0x1F0($sp)
    ctx->pc = 0x756c7cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x756c80: 0x7bb601e0  lq          $s6, 0x1E0($sp)
    ctx->pc = 0x756c80u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x756c84: 0x7bb701d0  lq          $s7, 0x1D0($sp)
    ctx->pc = 0x756c84u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x756c88: 0x7bbe01c0  lq          $fp, 0x1C0($sp)
    ctx->pc = 0x756c88u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x756c8c: 0xdfbf01b0  ld          $ra, 0x1B0($sp)
    ctx->pc = 0x756c8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x756c90: 0xc7b40250  lwc1        $f20, 0x250($sp)
    ctx->pc = 0x756c90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 592)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x756c94: 0x3e00008  jr          $ra
    ctx->pc = 0x756C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x756C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x756C94u;
        // 0x756c98: 0x27bd0260  addiu       $sp, $sp, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x756C94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x756C9Cu;
    // 0x756c9c: 0x0  nop
    ctx->pc = 0x756c9cu;
    // NOP
    // 0x756ca0: 0x0  nop
    ctx->pc = 0x756ca0u;
    // NOP
    // 0x756ca4: 0x0  nop
    ctx->pc = 0x756ca4u;
    // NOP
    // 0x756ca8: 0xaf84c038  sw          $a0, -0x3FC8($gp)
    ctx->pc = 0x756ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950968), GPR_U32(ctx, 4));
    // 0x756cac: 0x0  nop
    ctx->pc = 0x756cacu;
    // NOP
}
