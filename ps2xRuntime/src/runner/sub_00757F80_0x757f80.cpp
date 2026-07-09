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

// Function: sub_00757F80
// Address: 0x757f80 - 0x758528
void sub_00757F80_0x757f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00757F80_0x757f80");
#endif

    switch (ctx->pc) {
        case 0x757fb8u: goto label_757fb8;
        case 0x757fd0u: goto label_757fd0;
        case 0x757fd8u: goto label_757fd8;
        case 0x757fe0u: goto label_757fe0;
        case 0x757ffcu: goto label_757ffc;
        case 0x758028u: goto label_758028;
        case 0x75808cu: goto label_75808c;
        case 0x7580b0u: goto label_7580b0;
        case 0x7580d0u: goto label_7580d0;
        case 0x7580ecu: goto label_7580ec;
        case 0x7580f8u: goto label_7580f8;
        case 0x75811cu: goto label_75811c;
        case 0x75812cu: goto label_75812c;
        case 0x758148u: goto label_758148;
        case 0x75815cu: goto label_75815c;
        case 0x758168u: goto label_758168;
        case 0x758170u: goto label_758170;
        case 0x758178u: goto label_758178;
        case 0x758198u: goto label_758198;
        case 0x7581acu: goto label_7581ac;
        case 0x7581c0u: goto label_7581c0;
        case 0x7581dcu: goto label_7581dc;
        case 0x7581e4u: goto label_7581e4;
        case 0x7581f4u: goto label_7581f4;
        case 0x758200u: goto label_758200;
        case 0x758208u: goto label_758208;
        case 0x758228u: goto label_758228;
        case 0x758230u: goto label_758230;
        case 0x758240u: goto label_758240;
        case 0x758248u: goto label_758248;
        case 0x75828cu: goto label_75828c;
        case 0x7582d4u: goto label_7582d4;
        case 0x7582f8u: goto label_7582f8;
        case 0x758300u: goto label_758300;
        case 0x758308u: goto label_758308;
        case 0x75831cu: goto label_75831c;
        case 0x75832cu: goto label_75832c;
        case 0x758354u: goto label_758354;
        case 0x75835cu: goto label_75835c;
        case 0x75836cu: goto label_75836c;
        case 0x758378u: goto label_758378;
        case 0x758380u: goto label_758380;
        case 0x758390u: goto label_758390;
        case 0x7583e4u: goto label_7583e4;
        case 0x7583f4u: goto label_7583f4;
        case 0x758404u: goto label_758404;
        case 0x75840cu: goto label_75840c;
        case 0x758454u: goto label_758454;
        case 0x758474u: goto label_758474;
        case 0x758484u: goto label_758484;
        case 0x758494u: goto label_758494;
        case 0x75849cu: goto label_75849c;
        case 0x7584c0u: goto label_7584c0;
        case 0x7584c8u: goto label_7584c8;
        case 0x7584f0u: goto label_7584f0;
        default: break;
    }

    ctx->pc = 0x757f80u;

    // 0x757f80: 0x27bdfd90  addiu       $sp, $sp, -0x270
    ctx->pc = 0x757f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966672));
    // 0x757f84: 0x7fb10240  sq          $s1, 0x240($sp)
    ctx->pc = 0x757f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 17));
    // 0x757f88: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x757f88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757f8c: 0x7fb00250  sq          $s0, 0x250($sp)
    ctx->pc = 0x757f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 16));
    // 0x757f90: 0x7fb20230  sq          $s2, 0x230($sp)
    ctx->pc = 0x757f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 18));
    // 0x757f94: 0x7fb30220  sq          $s3, 0x220($sp)
    ctx->pc = 0x757f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 19));
    // 0x757f98: 0x7fb40210  sq          $s4, 0x210($sp)
    ctx->pc = 0x757f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 20));
    // 0x757f9c: 0x7fb50200  sq          $s5, 0x200($sp)
    ctx->pc = 0x757f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 21));
    // 0x757fa0: 0x7fb601f0  sq          $s6, 0x1F0($sp)
    ctx->pc = 0x757fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 22));
    // 0x757fa4: 0x7fb701e0  sq          $s7, 0x1E0($sp)
    ctx->pc = 0x757fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 23));
    // 0x757fa8: 0x7fbe01d0  sq          $fp, 0x1D0($sp)
    ctx->pc = 0x757fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 30));
    // 0x757fac: 0xffbf01c0  sd          $ra, 0x1C0($sp)
    ctx->pc = 0x757facu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 448), GPR_U64(ctx, 31));
    // 0x757fb0: 0xc1d5d78  jal         func_7575E0
    ctx->pc = 0x757FB0u;
    SET_GPR_U32(ctx, 31, 0x757FB8u);
    ctx->pc = 0x757FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757FB0u;
    // 0x757fb4: 0xe7b40260  swc1        $f20, 0x260($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 608), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7575E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7575E0u, 0x757FB0u, 0x757FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757FB8u;
label_757fb8:
    // 0x757fb8: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x757fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x757fbc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x757fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x757fc0: 0x1040014b  beqz        $v0, . + 4 + (0x14B << 2)
    ctx->pc = 0x757FC0u;
    {
        const bool branch_taken_0x757fc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x757FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757FC0u;
        // 0x757fc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x757fc0) {
            ctx->pc = 0x7584F0u;
            goto label_7584f0;
        }
    }
    ctx->pc = 0x757FC8u;
    // 0x757fc8: 0xc2065ca  jal         func_819728
    ctx->pc = 0x757FC8u;
    SET_GPR_U32(ctx, 31, 0x757FD0u);
    ctx->pc = 0x757FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757FC8u;
    // 0x757fcc: 0x26360170  addiu       $s6, $s1, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819728u, 0x757FC8u, 0x757FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757FD0u;
