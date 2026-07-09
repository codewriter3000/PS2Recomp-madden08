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

// Function: FUN_006370b0
// Address: 0x6370b0 - 0x6375a0
void FUN_006370b0_0x6370b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006370b0_0x6370b0");
#endif

    switch (ctx->pc) {
        case 0x637118u: goto label_637118;
        case 0x637158u: goto label_637158;
        case 0x6371bcu: goto label_6371bc;
        case 0x6371dcu: goto label_6371dc;
        case 0x63725cu: goto label_63725c;
        case 0x637288u: goto label_637288;
        case 0x6372d8u: goto label_6372d8;
        case 0x63731cu: goto label_63731c;
        case 0x637358u: goto label_637358;
        case 0x63749cu: goto label_63749c;
        case 0x6374b8u: goto label_6374b8;
        case 0x637500u: goto label_637500;
        case 0x637538u: goto label_637538;
        case 0x637558u: goto label_637558;
        default: break;
    }

    ctx->pc = 0x6370b0u;

    // 0x6370b0: 0x27bdfde0  addiu       $sp, $sp, -0x220
    ctx->pc = 0x6370b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966752));
    // 0x6370b4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6370b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6370b8: 0x7fb501c0  sq          $s5, 0x1C0($sp)
    ctx->pc = 0x6370b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 21));
    // 0x6370bc: 0x27a30140  addiu       $v1, $sp, 0x140
    ctx->pc = 0x6370bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x6370c0: 0xafa40144  sw          $a0, 0x144($sp)
    ctx->pc = 0x6370c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 4));
    // 0x6370c4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x6370c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6370c8: 0x7fb00210  sq          $s0, 0x210($sp)
    ctx->pc = 0x6370c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 16));
    // 0x6370cc: 0x7fb10200  sq          $s1, 0x200($sp)
    ctx->pc = 0x6370ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 17));
    // 0x6370d0: 0x7fb201f0  sq          $s2, 0x1F0($sp)
    ctx->pc = 0x6370d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 18));
    // 0x6370d4: 0x7fb301e0  sq          $s3, 0x1E0($sp)
    ctx->pc = 0x6370d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 19));
    // 0x6370d8: 0x7fb401d0  sq          $s4, 0x1D0($sp)
    ctx->pc = 0x6370d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 20));
    // 0x6370dc: 0x7fb601b0  sq          $s6, 0x1B0($sp)
    ctx->pc = 0x6370dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 22));
    // 0x6370e0: 0x7fb701a0  sq          $s7, 0x1A0($sp)
    ctx->pc = 0x6370e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 23));
    // 0x6370e4: 0x7fbe0190  sq          $fp, 0x190($sp)
    ctx->pc = 0x6370e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 30));
    // 0x6370e8: 0xffbf0180  sd          $ra, 0x180($sp)
    ctx->pc = 0x6370e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 31));
    // 0x6370ec: 0xafa60140  sw          $a2, 0x140($sp)
    ctx->pc = 0x6370ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 6));
    // 0x6370f0: 0xafa00148  sw          $zero, 0x148($sp)
    ctx->pc = 0x6370f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 0));
    // 0x6370f4: 0x10820064  beq         $a0, $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x6370F4u;
    {
        const bool branch_taken_0x6370f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6370F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6370F4u;
        // 0x6370f8: 0xafa3016c  sw          $v1, 0x16C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6370f4) {
            ctx->pc = 0x637288u;
            goto label_637288;
        }
    }
    ctx->pc = 0x6370FCu;
    // 0x6370fc: 0x3c074449  lui         $a3, 0x4449
    ctx->pc = 0x6370fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17481 << 16));
    // 0x637100: 0x3c04008c  lui         $a0, 0x8C
    ctx->pc = 0x637100u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)140 << 16));
    // 0x637104: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x637104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x637108: 0x24842e08  addiu       $a0, $a0, 0x2E08
    ctx->pc = 0x637108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11784));
    // 0x63710c: 0x3c17ffff  lui         $s7, 0xFFFF
    ctx->pc = 0x63710cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)65535 << 16));
    // 0x637110: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x637110u;
    SET_GPR_U32(ctx, 31, 0x637118u);
    ctx->pc = 0x637114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637110u;
    // 0x637114: 0xafa70150  sw          $a3, 0x150($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x637110u, 0x637118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637118u;
