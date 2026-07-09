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

// Function: FUN_001bc728
// Address: 0x1bc728 - 0x1bccb8
void FUN_001bc728_0x1bc728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001bc728_0x1bc728");
#endif

    switch (ctx->pc) {
        case 0x1bc76cu: goto label_1bc76c;
        case 0x1bc78cu: goto label_1bc78c;
        case 0x1bc7acu: goto label_1bc7ac;
        case 0x1bc7d0u: goto label_1bc7d0;
        case 0x1bc80cu: goto label_1bc80c;
        case 0x1bc814u: goto label_1bc814;
        case 0x1bc840u: goto label_1bc840;
        case 0x1bc858u: goto label_1bc858;
        case 0x1bc874u: goto label_1bc874;
        case 0x1bc88cu: goto label_1bc88c;
        case 0x1bc8a8u: goto label_1bc8a8;
        case 0x1bc8d0u: goto label_1bc8d0;
        case 0x1bc900u: goto label_1bc900;
        case 0x1bc928u: goto label_1bc928;
        case 0x1bc934u: goto label_1bc934;
        case 0x1bc988u: goto label_1bc988;
        case 0x1bc99cu: goto label_1bc99c;
        case 0x1bc9bcu: goto label_1bc9bc;
        case 0x1bc9f8u: goto label_1bc9f8;
        case 0x1bca14u: goto label_1bca14;
        case 0x1bca38u: goto label_1bca38;
        case 0x1bca88u: goto label_1bca88;
        case 0x1bcaa4u: goto label_1bcaa4;
        case 0x1bcabcu: goto label_1bcabc;
        case 0x1bcb0cu: goto label_1bcb0c;
        case 0x1bcb44u: goto label_1bcb44;
        case 0x1bcb70u: goto label_1bcb70;
        case 0x1bcb80u: goto label_1bcb80;
        case 0x1bcb88u: goto label_1bcb88;
        case 0x1bcb90u: goto label_1bcb90;
        case 0x1bcb98u: goto label_1bcb98;
        case 0x1bcbb4u: goto label_1bcbb4;
        case 0x1bcbc4u: goto label_1bcbc4;
        case 0x1bcbe4u: goto label_1bcbe4;
        case 0x1bcc04u: goto label_1bcc04;
        case 0x1bcc24u: goto label_1bcc24;
        case 0x1bcc34u: goto label_1bcc34;
        case 0x1bcc48u: goto label_1bcc48;
        case 0x1bcc5cu: goto label_1bcc5c;
        case 0x1bcc78u: goto label_1bcc78;
        default: break;
    }

    ctx->pc = 0x1bc728u;

    // 0x1bc728: 0x27bdfd60  addiu       $sp, $sp, -0x2A0
    ctx->pc = 0x1bc728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966624));
    // 0x1bc72c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1bc72cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bc730: 0x7fb20270  sq          $s2, 0x270($sp)
    ctx->pc = 0x1bc730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 18));
    // 0x1bc734: 0xafa401e4  sw          $a0, 0x1E4($sp)
    ctx->pc = 0x1bc734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 4));
    // 0x1bc738: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1bc738u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc73c: 0x7fb00290  sq          $s0, 0x290($sp)
    ctx->pc = 0x1bc73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 16));
    // 0x1bc740: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1bc740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc744: 0x7fb10280  sq          $s1, 0x280($sp)
    ctx->pc = 0x1bc744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 17));
    // 0x1bc748: 0x7fb30260  sq          $s3, 0x260($sp)
    ctx->pc = 0x1bc748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 19));
    // 0x1bc74c: 0x7fb40250  sq          $s4, 0x250($sp)
    ctx->pc = 0x1bc74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 20));
    // 0x1bc750: 0x7fb50240  sq          $s5, 0x240($sp)
    ctx->pc = 0x1bc750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 21));
    // 0x1bc754: 0x7fb60230  sq          $s6, 0x230($sp)
    ctx->pc = 0x1bc754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 22));
    // 0x1bc758: 0x7fb70220  sq          $s7, 0x220($sp)
    ctx->pc = 0x1bc758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 23));
    // 0x1bc75c: 0x7fbe0210  sq          $fp, 0x210($sp)
    ctx->pc = 0x1bc75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 30));
    // 0x1bc760: 0xffbf0200  sd          $ra, 0x200($sp)
    ctx->pc = 0x1bc760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 31));
    // 0x1bc764: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1BC764u;
    SET_GPR_U32(ctx, 31, 0x1BC76Cu);
    ctx->pc = 0x1BC768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC764u;
    // 0x1bc768: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1BC764u, 0x1BC76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC76Cu;
label_1bc76c:
    // 0x1bc76c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1bc76cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1bc770: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x1bc770u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1bc774: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bc774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bc778: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bc778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc77c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1bc77cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1bc780: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1bc780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc784: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1BC784u;
    SET_GPR_U32(ctx, 31, 0x1BC78Cu);
    ctx->pc = 0x1BC788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC784u;
    // 0x1bc788: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1BC784u, 0x1BC78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC78Cu;
label_1bc78c:
    // 0x1bc78c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bc78cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bc790: 0x3c054d41  lui         $a1, 0x4D41
    ctx->pc = 0x1bc790u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19777 << 16));
    // 0x1bc794: 0xa7a30020  sh          $v1, 0x20($sp)
    ctx->pc = 0x1bc794u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 3));
    // 0x1bc798: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bc798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc79c: 0x34a54554  ori         $a1, $a1, 0x4554
    ctx->pc = 0x1bc79cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    // 0x1bc7a0: 0x27a601d0  addiu       $a2, $sp, 0x1D0
    ctx->pc = 0x1bc7a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x1bc7a4: 0xc18f208  jal         func_63C820
    ctx->pc = 0x1BC7A4u;
    SET_GPR_U32(ctx, 31, 0x1BC7ACu);
    ctx->pc = 0x1BC7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC7A4u;
    // 0x1bc7a8: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63C820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63C820u, 0x1BC7A4u, 0x1BC7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC7ACu;
