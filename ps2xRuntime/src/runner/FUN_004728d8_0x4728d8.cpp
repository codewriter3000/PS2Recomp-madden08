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

// Function: FUN_004728d8
// Address: 0x4728d8 - 0x473278
void FUN_004728d8_0x4728d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004728d8_0x4728d8");
#endif

    switch (ctx->pc) {
        case 0x472918u: goto label_472918;
        case 0x472934u: goto label_472934;
        case 0x472944u: goto label_472944;
        case 0x472980u: goto label_472980;
        case 0x4729a8u: goto label_4729a8;
        case 0x4729d0u: goto label_4729d0;
        case 0x4729f8u: goto label_4729f8;
        case 0x472a20u: goto label_472a20;
        case 0x472a48u: goto label_472a48;
        case 0x472a70u: goto label_472a70;
        case 0x472a98u: goto label_472a98;
        case 0x472ac0u: goto label_472ac0;
        case 0x472af0u: goto label_472af0;
        case 0x472b04u: goto label_472b04;
        case 0x472b34u: goto label_472b34;
        case 0x472b48u: goto label_472b48;
        case 0x472b70u: goto label_472b70;
        case 0x472ba0u: goto label_472ba0;
        case 0x472bb4u: goto label_472bb4;
        case 0x472bdcu: goto label_472bdc;
        case 0x472c04u: goto label_472c04;
        case 0x472c2cu: goto label_472c2c;
        case 0x472c5cu: goto label_472c5c;
        case 0x472c70u: goto label_472c70;
        case 0x472ca0u: goto label_472ca0;
        case 0x472cb4u: goto label_472cb4;
        case 0x472cdcu: goto label_472cdc;
        case 0x472d04u: goto label_472d04;
        case 0x472d2cu: goto label_472d2c;
        case 0x472d54u: goto label_472d54;
        case 0x472d7cu: goto label_472d7c;
        case 0x472da4u: goto label_472da4;
        case 0x472dccu: goto label_472dcc;
        case 0x472de8u: goto label_472de8;
        case 0x472e10u: goto label_472e10;
        case 0x472e40u: goto label_472e40;
        case 0x472e54u: goto label_472e54;
        case 0x472e84u: goto label_472e84;
        case 0x472e98u: goto label_472e98;
        case 0x472ec0u: goto label_472ec0;
        case 0x472ef0u: goto label_472ef0;
        case 0x472f20u: goto label_472f20;
        case 0x472f34u: goto label_472f34;
        case 0x472f5cu: goto label_472f5c;
        case 0x472f84u: goto label_472f84;
        case 0x472facu: goto label_472fac;
        case 0x472fdcu: goto label_472fdc;
        case 0x472ff0u: goto label_472ff0;
        case 0x47300cu: goto label_47300c;
        case 0x473028u: goto label_473028;
        case 0x473058u: goto label_473058;
        case 0x47306cu: goto label_47306c;
        case 0x473088u: goto label_473088;
        case 0x4730a4u: goto label_4730a4;
        case 0x4730ccu: goto label_4730cc;
        case 0x47312cu: goto label_47312c;
        case 0x47313cu: goto label_47313c;
        case 0x473164u: goto label_473164;
        case 0x47317cu: goto label_47317c;
        case 0x473194u: goto label_473194;
        case 0x4731c4u: goto label_4731c4;
        case 0x4731d8u: goto label_4731d8;
        case 0x473200u: goto label_473200;
        case 0x473228u: goto label_473228;
        case 0x473250u: goto label_473250;
        default: break;
    }

    ctx->pc = 0x4728d8u;

    // 0x4728d8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4728d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4728dc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4728dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4728e0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4728e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4728e4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4728e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4728e8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4728e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4728ec: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x4728ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4728f0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4728f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4728f4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4728f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4728f8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4728f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4728fc: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x4728fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472900: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x472900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x472904: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x472904u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472908: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x472908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x47290c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47290cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x472910: 0xc11c9de  jal         func_472778
    ctx->pc = 0x472910u;
    SET_GPR_U32(ctx, 31, 0x472918u);
    ctx->pc = 0x472914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472910u;
    // 0x472914: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x472778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x472778u, 0x472910u, 0x472918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472918u;
label_472918:
    // 0x472918: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x472918u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47291c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x47291cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x472920: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x472920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x472924: 0x5202024b  beql        $s0, $v0, . + 4 + (0x24B << 2)
    ctx->pc = 0x472924u;
    {
        const bool branch_taken_0x472924 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x472924) {
            ctx->pc = 0x472928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x472924u;
            // 0x472928: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x473254u;
            goto label_473254;
        }
    }
    ctx->pc = 0x47292Cu;
    // 0x47292c: 0xc11c9d6  jal         func_472758
    ctx->pc = 0x47292Cu;
    SET_GPR_U32(ctx, 31, 0x472934u);
    ctx->pc = 0x472930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47292Cu;
    // 0x472930: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x472758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x472758u, 0x47292Cu, 0x472934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472934u;
label_472934:
    // 0x472934: 0x54530247  bnel        $v0, $s3, . + 4 + (0x247 << 2)
    ctx->pc = 0x472934u;
    {
        const bool branch_taken_0x472934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x472934) {
            ctx->pc = 0x472938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x472934u;
            // 0x472938: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x473254u;
            goto label_473254;
        }
    }
    ctx->pc = 0x47293Cu;
    // 0x47293c: 0xc175782  jal         func_5D5E08
    ctx->pc = 0x47293Cu;
    SET_GPR_U32(ctx, 31, 0x472944u);
    ctx->pc = 0x472940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47293Cu;
    // 0x472940: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x47293Cu, 0x472944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472944u;
label_472944:
    // 0x472944: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x472944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x472948: 0x3c04646d  lui         $a0, 0x646D
    ctx->pc = 0x472948u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25709 << 16));
    // 0x47294c: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x47294cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x472950: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x472950u;
    {
        const bool branch_taken_0x472950 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x472950) {
            ctx->pc = 0x472954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x472950u;
            // 0x472954: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x472958u;
            goto label_472958;
        }
    }
    ctx->pc = 0x472958u;
label_472958:
    // 0x472958: 0x34846b67  ori         $a0, $a0, 0x6B67
    ctx->pc = 0x472958u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)27495);
    // 0x47295c: 0x9812  mflo        $s3
    ctx->pc = 0x47295cu;
    SET_GPR_U64(ctx, 19, ctx->lo);
    // 0x472960: 0x12240004  beq         $s1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x472960u;
    {
        const bool branch_taken_0x472960 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        ctx->pc = 0x472964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472960u;
        // 0x472964: 0x3c02656d  lui         $v0, 0x656D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25965 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472960) {
            ctx->pc = 0x472974u;
            goto label_472974;
        }
    }
    ctx->pc = 0x472968u;
    // 0x472968: 0x34426b67  ori         $v0, $v0, 0x6B67
    ctx->pc = 0x472968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27495);
    // 0x47296c: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x47296Cu;
    {
        const bool branch_taken_0x47296c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47296Cu;
        // 0x472970: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47296c) {
            ctx->pc = 0x472984u;
            goto label_472984;
        }
    }
    ctx->pc = 0x472974u;
label_472974:
    // 0x472974: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472978: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472978u;
    SET_GPR_U32(ctx, 31, 0x472980u);
    ctx->pc = 0x47297Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472978u;
    // 0x47297c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472978u, 0x472980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472980u;
label_472980:
    // 0x472980: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x472980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
label_472984:
    // 0x472984: 0x34427067  ori         $v0, $v0, 0x7067
    ctx->pc = 0x472984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28775);
    // 0x472988: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x472988u;
    {
        const bool branch_taken_0x472988 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x47298Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472988u;
        // 0x47298c: 0x3c026474  lui         $v0, 0x6474 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25716 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472988) {
            ctx->pc = 0x4729ACu;
            goto label_4729ac;
        }
    }
    ctx->pc = 0x472990u;
    // 0x472990: 0x2aa20033  slti        $v0, $s5, 0x33
    ctx->pc = 0x472990u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x472994: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472994u;
    {
        const bool branch_taken_0x472994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x472998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472994u;
        // 0x472998: 0x3c026474  lui         $v0, 0x6474 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25716 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472994) {
            ctx->pc = 0x4729ACu;
            goto label_4729ac;
        }
    }
    ctx->pc = 0x47299Cu;
    // 0x47299c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x47299cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4729a0: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x4729A0u;
    SET_GPR_U32(ctx, 31, 0x4729A8u);
    ctx->pc = 0x4729A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4729A0u;
    // 0x4729a4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x4729A0u, 0x4729A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4729A8u;
label_4729a8:
    // 0x4729a8: 0x3c026474  lui         $v0, 0x6474
    ctx->pc = 0x4729a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25716 << 16));
label_4729ac:
    // 0x4729ac: 0x34426167  ori         $v0, $v0, 0x6167
    ctx->pc = 0x4729acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24935);
    // 0x4729b0: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4729B0u;
    {
        const bool branch_taken_0x4729b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4729B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4729B0u;
        // 0x4729b4: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4729b0) {
            ctx->pc = 0x4729D4u;
            goto label_4729d4;
        }
    }
    ctx->pc = 0x4729B8u;
    // 0x4729b8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4729b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4729bc: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4729BCu;
    {
        const bool branch_taken_0x4729bc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4729C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4729BCu;
        // 0x4729c0: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4729bc) {
            ctx->pc = 0x4729D4u;
            goto label_4729d4;
        }
    }
    ctx->pc = 0x4729C4u;
    // 0x4729c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4729c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4729c8: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x4729C8u;
    SET_GPR_U32(ctx, 31, 0x4729D0u);
    ctx->pc = 0x4729CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4729C8u;
    // 0x4729cc: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x4729C8u, 0x4729D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4729D0u;
label_4729d0:
    // 0x4729d0: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x4729d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