label_637118:
    // 0x637118: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x637118u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63711c: 0x8fa50150  lw          $a1, 0x150($sp)
    ctx->pc = 0x63711cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x637120: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x637120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x637124: 0x27a300b0  addiu       $v1, $sp, 0xB0
    ctx->pc = 0x637124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x637128: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x637128u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x63712c: 0x34a54754  ori         $a1, $a1, 0x4754
    ctx->pc = 0x63712cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
    // 0x637130: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x637130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x637134: 0xafa3014c  sw          $v1, 0x14C($sp)
    ctx->pc = 0x637134u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 3));
    // 0x637138: 0x27be00c0  addiu       $fp, $sp, 0xC0
    ctx->pc = 0x637138u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x63713c: 0xafa40170  sw          $a0, 0x170($sp)
    ctx->pc = 0x63713cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 4));
    // 0x637140: 0x27b60030  addiu       $s6, $sp, 0x30
    ctx->pc = 0x637140u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x637144: 0xafa50150  sw          $a1, 0x150($sp)
    ctx->pc = 0x637144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 5));
    // 0x637148: 0x36f7ffff  ori         $s7, $s7, 0xFFFF
    ctx->pc = 0x637148u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)65535);
    // 0x63714c: 0xafa20154  sw          $v0, 0x154($sp)
    ctx->pc = 0x63714cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 2));
    // 0x637150: 0x8fa70170  lw          $a3, 0x170($sp)
    ctx->pc = 0x637150u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x637154: 0x0  nop
    ctx->pc = 0x637154u;
    // NOP
label_637158:
    // 0x637158: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x637158u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x63715c: 0xe29821  addu        $s3, $a3, $v0
    ctx->pc = 0x63715cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x637160: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x637160u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x637164: 0x8fa20148  lw          $v0, 0x148($sp)
    ctx->pc = 0x637164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x637168: 0x14400041  bnez        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x637168u;
    {
        const bool branch_taken_0x637168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63716Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637168u;
        // 0x63716c: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637168) {
            ctx->pc = 0x637270u;
            goto label_637270;
        }
    }
    ctx->pc = 0x637170u;
    // 0x637170: 0x8fa3016c  lw          $v1, 0x16C($sp)
    ctx->pc = 0x637170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
    // 0x637174: 0x1410c2  srl         $v0, $s4, 3
    ctx->pc = 0x637174u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 20), 3));
    // 0x637178: 0x32840007  andi        $a0, $s4, 0x7
    ctx->pc = 0x637178u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)7);
    // 0x63717c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x63717cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x637180: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x637180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x637184: 0x852004  sllv        $a0, $a1, $a0
    ctx->pc = 0x637184u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 4) & 0x1F));
    // 0x637188: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x637188u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x63718c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x63718cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x637190: 0x14640037  bne         $v1, $a0, . + 4 + (0x37 << 2)
    ctx->pc = 0x637190u;
    {
        const bool branch_taken_0x637190 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x637194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637190u;
        // 0x637194: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637190) {
            ctx->pc = 0x637270u;
            goto label_637270;
        }
    }
    ctx->pc = 0x637198u;
    // 0x637198: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x637198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x63719c: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x63719cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6371a0: 0x2828818  mult        $s1, $s4, $v0
    ctx->pc = 0x6371a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x6371a4: 0x24729018  addiu       $s2, $v1, -0x6FE8
    ctx->pc = 0x6371a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938648));
    // 0x6371a8: 0x26420004  addiu       $v0, $s2, 0x4
    ctx->pc = 0x6371a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x6371ac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6371acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6371b0: 0x2228021  addu        $s0, $s1, $v0
    ctx->pc = 0x6371b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x6371b4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x6371B4u;
    SET_GPR_U32(ctx, 31, 0x6371BCu);
    ctx->pc = 0x6371B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6371B4u;
    // 0x6371b8: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x6371B4u, 0x6371BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6371BCu;