label_1bc7ac:
    // 0x1bc7ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc7acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc7b0: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1BC7B0u;
    {
        const bool branch_taken_0x1bc7b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC7B0u;
        // 0x1bc7b4: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc7b0) {
            ctx->pc = 0x1BC7DCu;
            goto label_1bc7dc;
        }
    }
    ctx->pc = 0x1BC7B8u;
    // 0x1bc7b8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bc7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bc7bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bc7bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc7c0: 0x24a59c30  addiu       $a1, $a1, -0x63D0
    ctx->pc = 0x1bc7c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941744));
    // 0x1bc7c4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1bc7c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc7c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BC7C8u;
    SET_GPR_U32(ctx, 31, 0x1BC7D0u);
    ctx->pc = 0x1BC7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC7C8u;
    // 0x1bc7cc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BC7C8u, 0x1BC7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC7D0u;
label_1bc7d0:
    // 0x1bc7d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc7d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc7d4: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BC7D4u;
    {
        const bool branch_taken_0x1bc7d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC7D4u;
        // 0x1bc7d8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc7d4) {
            ctx->pc = 0x1BC7F4u;
            goto label_1bc7f4;
        }
    }
    ctx->pc = 0x1BC7DCu;
label_1bc7dc:
    // 0x1bc7dc: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BC7DCu;
    {
        const bool branch_taken_0x1bc7dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BC7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC7DCu;
        // 0x1bc7e0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc7dc) {
            ctx->pc = 0x1BC7F4u;
            goto label_1bc7f4;
        }
    }
    ctx->pc = 0x1BC7E4u;
    // 0x1bc7e4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BC7E4u;
    {
        const bool branch_taken_0x1bc7e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BC7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC7E4u;
        // 0x1bc7e8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc7e4) {
            ctx->pc = 0x1BC7F4u;
            goto label_1bc7f4;
        }
    }
    ctx->pc = 0x1BC7ECu;
    // 0x1bc7ec: 0x160200eb  bne         $s0, $v0, . + 4 + (0xEB << 2)
    ctx->pc = 0x1BC7ECu;
    {
        const bool branch_taken_0x1bc7ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BC7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC7ECu;
        // 0x1bc7f0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc7ec) {
            ctx->pc = 0x1BCB9Cu;
            goto label_1bcb9c;
        }
    }
    ctx->pc = 0x1BC7F4u;
label_1bc7f4:
    // 0x1bc7f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bc7f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc7f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1bc7f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc7fc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1bc7fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bc800: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x1bc800u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1bc804: 0xc077266  jal         func_1DC998
    ctx->pc = 0x1BC804u;
    SET_GPR_U32(ctx, 31, 0x1BC80Cu);
    ctx->pc = 0x1BC808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC804u;
    // 0x1bc808: 0x240800ff  addiu       $t0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC998u, 0x1BC804u, 0x1BC80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC80Cu;
label_1bc80c:
    // 0x1bc80c: 0xc076f9e  jal         func_1DBE78
    ctx->pc = 0x1BC80Cu;
    SET_GPR_U32(ctx, 31, 0x1BC814u);
    ctx->pc = 0x1BC810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC80Cu;
    // 0x1bc810: 0xafa201f0  sw          $v0, 0x1F0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBE78u, 0x1BC80Cu, 0x1BC814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC814u;
label_1bc814:
    // 0x1bc814: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc814u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc818: 0x160000dd  bnez        $s0, . + 4 + (0xDD << 2)
    ctx->pc = 0x1BC818u;
    {
        const bool branch_taken_0x1bc818 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC818u;
        // 0x1bc81c: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc818) {
            ctx->pc = 0x1BCB90u;
            goto label_1bcb90;
        }
    }
    ctx->pc = 0x1BC820u;
    // 0x1bc820: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x1bc820u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x1bc824: 0x2610ae90  addiu       $s0, $s0, -0x5170
    ctx->pc = 0x1bc824u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946448));
    // 0x1bc828: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bc828u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc82c: 0xa7a20022  sh          $v0, 0x22($sp)
    ctx->pc = 0x1bc82cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 34), (uint16_t)GPR_U32(ctx, 2));
    // 0x1bc830: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1bc830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc834: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1bc834u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1bc838: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1BC838u;
    SET_GPR_U32(ctx, 31, 0x1BC840u);
    ctx->pc = 0x1BC83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC838u;
    // 0x1bc83c: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1BC838u, 0x1BC840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC840u;
label_1bc840:
    // 0x1bc840: 0x97a40022  lhu         $a0, 0x22($sp)
    ctx->pc = 0x1bc840u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 34)));
    // 0x1bc844: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1bc844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc848: 0xafa201e8  sw          $v0, 0x1E8($sp)
    ctx->pc = 0x1bc848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 2));
    // 0x1bc84c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bc84cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc850: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1BC850u;
    SET_GPR_U32(ctx, 31, 0x1BC858u);
    ctx->pc = 0x1BC854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC850u;
    // 0x1bc854: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1BC850u, 0x1BC858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC858u;
label_1bc858:
    // 0x1bc858: 0x97a50022  lhu         $a1, 0x22($sp)
    ctx->pc = 0x1bc858u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 34)));
    // 0x1bc85c: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x1bc85cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1bc860: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1bc860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1bc864: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1bc864u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bc868: 0xafa201ec  sw          $v0, 0x1EC($sp)
    ctx->pc = 0x1bc868u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 2));
    // 0x1bc86c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1BC86Cu;
    SET_GPR_U32(ctx, 31, 0x1BC874u);
    ctx->pc = 0x1BC870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC86Cu;
    // 0x1bc870: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1BC86Cu, 0x1BC874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC874u;