label_4729d4:
    // 0x4729d4: 0x34427567  ori         $v0, $v0, 0x7567
    ctx->pc = 0x4729d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30055);
    // 0x4729d8: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4729D8u;
    {
        const bool branch_taken_0x4729d8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4729DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4729D8u;
        // 0x4729dc: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4729d8) {
            ctx->pc = 0x4729FCu;
            goto label_4729fc;
        }
    }
    ctx->pc = 0x4729E0u;
    // 0x4729e0: 0x2aa20014  slti        $v0, $s5, 0x14
    ctx->pc = 0x4729e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x4729e4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4729E4u;
    {
        const bool branch_taken_0x4729e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4729E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4729E4u;
        // 0x4729e8: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4729e4) {
            ctx->pc = 0x4729FCu;
            goto label_4729fc;
        }
    }
    ctx->pc = 0x4729ECu;
    // 0x4729ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4729ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4729f0: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x4729F0u;
    SET_GPR_U32(ctx, 31, 0x4729F8u);
    ctx->pc = 0x4729F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4729F0u;
    // 0x4729f4: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x4729F0u, 0x4729F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4729F8u;
label_4729f8:
    // 0x4729f8: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x4729f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
label_4729fc:
    // 0x4729fc: 0x34426167  ori         $v0, $v0, 0x6167
    ctx->pc = 0x4729fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24935);
    // 0x472a00: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x472A00u;
    {
        const bool branch_taken_0x472a00 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472A00u;
        // 0x472a04: 0x3c027266  lui         $v0, 0x7266 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29286 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472a00) {
            ctx->pc = 0x472A24u;
            goto label_472a24;
        }
    }
    ctx->pc = 0x472A08u;
    // 0x472a08: 0x2aa2001e  slti        $v0, $s5, 0x1E
    ctx->pc = 0x472a08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)30) ? 1 : 0);
    // 0x472a0c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472A0Cu;
    {
        const bool branch_taken_0x472a0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x472A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472A0Cu;
        // 0x472a10: 0x3c027266  lui         $v0, 0x7266 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29286 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472a0c) {
            ctx->pc = 0x472A24u;
            goto label_472a24;
        }
    }
    ctx->pc = 0x472A14u;
    // 0x472a14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472a18: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472A18u;
    SET_GPR_U32(ctx, 31, 0x472A20u);
    ctx->pc = 0x472A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472A18u;
    // 0x472a1c: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472A18u, 0x472A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472A20u;
label_472a20:
    // 0x472a20: 0x3c027266  lui         $v0, 0x7266
    ctx->pc = 0x472a20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29286 << 16));
label_472a24:
    // 0x472a24: 0x34426c67  ori         $v0, $v0, 0x6C67
    ctx->pc = 0x472a24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27751);
    // 0x472a28: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x472A28u;
    {
        const bool branch_taken_0x472a28 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472A28u;
        // 0x472a2c: 0x3c026e69  lui         $v0, 0x6E69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28265 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472a28) {
            ctx->pc = 0x472A4Cu;
            goto label_472a4c;
        }
    }
    ctx->pc = 0x472A30u;
    // 0x472a30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x472a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x472a34: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472A34u;
    {
        const bool branch_taken_0x472a34 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x472A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472A34u;
        // 0x472a38: 0x3c026e69  lui         $v0, 0x6E69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28265 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472a34) {
            ctx->pc = 0x472A4Cu;
            goto label_472a4c;
        }
    }
    ctx->pc = 0x472A3Cu;
    // 0x472a3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472a40: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472A40u;
    SET_GPR_U32(ctx, 31, 0x472A48u);
    ctx->pc = 0x472A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472A40u;
    // 0x472a44: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472A40u, 0x472A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472A48u;
label_472a48:
    // 0x472a48: 0x3c026e69  lui         $v0, 0x6E69
    ctx->pc = 0x472a48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28265 << 16));
label_472a4c:
    // 0x472a4c: 0x34427367  ori         $v0, $v0, 0x7367
    ctx->pc = 0x472a4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29543);
    // 0x472a50: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x472A50u;
    {
        const bool branch_taken_0x472a50 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472A50u;
        // 0x472a54: 0x3c026b73  lui         $v0, 0x6B73 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27507 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472a50) {
            ctx->pc = 0x472A74u;
            goto label_472a74;
        }
    }
    ctx->pc = 0x472A58u;
    // 0x472a58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x472a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x472a5c: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472A5Cu;
    {
        const bool branch_taken_0x472a5c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x472A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472A5Cu;
        // 0x472a60: 0x3c026b73  lui         $v0, 0x6B73 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27507 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472a5c) {
            ctx->pc = 0x472A74u;
            goto label_472a74;
        }
    }
    ctx->pc = 0x472A64u;
    // 0x472a64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472a68: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472A68u;
    SET_GPR_U32(ctx, 31, 0x472A70u);
    ctx->pc = 0x472A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472A68u;
    // 0x472a6c: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472A68u, 0x472A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472A70u;
label_472a70:
    // 0x472a70: 0x3c026b73  lui         $v0, 0x6B73
    ctx->pc = 0x472a70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27507 << 16));
label_472a74:
    // 0x472a74: 0x34426c67  ori         $v0, $v0, 0x6C67
    ctx->pc = 0x472a74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27751);
    // 0x472a78: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x472A78u;
    {
        const bool branch_taken_0x472a78 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472A78u;
        // 0x472a7c: 0x3c026174  lui         $v0, 0x6174 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24948 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472a78) {
            ctx->pc = 0x472A9Cu;
            goto label_472a9c;
        }
    }
    ctx->pc = 0x472A80u;
    // 0x472a80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x472a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x472a84: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472A84u;
    {
        const bool branch_taken_0x472a84 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x472A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472A84u;
        // 0x472a88: 0x3c026174  lui         $v0, 0x6174 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24948 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472a84) {
            ctx->pc = 0x472A9Cu;
            goto label_472a9c;
        }
    }
    ctx->pc = 0x472A8Cu;
    // 0x472a8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472a90: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472A90u;
    SET_GPR_U32(ctx, 31, 0x472A98u);
    ctx->pc = 0x472A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472A90u;
    // 0x472a94: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472A90u, 0x472A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472A98u;
label_472a98:
    // 0x472a98: 0x3c026174  lui         $v0, 0x6174
    ctx->pc = 0x472a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24948 << 16));
label_472a9c:
    // 0x472a9c: 0x34426467  ori         $v0, $v0, 0x6467
    ctx->pc = 0x472a9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25703);
    // 0x472aa0: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x472AA0u;
    {
        const bool branch_taken_0x472aa0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472AA0u;
        // 0x472aa4: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472aa0) {
            ctx->pc = 0x472AC4u;
            goto label_472ac4;
        }
    }
    ctx->pc = 0x472AA8u;
    // 0x472aa8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x472aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x472aac: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472AACu;
    {
        const bool branch_taken_0x472aac = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x472AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472AACu;
        // 0x472ab0: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472aac) {
            ctx->pc = 0x472AC4u;
            goto label_472ac4;
        }
    }
    ctx->pc = 0x472AB4u;
    // 0x472ab4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472ab8: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472AB8u;
    SET_GPR_U32(ctx, 31, 0x472AC0u);
    ctx->pc = 0x472ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472AB8u;
    // 0x472abc: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472AB8u, 0x472AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472AC0u;
label_472ac0:
    // 0x472ac0: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x472ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
label_472ac4:
    // 0x472ac4: 0x34426367  ori         $v0, $v0, 0x6367
    ctx->pc = 0x472ac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25447);
    // 0x472ac8: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x472AC8u;
    {
        const bool branch_taken_0x472ac8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472AC8u;
        // 0x472acc: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472ac8) {
            ctx->pc = 0x472B08u;
            goto label_472b08;
        }
    }
    ctx->pc = 0x472AD0u;
    // 0x472ad0: 0x2a820064  slti        $v0, $s4, 0x64
    ctx->pc = 0x472ad0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x472ad4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x472AD4u;
    {
        const bool branch_taken_0x472ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x472AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472AD4u;
        // 0x472ad8: 0x2a420064  slti        $v0, $s2, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)100) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x472ad4) {
            ctx->pc = 0x472B04u;
            goto label_472b04;
        }
    }
    ctx->pc = 0x472ADCu;
    // 0x472adc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x472ADCu;
    {
        const bool branch_taken_0x472adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x472AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472ADCu;
        // 0x472ae0: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472adc) {
            ctx->pc = 0x472B08u;
            goto label_472b08;
        }
    }
    ctx->pc = 0x472AE4u;
    // 0x472ae4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472ae8: 0xc11c74e  jal         func_471D38
    ctx->pc = 0x472AE8u;
    SET_GPR_U32(ctx, 31, 0x472AF0u);
    ctx->pc = 0x472AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472AE8u;
    // 0x472aec: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471D38u, 0x472AE8u, 0x472AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472AF0u;
label_472af0:
    // 0x472af0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472AF0u;
    {
        const bool branch_taken_0x472af0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x472AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472AF0u;
        // 0x472af4: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472af0) {
            ctx->pc = 0x472B08u;
            goto label_472b08;
        }
    }
    ctx->pc = 0x472AF8u;
    // 0x472af8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472afc: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472AFCu;
    SET_GPR_U32(ctx, 31, 0x472B04u);
    ctx->pc = 0x472B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472AFCu;
    // 0x472b00: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472AFCu, 0x472B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472B04u;
label_472b04:
    // 0x472b04: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x472b04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
label_472b08:
    // 0x472b08: 0x34427567  ori         $v0, $v0, 0x7567
    ctx->pc = 0x472b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30055);
    // 0x472b0c: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x472B0Cu;
    {
        const bool branch_taken_0x472b0c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472B0Cu;
        // 0x472b10: 0x3c026474  lui         $v0, 0x6474 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25716 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472b0c) {
            ctx->pc = 0x472B4Cu;
            goto label_472b4c;
        }
    }
    ctx->pc = 0x472B14u;
    // 0x472b14: 0x2a820064  slti        $v0, $s4, 0x64
    ctx->pc = 0x472b14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x472b18: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x472B18u;
    {
        const bool branch_taken_0x472b18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x472B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472B18u;
        // 0x472b1c: 0x2a420064  slti        $v0, $s2, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)100) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x472b18) {
            ctx->pc = 0x472B48u;
            goto label_472b48;
        }
    }
    ctx->pc = 0x472B20u;
    // 0x472b20: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x472B20u;
    {
        const bool branch_taken_0x472b20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x472B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472B20u;
        // 0x472b24: 0x3c026474  lui         $v0, 0x6474 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25716 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472b20) {
            ctx->pc = 0x472B4Cu;
            goto label_472b4c;
        }
    }
    ctx->pc = 0x472B28u;
    // 0x472b28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472b2c: 0xc11c74e  jal         func_471D38
    ctx->pc = 0x472B2Cu;
    SET_GPR_U32(ctx, 31, 0x472B34u);
    ctx->pc = 0x472B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472B2Cu;
    // 0x472b30: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471D38u, 0x472B2Cu, 0x472B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472B34u;