label_757fd0:
    // 0x757fd0: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x757FD0u;
    SET_GPR_U32(ctx, 31, 0x757FD8u);
    ctx->pc = 0x757FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757FD0u;
    // 0x757fd4: 0xafa201ac  sw          $v0, 0x1AC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 428), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x757FD0u, 0x757FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757FD8u;
label_757fd8:
    // 0x757fd8: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x757FD8u;
    SET_GPR_U32(ctx, 31, 0x757FE0u);
    ctx->pc = 0x757FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757FD8u;
    // 0x757fdc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x757FD8u, 0x757FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757FE0u;
label_757fe0:
    // 0x757fe0: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x757fe0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x757fe4: 0x8fa601ac  lw          $a2, 0x1AC($sp)
    ctx->pc = 0x757fe4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
    // 0x757fe8: 0x261079e0  addiu       $s0, $s0, 0x79E0
    ctx->pc = 0x757fe8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31200));
    // 0x757fec: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x757fecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757ff0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x757ff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757ff4: 0xc20571a  jal         func_815C68
    ctx->pc = 0x757FF4u;
    SET_GPR_U32(ctx, 31, 0x757FFCu);
    ctx->pc = 0x757FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757FF4u;
    // 0x757ff8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815C68u, 0x757FF4u, 0x757FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757FFCu;
label_757ffc:
    // 0x757ffc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x757ffcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758000: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x758000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758004: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x758004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x758008: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x758008u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75800c: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x75800cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x758010: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x758010u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758014: 0x30a5203f  andi        $a1, $a1, 0x203F
    ctx->pc = 0x758014u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8255);
    // 0x758018: 0xafa201a8  sw          $v0, 0x1A8($sp)
    ctx->pc = 0x758018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 2));
    // 0x75801c: 0xafa501a0  sw          $a1, 0x1A0($sp)
    ctx->pc = 0x75801cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 5));
    // 0x758020: 0xc20571a  jal         func_815C68
    ctx->pc = 0x758020u;
    SET_GPR_U32(ctx, 31, 0x758028u);
    ctx->pc = 0x758024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758020u;
    // 0x758024: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815C68u, 0x758020u, 0x758028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758028u;
label_758028:
    // 0x758028: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x758028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x75802c: 0x30631000  andi        $v1, $v1, 0x1000
    ctx->pc = 0x75802cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x758030: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x758030u;
    {
        const bool branch_taken_0x758030 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x758034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758030u;
        // 0x758034: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758030) {
            ctx->pc = 0x758044u;
            goto label_758044;
        }
    }
    ctx->pc = 0x758038u;
    // 0x758038: 0x9382d163  lbu         $v0, -0x2E9D($gp)
    ctx->pc = 0x758038u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955363)));
    // 0x75803c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x75803Cu;
    {
        const bool branch_taken_0x75803c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x758040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75803Cu;
        // 0x758040: 0x30b7203f  andi        $s7, $a1, 0x203F (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x75803c) {
            ctx->pc = 0x758048u;
            goto label_758048;
        }
    }
    ctx->pc = 0x758044u;
label_758044:
    // 0x758044: 0x30b7003f  andi        $s7, $a1, 0x3F
    ctx->pc = 0x758044u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_758048:
    // 0x758048: 0x3c02000f  lui         $v0, 0xF
    ctx->pc = 0x758048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
    // 0x75804c: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x75804cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x758050: 0x12e00004  beqz        $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x758050u;
    {
        const bool branch_taken_0x758050 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x758054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758050u;
        // 0x758054: 0xafa501a4  sw          $a1, 0x1A4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758050) {
            ctx->pc = 0x758064u;
            goto label_758064;
        }
    }
    ctx->pc = 0x758058u;
    // 0x758058: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x758058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x75805c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x75805Cu;
    {
        const bool branch_taken_0x75805c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x758060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75805Cu;
        // 0x758060: 0x34420200  ori         $v0, $v0, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x75805c) {
            ctx->pc = 0x758070u;
            goto label_758070;
        }
    }
    ctx->pc = 0x758064u;
label_758064:
    // 0x758064: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x758064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x758068: 0x2403fdff  addiu       $v1, $zero, -0x201
    ctx->pc = 0x758068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x75806c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x75806cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_758070:
    // 0x758070: 0x12e00004  beqz        $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x758070u;
    {
        const bool branch_taken_0x758070 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x758074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758070u;
        // 0x758074: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758070) {
            ctx->pc = 0x758084u;
            goto label_758084;
        }
    }
    ctx->pc = 0x758078u;
    // 0x758078: 0x8fa201a0  lw          $v0, 0x1A0($sp)
    ctx->pc = 0x758078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x75807c: 0x1440011d  bnez        $v0, . + 4 + (0x11D << 2)
    ctx->pc = 0x75807Cu;
    {
        const bool branch_taken_0x75807c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x758080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75807Cu;
        // 0x758080: 0x7bb00250  lq          $s0, 0x250($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75807c) {
            ctx->pc = 0x7584F4u;
            goto label_7584f4;
        }
    }
    ctx->pc = 0x758084u;