label_1bc874:
    // 0x1bc874: 0x97a50022  lhu         $a1, 0x22($sp)
    ctx->pc = 0x1bc874u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 34)));
    // 0x1bc878: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x1bc878u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1bc87c: 0x8fa401ec  lw          $a0, 0x1EC($sp)
    ctx->pc = 0x1bc87cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x1bc880: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1bc880u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bc884: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1BC884u;
    SET_GPR_U32(ctx, 31, 0x1BC88Cu);
    ctx->pc = 0x1BC888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC884u;
    // 0x1bc888: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1BC884u, 0x1BC88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC88Cu;
label_1bc88c:
    // 0x1bc88c: 0x27b10022  addiu       $s1, $sp, 0x22
    ctx->pc = 0x1bc88cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
    // 0x1bc890: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x1bc890u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x1bc894: 0x8fa601e8  lw          $a2, 0x1E8($sp)
    ctx->pc = 0x1bc894u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1bc898: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bc898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc89c: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x1bc89cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x1bc8a0: 0xc18e5c6  jal         func_639718
    ctx->pc = 0x1BC8A0u;
    SET_GPR_U32(ctx, 31, 0x1BC8A8u);
    ctx->pc = 0x1BC8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC8A0u;
    // 0x1bc8a4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639718u, 0x1BC8A0u, 0x1BC8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC8A8u;
label_1bc8a8:
    // 0x1bc8a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc8a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc8ac: 0x160000b4  bnez        $s0, . + 4 + (0xB4 << 2)
    ctx->pc = 0x1BC8ACu;
    {
        const bool branch_taken_0x1bc8ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC8ACu;
        // 0x1bc8b0: 0x3c055941  lui         $a1, 0x5941 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc8ac) {
            ctx->pc = 0x1BCB80u;
            goto label_1bcb80;
        }
    }
    ctx->pc = 0x1BC8B4u;
    // 0x1bc8b4: 0x8fa801ec  lw          $t0, 0x1EC($sp)
    ctx->pc = 0x1bc8b4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x1bc8b8: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x1bc8b8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc8bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bc8bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc8c0: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x1bc8c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x1bc8c4: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x1bc8c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1bc8c8: 0xc067d2a  jal         func_19F4A8
    ctx->pc = 0x1BC8C8u;
    SET_GPR_U32(ctx, 31, 0x1BC8D0u);
    ctx->pc = 0x1BC8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC8C8u;
    // 0x1bc8cc: 0x3407ff79  ori         $a3, $zero, 0xFF79 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65401);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F4A8u, 0x1BC8C8u, 0x1BC8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC8D0u;
label_1bc8d0:
    // 0x1bc8d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc8d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc8d4: 0x160000aa  bnez        $s0, . + 4 + (0xAA << 2)
    ctx->pc = 0x1BC8D4u;
    {
        const bool branch_taken_0x1bc8d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC8D4u;
        // 0x1bc8d8: 0x97a20022  lhu         $v0, 0x22($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 34)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc8d4) {
            ctx->pc = 0x1BCB80u;
            goto label_1bcb80;
        }
    }
    ctx->pc = 0x1BC8DCu;
    // 0x1bc8dc: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x1bc8dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1bc8e0: 0x1040009f  beqz        $v0, . + 4 + (0x9F << 2)
    ctx->pc = 0x1BC8E0u;
    {
        const bool branch_taken_0x1bc8e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC8E0u;
        // 0x1bc8e4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc8e0) {
            ctx->pc = 0x1BCB60u;
            goto label_1bcb60;
        }
    }
    ctx->pc = 0x1BC8E8u;
    // 0x1bc8e8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1bc8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1bc8ec: 0x27b70030  addiu       $s7, $sp, 0x30
    ctx->pc = 0x1bc8ecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1bc8f0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bc8f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bc8f4: 0xafa201f4  sw          $v0, 0x1F4($sp)
    ctx->pc = 0x1bc8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 2));
    // 0x1bc8f8: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1bc8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1bc8fc: 0x0  nop
    ctx->pc = 0x1bc8fcu;
    // NOP
label_1bc900:
    // 0x1bc900: 0x3c030012  lui         $v1, 0x12
    ctx->pc = 0x1bc900u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18 << 16));
    // 0x1bc904: 0xafa201d4  sw          $v0, 0x1D4($sp)
    ctx->pc = 0x1bc904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 2));
    // 0x1bc908: 0x2465f6a8  addiu       $a1, $v1, -0x958
    ctx->pc = 0x1bc908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964904));
    // 0x1bc90c: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x1bc90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1bc910: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1bc910u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc914: 0x27a701d4  addiu       $a3, $sp, 0x1D4
    ctx->pc = 0x1bc914u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 468));
    // 0x1bc918: 0xa7b30004  sh          $s3, 0x4($sp)
    ctx->pc = 0x1bc918u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 19));
    // 0x1bc91c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bc91cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc920: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BC920u;
    SET_GPR_U32(ctx, 31, 0x1BC928u);
    ctx->pc = 0x1BC924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC920u;
    // 0x1bc924: 0xafa201f8  sw          $v0, 0x1F8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BC920u, 0x1BC928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC928u;
label_1bc928:
    // 0x1bc928: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc928u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc92c: 0xc0771f4  jal         func_1DC7D0
    ctx->pc = 0x1BC92Cu;
    SET_GPR_U32(ctx, 31, 0x1BC934u);
    ctx->pc = 0x1BC930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC92Cu;
    // 0x1bc930: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC7D0u, 0x1BC92Cu, 0x1BC934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC934u;