label_472b34:
    // 0x472b34: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472B34u;
    {
        const bool branch_taken_0x472b34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x472B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472B34u;
        // 0x472b38: 0x3c026474  lui         $v0, 0x6474 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25716 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472b34) {
            ctx->pc = 0x472B4Cu;
            goto label_472b4c;
        }
    }
    ctx->pc = 0x472B3Cu;
    // 0x472b3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472b40: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472B40u;
    SET_GPR_U32(ctx, 31, 0x472B48u);
    ctx->pc = 0x472B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472B40u;
    // 0x472b44: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472B40u, 0x472B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472B48u;
label_472b48:
    // 0x472b48: 0x3c026474  lui         $v0, 0x6474
    ctx->pc = 0x472b48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25716 << 16));
label_472b4c:
    // 0x472b4c: 0x34427567  ori         $v0, $v0, 0x7567
    ctx->pc = 0x472b4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30055);
    // 0x472b50: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x472B50u;
    {
        const bool branch_taken_0x472b50 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472B50u;
        // 0x472b54: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472b50) {
            ctx->pc = 0x472B74u;
            goto label_472b74;
        }
    }
    ctx->pc = 0x472B58u;
    // 0x472b58: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x472b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x472b5c: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472B5Cu;
    {
        const bool branch_taken_0x472b5c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x472B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472B5Cu;
        // 0x472b60: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472b5c) {
            ctx->pc = 0x472B74u;
            goto label_472b74;
        }
    }
    ctx->pc = 0x472B64u;
    // 0x472b64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472b68: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472B68u;
    SET_GPR_U32(ctx, 31, 0x472B70u);
    ctx->pc = 0x472B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472B68u;
    // 0x472b6c: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472B68u, 0x472B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472B70u;
label_472b70:
    // 0x472b70: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x472b70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
label_472b74:
    // 0x472b74: 0x34426167  ori         $v0, $v0, 0x6167
    ctx->pc = 0x472b74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24935);
    // 0x472b78: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x472B78u;
    {
        const bool branch_taken_0x472b78 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472B78u;
        // 0x472b7c: 0x3c026474  lui         $v0, 0x6474 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25716 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472b78) {
            ctx->pc = 0x472BB8u;
            goto label_472bb8;
        }
    }
    ctx->pc = 0x472B80u;
    // 0x472b80: 0x2a82012c  slti        $v0, $s4, 0x12C
    ctx->pc = 0x472b80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)300) ? 1 : 0);
    // 0x472b84: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x472B84u;
    {
        const bool branch_taken_0x472b84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x472B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472B84u;
        // 0x472b88: 0x2a42012c  slti        $v0, $s2, 0x12C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)300) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x472b84) {
            ctx->pc = 0x472BB4u;
            goto label_472bb4;
        }
    }
    ctx->pc = 0x472B8Cu;
    // 0x472b8c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x472B8Cu;
    {
        const bool branch_taken_0x472b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x472B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472B8Cu;
        // 0x472b90: 0x3c026474  lui         $v0, 0x6474 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25716 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472b8c) {
            ctx->pc = 0x472BB8u;
            goto label_472bb8;
        }
    }
    ctx->pc = 0x472B94u;
    // 0x472b94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472b98: 0xc11c74e  jal         func_471D38
    ctx->pc = 0x472B98u;
    SET_GPR_U32(ctx, 31, 0x472BA0u);
    ctx->pc = 0x472B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472B98u;
    // 0x472b9c: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471D38u, 0x472B98u, 0x472BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472BA0u;
label_472ba0:
    // 0x472ba0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472BA0u;
    {
        const bool branch_taken_0x472ba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x472BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472BA0u;
        // 0x472ba4: 0x3c026474  lui         $v0, 0x6474 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25716 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472ba0) {
            ctx->pc = 0x472BB8u;
            goto label_472bb8;
        }
    }
    ctx->pc = 0x472BA8u;
    // 0x472ba8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472bac: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472BACu;
    SET_GPR_U32(ctx, 31, 0x472BB4u);
    ctx->pc = 0x472BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472BACu;
    // 0x472bb0: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472BACu, 0x472BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472BB4u;
label_472bb4:
    // 0x472bb4: 0x3c026474  lui         $v0, 0x6474
    ctx->pc = 0x472bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25716 << 16));
label_472bb8:
    // 0x472bb8: 0x34426167  ori         $v0, $v0, 0x6167
    ctx->pc = 0x472bb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24935);
    // 0x472bbc: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x472BBCu;
    {
        const bool branch_taken_0x472bbc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472BBCu;
        // 0x472bc0: 0x3c026b73  lui         $v0, 0x6B73 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27507 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472bbc) {
            ctx->pc = 0x472BE0u;
            goto label_472be0;
        }
    }
    ctx->pc = 0x472BC4u;
    // 0x472bc4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x472bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x472bc8: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472BC8u;
    {
        const bool branch_taken_0x472bc8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x472BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472BC8u;
        // 0x472bcc: 0x3c026b73  lui         $v0, 0x6B73 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27507 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472bc8) {
            ctx->pc = 0x472BE0u;
            goto label_472be0;
        }
    }
    ctx->pc = 0x472BD0u;
    // 0x472bd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472bd4: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472BD4u;
    SET_GPR_U32(ctx, 31, 0x472BDCu);
    ctx->pc = 0x472BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472BD4u;
    // 0x472bd8: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472BD4u, 0x472BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472BDCu;
label_472bdc:
    // 0x472bdc: 0x3c026b73  lui         $v0, 0x6B73
    ctx->pc = 0x472bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27507 << 16));
label_472be0:
    // 0x472be0: 0x34426c67  ori         $v0, $v0, 0x6C67
    ctx->pc = 0x472be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27751);
    // 0x472be4: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x472BE4u;
    {
        const bool branch_taken_0x472be4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472BE4u;
        // 0x472be8: 0x3c026163  lui         $v0, 0x6163 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24931 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472be4) {
            ctx->pc = 0x472C08u;
            goto label_472c08;
        }
    }
    ctx->pc = 0x472BECu;
    // 0x472bec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x472becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x472bf0: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472BF0u;
    {
        const bool branch_taken_0x472bf0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x472BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472BF0u;
        // 0x472bf4: 0x3c026163  lui         $v0, 0x6163 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24931 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472bf0) {
            ctx->pc = 0x472C08u;
            goto label_472c08;
        }
    }
    ctx->pc = 0x472BF8u;
    // 0x472bf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472bfc: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472BFCu;
    SET_GPR_U32(ctx, 31, 0x472C04u);
    ctx->pc = 0x472C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472BFCu;
    // 0x472c00: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472BFCu, 0x472C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472C04u;
label_472c04:
    // 0x472c04: 0x3c026163  lui         $v0, 0x6163
    ctx->pc = 0x472c04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24931 << 16));
label_472c08:
    // 0x472c08: 0x34426367  ori         $v0, $v0, 0x6367
    ctx->pc = 0x472c08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25447);
    // 0x472c0c: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x472C0Cu;
    {
        const bool branch_taken_0x472c0c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472C0Cu;
        // 0x472c10: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472c0c) {
            ctx->pc = 0x472C30u;
            goto label_472c30;
        }
    }
    ctx->pc = 0x472C14u;
    // 0x472c14: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x472c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x472c18: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472C18u;
    {
        const bool branch_taken_0x472c18 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x472C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472C18u;
        // 0x472c1c: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472c18) {
            ctx->pc = 0x472C30u;
            goto label_472c30;
        }
    }
    ctx->pc = 0x472C20u;
    // 0x472c20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472c24: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472C24u;
    SET_GPR_U32(ctx, 31, 0x472C2Cu);
    ctx->pc = 0x472C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472C24u;
    // 0x472c28: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472C24u, 0x472C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472C2Cu;
label_472c2c:
    // 0x472c2c: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x472c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
label_472c30:
    // 0x472c30: 0x34426367  ori         $v0, $v0, 0x6367
    ctx->pc = 0x472c30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25447);
    // 0x472c34: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x472C34u;
    {
        const bool branch_taken_0x472c34 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472C34u;
        // 0x472c38: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472c34) {
            ctx->pc = 0x472C74u;
            goto label_472c74;
        }
    }
    ctx->pc = 0x472C3Cu;
    // 0x472c3c: 0x2a820096  slti        $v0, $s4, 0x96
    ctx->pc = 0x472c3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)150) ? 1 : 0);
    // 0x472c40: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x472C40u;
    {
        const bool branch_taken_0x472c40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x472C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472C40u;
        // 0x472c44: 0x2a420096  slti        $v0, $s2, 0x96 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)150) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x472c40) {
            ctx->pc = 0x472C70u;
            goto label_472c70;
        }
    }
    ctx->pc = 0x472C48u;
    // 0x472c48: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x472C48u;
    {
        const bool branch_taken_0x472c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x472C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472C48u;
        // 0x472c4c: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472c48) {
            ctx->pc = 0x472C74u;
            goto label_472c74;
        }
    }
    ctx->pc = 0x472C50u;
    // 0x472c50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472c54: 0xc11c74e  jal         func_471D38
    ctx->pc = 0x472C54u;
    SET_GPR_U32(ctx, 31, 0x472C5Cu);
    ctx->pc = 0x472C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472C54u;
    // 0x472c58: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471D38u, 0x472C54u, 0x472C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472C5Cu;