label_758084:
    // 0x758084: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x758084u;
    SET_GPR_U32(ctx, 31, 0x75808Cu);
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x758084u, 0x75808Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75808Cu;
label_75808c:
    // 0x75808c: 0xafa001b0  sw          $zero, 0x1B0($sp)
    ctx->pc = 0x75808cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 0));
    // 0x758090: 0xafa201b4  sw          $v0, 0x1B4($sp)
    ctx->pc = 0x758090u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 2));
    // 0x758094: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x758094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x758098: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x758098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x75809c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x75809Cu;
    {
        const bool branch_taken_0x75809c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7580A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75809Cu;
        // 0x7580a0: 0x9232076a  lbu         $s2, 0x76A($s1) (Delay Slot)
        SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1898)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75809c) {
            ctx->pc = 0x7580B8u;
            goto label_7580b8;
        }
    }
    ctx->pc = 0x7580A4u;
    // 0x7580a4: 0x8e2401b0  lw          $a0, 0x1B0($s1)
    ctx->pc = 0x7580a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
    // 0x7580a8: 0xc204868  jal         func_8121A0
    ctx->pc = 0x7580A8u;
    SET_GPR_U32(ctx, 31, 0x7580B0u);
    ctx->pc = 0x7580ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7580A8u;
    // 0x7580ac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121A0u, 0x7580A8u, 0x7580B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7580B0u;
label_7580b0:
    // 0x7580b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7580B0u;
    {
        const bool branch_taken_0x7580b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7580B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7580B0u;
        // 0x7580b4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7580b0) {
            ctx->pc = 0x7580BCu;
            goto label_7580bc;
        }
    }
    ctx->pc = 0x7580B8u;
label_7580b8:
    // 0x7580b8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x7580b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7580bc:
    // 0x7580bc: 0x8e2401b0  lw          $a0, 0x1B0($s1)
    ctx->pc = 0x7580bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 432)));
    // 0x7580c0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7580c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7580c4: 0x263301e4  addiu       $s3, $s1, 0x1E4
    ctx->pc = 0x7580c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 484));
    // 0x7580c8: 0xc204876  jal         func_8121D8
    ctx->pc = 0x7580C8u;
    SET_GPR_U32(ctx, 31, 0x7580D0u);
    ctx->pc = 0x7580CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7580C8u;
    // 0x7580cc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x7580C8u, 0x7580D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7580D0u;
label_7580d0:
    // 0x7580d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7580d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7580d4: 0x8e2201f4  lw          $v0, 0x1F4($s1)
    ctx->pc = 0x7580d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 500)));
    // 0x7580d8: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7580D8u;
    {
        const bool branch_taken_0x7580d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x7580DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7580D8u;
        // 0x7580dc: 0x260f02d  daddu       $fp, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7580d8) {
            ctx->pc = 0x75811Cu;
            goto label_75811c;
        }
    }
    ctx->pc = 0x7580E0u;
    // 0x7580e0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x7580e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7580e4: 0xc205426  jal         func_815098
    ctx->pc = 0x7580E4u;
    SET_GPR_U32(ctx, 31, 0x7580ECu);
    ctx->pc = 0x7580E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7580E4u;
    // 0x7580e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815098u, 0x7580E4u, 0x7580ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7580ECu;
label_7580ec:
    // 0x7580ec: 0x262402b8  addiu       $a0, $s1, 0x2B8
    ctx->pc = 0x7580ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 696));
    // 0x7580f0: 0xc205426  jal         func_815098
    ctx->pc = 0x7580F0u;
    SET_GPR_U32(ctx, 31, 0x7580F8u);
    ctx->pc = 0x7580F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7580F0u;
    // 0x7580f4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815098u, 0x7580F0u, 0x7580F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7580F8u;
label_7580f8:
    // 0x7580f8: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x7580F8u;
    {
        const bool branch_taken_0x7580f8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7580FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7580F8u;
        // 0x7580fc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7580f8) {
            ctx->pc = 0x758110u;
            goto label_758110;
        }
    }
    ctx->pc = 0x758100u;
    // 0x758100: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x758100u;
    {
        const bool branch_taken_0x758100 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x758104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758100u;
        // 0x758104: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758100) {
            ctx->pc = 0x758110u;
            goto label_758110;
        }
    }
    ctx->pc = 0x758108u;
    // 0x758108: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x758108u;
    {
        const bool branch_taken_0x758108 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x75810Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758108u;
        // 0x75810c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758108) {
            ctx->pc = 0x758120u;
            goto label_758120;
        }
    }
    ctx->pc = 0x758110u;
label_758110:
    // 0x758110: 0x2664027c  addiu       $a0, $s3, 0x27C
    ctx->pc = 0x758110u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 636));
    // 0x758114: 0xc205426  jal         func_815098
    ctx->pc = 0x758114u;
    SET_GPR_U32(ctx, 31, 0x75811Cu);
    ctx->pc = 0x758118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758114u;
    // 0x758118: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815098u, 0x758114u, 0x75811Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75811Cu;
label_75811c:
    // 0x75811c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x75811cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_758120:
    // 0x758120: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x758120u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758124: 0xc1d5b8e  jal         func_756E38
    ctx->pc = 0x758124u;
    SET_GPR_U32(ctx, 31, 0x75812Cu);
    ctx->pc = 0x758128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758124u;
    // 0x758128: 0x32a600ff  andi        $a2, $s5, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x756E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x756E38u, 0x758124u, 0x75812Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75812Cu;