label_6371bc:
    // 0x6371bc: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x6371BCu;
    {
        const bool branch_taken_0x6371bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6371C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6371BCu;
        // 0x6371c0: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6371bc) {
            ctx->pc = 0x637270u;
            goto label_637270;
        }
    }
    ctx->pc = 0x6371C4u;
    // 0x6371c4: 0x26420014  addiu       $v0, $s2, 0x14
    ctx->pc = 0x6371c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x6371c8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x6371c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6371cc: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x6371ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x6371d0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6371d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6371d4: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x6371D4u;
    SET_GPR_U32(ctx, 31, 0x6371DCu);
    ctx->pc = 0x6371D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6371D4u;
    // 0x6371d8: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x6371D4u, 0x6371DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6371DCu;
label_6371dc:
    // 0x6371dc: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x6371dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6371e0: 0x14430023  bne         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x6371E0u;
    {
        const bool branch_taken_0x6371e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6371E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6371E0u;
        // 0x6371e4: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6371e0) {
            ctx->pc = 0x637270u;
            goto label_637270;
        }
    }
    ctx->pc = 0x6371E8u;
    // 0x6371e8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x6371e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6371ec: 0x3c034449  lui         $v1, 0x4449
    ctx->pc = 0x6371ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17481 << 16));
    // 0x6371f0: 0x34634754  ori         $v1, $v1, 0x4754
    ctx->pc = 0x6371f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18260);
    // 0x6371f4: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x6371f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6371f8: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x6371f8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6371fc: 0x8fa40150  lw          $a0, 0x150($sp)
    ctx->pc = 0x6371fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x637200: 0x5103c  dsll32      $v0, $a1, 0
    ctx->pc = 0x637200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 0));
    // 0x637204: 0x8fa7014c  lw          $a3, 0x14C($sp)
    ctx->pc = 0x637204u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x637208: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x637208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x63720c: 0xafa500b0  sw          $a1, 0xB0($sp)
    ctx->pc = 0x63720cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 5));
    // 0x637210: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x637210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x637214: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x637214u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
    // 0x637218: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x637218u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63721c: 0xafa000b8  sw          $zero, 0xB8($sp)
    ctx->pc = 0x63721cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 0));
    // 0x637220: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x637220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637224: 0xafb700c0  sw          $s7, 0xC0($sp)
    ctx->pc = 0x637224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 23));
    // 0x637228: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x637228u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63722c: 0xafd70004  sw          $s7, 0x4($fp)
    ctx->pc = 0x63722cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 23));
    // 0x637230: 0x8fa7014c  lw          $a3, 0x14C($sp)
    ctx->pc = 0x637230u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x637234: 0xafc30008  sw          $v1, 0x8($fp)
    ctx->pc = 0x637234u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 3));
    // 0x637238: 0x8fa30154  lw          $v1, 0x154($sp)
    ctx->pc = 0x637238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x63723c: 0xaec30020  sw          $v1, 0x20($s6)
    ctx->pc = 0x63723cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 32), GPR_U32(ctx, 3));
    // 0x637240: 0xffa20038  sd          $v0, 0x38($sp)
    ctx->pc = 0x637240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 2));
    // 0x637244: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x637244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x637248: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x637248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x63724c: 0xaec20010  sw          $v0, 0x10($s6)
    ctx->pc = 0x63724cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 16), GPR_U32(ctx, 2));
    // 0x637250: 0x8fa30144  lw          $v1, 0x144($sp)
    ctx->pc = 0x637250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x637254: 0xc1fe8da  jal         func_7FA368
    ctx->pc = 0x637254u;
    SET_GPR_U32(ctx, 31, 0x63725Cu);
    ctx->pc = 0x637258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637254u;
    // 0x637258: 0xafa30048  sw          $v1, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA368u, 0x637254u, 0x63725Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63725Cu;
label_63725c:
    // 0x63725c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63725Cu;
    {
        const bool branch_taken_0x63725c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x637260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63725Cu;
        // 0x637260: 0xafa20148  sw          $v0, 0x148($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63725c) {
            ctx->pc = 0x63726Cu;
            goto label_63726c;
        }
    }
    ctx->pc = 0x637264u;
    // 0x637264: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x637264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x637268: 0xae640000  sw          $a0, 0x0($s3)
    ctx->pc = 0x637268u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