label_472c5c:
    // 0x472c5c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472C5Cu;
    {
        const bool branch_taken_0x472c5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x472C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472C5Cu;
        // 0x472c60: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472c5c) {
            ctx->pc = 0x472C74u;
            goto label_472c74;
        }
    }
    ctx->pc = 0x472C64u;
    // 0x472c64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472c68: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472C68u;
    SET_GPR_U32(ctx, 31, 0x472C70u);
    ctx->pc = 0x472C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472C68u;
    // 0x472c6c: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472C68u, 0x472C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472C70u;
label_472c70:
    // 0x472c70: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x472c70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
label_472c74:
    // 0x472c74: 0x34427567  ori         $v0, $v0, 0x7567
    ctx->pc = 0x472c74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30055);
    // 0x472c78: 0x16220019  bne         $s1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x472C78u;
    {
        const bool branch_taken_0x472c78 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472C78u;
        // 0x472c7c: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472c78) {
            ctx->pc = 0x472CE0u;
            goto label_472ce0;
        }
    }
    ctx->pc = 0x472C80u;
    // 0x472c80: 0x2a820096  slti        $v0, $s4, 0x96
    ctx->pc = 0x472c80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)150) ? 1 : 0);
    // 0x472c84: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x472C84u;
    {
        const bool branch_taken_0x472c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x472C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472C84u;
        // 0x472c88: 0x2a420096  slti        $v0, $s2, 0x96 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)150) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x472c84) {
            ctx->pc = 0x472CB4u;
            goto label_472cb4;
        }
    }
    ctx->pc = 0x472C8Cu;
    // 0x472c8c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x472C8Cu;
    {
        const bool branch_taken_0x472c8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x472C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472C8Cu;
        // 0x472c90: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472c8c) {
            ctx->pc = 0x472CB8u;
            goto label_472cb8;
        }
    }
    ctx->pc = 0x472C94u;
    // 0x472c94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472c98: 0xc11c74e  jal         func_471D38
    ctx->pc = 0x472C98u;
    SET_GPR_U32(ctx, 31, 0x472CA0u);
    ctx->pc = 0x472C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472C98u;
    // 0x472c9c: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471D38u, 0x472C98u, 0x472CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472CA0u;
label_472ca0:
    // 0x472ca0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472CA0u;
    {
        const bool branch_taken_0x472ca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x472CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472CA0u;
        // 0x472ca4: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472ca0) {
            ctx->pc = 0x472CB8u;
            goto label_472cb8;
        }
    }
    ctx->pc = 0x472CA8u;
    // 0x472ca8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472cac: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472CACu;
    SET_GPR_U32(ctx, 31, 0x472CB4u);
    ctx->pc = 0x472CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472CACu;
    // 0x472cb0: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472CACu, 0x472CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472CB4u;
label_472cb4:
    // 0x472cb4: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x472cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
label_472cb8:
    // 0x472cb8: 0x34427567  ori         $v0, $v0, 0x7567
    ctx->pc = 0x472cb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30055);
    // 0x472cbc: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x472CBCu;
    {
        const bool branch_taken_0x472cbc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472CBCu;
        // 0x472cc0: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472cbc) {
            ctx->pc = 0x472CE0u;
            goto label_472ce0;
        }
    }
    ctx->pc = 0x472CC4u;
    // 0x472cc4: 0x2aa20028  slti        $v0, $s5, 0x28
    ctx->pc = 0x472cc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x472cc8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472CC8u;
    {
        const bool branch_taken_0x472cc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x472CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472CC8u;
        // 0x472ccc: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472cc8) {
            ctx->pc = 0x472CE0u;
            goto label_472ce0;
        }
    }
    ctx->pc = 0x472CD0u;
    // 0x472cd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472cd4: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472CD4u;
    SET_GPR_U32(ctx, 31, 0x472CDCu);
    ctx->pc = 0x472CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472CD4u;
    // 0x472cd8: 0x24050032  addiu       $a1, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472CD4u, 0x472CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472CDCu;
label_472cdc:
    // 0x472cdc: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x472cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
label_472ce0:
    // 0x472ce0: 0x34426167  ori         $v0, $v0, 0x6167
    ctx->pc = 0x472ce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24935);
    // 0x472ce4: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x472CE4u;
    {
        const bool branch_taken_0x472ce4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472CE4u;
        // 0x472ce8: 0x3c027266  lui         $v0, 0x7266 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29286 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472ce4) {
            ctx->pc = 0x472D08u;
            goto label_472d08;
        }
    }
    ctx->pc = 0x472CECu;
    // 0x472cec: 0x2aa2003c  slti        $v0, $s5, 0x3C
    ctx->pc = 0x472cecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x472cf0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472CF0u;
    {
        const bool branch_taken_0x472cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x472CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472CF0u;
        // 0x472cf4: 0x3c027266  lui         $v0, 0x7266 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29286 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472cf0) {
            ctx->pc = 0x472D08u;
            goto label_472d08;
        }
    }
    ctx->pc = 0x472CF8u;
    // 0x472cf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472cf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472cfc: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472CFCu;
    SET_GPR_U32(ctx, 31, 0x472D04u);
    ctx->pc = 0x472D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472CFCu;
    // 0x472d00: 0x24050034  addiu       $a1, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472CFCu, 0x472D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472D04u;
label_472d04:
    // 0x472d04: 0x3c027266  lui         $v0, 0x7266
    ctx->pc = 0x472d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29286 << 16));
label_472d08:
    // 0x472d08: 0x34426c67  ori         $v0, $v0, 0x6C67
    ctx->pc = 0x472d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27751);
    // 0x472d0c: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x472D0Cu;
    {
        const bool branch_taken_0x472d0c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472D0Cu;
        // 0x472d10: 0x3c026e69  lui         $v0, 0x6E69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28265 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472d0c) {
            ctx->pc = 0x472D30u;
            goto label_472d30;
        }
    }
    ctx->pc = 0x472D14u;
    // 0x472d14: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x472d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x472d18: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472D18u;
    {
        const bool branch_taken_0x472d18 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x472D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472D18u;
        // 0x472d1c: 0x3c026e69  lui         $v0, 0x6E69 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28265 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472d18) {
            ctx->pc = 0x472D30u;
            goto label_472d30;
        }
    }
    ctx->pc = 0x472D20u;
    // 0x472d20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472d20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472d24: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472D24u;
    SET_GPR_U32(ctx, 31, 0x472D2Cu);
    ctx->pc = 0x472D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472D24u;
    // 0x472d28: 0x24050037  addiu       $a1, $zero, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472D24u, 0x472D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472D2Cu;
label_472d2c:
    // 0x472d2c: 0x3c026e69  lui         $v0, 0x6E69
    ctx->pc = 0x472d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28265 << 16));
label_472d30:
    // 0x472d30: 0x34427367  ori         $v0, $v0, 0x7367
    ctx->pc = 0x472d30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29543);
    // 0x472d34: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x472D34u;
    {
        const bool branch_taken_0x472d34 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472D34u;
        // 0x472d38: 0x3c026b73  lui         $v0, 0x6B73 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27507 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472d34) {
            ctx->pc = 0x472D58u;
            goto label_472d58;
        }
    }
    ctx->pc = 0x472D3Cu;
    // 0x472d3c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x472d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x472d40: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472D40u;
    {
        const bool branch_taken_0x472d40 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x472D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472D40u;
        // 0x472d44: 0x3c026b73  lui         $v0, 0x6B73 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27507 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472d40) {
            ctx->pc = 0x472D58u;
            goto label_472d58;
        }
    }
    ctx->pc = 0x472D48u;
    // 0x472d48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472d4c: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472D4Cu;
    SET_GPR_U32(ctx, 31, 0x472D54u);
    ctx->pc = 0x472D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472D4Cu;
    // 0x472d50: 0x24050038  addiu       $a1, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472D4Cu, 0x472D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472D54u;
label_472d54:
    // 0x472d54: 0x3c026b73  lui         $v0, 0x6B73
    ctx->pc = 0x472d54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27507 << 16));
label_472d58:
    // 0x472d58: 0x34426c67  ori         $v0, $v0, 0x6C67
    ctx->pc = 0x472d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27751);
    // 0x472d5c: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x472D5Cu;
    {
        const bool branch_taken_0x472d5c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472D5Cu;
        // 0x472d60: 0x3c026470  lui         $v0, 0x6470 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25712 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472d5c) {
            ctx->pc = 0x472D80u;
            goto label_472d80;
        }
    }
    ctx->pc = 0x472D64u;
    // 0x472d64: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x472d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x472d68: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472D68u;
    {
        const bool branch_taken_0x472d68 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x472D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472D68u;
        // 0x472d6c: 0x3c026470  lui         $v0, 0x6470 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25712 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472d68) {
            ctx->pc = 0x472D80u;
            goto label_472d80;
        }
    }
    ctx->pc = 0x472D70u;
    // 0x472d70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472d74: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472D74u;
    SET_GPR_U32(ctx, 31, 0x472D7Cu);
    ctx->pc = 0x472D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472D74u;
    // 0x472d78: 0x24050039  addiu       $a1, $zero, 0x39 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472D74u, 0x472D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472D7Cu;
label_472d7c:
    // 0x472d7c: 0x3c026470  lui         $v0, 0x6470
    ctx->pc = 0x472d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25712 << 16));
label_472d80:
    // 0x472d80: 0x34426467  ori         $v0, $v0, 0x6467
    ctx->pc = 0x472d80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25703);
    // 0x472d84: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x472D84u;
    {
        const bool branch_taken_0x472d84 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472D84u;
        // 0x472d88: 0x3c026174  lui         $v0, 0x6174 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24948 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472d84) {
            ctx->pc = 0x472DA8u;
            goto label_472da8;
        }
    }
    ctx->pc = 0x472D8Cu;
    // 0x472d8c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x472d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x472d90: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472D90u;
    {
        const bool branch_taken_0x472d90 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x472D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472D90u;
        // 0x472d94: 0x3c026174  lui         $v0, 0x6174 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24948 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472d90) {
            ctx->pc = 0x472DA8u;
            goto label_472da8;
        }
    }
    ctx->pc = 0x472D98u;
    // 0x472d98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472d9c: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472D9Cu;
    SET_GPR_U32(ctx, 31, 0x472DA4u);
    ctx->pc = 0x472DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472D9Cu;
    // 0x472da0: 0x2405003a  addiu       $a1, $zero, 0x3A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472D9Cu, 0x472DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472DA4u;