label_75812c:
    // 0x75812c: 0x8e2401b4  lw          $a0, 0x1B4($s1)
    ctx->pc = 0x75812cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 436)));
    // 0x758130: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x758130u;
    {
        const bool branch_taken_0x758130 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x758130) {
            ctx->pc = 0x758168u;
            goto label_758168;
        }
    }
    ctx->pc = 0x758138u;
    // 0x758138: 0x56a00005  bnel        $s5, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x758138u;
    {
        const bool branch_taken_0x758138 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x758138) {
            ctx->pc = 0x75813Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x758138u;
            // 0x75813c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x758150u;
            goto label_758150;
        }
    }
    ctx->pc = 0x758140u;
    // 0x758140: 0xc204876  jal         func_8121D8
    ctx->pc = 0x758140u;
    SET_GPR_U32(ctx, 31, 0x758148u);
    ctx->pc = 0x758144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758140u;
    // 0x758144: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x758140u, 0x758148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758148u;
label_758148:
    // 0x758148: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x758148u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75814c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x75814cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_758150:
    // 0x758150: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x758150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758154: 0xc1d5bfe  jal         func_756FF8
    ctx->pc = 0x758154u;
    SET_GPR_U32(ctx, 31, 0x75815Cu);
    ctx->pc = 0x758158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758154u;
    // 0x758158: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x756FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x756FF8u, 0x758154u, 0x75815Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75815Cu;
label_75815c:
    // 0x75815c: 0xafa201b0  sw          $v0, 0x1B0($sp)
    ctx->pc = 0x75815cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 2));
    // 0x758160: 0xc1d5f8a  jal         func_757E28
    ctx->pc = 0x758160u;
    SET_GPR_U32(ctx, 31, 0x758168u);
    ctx->pc = 0x758164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758160u;
    // 0x758164: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x757E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x757E28u, 0x758160u, 0x758168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758168u;
label_758168:
    // 0x758168: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x758168u;
    SET_GPR_U32(ctx, 31, 0x758170u);
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x758168u, 0x758170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758170u;
label_758170:
    // 0x758170: 0xc2044be  jal         func_8112F8
    ctx->pc = 0x758170u;
    SET_GPR_U32(ctx, 31, 0x758178u);
    ctx->pc = 0x8112F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112F8u, 0x758170u, 0x758178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758178u;
label_758178:
    // 0x758178: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x758178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x75817c: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x75817cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x758180: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x758180u;
    {
        const bool branch_taken_0x758180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x758180) {
            ctx->pc = 0x758184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x758180u;
            // 0x758184: 0x8e24005c  lw          $a0, 0x5C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7581A0u;
            goto label_7581a0;
        }
    }
    ctx->pc = 0x758188u;
    // 0x758188: 0x8e250700  lw          $a1, 0x700($s1)
    ctx->pc = 0x758188u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1792)));
    // 0x75818c: 0x2624002c  addiu       $a0, $s1, 0x2C
    ctx->pc = 0x75818cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    // 0x758190: 0xc20445a  jal         func_811168
    ctx->pc = 0x758190u;
    SET_GPR_U32(ctx, 31, 0x758198u);
    ctx->pc = 0x758194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758190u;
    // 0x758194: 0x3c067000  lui         $a2, 0x7000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28672 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811168u, 0x758190u, 0x758198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758198u;
label_758198:
    // 0x758198: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x758198u;
    {
        const bool branch_taken_0x758198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75819Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758198u;
        // 0x75819c: 0x8fa401b4  lw          $a0, 0x1B4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758198) {
            ctx->pc = 0x7581B0u;
            goto label_7581b0;
        }
    }
    ctx->pc = 0x7581A0u;
label_7581a0:
    // 0x7581a0: 0x3c067000  lui         $a2, 0x7000
    ctx->pc = 0x7581a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28672 << 16));
    // 0x7581a4: 0xc20440a  jal         func_811028
    ctx->pc = 0x7581A4u;
    SET_GPR_U32(ctx, 31, 0x7581ACu);
    ctx->pc = 0x7581A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7581A4u;
    // 0x7581a8: 0x8e250700  lw          $a1, 0x700($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1792)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811028u, 0x7581A4u, 0x7581ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7581ACu;
label_7581ac:
    // 0x7581ac: 0x8fa401b4  lw          $a0, 0x1B4($sp)
    ctx->pc = 0x7581acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
label_7581b0:
    // 0x7581b0: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x7581b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7581b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7581b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7581b8: 0xc20557a  jal         func_8155E8
    ctx->pc = 0x7581B8u;
    SET_GPR_U32(ctx, 31, 0x7581C0u);
    ctx->pc = 0x7581BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7581B8u;
    // 0x7581bc: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8155E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8155E8u, 0x7581B8u, 0x7581C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7581C0u;
label_7581c0:
    // 0x7581c0: 0x8e29005c  lw          $t1, 0x5C($s1)
    ctx->pc = 0x7581c0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x7581c4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7581c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7581c8: 0x8fa501b4  lw          $a1, 0x1B4($sp)
    ctx->pc = 0x7581c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
    // 0x7581cc: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x7581ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7581d0: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x7581d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7581d4: 0xc1d5c9c  jal         func_757270
    ctx->pc = 0x7581D4u;
    SET_GPR_U32(ctx, 31, 0x7581DCu);
    ctx->pc = 0x7581D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7581D4u;
    // 0x7581d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x757270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x757270u, 0x7581D4u, 0x7581DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7581DCu;