label_1bc934:
    // 0x1bc934: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1bc934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1bc938: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x1bc938u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1bc93c: 0xa3a00190  sb          $zero, 0x190($sp)
    ctx->pc = 0x1bc93cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 400), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bc940: 0x27a60190  addiu       $a2, $sp, 0x190
    ctx->pc = 0x1bc940u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x1bc944: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x1bc944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bc948: 0xa3a001b0  sb          $zero, 0x1B0($sp)
    ctx->pc = 0x1bc948u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 432), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bc94c: 0x8fa401ec  lw          $a0, 0x1EC($sp)
    ctx->pc = 0x1bc94cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x1bc950: 0x27a701b0  addiu       $a3, $sp, 0x1B0
    ctx->pc = 0x1bc950u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x1bc954: 0x8fa501d4  lw          $a1, 0x1D4($sp)
    ctx->pc = 0x1bc954u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x1bc958: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1bc958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1bc95c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1bc95cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1bc960: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x1bc960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x1bc964: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1bc964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bc968: 0xafa50044  sw          $a1, 0x44($sp)
    ctx->pc = 0x1bc968u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 5));
    // 0x1bc96c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x1bc96cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x1bc970: 0xafa6003c  sw          $a2, 0x3C($sp)
    ctx->pc = 0x1bc970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 6));
    // 0x1bc974: 0x16000074  bnez        $s0, . + 4 + (0x74 << 2)
    ctx->pc = 0x1BC974u;
    {
        const bool branch_taken_0x1bc974 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC974u;
        // 0x1bc978: 0xafa70040  sw          $a3, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc974) {
            ctx->pc = 0x1BCB48u;
            goto label_1bcb48;
        }
    }
    ctx->pc = 0x1BC97Cu;
    // 0x1bc97c: 0x8fa401f0  lw          $a0, 0x1F0($sp)
    ctx->pc = 0x1bc97cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1bc980: 0xc0772aa  jal         func_1DCAA8
    ctx->pc = 0x1BC980u;
    SET_GPR_U32(ctx, 31, 0x1BC988u);
    ctx->pc = 0x1BC984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC980u;
    // 0x1bc984: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCAA8u, 0x1BC980u, 0x1BC988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC988u;
label_1bc988:
    // 0x1bc988: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc988u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc98c: 0x1600006f  bnez        $s0, . + 4 + (0x6F << 2)
    ctx->pc = 0x1BC98Cu;
    {
        const bool branch_taken_0x1bc98c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC98Cu;
        // 0x1bc990: 0x8fa301f8  lw          $v1, 0x1F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc98c) {
            ctx->pc = 0x1BCB4Cu;
            goto label_1bcb4c;
        }
    }
    ctx->pc = 0x1BC994u;
    // 0x1bc994: 0xc077502  jal         func_1DD408
    ctx->pc = 0x1BC994u;
    SET_GPR_U32(ctx, 31, 0x1BC99Cu);
    ctx->pc = 0x1BC998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC994u;
    // 0x1bc998: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD408u, 0x1BC994u, 0x1BC99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC99Cu;
label_1bc99c:
    // 0x1bc99c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc99cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc9a0: 0x1600006a  bnez        $s0, . + 4 + (0x6A << 2)
    ctx->pc = 0x1BC9A0u;
    {
        const bool branch_taken_0x1bc9a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC9A0u;
        // 0x1bc9a4: 0x8fa301f8  lw          $v1, 0x1F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc9a0) {
            ctx->pc = 0x1BCB4Cu;
            goto label_1bcb4c;
        }
    }
    ctx->pc = 0x1BC9A8u;
    // 0x1bc9a8: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x1bc9a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x1bc9ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bc9acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc9b0: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x1bc9b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x1bc9b4: 0xc077504  jal         func_1DD410
    ctx->pc = 0x1BC9B4u;
    SET_GPR_U32(ctx, 31, 0x1BC9BCu);
    ctx->pc = 0x1BC9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC9B4u;
    // 0x1bc9b8: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD410u, 0x1BC9B4u, 0x1BC9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC9BCu;
label_1bc9bc:
    // 0x1bc9bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc9bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc9c0: 0x16000062  bnez        $s0, . + 4 + (0x62 << 2)
    ctx->pc = 0x1BC9C0u;
    {
        const bool branch_taken_0x1bc9c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC9C0u;
        // 0x1bc9c4: 0x8fa301f8  lw          $v1, 0x1F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc9c0) {
            ctx->pc = 0x1BCB4Cu;
            goto label_1bcb4c;
        }
    }
    ctx->pc = 0x1BC9C8u;
    // 0x1bc9c8: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x1bc9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x1bc9cc: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x1bc9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x1bc9d0: 0x8c623818  lw          $v0, 0x3818($v1)
    ctx->pc = 0x1bc9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x883818u));
    // 0x1bc9d4: 0x24723818  addiu       $s2, $v1, 0x3818
    ctx->pc = 0x1bc9d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 14360));
    // 0x1bc9d8: 0x1044001d  beq         $v0, $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1BC9D8u;
    {
        const bool branch_taken_0x1bc9d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x1BC9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC9D8u;
        // 0x1bc9dc: 0x3c160088  lui         $s6, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc9d8) {
            ctx->pc = 0x1BCA50u;
            goto label_1bca50;
        }
    }
    ctx->pc = 0x1BC9E0u;
    // 0x1bc9e0: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x1bc9e0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x1bc9e4: 0x3c150012  lui         $s5, 0x12
    ctx->pc = 0x1bc9e4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
    // 0x1bc9e8: 0x3c140011  lui         $s4, 0x11
    ctx->pc = 0x1bc9e8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)17 << 16));
    // 0x1bc9ec: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x1bc9ecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x1bc9f0: 0xafa001d8  sw          $zero, 0x1D8($sp)
    ctx->pc = 0x1bc9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 0));
    // 0x1bc9f4: 0x0  nop
    ctx->pc = 0x1bc9f4u;
    // NOP