label_472da4:
    // 0x472da4: 0x3c026174  lui         $v0, 0x6174
    ctx->pc = 0x472da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24948 << 16));
label_472da8:
    // 0x472da8: 0x34426467  ori         $v0, $v0, 0x6467
    ctx->pc = 0x472da8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25703);
    // 0x472dac: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x472DACu;
    {
        const bool branch_taken_0x472dac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472DACu;
        // 0x472db0: 0x3c02656d  lui         $v0, 0x656D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25965 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472dac) {
            ctx->pc = 0x472DD0u;
            goto label_472dd0;
        }
    }
    ctx->pc = 0x472DB4u;
    // 0x472db4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x472db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x472db8: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472DB8u;
    {
        const bool branch_taken_0x472db8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x472DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472DB8u;
        // 0x472dbc: 0x3c02656d  lui         $v0, 0x656D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25965 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472db8) {
            ctx->pc = 0x472DD0u;
            goto label_472dd0;
        }
    }
    ctx->pc = 0x472DC0u;
    // 0x472dc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472dc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472dc4: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472DC4u;
    SET_GPR_U32(ctx, 31, 0x472DCCu);
    ctx->pc = 0x472DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472DC4u;
    // 0x472dc8: 0x2405003b  addiu       $a1, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472DC4u, 0x472DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472DCCu;
label_472dcc:
    // 0x472dcc: 0x3c02656d  lui         $v0, 0x656D
    ctx->pc = 0x472dccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25965 << 16));
label_472dd0:
    // 0x472dd0: 0x34426b67  ori         $v0, $v0, 0x6B67
    ctx->pc = 0x472dd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27495);
    // 0x472dd4: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472DD4u;
    {
        const bool branch_taken_0x472dd4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472DD4u;
        // 0x472dd8: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472dd4) {
            ctx->pc = 0x472DECu;
            goto label_472dec;
        }
    }
    ctx->pc = 0x472DDCu;
    // 0x472ddc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472de0: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472DE0u;
    SET_GPR_U32(ctx, 31, 0x472DE8u);
    ctx->pc = 0x472DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472DE0u;
    // 0x472de4: 0x2405003c  addiu       $a1, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472DE0u, 0x472DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472DE8u;
label_472de8:
    // 0x472de8: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x472de8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
label_472dec:
    // 0x472dec: 0x34427067  ori         $v0, $v0, 0x7067
    ctx->pc = 0x472decu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28775);
    // 0x472df0: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x472DF0u;
    {
        const bool branch_taken_0x472df0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472DF0u;
        // 0x472df4: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472df0) {
            ctx->pc = 0x472E14u;
            goto label_472e14;
        }
    }
    ctx->pc = 0x472DF8u;
    // 0x472df8: 0x2aa20041  slti        $v0, $s5, 0x41
    ctx->pc = 0x472df8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x472dfc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472DFCu;
    {
        const bool branch_taken_0x472dfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x472E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472DFCu;
        // 0x472e00: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472dfc) {
            ctx->pc = 0x472E14u;
            goto label_472e14;
        }
    }
    ctx->pc = 0x472E04u;
    // 0x472e04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472e08: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472E08u;
    SET_GPR_U32(ctx, 31, 0x472E10u);
    ctx->pc = 0x472E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472E08u;
    // 0x472e0c: 0x2405003d  addiu       $a1, $zero, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472E08u, 0x472E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472E10u;
label_472e10:
    // 0x472e10: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x472e10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
label_472e14:
    // 0x472e14: 0x34426367  ori         $v0, $v0, 0x6367
    ctx->pc = 0x472e14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25447);
    // 0x472e18: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x472E18u;
    {
        const bool branch_taken_0x472e18 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472E18u;
        // 0x472e1c: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472e18) {
            ctx->pc = 0x472E58u;
            goto label_472e58;
        }
    }
    ctx->pc = 0x472E20u;
    // 0x472e20: 0x2a8200c8  slti        $v0, $s4, 0xC8
    ctx->pc = 0x472e20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x472e24: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x472E24u;
    {
        const bool branch_taken_0x472e24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x472E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472E24u;
        // 0x472e28: 0x2a4200c8  slti        $v0, $s2, 0xC8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)200) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x472e24) {
            ctx->pc = 0x472E54u;
            goto label_472e54;
        }
    }
    ctx->pc = 0x472E2Cu;
    // 0x472e2c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x472E2Cu;
    {
        const bool branch_taken_0x472e2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x472E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472E2Cu;
        // 0x472e30: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472e2c) {
            ctx->pc = 0x472E58u;
            goto label_472e58;
        }
    }
    ctx->pc = 0x472E34u;
    // 0x472e34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472e38: 0xc11c74e  jal         func_471D38
    ctx->pc = 0x472E38u;
    SET_GPR_U32(ctx, 31, 0x472E40u);
    ctx->pc = 0x472E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472E38u;
    // 0x472e3c: 0x24050042  addiu       $a1, $zero, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471D38u, 0x472E38u, 0x472E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472E40u;
label_472e40:
    // 0x472e40: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472E40u;
    {
        const bool branch_taken_0x472e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x472E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472E40u;
        // 0x472e44: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472e40) {
            ctx->pc = 0x472E58u;
            goto label_472e58;
        }
    }
    ctx->pc = 0x472E48u;
    // 0x472e48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472e4c: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472E4Cu;
    SET_GPR_U32(ctx, 31, 0x472E54u);
    ctx->pc = 0x472E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472E4Cu;
    // 0x472e50: 0x24050042  addiu       $a1, $zero, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472E4Cu, 0x472E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472E54u;
label_472e54:
    // 0x472e54: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x472e54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
label_472e58:
    // 0x472e58: 0x34427567  ori         $v0, $v0, 0x7567
    ctx->pc = 0x472e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30055);
    // 0x472e5c: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x472E5Cu;
    {
        const bool branch_taken_0x472e5c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472E5Cu;
        // 0x472e60: 0x3c026d63  lui         $v0, 0x6D63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28003 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472e5c) {
            ctx->pc = 0x472E9Cu;
            goto label_472e9c;
        }
    }
    ctx->pc = 0x472E64u;
    // 0x472e64: 0x2a8200c8  slti        $v0, $s4, 0xC8
    ctx->pc = 0x472e64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x472e68: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x472E68u;
    {
        const bool branch_taken_0x472e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x472E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472E68u;
        // 0x472e6c: 0x2a4200c8  slti        $v0, $s2, 0xC8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)200) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x472e68) {
            ctx->pc = 0x472E98u;
            goto label_472e98;
        }
    }
    ctx->pc = 0x472E70u;
    // 0x472e70: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x472E70u;
    {
        const bool branch_taken_0x472e70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x472E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472E70u;
        // 0x472e74: 0x3c026d63  lui         $v0, 0x6D63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28003 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472e70) {
            ctx->pc = 0x472E9Cu;
            goto label_472e9c;
        }
    }
    ctx->pc = 0x472E78u;
    // 0x472e78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472e7c: 0xc11c74e  jal         func_471D38
    ctx->pc = 0x472E7Cu;
    SET_GPR_U32(ctx, 31, 0x472E84u);
    ctx->pc = 0x472E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472E7Cu;
    // 0x472e80: 0x24050043  addiu       $a1, $zero, 0x43 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471D38u, 0x472E7Cu, 0x472E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472E84u;
label_472e84:
    // 0x472e84: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472E84u;
    {
        const bool branch_taken_0x472e84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x472E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472E84u;
        // 0x472e88: 0x3c026d63  lui         $v0, 0x6D63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28003 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472e84) {
            ctx->pc = 0x472E9Cu;
            goto label_472e9c;
        }
    }
    ctx->pc = 0x472E8Cu;
    // 0x472e8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472e90: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472E90u;
    SET_GPR_U32(ctx, 31, 0x472E98u);
    ctx->pc = 0x472E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472E90u;
    // 0x472e94: 0x24050043  addiu       $a1, $zero, 0x43 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472E90u, 0x472E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472E98u;
label_472e98:
    // 0x472e98: 0x3c026d63  lui         $v0, 0x6D63
    ctx->pc = 0x472e98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28003 << 16));
label_472e9c:
    // 0x472e9c: 0x34426167  ori         $v0, $v0, 0x6167
    ctx->pc = 0x472e9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24935);
    // 0x472ea0: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x472EA0u;
    {
        const bool branch_taken_0x472ea0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472EA0u;
        // 0x472ea4: 0x3c027461  lui         $v0, 0x7461 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29793 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472ea0) {
            ctx->pc = 0x472EC4u;
            goto label_472ec4;
        }
    }
    ctx->pc = 0x472EA8u;
    // 0x472ea8: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x472ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x472eac: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472EACu;
    {
        const bool branch_taken_0x472eac = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x472EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472EACu;
        // 0x472eb0: 0x3c027461  lui         $v0, 0x7461 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29793 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472eac) {
            ctx->pc = 0x472EC4u;
            goto label_472ec4;
        }
    }
    ctx->pc = 0x472EB4u;
    // 0x472eb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472eb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472eb8: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472EB8u;
    SET_GPR_U32(ctx, 31, 0x472EC0u);
    ctx->pc = 0x472EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472EB8u;
    // 0x472ebc: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472EB8u, 0x472EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472EC0u;
label_472ec0:
    // 0x472ec0: 0x3c027461  lui         $v0, 0x7461
    ctx->pc = 0x472ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29793 << 16));