label_7581dc:
    // 0x7581dc: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x7581DCu;
    SET_GPR_U32(ctx, 31, 0x7581E4u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x7581DCu, 0x7581E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7581E4u;
label_7581e4:
    // 0x7581e4: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x7581e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7581e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7581e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7581ec: 0xc20544a  jal         func_815128
    ctx->pc = 0x7581ECu;
    SET_GPR_U32(ctx, 31, 0x7581F4u);
    ctx->pc = 0x7581F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7581ECu;
    // 0x7581f0: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815128u, 0x7581ECu, 0x7581F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7581F4u;
label_7581f4:
    // 0x7581f4: 0xc62c0018  lwc1        $f12, 0x18($s1)
    ctx->pc = 0x7581f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7581f8: 0xc2054c6  jal         func_815318
    ctx->pc = 0x7581F8u;
    SET_GPR_U32(ctx, 31, 0x758200u);
    ctx->pc = 0x7581FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7581F8u;
    // 0x7581fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815318u, 0x7581F8u, 0x758200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758200u;
label_758200:
    // 0x758200: 0xc2065d6  jal         func_819758
    ctx->pc = 0x758200u;
    SET_GPR_U32(ctx, 31, 0x758208u);
    ctx->pc = 0x819758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819758u, 0x758200u, 0x758208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758208u;
label_758208:
    // 0x758208: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x758208u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75820c: 0x8fa201a0  lw          $v0, 0x1A0($sp)
    ctx->pc = 0x75820cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x758210: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x758210u;
    {
        const bool branch_taken_0x758210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x758214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758210u;
        // 0x758214: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758210) {
            ctx->pc = 0x758338u;
            goto label_758338;
        }
    }
    ctx->pc = 0x758218u;
    // 0x758218: 0x16820047  bne         $s4, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x758218u;
    {
        const bool branch_taken_0x758218 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x75821Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758218u;
        // 0x75821c: 0x8fa501a8  lw          $a1, 0x1A8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758218) {
            ctx->pc = 0x758338u;
            goto label_758338;
        }
    }
    ctx->pc = 0x758220u;
    // 0x758220: 0xc205468  jal         func_8151A0
    ctx->pc = 0x758220u;
    SET_GPR_U32(ctx, 31, 0x758228u);
    ctx->pc = 0x758224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758220u;
    // 0x758224: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151A0u, 0x758220u, 0x758228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758228u;
label_758228:
    // 0x758228: 0xc205470  jal         func_8151C0
    ctx->pc = 0x758228u;
    SET_GPR_U32(ctx, 31, 0x758230u);
    ctx->pc = 0x75822Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758228u;
    // 0x75822c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151C0u, 0x758228u, 0x758230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758230u;
label_758230:
    // 0x758230: 0x8fa601ac  lw          $a2, 0x1AC($sp)
    ctx->pc = 0x758230u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
    // 0x758234: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x758234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758238: 0xc2054aa  jal         func_8152A8
    ctx->pc = 0x758238u;
    SET_GPR_U32(ctx, 31, 0x758240u);
    ctx->pc = 0x75823Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758238u;
    // 0x75823c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8152A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8152A8u, 0x758238u, 0x758240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758240u;
label_758240:
    // 0x758240: 0xc2054da  jal         func_815368
    ctx->pc = 0x758240u;
    SET_GPR_U32(ctx, 31, 0x758248u);
    ctx->pc = 0x758244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758240u;
    // 0x758244: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815368u, 0x758240u, 0x758248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758248u;
label_758248:
    // 0x758248: 0xc6210760  lwc1        $f1, 0x760($s1)
    ctx->pc = 0x758248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 1888)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x75824c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x75824cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x758250: 0x3c013f7a  lui         $at, 0x3F7A
    ctx->pc = 0x758250u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16250 << 16));
    // 0x758254: 0x3421e148  ori         $at, $at, 0xE148
    ctx->pc = 0x758254u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)57672);
    // 0x758258: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x758258u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75825c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x75825cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x758260: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x758260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x758264: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x758264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x758268: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x758268u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75826c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x75826cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x758270: 0xffa40148  sd          $a0, 0x148($sp)
    ctx->pc = 0x758270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 4));
    // 0x758274: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x758274u;
    {
        const bool branch_taken_0x758274 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x758278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758274u;
        // 0x758278: 0xffa20140  sd          $v0, 0x140($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758274) {
            ctx->pc = 0x7582A8u;
            goto label_7582a8;
        }
    }
    ctx->pc = 0x75827Cu;
    // 0x75827c: 0x3c014200  lui         $at, 0x4200
    ctx->pc = 0x75827cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16896 << 16));
    // 0x758280: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x758280u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x758284: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x758284u;
    SET_GPR_U32(ctx, 31, 0x75828Cu);
    ctx->pc = 0x758288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758284u;
    // 0x758288: 0x460c0b02  mul.s       $f12, $f1, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x758284u, 0x75828Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75828Cu;
label_75828c:
    // 0x75828c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x75828cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x758290: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x758290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x758294: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x758294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x758298: 0x24040042  addiu       $a0, $zero, 0x42
    ctx->pc = 0x758298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x75829c: 0xffa40158  sd          $a0, 0x158($sp)
    ctx->pc = 0x75829cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 4));
    // 0x7582a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7582A0u;
    {
        const bool branch_taken_0x7582a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7582A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7582A0u;
        // 0x7582a4: 0xffa20150  sd          $v0, 0x150($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7582a0) {
            ctx->pc = 0x7582B8u;
            goto label_7582b8;
        }
    }
    ctx->pc = 0x7582A8u;
label_7582a8:
    // 0x7582a8: 0x24030044  addiu       $v1, $zero, 0x44
    ctx->pc = 0x7582a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x7582ac: 0x24020042  addiu       $v0, $zero, 0x42
    ctx->pc = 0x7582acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x7582b0: 0xffa20158  sd          $v0, 0x158($sp)
    ctx->pc = 0x7582b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 2));
    // 0x7582b4: 0xffa30150  sd          $v1, 0x150($sp)
    ctx->pc = 0x7582b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 3));