label_1bc9f8:
    // 0x1bc9f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bc9f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc9fc: 0xa7b30004  sh          $s3, 0x4($sp)
    ctx->pc = 0x1bc9fcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 19));
    // 0x1bca00: 0x26a5f6c8  addiu       $a1, $s5, -0x938
    ctx->pc = 0x1bca00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294964936));
    // 0x1bca04: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1bca04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bca08: 0x27a801d8  addiu       $t0, $sp, 0x1D8
    ctx->pc = 0x1bca08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 472));
    // 0x1bca0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BCA0Cu;
    SET_GPR_U32(ctx, 31, 0x1BCA14u);
    ctx->pc = 0x1BCA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCA0Cu;
    // 0x1bca10: 0x8e470000  lw          $a3, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BCA0Cu, 0x1BCA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCA14u;
label_1bca14:
    // 0x1bca14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bca14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bca18: 0x5600000d  bnel        $s0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1BCA18u;
    {
        const bool branch_taken_0x1bca18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bca18) {
            ctx->pc = 0x1BCA1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BCA18u;
            // 0x1bca1c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BCA50u;
            goto label_1bca50;
        }
    }
    ctx->pc = 0x1BCA20u;
    // 0x1bca20: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x1bca20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1bca24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bca24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bca28: 0x8fa701d8  lw          $a3, 0x1D8($sp)
    ctx->pc = 0x1bca28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
    // 0x1bca2c: 0x268563c8  addiu       $a1, $s4, 0x63C8
    ctx->pc = 0x1bca2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 25544));
    // 0x1bca30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BCA30u;
    SET_GPR_U32(ctx, 31, 0x1BCA38u);
    ctx->pc = 0x1BCA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCA30u;
    // 0x1bca34: 0x8fa80030  lw          $t0, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BCA30u, 0x1BCA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCA38u;
label_1bca38:
    // 0x1bca38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bca38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bca3c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BCA3Cu;
    {
        const bool branch_taken_0x1bca3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BCA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCA3Cu;
        // 0x1bca40: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bca3c) {
            ctx->pc = 0x1BCA50u;
            goto label_1bca50;
        }
    }
    ctx->pc = 0x1BCA44u;
    // 0x1bca44: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1bca44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1bca48: 0x5451ffeb  bnel        $v0, $s1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1BCA48u;
    {
        const bool branch_taken_0x1bca48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x1bca48) {
            ctx->pc = 0x1BCA4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BCA48u;
            // 0x1bca4c: 0xafa001d8  sw          $zero, 0x1D8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BC9F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bc9f8;
        }
    }
    ctx->pc = 0x1BCA50u;
label_1bca50:
    // 0x1bca50: 0x1600003d  bnez        $s0, . + 4 + (0x3D << 2)
    ctx->pc = 0x1BCA50u;
    {
        const bool branch_taken_0x1bca50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BCA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCA50u;
        // 0x1bca54: 0x26d23850  addiu       $s2, $s6, 0x3850 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 14416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bca50) {
            ctx->pc = 0x1BCB48u;
            goto label_1bcb48;
        }
    }
    ctx->pc = 0x1BCA58u;
    // 0x1bca58: 0x8ec23850  lw          $v0, 0x3850($s6)
    ctx->pc = 0x1bca58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 14416)));
    // 0x1bca5c: 0x8fa301f4  lw          $v1, 0x1F4($sp)
    ctx->pc = 0x1bca5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x1bca60: 0x10430030  beq         $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x1BCA60u;
    {
        const bool branch_taken_0x1bca60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bca60) {
            ctx->pc = 0x1BCB24u;
            goto label_1bcb24;
        }
    }
    ctx->pc = 0x1BCA68u;
    // 0x1bca68: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x1bca68u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x1bca6c: 0x3c1e0012  lui         $fp, 0x12
    ctx->pc = 0x1bca6cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)18 << 16));
    // 0x1bca70: 0x24160063  addiu       $s6, $zero, 0x63
    ctx->pc = 0x1bca70u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1bca74: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x1bca74u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bca78: 0x3c140011  lui         $s4, 0x11
    ctx->pc = 0x1bca78u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)17 << 16));
    // 0x1bca7c: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x1bca7cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x1bca80: 0xafa001dc  sw          $zero, 0x1DC($sp)
    ctx->pc = 0x1bca80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 476), GPR_U32(ctx, 0));
    // 0x1bca84: 0x0  nop
    ctx->pc = 0x1bca84u;
    // NOP
label_1bca88:
    // 0x1bca88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bca88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bca8c: 0xa7b30004  sh          $s3, 0x4($sp)
    ctx->pc = 0x1bca8cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 19));
    // 0x1bca90: 0x27c5f6c8  addiu       $a1, $fp, -0x938
    ctx->pc = 0x1bca90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294964936));
    // 0x1bca94: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1bca94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bca98: 0x27a801dc  addiu       $t0, $sp, 0x1DC
    ctx->pc = 0x1bca98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 476));
    // 0x1bca9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BCA9Cu;
    SET_GPR_U32(ctx, 31, 0x1BCAA4u);
    ctx->pc = 0x1BCAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCA9Cu;
    // 0x1bcaa0: 0x8e470000  lw          $a3, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BCA9Cu, 0x1BCAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCAA4u;
label_1bcaa4:
    // 0x1bcaa4: 0x8fa301dc  lw          $v1, 0x1DC($sp)
    ctx->pc = 0x1bcaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1bcaa8: 0x18600010  blez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1BCAA8u;
    {
        const bool branch_taken_0x1bcaa8 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x1BCAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCAA8u;
        // 0x1bcaac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcaa8) {
            ctx->pc = 0x1BCAECu;
            goto label_1bcaec;
        }
    }
    ctx->pc = 0x1BCAB0u;
    // 0x1bcab0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bcab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcab4: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1BCAB4u;
    SET_GPR_U32(ctx, 31, 0x1BCABCu);
    ctx->pc = 0x1BCAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCAB4u;
    // 0x1bcab8: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1BCAB4u, 0x1BCABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCABCu;