label_472ec4:
    // 0x472ec4: 0x34427567  ori         $v0, $v0, 0x7567
    ctx->pc = 0x472ec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30055);
    // 0x472ec8: 0x1622000a  bne         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x472EC8u;
    {
        const bool branch_taken_0x472ec8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472EC8u;
        // 0x472ecc: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472ec8) {
            ctx->pc = 0x472EF4u;
            goto label_472ef4;
        }
    }
    ctx->pc = 0x472ED0u;
    // 0x472ed0: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x472ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x472ed4: 0x16420007  bne         $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x472ED4u;
    {
        const bool branch_taken_0x472ed4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x472ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472ED4u;
        // 0x472ed8: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472ed4) {
            ctx->pc = 0x472EF4u;
            goto label_472ef4;
        }
    }
    ctx->pc = 0x472EDCu;
    // 0x472edc: 0x2e620007  sltiu       $v0, $s3, 0x7
    ctx->pc = 0x472edcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x472ee0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x472EE0u;
    {
        const bool branch_taken_0x472ee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x472EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472EE0u;
        // 0x472ee4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472ee0) {
            ctx->pc = 0x472EF0u;
            goto label_472ef0;
        }
    }
    ctx->pc = 0x472EE8u;
    // 0x472ee8: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472EE8u;
    SET_GPR_U32(ctx, 31, 0x472EF0u);
    ctx->pc = 0x472EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472EE8u;
    // 0x472eec: 0x24050045  addiu       $a1, $zero, 0x45 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472EE8u, 0x472EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472EF0u;
label_472ef0:
    // 0x472ef0: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x472ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
label_472ef4:
    // 0x472ef4: 0x34426167  ori         $v0, $v0, 0x6167
    ctx->pc = 0x472ef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24935);
    // 0x472ef8: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x472EF8u;
    {
        const bool branch_taken_0x472ef8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472EF8u;
        // 0x472efc: 0x3c027466  lui         $v0, 0x7466 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29798 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472ef8) {
            ctx->pc = 0x472F38u;
            goto label_472f38;
        }
    }
    ctx->pc = 0x472F00u;
    // 0x472f00: 0x2a8201f4  slti        $v0, $s4, 0x1F4
    ctx->pc = 0x472f00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)500) ? 1 : 0);
    // 0x472f04: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x472F04u;
    {
        const bool branch_taken_0x472f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x472F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472F04u;
        // 0x472f08: 0x2a4201f4  slti        $v0, $s2, 0x1F4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)500) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x472f04) {
            ctx->pc = 0x472F34u;
            goto label_472f34;
        }
    }
    ctx->pc = 0x472F0Cu;
    // 0x472f0c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x472F0Cu;
    {
        const bool branch_taken_0x472f0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x472F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472F0Cu;
        // 0x472f10: 0x3c027466  lui         $v0, 0x7466 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29798 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472f0c) {
            ctx->pc = 0x472F38u;
            goto label_472f38;
        }
    }
    ctx->pc = 0x472F14u;
    // 0x472f14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472f18: 0xc11c74e  jal         func_471D38
    ctx->pc = 0x472F18u;
    SET_GPR_U32(ctx, 31, 0x472F20u);
    ctx->pc = 0x472F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472F18u;
    // 0x472f1c: 0x24050046  addiu       $a1, $zero, 0x46 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471D38u, 0x472F18u, 0x472F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472F20u;
label_472f20:
    // 0x472f20: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472F20u;
    {
        const bool branch_taken_0x472f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x472F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472F20u;
        // 0x472f24: 0x3c027466  lui         $v0, 0x7466 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29798 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472f20) {
            ctx->pc = 0x472F38u;
            goto label_472f38;
        }
    }
    ctx->pc = 0x472F28u;
    // 0x472f28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472f2c: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472F2Cu;
    SET_GPR_U32(ctx, 31, 0x472F34u);
    ctx->pc = 0x472F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472F2Cu;
    // 0x472f30: 0x24050046  addiu       $a1, $zero, 0x46 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472F2Cu, 0x472F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472F34u;
label_472f34:
    // 0x472f34: 0x3c027466  lui         $v0, 0x7466
    ctx->pc = 0x472f34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29798 << 16));
label_472f38:
    // 0x472f38: 0x34426c67  ori         $v0, $v0, 0x6C67
    ctx->pc = 0x472f38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27751);
    // 0x472f3c: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x472F3Cu;
    {
        const bool branch_taken_0x472f3c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472F3Cu;
        // 0x472f40: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472f3c) {
            ctx->pc = 0x472F60u;
            goto label_472f60;
        }
    }
    ctx->pc = 0x472F44u;
    // 0x472f44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x472f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x472f48: 0x16a20005  bne         $s5, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472F48u;
    {
        const bool branch_taken_0x472f48 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x472F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472F48u;
        // 0x472f4c: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472f48) {
            ctx->pc = 0x472F60u;
            goto label_472f60;
        }
    }
    ctx->pc = 0x472F50u;
    // 0x472f50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472f50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472f54: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472F54u;
    SET_GPR_U32(ctx, 31, 0x472F5Cu);
    ctx->pc = 0x472F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472F54u;
    // 0x472f58: 0x2405004a  addiu       $a1, $zero, 0x4A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472F54u, 0x472F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472F5Cu;
label_472f5c:
    // 0x472f5c: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x472f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
label_472f60:
    // 0x472f60: 0x34427567  ori         $v0, $v0, 0x7567
    ctx->pc = 0x472f60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30055);
    // 0x472f64: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x472F64u;
    {
        const bool branch_taken_0x472f64 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472F64u;
        // 0x472f68: 0x3c026b73  lui         $v0, 0x6B73 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27507 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472f64) {
            ctx->pc = 0x472F88u;
            goto label_472f88;
        }
    }
    ctx->pc = 0x472F6Cu;
    // 0x472f6c: 0x2aa2003c  slti        $v0, $s5, 0x3C
    ctx->pc = 0x472f6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x472f70: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472F70u;
    {
        const bool branch_taken_0x472f70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x472F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472F70u;
        // 0x472f74: 0x3c026b73  lui         $v0, 0x6B73 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27507 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472f70) {
            ctx->pc = 0x472F88u;
            goto label_472f88;
        }
    }
    ctx->pc = 0x472F78u;
    // 0x472f78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472f7c: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472F7Cu;
    SET_GPR_U32(ctx, 31, 0x472F84u);
    ctx->pc = 0x472F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472F7Cu;
    // 0x472f80: 0x2405004b  addiu       $a1, $zero, 0x4B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472F7Cu, 0x472F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472F84u;
label_472f84:
    // 0x472f84: 0x3c026b73  lui         $v0, 0x6B73
    ctx->pc = 0x472f84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27507 << 16));
label_472f88:
    // 0x472f88: 0x34426c67  ori         $v0, $v0, 0x6C67
    ctx->pc = 0x472f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27751);
    // 0x472f8c: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x472F8Cu;
    {
        const bool branch_taken_0x472f8c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472F8Cu;
        // 0x472f90: 0x3c02796b  lui         $v0, 0x796B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31083 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472f8c) {
            ctx->pc = 0x472FB0u;
            goto label_472fb0;
        }
    }
    ctx->pc = 0x472F94u;
    // 0x472f94: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x472f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x472f98: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472F98u;
    {
        const bool branch_taken_0x472f98 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x472F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472F98u;
        // 0x472f9c: 0x3c02796b  lui         $v0, 0x796B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31083 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472f98) {
            ctx->pc = 0x472FB0u;
            goto label_472fb0;
        }
    }
    ctx->pc = 0x472FA0u;
    // 0x472fa0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472fa4: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472FA4u;
    SET_GPR_U32(ctx, 31, 0x472FACu);
    ctx->pc = 0x472FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472FA4u;
    // 0x472fa8: 0x2405004d  addiu       $a1, $zero, 0x4D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472FA4u, 0x472FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472FACu;
label_472fac:
    // 0x472fac: 0x3c02796b  lui         $v0, 0x796B
    ctx->pc = 0x472facu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31083 << 16));
label_472fb0:
    // 0x472fb0: 0x34427267  ori         $v0, $v0, 0x7267
    ctx->pc = 0x472fb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29287);
    // 0x472fb4: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x472FB4u;
    {
        const bool branch_taken_0x472fb4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472FB4u;
        // 0x472fb8: 0x3c026173  lui         $v0, 0x6173 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24947 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472fb4) {
            ctx->pc = 0x472FF4u;
            goto label_472ff4;
        }
    }
    ctx->pc = 0x472FBCu;
    // 0x472fbc: 0x2a8200c8  slti        $v0, $s4, 0xC8
    ctx->pc = 0x472fbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x472fc0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x472FC0u;
    {
        const bool branch_taken_0x472fc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x472FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472FC0u;
        // 0x472fc4: 0x2a4200c8  slti        $v0, $s2, 0xC8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)200) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x472fc0) {
            ctx->pc = 0x472FF0u;
            goto label_472ff0;
        }
    }
    ctx->pc = 0x472FC8u;
    // 0x472fc8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x472FC8u;
    {
        const bool branch_taken_0x472fc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x472FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472FC8u;
        // 0x472fcc: 0x3c026173  lui         $v0, 0x6173 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24947 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472fc8) {
            ctx->pc = 0x472FF4u;
            goto label_472ff4;
        }
    }
    ctx->pc = 0x472FD0u;
    // 0x472fd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472fd4: 0xc11c74e  jal         func_471D38
    ctx->pc = 0x472FD4u;
    SET_GPR_U32(ctx, 31, 0x472FDCu);
    ctx->pc = 0x472FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472FD4u;
    // 0x472fd8: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471D38u, 0x472FD4u, 0x472FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472FDCu;
label_472fdc:
    // 0x472fdc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472FDCu;
    {
        const bool branch_taken_0x472fdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x472FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472FDCu;
        // 0x472fe0: 0x3c026173  lui         $v0, 0x6173 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24947 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472fdc) {
            ctx->pc = 0x472FF4u;
            goto label_472ff4;
        }
    }
    ctx->pc = 0x472FE4u;
    // 0x472fe4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x472fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472fe8: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472FE8u;
    SET_GPR_U32(ctx, 31, 0x472FF0u);
    ctx->pc = 0x472FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472FE8u;
    // 0x472fec: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472FE8u, 0x472FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472FF0u;
label_472ff0:
    // 0x472ff0: 0x3c026173  lui         $v0, 0x6173
    ctx->pc = 0x472ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24947 << 16));