label_63726c:
    // 0x63726c: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x63726cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_637270:
    // 0x637270: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x637270u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x637274: 0x2e83001b  sltiu       $v1, $s4, 0x1B
    ctx->pc = 0x637274u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x637278: 0x1460ffb7  bnez        $v1, . + 4 + (-0x49 << 2)
    ctx->pc = 0x637278u;
    {
        const bool branch_taken_0x637278 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x63727Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637278u;
        // 0x63727c: 0x8fa70170  lw          $a3, 0x170($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637278) {
            ctx->pc = 0x637158u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_637158;
        }
    }
    ctx->pc = 0x637280u;
    // 0x637280: 0xc19b71c  jal         func_66DC70
    ctx->pc = 0x637280u;
    SET_GPR_U32(ctx, 31, 0x637288u);
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x637280u, 0x637288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637288u;
label_637288:
    // 0x637288: 0x3c050002  lui         $a1, 0x2
    ctx->pc = 0x637288u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2 << 16));
    // 0x63728c: 0x27a7000c  addiu       $a3, $sp, 0xC
    ctx->pc = 0x63728cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x637290: 0x34a50009  ori         $a1, $a1, 0x9
    ctx->pc = 0x637290u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)9);
    // 0x637294: 0x27a20058  addiu       $v0, $sp, 0x58
    ctx->pc = 0x637294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x637298: 0x27a30080  addiu       $v1, $sp, 0x80
    ctx->pc = 0x637298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x63729c: 0x27a40018  addiu       $a0, $sp, 0x18
    ctx->pc = 0x63729cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x6372a0: 0x3c17ffff  lui         $s7, 0xFFFF
    ctx->pc = 0x6372a0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)65535 << 16));
    // 0x6372a4: 0x3c160001  lui         $s6, 0x1
    ctx->pc = 0x6372a4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)1 << 16));
    // 0x6372a8: 0xafa70158  sw          $a3, 0x158($sp)
    ctx->pc = 0x6372a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 7));
    // 0x6372ac: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x6372acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6372b0: 0xafa5015c  sw          $a1, 0x15C($sp)
    ctx->pc = 0x6372b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 5));
    // 0x6372b4: 0x241e0002  addiu       $fp, $zero, 0x2
    ctx->pc = 0x6372b4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6372b8: 0xafa20160  sw          $v0, 0x160($sp)
    ctx->pc = 0x6372b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 2));
    // 0x6372bc: 0x36f7ffff  ori         $s7, $s7, 0xFFFF
    ctx->pc = 0x6372bcu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)65535);
    // 0x6372c0: 0xafa30164  sw          $v1, 0x164($sp)
    ctx->pc = 0x6372c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 3));
    // 0x6372c4: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x6372c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6372c8: 0xafa40168  sw          $a0, 0x168($sp)
    ctx->pc = 0x6372c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 4));
    // 0x6372cc: 0x36d60003  ori         $s6, $s6, 0x3
    ctx->pc = 0x6372ccu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)3);
    // 0x6372d0: 0x8fa7016c  lw          $a3, 0x16C($sp)
    ctx->pc = 0x6372d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
    // 0x6372d4: 0x0  nop
    ctx->pc = 0x6372d4u;
    // NOP