label_1bcabc:
    // 0x1bcabc: 0x8fa301dc  lw          $v1, 0x1DC($sp)
    ctx->pc = 0x1bcabcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1bcac0: 0x2444fffb  addiu       $a0, $v0, -0x5
    ctx->pc = 0x1bcac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x1bcac4: 0x28620064  slti        $v0, $v1, 0x64
    ctx->pc = 0x1bcac4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1bcac8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BCAC8u;
    {
        const bool branch_taken_0x1bcac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCAC8u;
        // 0x1bcacc: 0x641021  addu        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcac8) {
            ctx->pc = 0x1BCAD8u;
            goto label_1bcad8;
        }
    }
    ctx->pc = 0x1BCAD0u;
    // 0x1bcad0: 0x28430064  slti        $v1, $v0, 0x64
    ctx->pc = 0x1bcad0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1bcad4: 0x2c3100a  movz        $v0, $s6, $v1
    ctx->pc = 0x1bcad4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 22));
label_1bcad8:
    // 0x1bcad8: 0xafa201dc  sw          $v0, 0x1DC($sp)
    ctx->pc = 0x1bcad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 476), GPR_U32(ctx, 2));
    // 0x1bcadc: 0x8fa201dc  lw          $v0, 0x1DC($sp)
    ctx->pc = 0x1bcadcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1bcae0: 0x2a2182a  slt         $v1, $s5, $v0
    ctx->pc = 0x1bcae0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bcae4: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x1bcae4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x1bcae8: 0xafa201dc  sw          $v0, 0x1DC($sp)
    ctx->pc = 0x1bcae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 476), GPR_U32(ctx, 2));
label_1bcaec:
    // 0x1bcaec: 0x56000016  bnel        $s0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x1BCAECu;
    {
        const bool branch_taken_0x1bcaec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bcaec) {
            ctx->pc = 0x1BCAF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BCAECu;
            // 0x1bcaf0: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BCB48u;
            goto label_1bcb48;
        }
    }
    ctx->pc = 0x1BCAF4u;
    // 0x1bcaf4: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x1bcaf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1bcaf8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bcaf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcafc: 0x8fa701dc  lw          $a3, 0x1DC($sp)
    ctx->pc = 0x1bcafcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1bcb00: 0x268563c8  addiu       $a1, $s4, 0x63C8
    ctx->pc = 0x1bcb00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 25544));
    // 0x1bcb04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BCB04u;
    SET_GPR_U32(ctx, 31, 0x1BCB0Cu);
    ctx->pc = 0x1BCB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCB04u;
    // 0x1bcb08: 0x8fa80030  lw          $t0, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BCB04u, 0x1BCB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCB0Cu;
label_1bcb0c:
    // 0x1bcb0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bcb0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcb10: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1BCB10u;
    {
        const bool branch_taken_0x1bcb10 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BCB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCB10u;
        // 0x1bcb14: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcb10) {
            ctx->pc = 0x1BCB48u;
            goto label_1bcb48;
        }
    }
    ctx->pc = 0x1BCB18u;
    // 0x1bcb18: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1bcb18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1bcb1c: 0x5451ffda  bnel        $v0, $s1, . + 4 + (-0x26 << 2)
    ctx->pc = 0x1BCB1Cu;
    {
        const bool branch_taken_0x1bcb1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x1bcb1c) {
            ctx->pc = 0x1BCB20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BCB1Cu;
            // 0x1bcb20: 0xafa001dc  sw          $zero, 0x1DC($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 476), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BCA88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bca88;
        }
    }
    ctx->pc = 0x1BCB24u;
label_1bcb24:
    // 0x1bcb24: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BCB24u;
    {
        const bool branch_taken_0x1bcb24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BCB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCB24u;
        // 0x1bcb28: 0x8fa301f8  lw          $v1, 0x1F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcb24) {
            ctx->pc = 0x1BCB4Cu;
            goto label_1bcb4c;
        }
    }
    ctx->pc = 0x1BCB2Cu;
    // 0x1bcb2c: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1bcb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1bcb30: 0x8fa601d0  lw          $a2, 0x1D0($sp)
    ctx->pc = 0x1bcb30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x1bcb34: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x1bcb34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bcb38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bcb38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcb3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BCB3Cu;
    SET_GPR_U32(ctx, 31, 0x1BCB44u);
    ctx->pc = 0x1BCB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCB3Cu;
    // 0x1bcb40: 0x2445f6e0  addiu       $a1, $v0, -0x920 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BCB3Cu, 0x1BCB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCB44u;
label_1bcb44:
    // 0x1bcb44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bcb44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bcb48:
    // 0x1bcb48: 0x8fa301f8  lw          $v1, 0x1F8($sp)
    ctx->pc = 0x1bcb48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
label_1bcb4c:
    // 0x1bcb4c: 0x97a20022  lhu         $v0, 0x22($sp)
    ctx->pc = 0x1bcb4cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 34)));
    // 0x1bcb50: 0x3073ffff  andi        $s3, $v1, 0xFFFF
    ctx->pc = 0x1bcb50u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1bcb54: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x1bcb54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1bcb58: 0x1440ff69  bnez        $v0, . + 4 + (-0x97 << 2)
    ctx->pc = 0x1BCB58u;
    {
        const bool branch_taken_0x1bcb58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BCB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCB58u;
        // 0x1bcb5c: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcb58) {
            ctx->pc = 0x1BC900u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bc900;
        }
    }
    ctx->pc = 0x1BCB60u;