label_472ff4:
    // 0x472ff4: 0x34426c67  ori         $v0, $v0, 0x6C67
    ctx->pc = 0x472ff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27751);
    // 0x472ff8: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x472FF8u;
    {
        const bool branch_taken_0x472ff8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x472FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472FF8u;
        // 0x472ffc: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472ff8) {
            ctx->pc = 0x473010u;
            goto label_473010;
        }
    }
    ctx->pc = 0x473000u;
    // 0x473000: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x473000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473004: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x473004u;
    SET_GPR_U32(ctx, 31, 0x47300Cu);
    ctx->pc = 0x473008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473004u;
    // 0x473008: 0x2405004e  addiu       $a1, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x473004u, 0x47300Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47300Cu;
label_47300c:
    // 0x47300c: 0x3c027469  lui         $v0, 0x7469
    ctx->pc = 0x47300cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
label_473010:
    // 0x473010: 0x34427367  ori         $v0, $v0, 0x7367
    ctx->pc = 0x473010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29543);
    // 0x473014: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x473014u;
    {
        const bool branch_taken_0x473014 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x473018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473014u;
        // 0x473018: 0x3c027970  lui         $v0, 0x7970 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31088 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473014) {
            ctx->pc = 0x47302Cu;
            goto label_47302c;
        }
    }
    ctx->pc = 0x47301Cu;
    // 0x47301c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x47301cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473020: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x473020u;
    SET_GPR_U32(ctx, 31, 0x473028u);
    ctx->pc = 0x473024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473020u;
    // 0x473024: 0x2405004f  addiu       $a1, $zero, 0x4F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x473020u, 0x473028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473028u;
label_473028:
    // 0x473028: 0x3c027970  lui         $v0, 0x7970
    ctx->pc = 0x473028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31088 << 16));
label_47302c:
    // 0x47302c: 0x34427267  ori         $v0, $v0, 0x7267
    ctx->pc = 0x47302cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29287);
    // 0x473030: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x473030u;
    {
        const bool branch_taken_0x473030 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x473034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473030u;
        // 0x473034: 0x3c02746b  lui         $v0, 0x746B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29803 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473030) {
            ctx->pc = 0x473070u;
            goto label_473070;
        }
    }
    ctx->pc = 0x473038u;
    // 0x473038: 0x2a8200c8  slti        $v0, $s4, 0xC8
    ctx->pc = 0x473038u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)200) ? 1 : 0);
    // 0x47303c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x47303Cu;
    {
        const bool branch_taken_0x47303c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x473040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47303Cu;
        // 0x473040: 0x2a4200c8  slti        $v0, $s2, 0xC8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)200) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47303c) {
            ctx->pc = 0x47306Cu;
            goto label_47306c;
        }
    }
    ctx->pc = 0x473044u;
    // 0x473044: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x473044u;
    {
        const bool branch_taken_0x473044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x473048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473044u;
        // 0x473048: 0x3c02746b  lui         $v0, 0x746B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29803 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473044) {
            ctx->pc = 0x473070u;
            goto label_473070;
        }
    }
    ctx->pc = 0x47304Cu;
    // 0x47304c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x47304cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473050: 0xc11c74e  jal         func_471D38
    ctx->pc = 0x473050u;
    SET_GPR_U32(ctx, 31, 0x473058u);
    ctx->pc = 0x473054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473050u;
    // 0x473054: 0x24050051  addiu       $a1, $zero, 0x51 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471D38u, 0x473050u, 0x473058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473058u;
label_473058:
    // 0x473058: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x473058u;
    {
        const bool branch_taken_0x473058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47305Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473058u;
        // 0x47305c: 0x3c02746b  lui         $v0, 0x746B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29803 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473058) {
            ctx->pc = 0x473070u;
            goto label_473070;
        }
    }
    ctx->pc = 0x473060u;
    // 0x473060: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x473060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473064: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x473064u;
    SET_GPR_U32(ctx, 31, 0x47306Cu);
    ctx->pc = 0x473068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473064u;
    // 0x473068: 0x24050051  addiu       $a1, $zero, 0x51 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x473064u, 0x47306Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47306Cu;
label_47306c:
    // 0x47306c: 0x3c02746b  lui         $v0, 0x746B
    ctx->pc = 0x47306cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29803 << 16));
label_473070:
    // 0x473070: 0x34427267  ori         $v0, $v0, 0x7267
    ctx->pc = 0x473070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29287);
    // 0x473074: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x473074u;
    {
        const bool branch_taken_0x473074 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x473078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473074u;
        // 0x473078: 0x3c027470  lui         $v0, 0x7470 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29808 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473074) {
            ctx->pc = 0x47308Cu;
            goto label_47308c;
        }
    }
    ctx->pc = 0x47307Cu;
    // 0x47307c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x47307cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473080: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x473080u;
    SET_GPR_U32(ctx, 31, 0x473088u);
    ctx->pc = 0x473084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473080u;
    // 0x473084: 0x24050052  addiu       $a1, $zero, 0x52 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x473080u, 0x473088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473088u;
label_473088:
    // 0x473088: 0x3c027470  lui         $v0, 0x7470
    ctx->pc = 0x473088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29808 << 16));
label_47308c:
    // 0x47308c: 0x34427267  ori         $v0, $v0, 0x7267
    ctx->pc = 0x47308cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29287);
    // 0x473090: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x473090u;
    {
        const bool branch_taken_0x473090 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x473094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473090u;
        // 0x473094: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473090) {
            ctx->pc = 0x4730A8u;
            goto label_4730a8;
        }
    }
    ctx->pc = 0x473098u;
    // 0x473098: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x473098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47309c: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x47309Cu;
    SET_GPR_U32(ctx, 31, 0x4730A4u);
    ctx->pc = 0x4730A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47309Cu;
    // 0x4730a0: 0x24050053  addiu       $a1, $zero, 0x53 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x47309Cu, 0x4730A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4730A4u;
label_4730a4:
    // 0x4730a4: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x4730a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
label_4730a8:
    // 0x4730a8: 0x34427567  ori         $v0, $v0, 0x7567
    ctx->pc = 0x4730a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30055);
    // 0x4730ac: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4730ACu;
    {
        const bool branch_taken_0x4730ac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4730B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4730ACu;
        // 0x4730b0: 0x3c026474  lui         $v0, 0x6474 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25716 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4730ac) {
            ctx->pc = 0x4730D0u;
            goto label_4730d0;
        }
    }
    ctx->pc = 0x4730B4u;
    // 0x4730b4: 0x2aa20050  slti        $v0, $s5, 0x50
    ctx->pc = 0x4730b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x4730b8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4730B8u;
    {
        const bool branch_taken_0x4730b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4730BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4730B8u;
        // 0x4730bc: 0x3c026474  lui         $v0, 0x6474 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25716 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4730b8) {
            ctx->pc = 0x4730D0u;
            goto label_4730d0;
        }
    }
    ctx->pc = 0x4730C0u;
    // 0x4730c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4730c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4730c4: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x4730C4u;
    SET_GPR_U32(ctx, 31, 0x4730CCu);
    ctx->pc = 0x4730C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4730C4u;
    // 0x4730c8: 0x2405005d  addiu       $a1, $zero, 0x5D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x4730C4u, 0x4730CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4730CCu;
label_4730cc:
    // 0x4730cc: 0x3c026474  lui         $v0, 0x6474
    ctx->pc = 0x4730ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25716 << 16));
label_4730d0:
    // 0x4730d0: 0x34426167  ori         $v0, $v0, 0x6167
    ctx->pc = 0x4730d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24935);
    // 0x4730d4: 0x12220013  beq         $s1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4730D4u;
    {
        const bool branch_taken_0x4730d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4730D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4730D4u;
        // 0x4730d8: 0x3c026474  lui         $v0, 0x6474 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25716 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4730d4) {
            ctx->pc = 0x473124u;
            goto label_473124;
        }
    }
    ctx->pc = 0x4730DCu;
    // 0x4730dc: 0x34426367  ori         $v0, $v0, 0x6367
    ctx->pc = 0x4730dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25447);
    // 0x4730e0: 0x12220010  beq         $s1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4730E0u;
    {
        const bool branch_taken_0x4730e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4730E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4730E0u;
        // 0x4730e4: 0x3c027466  lui         $v0, 0x7466 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29798 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4730e0) {
            ctx->pc = 0x473124u;
            goto label_473124;
        }
    }
    ctx->pc = 0x4730E8u;
    // 0x4730e8: 0x34426c67  ori         $v0, $v0, 0x6C67
    ctx->pc = 0x4730e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27751);
    // 0x4730ec: 0x1222000d  beq         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4730ECu;
    {
        const bool branch_taken_0x4730ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4730F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4730ECu;
        // 0x4730f0: 0x3c02746b  lui         $v0, 0x746B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29803 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4730ec) {
            ctx->pc = 0x473124u;
            goto label_473124;
        }
    }
    ctx->pc = 0x4730F4u;
    // 0x4730f4: 0x34427267  ori         $v0, $v0, 0x7267
    ctx->pc = 0x4730f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29287);
    // 0x4730f8: 0x1222000a  beq         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4730F8u;
    {
        const bool branch_taken_0x4730f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4730FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4730F8u;
        // 0x4730fc: 0x3c027470  lui         $v0, 0x7470 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29808 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4730f8) {
            ctx->pc = 0x473124u;
            goto label_473124;
        }
    }
    ctx->pc = 0x473100u;
    // 0x473100: 0x34427267  ori         $v0, $v0, 0x7267
    ctx->pc = 0x473100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29287);
    // 0x473104: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x473104u;
    {
        const bool branch_taken_0x473104 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x473108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473104u;
        // 0x473108: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473104) {
            ctx->pc = 0x473124u;
            goto label_473124;
        }
    }
    ctx->pc = 0x47310Cu;
    // 0x47310c: 0x34427367  ori         $v0, $v0, 0x7367
    ctx->pc = 0x47310cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29543);
    // 0x473110: 0x12220004  beq         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x473110u;
    {
        const bool branch_taken_0x473110 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x473114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473110u;
        // 0x473114: 0x3c026474  lui         $v0, 0x6474 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25716 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473110) {
            ctx->pc = 0x473124u;
            goto label_473124;
        }
    }
    ctx->pc = 0x473118u;
    // 0x473118: 0x34427567  ori         $v0, $v0, 0x7567
    ctx->pc = 0x473118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30055);
    // 0x47311c: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x47311Cu;
    {
        const bool branch_taken_0x47311c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x473120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47311Cu;
        // 0x473120: 0x3c026363  lui         $v0, 0x6363 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25443 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47311c) {
            ctx->pc = 0x473140u;
            goto label_473140;
        }
    }
    ctx->pc = 0x473124u;