label_6372d8:
    // 0x6372d8: 0x1420c2  srl         $a0, $s4, 3
    ctx->pc = 0x6372d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 20), 3));
    // 0x6372dc: 0x32850007  andi        $a1, $s4, 0x7
    ctx->pc = 0x6372dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)7);
    // 0x6372e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6372e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6372e4: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x6372e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x6372e8: 0xa31804  sllv        $v1, $v1, $a1
    ctx->pc = 0x6372e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 5) & 0x1F));
    // 0x6372ec: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x6372ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6372f0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x6372f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x6372f4: 0x14430071  bne         $v0, $v1, . + 4 + (0x71 << 2)
    ctx->pc = 0x6372F4u;
    {
        const bool branch_taken_0x6372f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6372F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6372F4u;
        // 0x6372f8: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6372f4) {
            ctx->pc = 0x6374BCu;
            goto label_6374bc;
        }
    }
    ctx->pc = 0x6372FCu;
    // 0x6372fc: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x6372fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x637300: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x637300u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x637304: 0x2828018  mult        $s0, $s4, $v0
    ctx->pc = 0x637304u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x637308: 0x24729018  addiu       $s2, $v1, -0x6FE8
    ctx->pc = 0x637308u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938648));
    // 0x63730c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x63730cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637310: 0x2128821  addu        $s1, $s0, $s2
    ctx->pc = 0x637310u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x637314: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x637314u;
    SET_GPR_U32(ctx, 31, 0x63731Cu);
    ctx->pc = 0x637318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637314u;
    // 0x637318: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x637314u, 0x63731Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63731Cu;
label_63731c:
    // 0x63731c: 0x14400067  bnez        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x63731Cu;
    {
        const bool branch_taken_0x63731c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x637320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63731Cu;
        // 0x637320: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63731c) {
            ctx->pc = 0x6374BCu;
            goto label_6374bc;
        }
    }
    ctx->pc = 0x637324u;
    // 0x637324: 0x8fa30144  lw          $v1, 0x144($sp)
    ctx->pc = 0x637324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x637328: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x637328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x63732c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x63732Cu;
    {
        const bool branch_taken_0x63732c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x637330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63732Cu;
        // 0x637330: 0x3c064449  lui         $a2, 0x4449 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63732c) {
            ctx->pc = 0x637348u;
            goto label_637348;
        }
    }
    ctx->pc = 0x637334u;
    // 0x637334: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x637334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x637338: 0x8fa40158  lw          $a0, 0x158($sp)
    ctx->pc = 0x637338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x63733c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x63733cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x637340: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x637340u;
    {
        const bool branch_taken_0x637340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x637344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637340u;
        // 0x637344: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637340) {
            ctx->pc = 0x6373A0u;
            goto label_6373a0;
        }
    }
    ctx->pc = 0x637348u;
label_637348:
    // 0x637348: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x637348u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x63734c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x63734cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637350: 0xc1fe832  jal         func_7FA0C8
    ctx->pc = 0x637350u;
    SET_GPR_U32(ctx, 31, 0x637358u);
    ctx->pc = 0x637354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637350u;
    // 0x637354: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA0C8u, 0x637350u, 0x637358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637358u;
label_637358:
    // 0x637358: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x637358u;
    {
        const bool branch_taken_0x637358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63735Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637358u;
        // 0x63735c: 0x8fa5015c  lw          $a1, 0x15C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637358) {
            ctx->pc = 0x6373B4u;
            goto label_6373b4;
        }
    }
    ctx->pc = 0x637360u;
    // 0x637360: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x637360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x637364: 0x3c074449  lui         $a3, 0x4449
    ctx->pc = 0x637364u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17481 << 16));
    // 0x637368: 0x34e74754  ori         $a3, $a3, 0x4754
    ctx->pc = 0x637368u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18260);
    // 0x63736c: 0xae760020  sw          $s6, 0x20($s3)
    ctx->pc = 0x63736cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 22));
    // 0x637370: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x637370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x637374: 0x3103c  dsll32      $v0, $v1, 0
    ctx->pc = 0x637374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 0));
    // 0x637378: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x637378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x63737c: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x63737cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x637380: 0xffa20038  sd          $v0, 0x38($sp)
    ctx->pc = 0x637380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 2));
    // 0x637384: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x637384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x637388: 0xae620010  sw          $v0, 0x10($s3)
    ctx->pc = 0x637388u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
    // 0x63738c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x63738cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x637390: 0x8fa30144  lw          $v1, 0x144($sp)
    ctx->pc = 0x637390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x637394: 0x8fa40158  lw          $a0, 0x158($sp)
    ctx->pc = 0x637394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x637398: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x637398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x63739c: 0xafb30008  sw          $s3, 0x8($sp)
    ctx->pc = 0x63739cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