label_1bcb60:
    // 0x1bcb60: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BCB60u;
    {
        const bool branch_taken_0x1bcb60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bcb60) {
            ctx->pc = 0x1BCB78u;
            goto label_1bcb78;
        }
    }
    ctx->pc = 0x1BCB68u;
    // 0x1bcb68: 0xc0771a8  jal         func_1DC6A0
    ctx->pc = 0x1BCB68u;
    SET_GPR_U32(ctx, 31, 0x1BCB70u);
    ctx->pc = 0x1DC6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC6A0u, 0x1BCB68u, 0x1BCB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCB70u;
label_1bcb70:
    // 0x1bcb70: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1BCB70u;
    {
        const bool branch_taken_0x1bcb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCB70u;
        // 0x1bcb74: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcb70) {
            ctx->pc = 0x1BCB80u;
            goto label_1bcb80;
        }
    }
    ctx->pc = 0x1BCB78u;
label_1bcb78:
    // 0x1bcb78: 0xc0771a8  jal         func_1DC6A0
    ctx->pc = 0x1BCB78u;
    SET_GPR_U32(ctx, 31, 0x1BCB80u);
    ctx->pc = 0x1DC6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC6A0u, 0x1BCB78u, 0x1BCB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCB80u;
label_1bcb80:
    // 0x1bcb80: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1BCB80u;
    SET_GPR_U32(ctx, 31, 0x1BCB88u);
    ctx->pc = 0x1BCB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCB80u;
    // 0x1bcb84: 0x8fa401e8  lw          $a0, 0x1E8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1BCB80u, 0x1BCB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCB88u;
label_1bcb88:
    // 0x1bcb88: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1BCB88u;
    SET_GPR_U32(ctx, 31, 0x1BCB90u);
    ctx->pc = 0x1BCB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCB88u;
    // 0x1bcb8c: 0x8fa401ec  lw          $a0, 0x1EC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1BCB88u, 0x1BCB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCB90u;
label_1bcb90:
    // 0x1bcb90: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x1BCB90u;
    SET_GPR_U32(ctx, 31, 0x1BCB98u);
    ctx->pc = 0x1BCB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCB90u;
    // 0x1bcb94: 0x8fa401f0  lw          $a0, 0x1F0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x1BCB90u, 0x1BCB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCB98u;
label_1bcb98:
    // 0x1bcb98: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1bcb98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1bcb9c:
    // 0x1bcb9c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BCB9Cu;
    {
        const bool branch_taken_0x1bcb9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bcb9c) {
            ctx->pc = 0x1BCBC4u;
            goto label_1bcbc4;
        }
    }
    ctx->pc = 0x1BCBA4u;
    // 0x1bcba4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BCBA4u;
    {
        const bool branch_taken_0x1bcba4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bcba4) {
            ctx->pc = 0x1BCBBCu;
            goto label_1bcbbc;
        }
    }
    ctx->pc = 0x1BCBACu;
    // 0x1bcbac: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1BCBACu;
    SET_GPR_U32(ctx, 31, 0x1BCBB4u);
    ctx->pc = 0x1BCBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCBACu;
    // 0x1bcbb0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1BCBACu, 0x1BCBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCBB4u;
label_1bcbb4:
    // 0x1bcbb4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1BCBB4u;
    {
        const bool branch_taken_0x1bcbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCBB4u;
        // 0x1bcbb8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcbb4) {
            ctx->pc = 0x1BCBC4u;
            goto label_1bcbc4;
        }
    }
    ctx->pc = 0x1BCBBCu;
label_1bcbbc:
    // 0x1bcbbc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1BCBBCu;
    SET_GPR_U32(ctx, 31, 0x1BCBC4u);
    ctx->pc = 0x1BCBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCBBCu;
    // 0x1bcbc0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1BCBBCu, 0x1BCBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCBC4u;
label_1bcbc4:
    // 0x1bcbc4: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1BCBC4u;
    {
        const bool branch_taken_0x1bcbc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BCBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCBC4u;
        // 0x1bcbc8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcbc4) {
            ctx->pc = 0x1BCC0Cu;
            goto label_1bcc0c;
        }
    }
    ctx->pc = 0x1BCBCCu;
    // 0x1bcbcc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bcbccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bcbd0: 0x8fa701d0  lw          $a3, 0x1D0($sp)
    ctx->pc = 0x1bcbd0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x1bcbd4: 0x24a59c30  addiu       $a1, $a1, -0x63D0
    ctx->pc = 0x1bcbd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941744));
    // 0x1bcbd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bcbd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcbdc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BCBDCu;
    SET_GPR_U32(ctx, 31, 0x1BCBE4u);
    ctx->pc = 0x1BCBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCBDCu;
    // 0x1bcbe0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BCBDCu, 0x1BCBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCBE4u;
label_1bcbe4:
    // 0x1bcbe4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bcbe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcbe8: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BCBE8u;
    {
        const bool branch_taken_0x1bcbe8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BCBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCBE8u;
        // 0x1bcbec: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcbe8) {
            ctx->pc = 0x1BCC0Cu;
            goto label_1bcc0c;
        }
    }
    ctx->pc = 0x1BCBF0u;
    // 0x1bcbf0: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x1bcbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x1bcbf4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1bcbf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcbf8: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x1bcbf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x1bcbfc: 0xc18e2b4  jal         func_638AD0
    ctx->pc = 0x1BCBFCu;
    SET_GPR_U32(ctx, 31, 0x1BCC04u);
    ctx->pc = 0x1BCC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCBFCu;
    // 0x1bcc00: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x638AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x638AD0u, 0x1BCBFCu, 0x1BCC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCC04u;