label_7582b8:
    // 0x7582b8: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x7582b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x7582bc: 0x24020047  addiu       $v0, $zero, 0x47
    ctx->pc = 0x7582bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x7582c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7582c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7582c4: 0xffa30160  sd          $v1, 0x160($sp)
    ctx->pc = 0x7582c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 3));
    // 0x7582c8: 0xffa20168  sd          $v0, 0x168($sp)
    ctx->pc = 0x7582c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 2));
    // 0x7582cc: 0xc2065d0  jal         func_819740
    ctx->pc = 0x7582CCu;
    SET_GPR_U32(ctx, 31, 0x7582D4u);
    ctx->pc = 0x7582D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7582CCu;
    // 0x7582d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819740u, 0x7582CCu, 0x7582D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7582D4u;
label_7582d4:
    // 0x7582d4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x7582d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7582d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7582d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7582dc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x7582dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x7582e0: 0x3c014188  lui         $at, 0x4188
    ctx->pc = 0x7582e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16776 << 16));
    // 0x7582e4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x7582e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7582e8: 0xffa30178  sd          $v1, 0x178($sp)
    ctx->pc = 0x7582e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 376), GPR_U64(ctx, 3));
    // 0x7582ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7582ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7582f0: 0xc2054f0  jal         func_8153C0
    ctx->pc = 0x7582F0u;
    SET_GPR_U32(ctx, 31, 0x7582F8u);
    ctx->pc = 0x7582F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7582F0u;
    // 0x7582f4: 0xffa20170  sd          $v0, 0x170($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8153C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8153C0u, 0x7582F0u, 0x7582F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7582F8u;
label_7582f8:
    // 0x7582f8: 0x1280000f  beqz        $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x7582F8u;
    {
        const bool branch_taken_0x7582f8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7582FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7582F8u;
        // 0x7582fc: 0x260902d  daddu       $s2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7582f8) {
            ctx->pc = 0x758338u;
            goto label_758338;
        }
    }
    ctx->pc = 0x758300u;
label_758300:
    // 0x758300: 0xc2065ca  jal         func_819728
    ctx->pc = 0x758300u;
    SET_GPR_U32(ctx, 31, 0x758308u);
    ctx->pc = 0x758304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758300u;
    // 0x758304: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819728u, 0x758300u, 0x758308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758308u;
label_758308:
    // 0x758308: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x758308u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x75830c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x75830cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758310: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x758310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758314: 0xc2054aa  jal         func_8152A8
    ctx->pc = 0x758314u;
    SET_GPR_U32(ctx, 31, 0x75831Cu);
    ctx->pc = 0x758318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758314u;
    // 0x758318: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8152A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8152A8u, 0x758314u, 0x75831Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75831Cu;
label_75831c:
    // 0x75831c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x75831cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758320: 0x262502b8  addiu       $a1, $s1, 0x2B8
    ctx->pc = 0x758320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 696));
    // 0x758324: 0xc2055d6  jal         func_815758
    ctx->pc = 0x758324u;
    SET_GPR_U32(ctx, 31, 0x75832Cu);
    ctx->pc = 0x758328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758324u;
    // 0x758328: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815758u, 0x758324u, 0x75832Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75832Cu;
label_75832c:
    // 0x75832c: 0x214102b  sltu        $v0, $s0, $s4
    ctx->pc = 0x75832cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x758330: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x758330u;
    {
        const bool branch_taken_0x758330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x758330) {
            ctx->pc = 0x758300u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_758300;
        }
    }
    ctx->pc = 0x758338u;
label_758338:
    // 0x758338: 0x56e0006e  bnel        $s7, $zero, . + 4 + (0x6E << 2)
    ctx->pc = 0x758338u;
    {
        const bool branch_taken_0x758338 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        if (branch_taken_0x758338) {
            ctx->pc = 0x75833Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x758338u;
            // 0x75833c: 0x7bb00250  lq          $s0, 0x250($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7584F4u;
            goto label_7584f4;
        }
    }
    ctx->pc = 0x758340u;
    // 0x758340: 0x8e2201b4  lw          $v0, 0x1B4($s1)
    ctx->pc = 0x758340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 436)));
    // 0x758344: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x758344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758348: 0x8fa501a4  lw          $a1, 0x1A4($sp)
    ctx->pc = 0x758348u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
    // 0x75834c: 0xc205468  jal         func_8151A0
    ctx->pc = 0x75834Cu;
    SET_GPR_U32(ctx, 31, 0x758354u);
    ctx->pc = 0x758350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75834Cu;
    // 0x758350: 0x2902b  sltu        $s2, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151A0u, 0x75834Cu, 0x758354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758354u;
label_758354:
    // 0x758354: 0xc205470  jal         func_8151C0
    ctx->pc = 0x758354u;
    SET_GPR_U32(ctx, 31, 0x75835Cu);
    ctx->pc = 0x758358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758354u;
    // 0x758358: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151C0u, 0x758354u, 0x75835Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75835Cu;
label_75835c:
    // 0x75835c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x75835cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758360: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x758360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758364: 0xc2054aa  jal         func_8152A8
    ctx->pc = 0x758364u;
    SET_GPR_U32(ctx, 31, 0x75836Cu);
    ctx->pc = 0x758368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758364u;
    // 0x758368: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8152A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8152A8u, 0x758364u, 0x75836Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75836Cu;
label_75836c:
    // 0x75836c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x75836cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758370: 0xc2057c8  jal         func_815F20
    ctx->pc = 0x758370u;
    SET_GPR_U32(ctx, 31, 0x758378u);
    ctx->pc = 0x758374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758370u;
    // 0x758374: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F20u, 0x758370u, 0x758378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758378u;