label_6373a0:
    // 0x6373a0: 0xafbe0004  sw          $fp, 0x4($sp)
    ctx->pc = 0x6373a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 30));
    // 0x6373a4: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x6373a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x6373a8: 0xafb7000c  sw          $s7, 0xC($sp)
    ctx->pc = 0x6373a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 23));
    // 0x6373ac: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x6373ACu;
    {
        const bool branch_taken_0x6373ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6373B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6373ACu;
        // 0x6373b0: 0xac9e0004  sw          $fp, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6373ac) {
            ctx->pc = 0x63747Cu;
            goto label_63747c;
        }
    }
    ctx->pc = 0x6373B4u;
label_6373b4:
    // 0x6373b4: 0x2501021  addu        $v0, $s2, $s0
    ctx->pc = 0x6373b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x6373b8: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x6373b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6373bc: 0x3c034449  lui         $v1, 0x4449
    ctx->pc = 0x6373bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17481 << 16));
    // 0x6373c0: 0x34634754  ori         $v1, $v1, 0x4754
    ctx->pc = 0x6373c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18260);
    // 0x6373c4: 0xae650020  sw          $a1, 0x20($s3)
    ctx->pc = 0x6373c4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 5));
    // 0x6373c8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6373c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6373cc: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6373ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6373d0: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x6373d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x6373d4: 0xafa70030  sw          $a3, 0x30($sp)
    ctx->pc = 0x6373d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 7));
    // 0x6373d8: 0x6203c  dsll32      $a0, $a2, 0
    ctx->pc = 0x6373d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 0));
    // 0x6373dc: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x6373dcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x6373e0: 0xae670010  sw          $a3, 0x10($s3)
    ctx->pc = 0x6373e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 7));
    // 0x6373e4: 0x831025  or          $v0, $a0, $v1
    ctx->pc = 0x6373e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x6373e8: 0x8fa70164  lw          $a3, 0x164($sp)
    ctx->pc = 0x6373e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    // 0x6373ec: 0xae670018  sw          $a3, 0x18($s3)
    ctx->pc = 0x6373ecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 7));
    // 0x6373f0: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x6373f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6373f4: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x6373f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x6373f8: 0x8fa50160  lw          $a1, 0x160($sp)
    ctx->pc = 0x6373f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x6373fc: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x6373fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x637400: 0xacb60020  sw          $s6, 0x20($a1)
    ctx->pc = 0x637400u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 22));
    // 0x637404: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x637404u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x637408: 0xffa20060  sd          $v0, 0x60($sp)
    ctx->pc = 0x637408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 2));
    // 0x63740c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x63740cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x637410: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x637410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x637414: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x637414u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x637418: 0xafa70058  sw          $a3, 0x58($sp)
    ctx->pc = 0x637418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 7));
    // 0x63741c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x63741cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x637420: 0xac470010  sw          $a3, 0x10($v0)
    ctx->pc = 0x637420u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 7));
    // 0x637424: 0x5103c  dsll32      $v0, $a1, 0
    ctx->pc = 0x637424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 0));
    // 0x637428: 0x8fa70144  lw          $a3, 0x144($sp)
    ctx->pc = 0x637428u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x63742c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x63742cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x637430: 0x8fa30164  lw          $v1, 0x164($sp)
    ctx->pc = 0x637430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    // 0x637434: 0xafa70070  sw          $a3, 0x70($sp)
    ctx->pc = 0x637434u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 7));
    // 0x637438: 0xac760020  sw          $s6, 0x20($v1)
    ctx->pc = 0x637438u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 22));
    // 0x63743c: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x63743cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x637440: 0xffa20088  sd          $v0, 0x88($sp)
    ctx->pc = 0x637440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 2));
    // 0x637444: 0xafa70080  sw          $a3, 0x80($sp)
    ctx->pc = 0x637444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 7));
    // 0x637448: 0xac670010  sw          $a3, 0x10($v1)
    ctx->pc = 0x637448u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 7));
    // 0x63744c: 0xffa40098  sd          $a0, 0x98($sp)
    ctx->pc = 0x63744cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 4));
    // 0x637450: 0x8fa20158  lw          $v0, 0x158($sp)
    ctx->pc = 0x637450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x637454: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x637454u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x637458: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x637458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x63745c: 0xafbe0004  sw          $fp, 0x4($sp)
    ctx->pc = 0x63745cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 30));
    // 0x637460: 0xac530008  sw          $s3, 0x8($v0)
    ctx->pc = 0x637460u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 19));
    // 0x637464: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x637464u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x637468: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x637468u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x63746c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x63746cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x637470: 0xafb70018  sw          $s7, 0x18($sp)
    ctx->pc = 0x637470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 23));
    // 0x637474: 0x8fa30168  lw          $v1, 0x168($sp)
    ctx->pc = 0x637474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x637478: 0xac7e0004  sw          $fp, 0x4($v1)
    ctx->pc = 0x637478u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 30));