label_1bcc04:
    // 0x1bcc04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bcc04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcc08: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1bcc08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1bcc0c:
    // 0x1bcc0c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BCC0Cu;
    {
        const bool branch_taken_0x1bcc0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bcc0c) {
            ctx->pc = 0x1BCC34u;
            goto label_1bcc34;
        }
    }
    ctx->pc = 0x1BCC14u;
    // 0x1bcc14: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BCC14u;
    {
        const bool branch_taken_0x1bcc14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bcc14) {
            ctx->pc = 0x1BCC2Cu;
            goto label_1bcc2c;
        }
    }
    ctx->pc = 0x1BCC1Cu;
    // 0x1bcc1c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1BCC1Cu;
    SET_GPR_U32(ctx, 31, 0x1BCC24u);
    ctx->pc = 0x1BCC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCC1Cu;
    // 0x1bcc20: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1BCC1Cu, 0x1BCC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCC24u;
label_1bcc24:
    // 0x1bcc24: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1BCC24u;
    {
        const bool branch_taken_0x1bcc24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCC24u;
        // 0x1bcc28: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcc24) {
            ctx->pc = 0x1BCC34u;
            goto label_1bcc34;
        }
    }
    ctx->pc = 0x1BCC2Cu;
label_1bcc2c:
    // 0x1bcc2c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1BCC2Cu;
    SET_GPR_U32(ctx, 31, 0x1BCC34u);
    ctx->pc = 0x1BCC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCC2Cu;
    // 0x1bcc30: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1BCC2Cu, 0x1BCC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCC34u;
label_1bcc34:
    // 0x1bcc34: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1BCC34u;
    {
        const bool branch_taken_0x1bcc34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BCC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCC34u;
        // 0x1bcc38: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcc34) {
            ctx->pc = 0x1BCC88u;
            goto label_1bcc88;
        }
    }
    ctx->pc = 0x1BCC3Cu;
    // 0x1bcc3c: 0x24117fff  addiu       $s1, $zero, 0x7FFF
    ctx->pc = 0x1bcc3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1bcc40: 0x3c120012  lui         $s2, 0x12
    ctx->pc = 0x1bcc40u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)18 << 16));
    // 0x1bcc44: 0x8fa701d0  lw          $a3, 0x1D0($sp)
    ctx->pc = 0x1bcc44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
label_1bcc48:
    // 0x1bcc48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bcc48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcc4c: 0xafb101e0  sw          $s1, 0x1E0($sp)
    ctx->pc = 0x1bcc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 17));
    // 0x1bcc50: 0x2645f710  addiu       $a1, $s2, -0x8F0
    ctx->pc = 0x1bcc50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294965008));
    // 0x1bcc54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BCC54u;
    SET_GPR_U32(ctx, 31, 0x1BCC5Cu);
    ctx->pc = 0x1BCC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCC54u;
    // 0x1bcc58: 0x27a601e0  addiu       $a2, $sp, 0x1E0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BCC54u, 0x1BCC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCC5Cu;
label_1bcc5c:
    // 0x1bcc5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bcc5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcc60: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BCC60u;
    {
        const bool branch_taken_0x1bcc60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BCC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCC60u;
        // 0x1bcc64: 0x8fa501e0  lw          $a1, 0x1E0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcc60) {
            ctx->pc = 0x1BCC84u;
            goto label_1bcc84;
        }
    }
    ctx->pc = 0x1BCC68u;
    // 0x1bcc68: 0x10b10004  beq         $a1, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BCC68u;
    {
        const bool branch_taken_0x1bcc68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 17));
        ctx->pc = 0x1BCC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCC68u;
        // 0x1bcc6c: 0x8fa401e4  lw          $a0, 0x1E4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcc68) {
            ctx->pc = 0x1BCC7Cu;
            goto label_1bcc7c;
        }
    }
    ctx->pc = 0x1BCC70u;
    // 0x1bcc70: 0xc06a7a4  jal         func_1A9E90
    ctx->pc = 0x1BCC70u;
    SET_GPR_U32(ctx, 31, 0x1BCC78u);
    ctx->pc = 0x1BCC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BCC70u;
    // 0x1bcc74: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9E90u, 0x1BCC70u, 0x1BCC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BCC78u;
label_1bcc78:
    // 0x1bcc78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bcc78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bcc7c:
    // 0x1bcc7c: 0x1200fff2  beqz        $s0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1BCC7Cu;
    {
        const bool branch_taken_0x1bcc7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BCC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCC7Cu;
        // 0x1bcc80: 0x8fa701d0  lw          $a3, 0x1D0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcc7c) {
            ctx->pc = 0x1BCC48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bcc48;
        }
    }
    ctx->pc = 0x1BCC84u;
label_1bcc84:
    // 0x1bcc84: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1bcc84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1bcc88:
    // 0x1bcc88: 0x7bb10280  lq          $s1, 0x280($sp)
    ctx->pc = 0x1bcc88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x1bcc8c: 0x7bb00290  lq          $s0, 0x290($sp)
    ctx->pc = 0x1bcc8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x1bcc90: 0x7bb20270  lq          $s2, 0x270($sp)
    ctx->pc = 0x1bcc90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x1bcc94: 0x7bb30260  lq          $s3, 0x260($sp)
    ctx->pc = 0x1bcc94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x1bcc98: 0x7bb40250  lq          $s4, 0x250($sp)
    ctx->pc = 0x1bcc98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x1bcc9c: 0x7bb50240  lq          $s5, 0x240($sp)
    ctx->pc = 0x1bcc9cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x1bcca0: 0x7bb60230  lq          $s6, 0x230($sp)
    ctx->pc = 0x1bcca0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x1bcca4: 0x7bb70220  lq          $s7, 0x220($sp)
    ctx->pc = 0x1bcca4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1bcca8: 0x7bbe0210  lq          $fp, 0x210($sp)
    ctx->pc = 0x1bcca8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1bccac: 0xdfbf0200  ld          $ra, 0x200($sp)
    ctx->pc = 0x1bccacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1bccb0: 0x3e00008  jr          $ra
    ctx->pc = 0x1BCCB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BCCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCCB0u;
        // 0x1bccb4: 0x27bd02a0  addiu       $sp, $sp, 0x2A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BCCB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BCCB8u;
}