label_758378:
    // 0x758378: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x758378u;
    SET_GPR_U32(ctx, 31, 0x758380u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x758378u, 0x758380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758380u;
label_758380:
    // 0x758380: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x758380u;
    {
        const bool branch_taken_0x758380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x758380) {
            ctx->pc = 0x758404u;
            goto label_758404;
        }
    }
    ctx->pc = 0x758388u;
    // 0x758388: 0xc1da448  jal         func_769120
    ctx->pc = 0x758388u;
    SET_GPR_U32(ctx, 31, 0x758390u);
    ctx->pc = 0x75838Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758388u;
    // 0x75838c: 0x26240004  addiu       $a0, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x769120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x769120u, 0x758388u, 0x758390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758390u;
label_758390:
    // 0x758390: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x758390u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x758394: 0x0  nop
    ctx->pc = 0x758394u;
    // NOP
    // 0x758398: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x758398u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x75839c: 0x3c013c00  lui         $at, 0x3C00
    ctx->pc = 0x75839cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15360 << 16));
    // 0x7583a0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7583a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7583a4: 0x3c010080  lui         $at, 0x80
    ctx->pc = 0x7583a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)128 << 16));
    // 0x7583a8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7583a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7583ac: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x7583acu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7583b0: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x7583b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7583b4: 0x0  nop
    ctx->pc = 0x7583b4u;
    // NOP
    // 0x7583b8: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x7583B8u;
    {
        const bool branch_taken_0x7583b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7583BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7583B8u;
        // 0x7583bc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7583b8) {
            ctx->pc = 0x758404u;
            goto label_758404;
        }
    }
    ctx->pc = 0x7583C0u;
    // 0x7583c0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7583c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7583c4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x7583c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x7583c8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7583c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x7583cc: 0xc420a9ac  lwc1        $f0, -0x5654($at)
    ctx->pc = 0x7583ccu;
    { uint32_t bits = FAST_READ32(0x90A9ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7583d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7583d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7583d4: 0x4601a501  sub.s       $f20, $f20, $f1
    ctx->pc = 0x7583d4u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
    // 0x7583d8: 0x4600a528  max.s       $f20, $f20, $f0
    ctx->pc = 0x7583d8u;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[0]);
    // 0x7583dc: 0xc2057e6  jal         func_815F98
    ctx->pc = 0x7583DCu;
    SET_GPR_U32(ctx, 31, 0x7583E4u);
    ctx->pc = 0x7583E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7583DCu;
    // 0x7583e0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F98u, 0x7583DCu, 0x7583E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7583E4u;
label_7583e4:
    // 0x7583e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7583e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7583e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7583e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7583ec: 0xc2057e6  jal         func_815F98
    ctx->pc = 0x7583ECu;
    SET_GPR_U32(ctx, 31, 0x7583F4u);
    ctx->pc = 0x7583F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7583ECu;
    // 0x7583f0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F98u, 0x7583ECu, 0x7583F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7583F4u;
label_7583f4:
    // 0x7583f4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7583f4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7583f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7583f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7583fc: 0xc2057e6  jal         func_815F98
    ctx->pc = 0x7583FCu;
    SET_GPR_U32(ctx, 31, 0x758404u);
    ctx->pc = 0x758400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7583FCu;
    // 0x758400: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F98u, 0x7583FCu, 0x758404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758404u;
label_758404:
    // 0x758404: 0xc2054da  jal         func_815368
    ctx->pc = 0x758404u;
    SET_GPR_U32(ctx, 31, 0x75840Cu);
    ctx->pc = 0x758408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758404u;
    // 0x758408: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815368u, 0x758404u, 0x75840Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75840Cu;
label_75840c:
    // 0x75840c: 0xc6200760  lwc1        $f0, 0x760($s1)
    ctx->pc = 0x75840cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 1888)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x758410: 0x34420058  ori         $v0, $v0, 0x58
    ctx->pc = 0x758410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)88);
    // 0x758414: 0x3c013f7a  lui         $at, 0x3F7A
    ctx->pc = 0x758414u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16250 << 16));
    // 0x758418: 0x3421e148  ori         $at, $at, 0xE148
    ctx->pc = 0x758418u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)57672);
    // 0x75841c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x75841cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x758420: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x758420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x758424: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x758424u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x758428: 0x0  nop
    ctx->pc = 0x758428u;
    // NOP
    // 0x75842c: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x75842Cu;
    {
        const bool branch_taken_0x75842c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x758430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75842Cu;
        // 0x758430: 0x2803e  dsrl32      $s0, $v0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75842c) {
            ctx->pc = 0x75847Cu;
            goto label_75847c;
        }
    }
    ctx->pc = 0x758434u;
    // 0x758434: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x758434u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x758438: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x758438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75843c: 0x8fa801b0  lw          $t0, 0x1B0($sp)
    ctx->pc = 0x75843cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x758440: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x758440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758444: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x758444u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758448: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x758448u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75844c: 0xc1d5d08  jal         func_757420
    ctx->pc = 0x75844Cu;
    SET_GPR_U32(ctx, 31, 0x758454u);
    ctx->pc = 0x758450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75844Cu;
    // 0x758450: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x757420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x757420u, 0x75844Cu, 0x758454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758454u;