label_473124:
    // 0x473124: 0xc1992a6  jal         func_664A98
    ctx->pc = 0x473124u;
    SET_GPR_U32(ctx, 31, 0x47312Cu);
    ctx->pc = 0x473128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473124u;
    // 0x473128: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A98u, 0x473124u, 0x47312Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47312Cu;
label_47312c:
    // 0x47312c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x47312Cu;
    {
        const bool branch_taken_0x47312c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x473130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47312Cu;
        // 0x473130: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47312c) {
            ctx->pc = 0x47313Cu;
            goto label_47313c;
        }
    }
    ctx->pc = 0x473134u;
    // 0x473134: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x473134u;
    SET_GPR_U32(ctx, 31, 0x47313Cu);
    ctx->pc = 0x473138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473134u;
    // 0x473138: 0x2405005f  addiu       $a1, $zero, 0x5F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x473134u, 0x47313Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47313Cu;
label_47313c:
    // 0x47313c: 0x3c026363  lui         $v0, 0x6363
    ctx->pc = 0x47313cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25443 << 16));
label_473140:
    // 0x473140: 0x34426167  ori         $v0, $v0, 0x6167
    ctx->pc = 0x473140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24935);
    // 0x473144: 0x16220014  bne         $s1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x473144u;
    {
        const bool branch_taken_0x473144 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x473148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473144u;
        // 0x473148: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473144) {
            ctx->pc = 0x473198u;
            goto label_473198;
        }
    }
    ctx->pc = 0x47314Cu;
    // 0x47314c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x47314cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x473150: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x473150u;
    {
        const bool branch_taken_0x473150 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x473154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473150u;
        // 0x473154: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473150) {
            ctx->pc = 0x473168u;
            goto label_473168;
        }
    }
    ctx->pc = 0x473158u;
    // 0x473158: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x473158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47315c: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x47315Cu;
    SET_GPR_U32(ctx, 31, 0x473164u);
    ctx->pc = 0x473160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47315Cu;
    // 0x473160: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x47315Cu, 0x473164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473164u;
label_473164:
    // 0x473164: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x473164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_473168:
    // 0x473168: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x473168u;
    {
        const bool branch_taken_0x473168 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x47316Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473168u;
        // 0x47316c: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473168) {
            ctx->pc = 0x473180u;
            goto label_473180;
        }
    }
    ctx->pc = 0x473170u;
    // 0x473170: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x473170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473174: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x473174u;
    SET_GPR_U32(ctx, 31, 0x47317Cu);
    ctx->pc = 0x473178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473174u;
    // 0x473178: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x473174u, 0x47317Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47317Cu;
label_47317c:
    // 0x47317c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x47317cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_473180:
    // 0x473180: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x473180u;
    {
        const bool branch_taken_0x473180 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x473184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473180u;
        // 0x473184: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473180) {
            ctx->pc = 0x473198u;
            goto label_473198;
        }
    }
    ctx->pc = 0x473188u;
    // 0x473188: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x473188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47318c: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x47318Cu;
    SET_GPR_U32(ctx, 31, 0x473194u);
    ctx->pc = 0x473190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47318Cu;
    // 0x473190: 0x24050033  addiu       $a1, $zero, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x47318Cu, 0x473194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473194u;
label_473194:
    // 0x473194: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x473194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
label_473198:
    // 0x473198: 0x34427567  ori         $v0, $v0, 0x7567
    ctx->pc = 0x473198u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30055);
    // 0x47319c: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x47319Cu;
    {
        const bool branch_taken_0x47319c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4731A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47319Cu;
        // 0x4731a0: 0x3c027462  lui         $v0, 0x7462 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29794 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47319c) {
            ctx->pc = 0x4731DCu;
            goto label_4731dc;
        }
    }
    ctx->pc = 0x4731A4u;
    // 0x4731a4: 0x2a8200fa  slti        $v0, $s4, 0xFA
    ctx->pc = 0x4731a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)250) ? 1 : 0);
    // 0x4731a8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4731A8u;
    {
        const bool branch_taken_0x4731a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4731ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4731A8u;
        // 0x4731ac: 0x2a4200fa  slti        $v0, $s2, 0xFA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)250) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4731a8) {
            ctx->pc = 0x4731D8u;
            goto label_4731d8;
        }
    }
    ctx->pc = 0x4731B0u;
    // 0x4731b0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4731B0u;
    {
        const bool branch_taken_0x4731b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4731B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4731B0u;
        // 0x4731b4: 0x3c027462  lui         $v0, 0x7462 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29794 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4731b0) {
            ctx->pc = 0x4731DCu;
            goto label_4731dc;
        }
    }
    ctx->pc = 0x4731B8u;
    // 0x4731b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4731b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4731bc: 0xc11c74e  jal         func_471D38
    ctx->pc = 0x4731BCu;
    SET_GPR_U32(ctx, 31, 0x4731C4u);
    ctx->pc = 0x4731C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4731BCu;
    // 0x4731c0: 0x2405005b  addiu       $a1, $zero, 0x5B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471D38u, 0x4731BCu, 0x4731C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4731C4u;
label_4731c4:
    // 0x4731c4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4731C4u;
    {
        const bool branch_taken_0x4731c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4731C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4731C4u;
        // 0x4731c8: 0x3c027462  lui         $v0, 0x7462 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29794 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4731c4) {
            ctx->pc = 0x4731DCu;
            goto label_4731dc;
        }
    }
    ctx->pc = 0x4731CCu;
    // 0x4731cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4731ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4731d0: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x4731D0u;
    SET_GPR_U32(ctx, 31, 0x4731D8u);
    ctx->pc = 0x4731D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4731D0u;
    // 0x4731d4: 0x2405005b  addiu       $a1, $zero, 0x5B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x4731D0u, 0x4731D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4731D8u;
label_4731d8:
    // 0x4731d8: 0x3c027462  lui         $v0, 0x7462
    ctx->pc = 0x4731d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29794 << 16));
label_4731dc:
    // 0x4731dc: 0x34427567  ori         $v0, $v0, 0x7567
    ctx->pc = 0x4731dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30055);
    // 0x4731e0: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4731E0u;
    {
        const bool branch_taken_0x4731e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4731E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4731E0u;
        // 0x4731e4: 0x3c026363  lui         $v0, 0x6363 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25443 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4731e0) {
            ctx->pc = 0x473204u;
            goto label_473204;
        }
    }
    ctx->pc = 0x4731E8u;
    // 0x4731e8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x4731e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4731ec: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4731ECu;
    {
        const bool branch_taken_0x4731ec = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4731F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4731ECu;
        // 0x4731f0: 0x3c026363  lui         $v0, 0x6363 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25443 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4731ec) {
            ctx->pc = 0x473204u;
            goto label_473204;
        }
    }
    ctx->pc = 0x4731F4u;
    // 0x4731f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4731f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4731f8: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x4731F8u;
    SET_GPR_U32(ctx, 31, 0x473200u);
    ctx->pc = 0x4731FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4731F8u;
    // 0x4731fc: 0x2405005c  addiu       $a1, $zero, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x4731F8u, 0x473200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473200u;
label_473200:
    // 0x473200: 0x3c026363  lui         $v0, 0x6363
    ctx->pc = 0x473200u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25443 << 16));
label_473204:
    // 0x473204: 0x34426167  ori         $v0, $v0, 0x6167
    ctx->pc = 0x473204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24935);
    // 0x473208: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x473208u;
    {
        const bool branch_taken_0x473208 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x47320Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473208u;
        // 0x47320c: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473208) {
            ctx->pc = 0x47322Cu;
            goto label_47322c;
        }
    }
    ctx->pc = 0x473210u;
    // 0x473210: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x473210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x473214: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x473214u;
    {
        const bool branch_taken_0x473214 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x473218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473214u;
        // 0x473218: 0x3c026179  lui         $v0, 0x6179 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473214) {
            ctx->pc = 0x47322Cu;
            goto label_47322c;
        }
    }
    ctx->pc = 0x47321Cu;
    // 0x47321c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x47321cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473220: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x473220u;
    SET_GPR_U32(ctx, 31, 0x473228u);
    ctx->pc = 0x473224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473220u;
    // 0x473224: 0x2405005e  addiu       $a1, $zero, 0x5E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x473220u, 0x473228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473228u;
label_473228:
    // 0x473228: 0x3c026179  lui         $v0, 0x6179
    ctx->pc = 0x473228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24953 << 16));
label_47322c:
    // 0x47322c: 0x34426167  ori         $v0, $v0, 0x6167
    ctx->pc = 0x47322cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24935);
    // 0x473230: 0x56220008  bnel        $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x473230u;
    {
        const bool branch_taken_0x473230 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x473230) {
            ctx->pc = 0x473234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x473230u;
            // 0x473234: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x473254u;
            goto label_473254;
        }
    }
    ctx->pc = 0x473238u;
    // 0x473238: 0x2aa2005a  slti        $v0, $s5, 0x5A
    ctx->pc = 0x473238u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x47323c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x47323Cu;
    {
        const bool branch_taken_0x47323c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x47323c) {
            ctx->pc = 0x473240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47323Cu;
            // 0x473240: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x473254u;
            goto label_473254;
        }
    }
    ctx->pc = 0x473244u;
    // 0x473244: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x473244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473248: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x473248u;
    SET_GPR_U32(ctx, 31, 0x473250u);
    ctx->pc = 0x47324Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473248u;
    // 0x47324c: 0x24050060  addiu       $a1, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x473248u, 0x473250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473250u;
label_473250:
    // 0x473250: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x473250u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_473254:
    // 0x473254: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x473254u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x473258: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x473258u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x47325c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x47325cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x473260: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x473260u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x473264: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x473264u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x473268: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x473268u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47326c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47326cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x473270: 0x3e00008  jr          $ra
    ctx->pc = 0x473270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x473274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473270u;
        // 0x473274: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x473270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x473278u;
}