label_63747c:
    // 0x63747c: 0x8fa40148  lw          $a0, 0x148($sp)
    ctx->pc = 0x63747cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x637480: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x637480u;
    {
        const bool branch_taken_0x637480 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x637484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637480u;
        // 0x637484: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637480) {
            ctx->pc = 0x6374A4u;
            goto label_6374a4;
        }
    }
    ctx->pc = 0x637488u;
    // 0x637488: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x637488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63748c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63748cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637490: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x637490u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637494: 0xc1fe64e  jal         func_7F9938
    ctx->pc = 0x637494u;
    SET_GPR_U32(ctx, 31, 0x63749Cu);
    ctx->pc = 0x637498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637494u;
    // 0x637498: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9938u, 0x637494u, 0x63749Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63749Cu;
label_63749c:
    // 0x63749c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x63749Cu;
    {
        const bool branch_taken_0x63749c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6374A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63749Cu;
        // 0x6374a0: 0xafa20148  sw          $v0, 0x148($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63749c) {
            ctx->pc = 0x6374B8u;
            goto label_6374b8;
        }
    }
    ctx->pc = 0x6374A4u;
label_6374a4:
    // 0x6374a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6374a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6374a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6374a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6374ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6374acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6374b0: 0xc1fe64e  jal         func_7F9938
    ctx->pc = 0x6374B0u;
    SET_GPR_U32(ctx, 31, 0x6374B8u);
    ctx->pc = 0x6374B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6374B0u;
    // 0x6374b4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9938u, 0x6374B0u, 0x6374B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6374B8u;
label_6374b8:
    // 0x6374b8: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x6374b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_6374bc:
    // 0x6374bc: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x6374bcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6374c0: 0x2e83001b  sltiu       $v1, $s4, 0x1B
    ctx->pc = 0x6374c0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x6374c4: 0x1460ff84  bnez        $v1, . + 4 + (-0x7C << 2)
    ctx->pc = 0x6374C4u;
    {
        const bool branch_taken_0x6374c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6374C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6374C4u;
        // 0x6374c8: 0x8fa7016c  lw          $a3, 0x16C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6374c4) {
            ctx->pc = 0x6372D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6372d8;
        }
    }
    ctx->pc = 0x6374CCu;
    // 0x6374cc: 0x8fa50144  lw          $a1, 0x144($sp)
    ctx->pc = 0x6374ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x6374d0: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6374d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6374d4: 0x10a20025  beq         $a1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x6374D4u;
    {
        const bool branch_taken_0x6374d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6374D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6374D4u;
        // 0x6374d8: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6374d4) {
            ctx->pc = 0x63756Cu;
            goto label_63756c;
        }
    }
    ctx->pc = 0x6374DCu;
    // 0x6374dc: 0x27a700d0  addiu       $a3, $sp, 0xD0
    ctx->pc = 0x6374dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x6374e0: 0x2450901c  addiu       $s0, $v0, -0x6FE4
    ctx->pc = 0x6374e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938652));
    // 0x6374e4: 0xafa70170  sw          $a3, 0x170($sp)
    ctx->pc = 0x6374e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 7));
    // 0x6374e8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x6374e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6374ec: 0x26120010  addiu       $s2, $s0, 0x10
    ctx->pc = 0x6374ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x6374f0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x6374f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6374f4: 0x24110018  addiu       $s1, $zero, 0x18
    ctx->pc = 0x6374f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x6374f8: 0x8fa30170  lw          $v1, 0x170($sp)
    ctx->pc = 0x6374f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x6374fc: 0x0  nop
    ctx->pc = 0x6374fcu;
    // NOP