label_758454:
    // 0x758454: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x758454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758458: 0x8fa801b0  lw          $t0, 0x1B0($sp)
    ctx->pc = 0x758458u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x75845c: 0xc4ac0760  lwc1        $f12, 0x760($a1)
    ctx->pc = 0x75845cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 1888)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x758460: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x758460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758464: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x758464u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758468: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x758468u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75846c: 0xc1d5d08  jal         func_757420
    ctx->pc = 0x75846Cu;
    SET_GPR_U32(ctx, 31, 0x758474u);
    ctx->pc = 0x758470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75846Cu;
    // 0x758470: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x757420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x757420u, 0x75846Cu, 0x758474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758474u;
label_758474:
    // 0x758474: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x758474u;
    {
        const bool branch_taken_0x758474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x758478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758474u;
        // 0x758478: 0x7bb00250  lq          $s0, 0x250($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758474) {
            ctx->pc = 0x7584F4u;
            goto label_7584f4;
        }
    }
    ctx->pc = 0x75847Cu;
label_75847c:
    // 0x75847c: 0xc1d66da  jal         func_759B68
    ctx->pc = 0x75847Cu;
    SET_GPR_U32(ctx, 31, 0x758484u);
    ctx->pc = 0x758480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75847Cu;
    // 0x758480: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759B68u, 0x75847Cu, 0x758484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758484u;
label_758484:
    // 0x758484: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x758484u;
    {
        const bool branch_taken_0x758484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x758488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758484u;
        // 0x758488: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758484) {
            ctx->pc = 0x7584D0u;
            goto label_7584d0;
        }
    }
    ctx->pc = 0x75848Cu;
    // 0x75848c: 0xc1f032c  jal         func_7C0CB0
    ctx->pc = 0x75848Cu;
    SET_GPR_U32(ctx, 31, 0x758494u);
    ctx->pc = 0x758490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75848Cu;
    // 0x758490: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x75848Cu, 0x758494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758494u;
label_758494:
    // 0x758494: 0xc2057c6  jal         func_815F18
    ctx->pc = 0x758494u;
    SET_GPR_U32(ctx, 31, 0x75849Cu);
    ctx->pc = 0x758498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758494u;
    // 0x758498: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F18u, 0x758494u, 0x75849Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75849Cu;
label_75849c:
    // 0x75849c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x75849cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7584a0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x7584a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7584a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7584a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7584a8: 0x8fa801b0  lw          $t0, 0x1B0($sp)
    ctx->pc = 0x7584a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x7584ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7584acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7584b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7584b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7584b4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x7584b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7584b8: 0xc1d5d08  jal         func_757420
    ctx->pc = 0x7584B8u;
    SET_GPR_U32(ctx, 31, 0x7584C0u);
    ctx->pc = 0x7584BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7584B8u;
    // 0x7584bc: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x757420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x757420u, 0x7584B8u, 0x7584C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7584C0u;
label_7584c0:
    // 0x7584c0: 0xc2057c6  jal         func_815F18
    ctx->pc = 0x7584C0u;
    SET_GPR_U32(ctx, 31, 0x7584C8u);
    ctx->pc = 0x7584C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7584C0u;
    // 0x7584c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815F18u, 0x7584C0u, 0x7584C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7584C8u;
label_7584c8:
    // 0x7584c8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7584C8u;
    {
        const bool branch_taken_0x7584c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7584CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7584C8u;
        // 0x7584cc: 0x7bb00250  lq          $s0, 0x250($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7584c8) {
            ctx->pc = 0x7584F4u;
            goto label_7584f4;
        }
    }
    ctx->pc = 0x7584D0u;
label_7584d0:
    // 0x7584d0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7584d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7584d4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x7584d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7584d8: 0x8fa801b0  lw          $t0, 0x1B0($sp)
    ctx->pc = 0x7584d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x7584dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7584dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7584e0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7584e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7584e4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x7584e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7584e8: 0xc1d5d08  jal         func_757420
    ctx->pc = 0x7584E8u;
    SET_GPR_U32(ctx, 31, 0x7584F0u);
    ctx->pc = 0x7584ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7584E8u;
    // 0x7584ec: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x757420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x757420u, 0x7584E8u, 0x7584F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7584F0u;
label_7584f0:
    // 0x7584f0: 0x7bb00250  lq          $s0, 0x250($sp)
    ctx->pc = 0x7584f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
label_7584f4:
    // 0x7584f4: 0x7bb10240  lq          $s1, 0x240($sp)
    ctx->pc = 0x7584f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x7584f8: 0x7bb20230  lq          $s2, 0x230($sp)
    ctx->pc = 0x7584f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x7584fc: 0x7bb30220  lq          $s3, 0x220($sp)
    ctx->pc = 0x7584fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x758500: 0x7bb40210  lq          $s4, 0x210($sp)
    ctx->pc = 0x758500u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x758504: 0x7bb50200  lq          $s5, 0x200($sp)
    ctx->pc = 0x758504u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x758508: 0x7bb601f0  lq          $s6, 0x1F0($sp)
    ctx->pc = 0x758508u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x75850c: 0x7bb701e0  lq          $s7, 0x1E0($sp)
    ctx->pc = 0x75850cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x758510: 0x7bbe01d0  lq          $fp, 0x1D0($sp)
    ctx->pc = 0x758510u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x758514: 0xdfbf01c0  ld          $ra, 0x1C0($sp)
    ctx->pc = 0x758514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x758518: 0xc7b40260  lwc1        $f20, 0x260($sp)
    ctx->pc = 0x758518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 608)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x75851c: 0x3e00008  jr          $ra
    ctx->pc = 0x75851Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x758520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75851Cu;
        // 0x758520: 0x27bd0270  addiu       $sp, $sp, 0x270 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75851Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x758524u;
    // 0x758524: 0x0  nop
    ctx->pc = 0x758524u;
    // NOP
}