label_637500:
    // 0x637500: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x637500u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x637504: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x637504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x637508: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x637508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x63750c: 0x14730013  bne         $v1, $s3, . + 4 + (0x13 << 2)
    ctx->pc = 0x63750Cu;
    {
        const bool branch_taken_0x63750c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x637510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63750Cu;
        // 0x637510: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63750c) {
            ctx->pc = 0x63755Cu;
            goto label_63755c;
        }
    }
    ctx->pc = 0x637514u;
    // 0x637514: 0x8fa40148  lw          $a0, 0x148($sp)
    ctx->pc = 0x637514u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x637518: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x637518u;
    {
        const bool branch_taken_0x637518 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x63751Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637518u;
        // 0x63751c: 0x2911018  mult        $v0, $s4, $s1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x637518) {
            ctx->pc = 0x637540u;
            goto label_637540;
        }
    }
    ctx->pc = 0x637520u;
    // 0x637520: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x637520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637524: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x637524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x637528: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x637528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x63752c: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x63752cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x637530: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x637530u;
    SET_GPR_U32(ctx, 31, 0x637538u);
    ctx->pc = 0x637534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637530u;
    // 0x637534: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x637530u, 0x637538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637538u;
label_637538:
    // 0x637538: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x637538u;
    {
        const bool branch_taken_0x637538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63753Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637538u;
        // 0x63753c: 0xafa20148  sw          $v0, 0x148($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637538) {
            ctx->pc = 0x637558u;
            goto label_637558;
        }
    }
    ctx->pc = 0x637540u;
label_637540:
    // 0x637540: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x637540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637544: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x637544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x637548: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x637548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x63754c: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x63754cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x637550: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x637550u;
    SET_GPR_U32(ctx, 31, 0x637558u);
    ctx->pc = 0x637554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637550u;
    // 0x637554: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x637550u, 0x637558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637558u;
label_637558:
    // 0x637558: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x637558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_63755c:
    // 0x63755c: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x63755cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x637560: 0x2e83001b  sltiu       $v1, $s4, 0x1B
    ctx->pc = 0x637560u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x637564: 0x1460ffe6  bnez        $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x637564u;
    {
        const bool branch_taken_0x637564 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x637568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637564u;
        // 0x637568: 0x8fa30170  lw          $v1, 0x170($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637564) {
            ctx->pc = 0x637500u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_637500;
        }
    }
    ctx->pc = 0x63756Cu;
label_63756c:
    // 0x63756c: 0x8fa20148  lw          $v0, 0x148($sp)
    ctx->pc = 0x63756cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x637570: 0x7bb00210  lq          $s0, 0x210($sp)
    ctx->pc = 0x637570u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x637574: 0x7bb10200  lq          $s1, 0x200($sp)
    ctx->pc = 0x637574u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x637578: 0x7bb201f0  lq          $s2, 0x1F0($sp)
    ctx->pc = 0x637578u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x63757c: 0x7bb301e0  lq          $s3, 0x1E0($sp)
    ctx->pc = 0x63757cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x637580: 0x7bb401d0  lq          $s4, 0x1D0($sp)
    ctx->pc = 0x637580u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x637584: 0x7bb501c0  lq          $s5, 0x1C0($sp)
    ctx->pc = 0x637584u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x637588: 0x7bb601b0  lq          $s6, 0x1B0($sp)
    ctx->pc = 0x637588u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x63758c: 0x7bb701a0  lq          $s7, 0x1A0($sp)
    ctx->pc = 0x63758cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x637590: 0x7bbe0190  lq          $fp, 0x190($sp)
    ctx->pc = 0x637590u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x637594: 0xdfbf0180  ld          $ra, 0x180($sp)
    ctx->pc = 0x637594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x637598: 0x3e00008  jr          $ra
    ctx->pc = 0x637598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63759Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637598u;
        // 0x63759c: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x637598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6375A0u;
}
