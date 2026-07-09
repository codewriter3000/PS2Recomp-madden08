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

// Function: sub_0054F480
// Address: 0x54f480 - 0x54f778
void sub_0054F480_0x54f480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054F480_0x54f480");
#endif

    switch (ctx->pc) {
        case 0x54f480u: goto label_54f480;
        case 0x54f484u: goto label_54f484;
        case 0x54f488u: goto label_54f488;
        case 0x54f48cu: goto label_54f48c;
        case 0x54f490u: goto label_54f490;
        case 0x54f494u: goto label_54f494;
        case 0x54f498u: goto label_54f498;
        case 0x54f49cu: goto label_54f49c;
        case 0x54f4a0u: goto label_54f4a0;
        case 0x54f4a4u: goto label_54f4a4;
        case 0x54f4a8u: goto label_54f4a8;
        case 0x54f4acu: goto label_54f4ac;
        case 0x54f4b0u: goto label_54f4b0;
        case 0x54f4b4u: goto label_54f4b4;
        case 0x54f4b8u: goto label_54f4b8;
        case 0x54f4bcu: goto label_54f4bc;
        case 0x54f4c0u: goto label_54f4c0;
        case 0x54f4c4u: goto label_54f4c4;
        case 0x54f4c8u: goto label_54f4c8;
        case 0x54f4ccu: goto label_54f4cc;
        case 0x54f4d0u: goto label_54f4d0;
        case 0x54f4d4u: goto label_54f4d4;
        case 0x54f4d8u: goto label_54f4d8;
        case 0x54f4dcu: goto label_54f4dc;
        case 0x54f4e0u: goto label_54f4e0;
        case 0x54f4e4u: goto label_54f4e4;
        case 0x54f4e8u: goto label_54f4e8;
        case 0x54f4ecu: goto label_54f4ec;
        case 0x54f4f0u: goto label_54f4f0;
        case 0x54f4f4u: goto label_54f4f4;
        case 0x54f4f8u: goto label_54f4f8;
        case 0x54f4fcu: goto label_54f4fc;
        case 0x54f500u: goto label_54f500;
        case 0x54f504u: goto label_54f504;
        case 0x54f508u: goto label_54f508;
        case 0x54f50cu: goto label_54f50c;
        case 0x54f510u: goto label_54f510;
        case 0x54f514u: goto label_54f514;
        case 0x54f518u: goto label_54f518;
        case 0x54f51cu: goto label_54f51c;
        case 0x54f520u: goto label_54f520;
        case 0x54f524u: goto label_54f524;
        case 0x54f528u: goto label_54f528;
        case 0x54f52cu: goto label_54f52c;
        case 0x54f530u: goto label_54f530;
        case 0x54f534u: goto label_54f534;
        case 0x54f538u: goto label_54f538;
        case 0x54f53cu: goto label_54f53c;
        case 0x54f540u: goto label_54f540;
        case 0x54f544u: goto label_54f544;
        case 0x54f548u: goto label_54f548;
        case 0x54f54cu: goto label_54f54c;
        case 0x54f550u: goto label_54f550;
        case 0x54f554u: goto label_54f554;
        case 0x54f558u: goto label_54f558;
        case 0x54f55cu: goto label_54f55c;
        case 0x54f560u: goto label_54f560;
        case 0x54f564u: goto label_54f564;
        case 0x54f568u: goto label_54f568;
        case 0x54f56cu: goto label_54f56c;
        case 0x54f570u: goto label_54f570;
        case 0x54f574u: goto label_54f574;
        case 0x54f578u: goto label_54f578;
        case 0x54f57cu: goto label_54f57c;
        case 0x54f580u: goto label_54f580;
        case 0x54f584u: goto label_54f584;
        case 0x54f588u: goto label_54f588;
        case 0x54f58cu: goto label_54f58c;
        case 0x54f590u: goto label_54f590;
        case 0x54f594u: goto label_54f594;
        case 0x54f598u: goto label_54f598;
        case 0x54f59cu: goto label_54f59c;
        case 0x54f5a0u: goto label_54f5a0;
        case 0x54f5a4u: goto label_54f5a4;
        case 0x54f5a8u: goto label_54f5a8;
        case 0x54f5acu: goto label_54f5ac;
        case 0x54f5b0u: goto label_54f5b0;
        case 0x54f5b4u: goto label_54f5b4;
        case 0x54f5b8u: goto label_54f5b8;
        case 0x54f5bcu: goto label_54f5bc;
        case 0x54f5c0u: goto label_54f5c0;
        case 0x54f5c4u: goto label_54f5c4;
        case 0x54f5c8u: goto label_54f5c8;
        case 0x54f5ccu: goto label_54f5cc;
        case 0x54f5d0u: goto label_54f5d0;
        case 0x54f5d4u: goto label_54f5d4;
        case 0x54f5d8u: goto label_54f5d8;
        case 0x54f5dcu: goto label_54f5dc;
        case 0x54f5e0u: goto label_54f5e0;
        case 0x54f5e4u: goto label_54f5e4;
        case 0x54f5e8u: goto label_54f5e8;
        case 0x54f5ecu: goto label_54f5ec;
        case 0x54f5f0u: goto label_54f5f0;
        case 0x54f5f4u: goto label_54f5f4;
        case 0x54f5f8u: goto label_54f5f8;
        case 0x54f5fcu: goto label_54f5fc;
        case 0x54f600u: goto label_54f600;
        case 0x54f604u: goto label_54f604;
        case 0x54f608u: goto label_54f608;
        case 0x54f60cu: goto label_54f60c;
        case 0x54f610u: goto label_54f610;
        case 0x54f614u: goto label_54f614;
        case 0x54f618u: goto label_54f618;
        case 0x54f61cu: goto label_54f61c;
        case 0x54f620u: goto label_54f620;
        case 0x54f624u: goto label_54f624;
        case 0x54f628u: goto label_54f628;
        case 0x54f62cu: goto label_54f62c;
        case 0x54f630u: goto label_54f630;
        case 0x54f634u: goto label_54f634;
        case 0x54f638u: goto label_54f638;
        case 0x54f63cu: goto label_54f63c;
        case 0x54f640u: goto label_54f640;
        case 0x54f644u: goto label_54f644;
        case 0x54f648u: goto label_54f648;
        case 0x54f64cu: goto label_54f64c;
        case 0x54f650u: goto label_54f650;
        case 0x54f654u: goto label_54f654;
        case 0x54f658u: goto label_54f658;
        case 0x54f65cu: goto label_54f65c;
        case 0x54f660u: goto label_54f660;
        case 0x54f664u: goto label_54f664;
        case 0x54f668u: goto label_54f668;
        case 0x54f66cu: goto label_54f66c;
        case 0x54f670u: goto label_54f670;
        case 0x54f674u: goto label_54f674;
        case 0x54f678u: goto label_54f678;
        case 0x54f67cu: goto label_54f67c;
        case 0x54f680u: goto label_54f680;
        case 0x54f684u: goto label_54f684;
        case 0x54f688u: goto label_54f688;
        case 0x54f68cu: goto label_54f68c;
        case 0x54f690u: goto label_54f690;
        case 0x54f694u: goto label_54f694;
        case 0x54f698u: goto label_54f698;
        case 0x54f69cu: goto label_54f69c;
        case 0x54f6a0u: goto label_54f6a0;
        case 0x54f6a4u: goto label_54f6a4;
        case 0x54f6a8u: goto label_54f6a8;
        case 0x54f6acu: goto label_54f6ac;
        case 0x54f6b0u: goto label_54f6b0;
        case 0x54f6b4u: goto label_54f6b4;
        case 0x54f6b8u: goto label_54f6b8;
        case 0x54f6bcu: goto label_54f6bc;
        case 0x54f6c0u: goto label_54f6c0;
        case 0x54f6c4u: goto label_54f6c4;
        case 0x54f6c8u: goto label_54f6c8;
        case 0x54f6ccu: goto label_54f6cc;
        case 0x54f6d0u: goto label_54f6d0;
        case 0x54f6d4u: goto label_54f6d4;
        case 0x54f6d8u: goto label_54f6d8;
        case 0x54f6dcu: goto label_54f6dc;
        case 0x54f6e0u: goto label_54f6e0;
        case 0x54f6e4u: goto label_54f6e4;
        case 0x54f6e8u: goto label_54f6e8;
        case 0x54f6ecu: goto label_54f6ec;
        case 0x54f6f0u: goto label_54f6f0;
        case 0x54f6f4u: goto label_54f6f4;
        case 0x54f6f8u: goto label_54f6f8;
        case 0x54f6fcu: goto label_54f6fc;
        case 0x54f700u: goto label_54f700;
        case 0x54f704u: goto label_54f704;
        case 0x54f708u: goto label_54f708;
        case 0x54f70cu: goto label_54f70c;
        case 0x54f710u: goto label_54f710;
        case 0x54f714u: goto label_54f714;
        case 0x54f718u: goto label_54f718;
        case 0x54f71cu: goto label_54f71c;
        case 0x54f720u: goto label_54f720;
        case 0x54f724u: goto label_54f724;
        case 0x54f728u: goto label_54f728;
        case 0x54f72cu: goto label_54f72c;
        case 0x54f730u: goto label_54f730;
        case 0x54f734u: goto label_54f734;
        case 0x54f738u: goto label_54f738;
        case 0x54f73cu: goto label_54f73c;
        case 0x54f740u: goto label_54f740;
        case 0x54f744u: goto label_54f744;
        case 0x54f748u: goto label_54f748;
        case 0x54f74cu: goto label_54f74c;
        case 0x54f750u: goto label_54f750;
        case 0x54f754u: goto label_54f754;
        case 0x54f758u: goto label_54f758;
        case 0x54f75cu: goto label_54f75c;
        case 0x54f760u: goto label_54f760;
        case 0x54f764u: goto label_54f764;
        case 0x54f768u: goto label_54f768;
        case 0x54f76cu: goto label_54f76c;
        case 0x54f770u: goto label_54f770;
        case 0x54f774u: goto label_54f774;
        default: break;
    }

    ctx->pc = 0x54f480u;

label_54f480:
    // 0x54f480: 0x27bdf710  addiu       $sp, $sp, -0x8F0
    ctx->pc = 0x54f480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965008));
label_54f484:
    // 0x54f484: 0x7fb008e0  sq          $s0, 0x8E0($sp)
    ctx->pc = 0x54f484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2272), GPR_VEC(ctx, 16));
label_54f488:
    // 0x54f488: 0x7fb108d0  sq          $s1, 0x8D0($sp)
    ctx->pc = 0x54f488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2256), GPR_VEC(ctx, 17));
label_54f48c:
    // 0x54f48c: 0x7fb208c0  sq          $s2, 0x8C0($sp)
    ctx->pc = 0x54f48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2240), GPR_VEC(ctx, 18));
label_54f490:
    // 0x54f490: 0x7fb308b0  sq          $s3, 0x8B0($sp)
    ctx->pc = 0x54f490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2224), GPR_VEC(ctx, 19));
label_54f494:
    // 0x54f494: 0x7fb408a0  sq          $s4, 0x8A0($sp)
    ctx->pc = 0x54f494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2208), GPR_VEC(ctx, 20));
label_54f498:
    // 0x54f498: 0x7fb50890  sq          $s5, 0x890($sp)
    ctx->pc = 0x54f498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2192), GPR_VEC(ctx, 21));
label_54f49c:
    // 0x54f49c: 0x7fb60880  sq          $s6, 0x880($sp)
    ctx->pc = 0x54f49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2176), GPR_VEC(ctx, 22));
label_54f4a0:
    // 0x54f4a0: 0x7fb70870  sq          $s7, 0x870($sp)
    ctx->pc = 0x54f4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2160), GPR_VEC(ctx, 23));
label_54f4a4:
    // 0x54f4a4: 0x7fbe0860  sq          $fp, 0x860($sp)
    ctx->pc = 0x54f4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2144), GPR_VEC(ctx, 30));
label_54f4a8:
    // 0x54f4a8: 0xffbf0850  sd          $ra, 0x850($sp)
    ctx->pc = 0x54f4a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2128), GPR_U64(ctx, 31));
label_54f4ac:
    // 0x54f4ac: 0xafa40830  sw          $a0, 0x830($sp)
    ctx->pc = 0x54f4acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2096), GPR_U32(ctx, 4));
label_54f4b0:
    // 0x54f4b0: 0xafa50834  sw          $a1, 0x834($sp)
    ctx->pc = 0x54f4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2100), GPR_U32(ctx, 5));
label_54f4b4:
    // 0x54f4b4: 0x9482002c  lhu         $v0, 0x2C($a0)
    ctx->pc = 0x54f4b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 44)));
label_54f4b8:
    // 0x54f4b8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x54f4b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_54f4bc:
    // 0x54f4bc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x54f4bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_54f4c0:
    // 0x54f4c0: 0x144000a1  bnez        $v0, . + 4 + (0xA1 << 2)
label_54f4c4:
    if (ctx->pc == 0x54F4C4u) {
        ctx->pc = 0x54F4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F4C0u;
        // 0x54f4c4: 0x7bb008e0  lq          $s0, 0x8E0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F4C8u;
        goto label_54f4c8;
    }
    ctx->pc = 0x54F4C0u;
    {
        const bool branch_taken_0x54f4c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54F4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F4C0u;
        // 0x54f4c4: 0x7bb008e0  lq          $s0, 0x8E0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54f4c0) {
            ctx->pc = 0x54F748u;
            goto label_54f748;
        }
    }
    ctx->pc = 0x54F4C8u;
label_54f4c8:
    // 0x54f4c8: 0x94a2002c  lhu         $v0, 0x2C($a1)
    ctx->pc = 0x54f4c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 44)));
label_54f4cc:
    // 0x54f4cc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x54f4ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_54f4d0:
    // 0x54f4d0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x54f4d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_54f4d4:
    // 0x54f4d4: 0x1440009d  bnez        $v0, . + 4 + (0x9D << 2)
label_54f4d8:
    if (ctx->pc == 0x54F4D8u) {
        ctx->pc = 0x54F4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F4D4u;
        // 0x54f4d8: 0x7bb108d0  lq          $s1, 0x8D0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 2256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F4DCu;
        goto label_54f4dc;
    }
    ctx->pc = 0x54F4D4u;
    {
        const bool branch_taken_0x54f4d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54F4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F4D4u;
        // 0x54f4d8: 0x7bb108d0  lq          $s1, 0x8D0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 2256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54f4d4) {
            ctx->pc = 0x54F74Cu;
            goto label_54f74c;
        }
    }
    ctx->pc = 0x54F4DCu;
label_54f4dc:
    // 0x54f4dc: 0x90a2002e  lbu         $v0, 0x2E($a1)
    ctx->pc = 0x54f4dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 46)));
label_54f4e0:
    // 0x54f4e0: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x54f4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
label_54f4e4:
    // 0x54f4e4: 0x8fa50830  lw          $a1, 0x830($sp)
    ctx->pc = 0x54f4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2096)));
label_54f4e8:
    // 0x54f4e8: 0x2484c318  addiu       $a0, $a0, -0x3CE8
    ctx->pc = 0x54f4e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951704));
label_54f4ec:
    // 0x54f4ec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x54f4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_54f4f0:
    // 0x54f4f0: 0x90a3002e  lbu         $v1, 0x2E($a1)
    ctx->pc = 0x54f4f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 46)));
label_54f4f4:
    // 0x54f4f4: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x54f4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_54f4f8:
    // 0x54f4f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x54f4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_54f4fc:
    // 0x54f4fc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x54f4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_54f500:
    // 0x54f500: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x54f500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_54f504:
    // 0x54f504: 0x10600091  beqz        $v1, . + 4 + (0x91 << 2)
label_54f508:
    if (ctx->pc == 0x54F508u) {
        ctx->pc = 0x54F508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F504u;
        // 0x54f508: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F50Cu;
        goto label_54f50c;
    }
    ctx->pc = 0x54F504u;
    {
        const bool branch_taken_0x54f504 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x54F508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F504u;
        // 0x54f508: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54f504) {
            ctx->pc = 0x54F74Cu;
            goto label_54f74c;
        }
    }
    ctx->pc = 0x54F50Cu;
label_54f50c:
    // 0x54f50c: 0xc1d3dda  jal         func_74F768
label_54f510:
    if (ctx->pc == 0x54F510u) {
        ctx->pc = 0x54F510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F50Cu;
        // 0x54f510: 0x8fa50834  lw          $a1, 0x834($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F514u;
        goto label_54f514;
    }
    ctx->pc = 0x54F50Cu;
    SET_GPR_U32(ctx, 31, 0x54F514u);
    ctx->pc = 0x54F510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F50Cu;
    // 0x54f510: 0x8fa50834  lw          $a1, 0x834($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74F768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74F768u, 0x54F50Cu, 0x54F514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F514u;
label_54f514:
    // 0x54f514: 0x1040008b  beqz        $v0, . + 4 + (0x8B << 2)
label_54f518:
    if (ctx->pc == 0x54F518u) {
        ctx->pc = 0x54F518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F514u;
        // 0x54f518: 0x8fa20830  lw          $v0, 0x830($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2096)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F51Cu;
        goto label_54f51c;
    }
    ctx->pc = 0x54F514u;
    {
        const bool branch_taken_0x54f514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54F518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F514u;
        // 0x54f518: 0x8fa20830  lw          $v0, 0x830($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54f514) {
            ctx->pc = 0x54F744u;
            goto label_54f744;
        }
    }
    ctx->pc = 0x54F51Cu;
label_54f51c:
    // 0x54f51c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x54f51cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_54f520:
    // 0x54f520: 0x8fa30834  lw          $v1, 0x834($sp)
    ctx->pc = 0x54f520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2100)));
label_54f524:
    // 0x54f524: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x54f524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_54f528:
    // 0x54f528: 0xafa20838  sw          $v0, 0x838($sp)
    ctx->pc = 0x54f528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2104), GPR_U32(ctx, 2));
label_54f52c:
    // 0x54f52c: 0x10400074  beqz        $v0, . + 4 + (0x74 << 2)
label_54f530:
    if (ctx->pc == 0x54F530u) {
        ctx->pc = 0x54F530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F52Cu;
        // 0x54f530: 0x8c770020  lw          $s7, 0x20($v1) (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F534u;
        goto label_54f534;
    }
    ctx->pc = 0x54F52Cu;
    {
        const bool branch_taken_0x54f52c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54F530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F52Cu;
        // 0x54f530: 0x8c770020  lw          $s7, 0x20($v1) (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54f52c) {
            ctx->pc = 0x54F700u;
            goto label_54f700;
        }
    }
    ctx->pc = 0x54F534u;
label_54f534:
    // 0x54f534: 0x12e00072  beqz        $s7, . + 4 + (0x72 << 2)
label_54f538:
    if (ctx->pc == 0x54F538u) {
        ctx->pc = 0x54F538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F534u;
        // 0x54f538: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F53Cu;
        goto label_54f53c;
    }
    ctx->pc = 0x54F534u;
    {
        const bool branch_taken_0x54f534 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x54F538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F534u;
        // 0x54f538: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54f534) {
            ctx->pc = 0x54F700u;
            goto label_54f700;
        }
    }
    ctx->pc = 0x54F53Cu;
label_54f53c:
    // 0x54f53c: 0xc1d3e5a  jal         func_74F968
label_54f540:
    if (ctx->pc == 0x54F540u) {
        ctx->pc = 0x54F540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F53Cu;
        // 0x54f540: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F544u;
        goto label_54f544;
    }
    ctx->pc = 0x54F53Cu;
    SET_GPR_U32(ctx, 31, 0x54F544u);
    ctx->pc = 0x54F540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F53Cu;
    // 0x54f540: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74F968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74F968u, 0x54F53Cu, 0x54F544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F544u;
label_54f544:
    // 0x54f544: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x54f544u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_54f548:
    // 0x54f548: 0x8fa40830  lw          $a0, 0x830($sp)
    ctx->pc = 0x54f548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2096)));
label_54f54c:
    // 0x54f54c: 0x8fa50834  lw          $a1, 0x834($sp)
    ctx->pc = 0x54f54cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2100)));
label_54f550:
    // 0x54f550: 0x9084002f  lbu         $a0, 0x2F($a0)
    ctx->pc = 0x54f550u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 47)));
label_54f554:
    // 0x54f554: 0x8fa60834  lw          $a2, 0x834($sp)
    ctx->pc = 0x54f554u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2100)));
label_54f558:
    // 0x54f558: 0xafa4083c  sw          $a0, 0x83C($sp)
    ctx->pc = 0x54f558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2108), GPR_U32(ctx, 4));
label_54f55c:
    // 0x54f55c: 0x27a40800  addiu       $a0, $sp, 0x800
    ctx->pc = 0x54f55cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2048));
label_54f560:
    // 0x54f560: 0x90be002f  lbu         $fp, 0x2F($a1)
    ctx->pc = 0x54f560u;
    SET_GPR_U32(ctx, 30, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 47)));
label_54f564:
    // 0x54f564: 0xc1d3e18  jal         func_74F860
label_54f568:
    if (ctx->pc == 0x54F568u) {
        ctx->pc = 0x54F568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F564u;
        // 0x54f568: 0x8fa50830  lw          $a1, 0x830($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2096)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F56Cu;
        goto label_54f56c;
    }
    ctx->pc = 0x54F564u;
    SET_GPR_U32(ctx, 31, 0x54F56Cu);
    ctx->pc = 0x54F568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F564u;
    // 0x54f568: 0x8fa50830  lw          $a1, 0x830($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2096)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74F860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74F860u, 0x54F564u, 0x54F56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F56Cu;
label_54f56c:
    // 0x54f56c: 0x8fa2083c  lw          $v0, 0x83C($sp)
    ctx->pc = 0x54f56cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2108)));
label_54f570:
    // 0x54f570: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
label_54f574:
    if (ctx->pc == 0x54F574u) {
        ctx->pc = 0x54F574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F570u;
        // 0x54f574: 0xc7a00810  lwc1        $f0, 0x810($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 2064)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F578u;
        goto label_54f578;
    }
    ctx->pc = 0x54F570u;
    {
        const bool branch_taken_0x54f570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54F574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F570u;
        // 0x54f574: 0xc7a00810  lwc1        $f0, 0x810($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 2064)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54f570) {
            ctx->pc = 0x54F620u;
            goto label_54f620;
        }
    }
    ctx->pc = 0x54F578u;
label_54f578:
    // 0x54f578: 0x27b60820  addiu       $s6, $sp, 0x820
    ctx->pc = 0x54f578u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 2080));
label_54f57c:
    // 0x54f57c: 0x8fa20838  lw          $v0, 0x838($sp)
    ctx->pc = 0x54f57cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2104)));
label_54f580:
    // 0x54f580: 0x2d48021  addu        $s0, $s6, $s4
    ctx->pc = 0x54f580u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 20)));
label_54f584:
    // 0x54f584: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x54f584u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
label_54f588:
    // 0x54f588: 0x27a40800  addiu       $a0, $sp, 0x800
    ctx->pc = 0x54f588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2048));
label_54f58c:
    // 0x54f58c: 0x400013  mtlo        $v0
    ctx->pc = 0x54f58cu;
    ctx->lo = GPR_U64(ctx, 2);
label_54f590:
    // 0x54f590: 0x26950001  addiu       $s5, $s4, 0x1
    ctx->pc = 0x54f590u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_54f594:
    // 0x54f594: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x54f594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_54f598:
    // 0x54f598: 0x72822800  madd        $a1, $s4, $v0
    ctx->pc = 0x54f598u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_54f59c:
    // 0x54f59c: 0xc1d3e32  jal         func_74F8C8
label_54f5a0:
    if (ctx->pc == 0x54F5A0u) {
        ctx->pc = 0x54F5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F59Cu;
        // 0x54f5a0: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F5A4u;
        goto label_54f5a4;
    }
    ctx->pc = 0x54F59Cu;
    SET_GPR_U32(ctx, 31, 0x54F5A4u);
    ctx->pc = 0x54F5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F59Cu;
    // 0x54f5a0: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74F8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74F8C8u, 0x54F59Cu, 0x54F5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F5A4u;
label_54f5a4:
    // 0x54f5a4: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_54f5a8:
    if (ctx->pc == 0x54F5A8u) {
        ctx->pc = 0x54F5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F5A4u;
        // 0x54f5a8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F5ACu;
        goto label_54f5ac;
    }
    ctx->pc = 0x54F5A4u;
    {
        const bool branch_taken_0x54f5a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54F5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F5A4u;
        // 0x54f5a8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54f5a4) {
            ctx->pc = 0x54F608u;
            goto label_54f608;
        }
    }
    ctx->pc = 0x54F5ACu;
label_54f5ac:
    // 0x54f5ac: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x54f5acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
label_54f5b0:
    // 0x54f5b0: 0x13c00015  beqz        $fp, . + 4 + (0x15 << 2)
label_54f5b4:
    if (ctx->pc == 0x54F5B4u) {
        ctx->pc = 0x54F5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F5B0u;
        // 0x54f5b4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F5B8u;
        goto label_54f5b8;
    }
    ctx->pc = 0x54F5B0u;
    {
        const bool branch_taken_0x54f5b0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x54F5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F5B0u;
        // 0x54f5b4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54f5b0) {
            ctx->pc = 0x54F608u;
            goto label_54f608;
        }
    }
    ctx->pc = 0x54F5B8u;
label_54f5b8:
    // 0x54f5b8: 0x8fa20838  lw          $v0, 0x838($sp)
    ctx->pc = 0x54f5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2104)));
label_54f5bc:
    // 0x54f5bc: 0x26f20010  addiu       $s2, $s7, 0x10
    ctx->pc = 0x54f5bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 23), 16));
label_54f5c0:
    // 0x54f5c0: 0x2e0882d  daddu       $s1, $s7, $zero
    ctx->pc = 0x54f5c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_54f5c4:
    // 0x54f5c4: 0x400013  mtlo        $v0
    ctx->pc = 0x54f5c4u;
    ctx->lo = GPR_U64(ctx, 2);
label_54f5c8:
    // 0x54f5c8: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x54f5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_54f5cc:
    // 0x54f5cc: 0x72829800  madd        $s3, $s4, $v0
    ctx->pc = 0x54f5ccu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 19, (int32_t)result); }
label_54f5d0:
    // 0x54f5d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x54f5d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_54f5d4:
    // 0x54f5d4: 0xc1d3dfe  jal         func_74F7F8
label_54f5d8:
    if (ctx->pc == 0x54F5D8u) {
        ctx->pc = 0x54F5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F5D4u;
        // 0x54f5d8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F5DCu;
        goto label_54f5dc;
    }
    ctx->pc = 0x54F5D4u;
    SET_GPR_U32(ctx, 31, 0x54F5DCu);
    ctx->pc = 0x54F5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F5D4u;
    // 0x54f5d8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74F7F8u, 0x54F5D4u, 0x54F5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F5DCu;
label_54f5dc:
    // 0x54f5dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_54f5e0:
    if (ctx->pc == 0x54F5E0u) {
        ctx->pc = 0x54F5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F5DCu;
        // 0x54f5e0: 0x103200  sll         $a2, $s0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F5E4u;
        goto label_54f5e4;
    }
    ctx->pc = 0x54F5DCu;
    {
        const bool branch_taken_0x54f5dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54F5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F5DCu;
        // 0x54f5e0: 0x103200  sll         $a2, $s0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54f5dc) {
            ctx->pc = 0x54F5F4u;
            goto label_54f5f4;
        }
    }
    ctx->pc = 0x54F5E4u;
label_54f5e4:
    // 0x54f5e4: 0x26640010  addiu       $a0, $s3, 0x10
    ctx->pc = 0x54f5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
label_54f5e8:
    // 0x54f5e8: 0xd43025  or          $a2, $a2, $s4
    ctx->pc = 0x54f5e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 20));
label_54f5ec:
    // 0x54f5ec: 0xc1d3dcc  jal         func_74F730
label_54f5f0:
    if (ctx->pc == 0x54F5F0u) {
        ctx->pc = 0x54F5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F5ECu;
        // 0x54f5f0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F5F4u;
        goto label_54f5f4;
    }
    ctx->pc = 0x54F5ECu;
    SET_GPR_U32(ctx, 31, 0x54F5F4u);
    ctx->pc = 0x54F5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F5ECu;
    // 0x54f5f0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74F730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74F730u, 0x54F5ECu, 0x54F5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F5F4u;
label_54f5f4:
    // 0x54f5f4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x54f5f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_54f5f8:
    // 0x54f5f8: 0x26520030  addiu       $s2, $s2, 0x30
    ctx->pc = 0x54f5f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
label_54f5fc:
    // 0x54f5fc: 0x21e102b  sltu        $v0, $s0, $fp
    ctx->pc = 0x54f5fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
label_54f600:
    // 0x54f600: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_54f604:
    if (ctx->pc == 0x54F604u) {
        ctx->pc = 0x54F604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F600u;
        // 0x54f604: 0x26310030  addiu       $s1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F608u;
        goto label_54f608;
    }
    ctx->pc = 0x54F600u;
    {
        const bool branch_taken_0x54f600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54F604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F600u;
        // 0x54f604: 0x26310030  addiu       $s1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54f600) {
            ctx->pc = 0x54F5D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54f5d0;
        }
    }
    ctx->pc = 0x54F608u;
label_54f608:
    // 0x54f608: 0x8fa3083c  lw          $v1, 0x83C($sp)
    ctx->pc = 0x54f608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2108)));
label_54f60c:
    // 0x54f60c: 0x2a0a02d  daddu       $s4, $s5, $zero
    ctx->pc = 0x54f60cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_54f610:
    // 0x54f610: 0x283102b  sltu        $v0, $s4, $v1
    ctx->pc = 0x54f610u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_54f614:
    // 0x54f614: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
label_54f618:
    if (ctx->pc == 0x54F618u) {
        ctx->pc = 0x54F618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F614u;
        // 0x54f618: 0x8fa20838  lw          $v0, 0x838($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F61Cu;
        goto label_54f61c;
    }
    ctx->pc = 0x54F614u;
    {
        const bool branch_taken_0x54f614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54F618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F614u;
        // 0x54f618: 0x8fa20838  lw          $v0, 0x838($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54f614) {
            ctx->pc = 0x54F580u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54f580;
        }
    }
    ctx->pc = 0x54F61Cu;
label_54f61c:
    // 0x54f61c: 0xc7a00810  lwc1        $f0, 0x810($sp)
    ctx->pc = 0x54f61cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 2064)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_54f620:
    // 0x54f620: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x54f620u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_54f624:
    // 0x54f624: 0xc7a10814  lwc1        $f1, 0x814($sp)
    ctx->pc = 0x54f624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 2068)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_54f628:
    // 0x54f628: 0xc7a20818  lwc1        $f2, 0x818($sp)
    ctx->pc = 0x54f628u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 2072)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_54f62c:
    // 0x54f62c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x54f62cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_54f630:
    // 0x54f630: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x54f630u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
label_54f634:
    // 0x54f634: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x54f634u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
label_54f638:
    // 0x54f638: 0xe7a00810  swc1        $f0, 0x810($sp)
    ctx->pc = 0x54f638u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 2064), bits); }
label_54f63c:
    // 0x54f63c: 0xe7a10814  swc1        $f1, 0x814($sp)
    ctx->pc = 0x54f63cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 2068), bits); }
label_54f640:
    // 0x54f640: 0x13c0002c  beqz        $fp, . + 4 + (0x2C << 2)
label_54f644:
    if (ctx->pc == 0x54F644u) {
        ctx->pc = 0x54F644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F640u;
        // 0x54f644: 0xe7a20818  swc1        $f2, 0x818($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 2072), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F648u;
        goto label_54f648;
    }
    ctx->pc = 0x54F640u;
    {
        const bool branch_taken_0x54f640 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x54F644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F640u;
        // 0x54f644: 0xe7a20818  swc1        $f2, 0x818($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 2072), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54f640) {
            ctx->pc = 0x54F6F4u;
            goto label_54f6f4;
        }
    }
    ctx->pc = 0x54F648u;
label_54f648:
    // 0x54f648: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x54f648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_54f64c:
    // 0x54f64c: 0x0  nop
    ctx->pc = 0x54f64cu;
    // NOP
label_54f650:
    // 0x54f650: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x54f650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_54f654:
    // 0x54f654: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x54f654u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_54f658:
    // 0x54f658: 0x27a40800  addiu       $a0, $sp, 0x800
    ctx->pc = 0x54f658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2048));
label_54f65c:
    // 0x54f65c: 0xafa30840  sw          $v1, 0x840($sp)
    ctx->pc = 0x54f65cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2112), GPR_U32(ctx, 3));
label_54f660:
    // 0x54f660: 0x572821  addu        $a1, $v0, $s7
    ctx->pc = 0x54f660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
label_54f664:
    // 0x54f664: 0xc1d3e32  jal         func_74F8C8
label_54f668:
    if (ctx->pc == 0x54F668u) {
        ctx->pc = 0x54F668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F664u;
        // 0x54f668: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F66Cu;
        goto label_54f66c;
    }
    ctx->pc = 0x54F664u;
    SET_GPR_U32(ctx, 31, 0x54F66Cu);
    ctx->pc = 0x54F668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F664u;
    // 0x54f668: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74F8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74F8C8u, 0x54F664u, 0x54F66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F66Cu;
label_54f66c:
    // 0x54f66c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_54f670:
    if (ctx->pc == 0x54F670u) {
        ctx->pc = 0x54F670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F66Cu;
        // 0x54f670: 0x8fa4083c  lw          $a0, 0x83C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F674u;
        goto label_54f674;
    }
    ctx->pc = 0x54F66Cu;
    {
        const bool branch_taken_0x54f66c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54F670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F66Cu;
        // 0x54f670: 0x8fa4083c  lw          $a0, 0x83C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54f66c) {
            ctx->pc = 0x54F6E4u;
            goto label_54f6e4;
        }
    }
    ctx->pc = 0x54F674u;
label_54f674:
    // 0x54f674: 0x1080001b  beqz        $a0, . + 4 + (0x1B << 2)
label_54f678:
    if (ctx->pc == 0x54F678u) {
        ctx->pc = 0x54F678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F674u;
        // 0x54f678: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F67Cu;
        goto label_54f67c;
    }
    ctx->pc = 0x54F674u;
    {
        const bool branch_taken_0x54f674 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x54F678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F674u;
        // 0x54f678: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54f674) {
            ctx->pc = 0x54F6E4u;
            goto label_54f6e4;
        }
    }
    ctx->pc = 0x54F67Cu;
label_54f67c:
    // 0x54f67c: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x54f67cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_54f680:
    // 0x54f680: 0x8fa20838  lw          $v0, 0x838($sp)
    ctx->pc = 0x54f680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2104)));
label_54f684:
    // 0x54f684: 0x205b018  mult        $s6, $s0, $a1
    ctx->pc = 0x54f684u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 22, (int32_t)result); }
label_54f688:
    // 0x54f688: 0x10aa00  sll         $s5, $s0, 8
    ctx->pc = 0x54f688u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
label_54f68c:
    // 0x54f68c: 0x27b40820  addiu       $s4, $sp, 0x820
    ctx->pc = 0x54f68cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 2080));
label_54f690:
    // 0x54f690: 0x24530010  addiu       $s3, $v0, 0x10
    ctx->pc = 0x54f690u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_54f694:
    // 0x54f694: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x54f694u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_54f698:
    // 0x54f698: 0x2911021  addu        $v0, $s4, $s1
    ctx->pc = 0x54f698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
label_54f69c:
    // 0x54f69c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x54f69cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_54f6a0:
    // 0x54f6a0: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
label_54f6a4:
    if (ctx->pc == 0x54F6A4u) {
        ctx->pc = 0x54F6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F6A0u;
        // 0x54f6a4: 0x8fa3083c  lw          $v1, 0x83C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F6A8u;
        goto label_54f6a8;
    }
    ctx->pc = 0x54F6A0u;
    {
        const bool branch_taken_0x54f6a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54F6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F6A0u;
        // 0x54f6a4: 0x8fa3083c  lw          $v1, 0x83C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54f6a0) {
            ctx->pc = 0x54F6D0u;
            goto label_54f6d0;
        }
    }
    ctx->pc = 0x54F6A8u;
label_54f6a8:
    // 0x54f6a8: 0x2f68021  addu        $s0, $s7, $s6
    ctx->pc = 0x54f6a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 22)));
label_54f6ac:
    // 0x54f6ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x54f6acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_54f6b0:
    // 0x54f6b0: 0xc1d3dfe  jal         func_74F7F8
label_54f6b4:
    if (ctx->pc == 0x54F6B4u) {
        ctx->pc = 0x54F6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F6B0u;
        // 0x54f6b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F6B8u;
        goto label_54f6b8;
    }
    ctx->pc = 0x54F6B0u;
    SET_GPR_U32(ctx, 31, 0x54F6B8u);
    ctx->pc = 0x54F6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F6B0u;
    // 0x54f6b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74F7F8u, 0x54F6B0u, 0x54F6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F6B8u;
label_54f6b8:
    // 0x54f6b8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_54f6bc:
    if (ctx->pc == 0x54F6BCu) {
        ctx->pc = 0x54F6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F6B8u;
        // 0x54f6bc: 0x26050010  addiu       $a1, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F6C0u;
        goto label_54f6c0;
    }
    ctx->pc = 0x54F6B8u;
    {
        const bool branch_taken_0x54f6b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54F6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F6B8u;
        // 0x54f6bc: 0x26050010  addiu       $a1, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54f6b8) {
            ctx->pc = 0x54F6CCu;
            goto label_54f6cc;
        }
    }
    ctx->pc = 0x54F6C0u;
label_54f6c0:
    // 0x54f6c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x54f6c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_54f6c4:
    // 0x54f6c4: 0xc1d3dcc  jal         func_74F730
label_54f6c8:
    if (ctx->pc == 0x54F6C8u) {
        ctx->pc = 0x54F6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F6C4u;
        // 0x54f6c8: 0x2b13025  or          $a2, $s5, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 21) | GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F6CCu;
        goto label_54f6cc;
    }
    ctx->pc = 0x54F6C4u;
    SET_GPR_U32(ctx, 31, 0x54F6CCu);
    ctx->pc = 0x54F6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F6C4u;
    // 0x54f6c8: 0x2b13025  or          $a2, $s5, $s1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 21) | GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74F730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74F730u, 0x54F6C4u, 0x54F6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F6CCu;
label_54f6cc:
    // 0x54f6cc: 0x8fa3083c  lw          $v1, 0x83C($sp)
    ctx->pc = 0x54f6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2108)));
label_54f6d0:
    // 0x54f6d0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x54f6d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_54f6d4:
    // 0x54f6d4: 0x26730030  addiu       $s3, $s3, 0x30
    ctx->pc = 0x54f6d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
label_54f6d8:
    // 0x54f6d8: 0x223102b  sltu        $v0, $s1, $v1
    ctx->pc = 0x54f6d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_54f6dc:
    // 0x54f6dc: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
label_54f6e0:
    if (ctx->pc == 0x54F6E0u) {
        ctx->pc = 0x54F6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F6DCu;
        // 0x54f6e0: 0x26520030  addiu       $s2, $s2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F6E4u;
        goto label_54f6e4;
    }
    ctx->pc = 0x54F6DCu;
    {
        const bool branch_taken_0x54f6dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54F6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F6DCu;
        // 0x54f6e0: 0x26520030  addiu       $s2, $s2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54f6dc) {
            ctx->pc = 0x54F698u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54f698;
        }
    }
    ctx->pc = 0x54F6E4u;
label_54f6e4:
    // 0x54f6e4: 0x8fb00840  lw          $s0, 0x840($sp)
    ctx->pc = 0x54f6e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2112)));
label_54f6e8:
    // 0x54f6e8: 0x21e102b  sltu        $v0, $s0, $fp
    ctx->pc = 0x54f6e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
label_54f6ec:
    // 0x54f6ec: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
label_54f6f0:
    if (ctx->pc == 0x54F6F0u) {
        ctx->pc = 0x54F6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F6ECu;
        // 0x54f6f0: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F6F4u;
        goto label_54f6f4;
    }
    ctx->pc = 0x54F6ECu;
    {
        const bool branch_taken_0x54f6ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54F6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F6ECu;
        // 0x54f6f0: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54f6ec) {
            ctx->pc = 0x54F650u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54f650;
        }
    }
    ctx->pc = 0x54F6F4u;
label_54f6f4:
    // 0x54f6f4: 0xc1d3e66  jal         func_74F998
label_54f6f8:
    if (ctx->pc == 0x54F6F8u) {
        ctx->pc = 0x54F6FCu;
        goto label_54f6fc;
    }
    ctx->pc = 0x54F6F4u;
    SET_GPR_U32(ctx, 31, 0x54F6FCu);
    ctx->pc = 0x74F998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74F998u, 0x54F6F4u, 0x54F6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F6FCu;
label_54f6fc:
    // 0x54f6fc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x54f6fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_54f700:
    // 0x54f700: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
label_54f704:
    if (ctx->pc == 0x54F704u) {
        ctx->pc = 0x54F704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F700u;
        // 0x54f704: 0x8fa40834  lw          $a0, 0x834($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F708u;
        goto label_54f708;
    }
    ctx->pc = 0x54F700u;
    {
        const bool branch_taken_0x54f700 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x54F704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F700u;
        // 0x54f704: 0x8fa40834  lw          $a0, 0x834($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54f700) {
            ctx->pc = 0x54F714u;
            goto label_54f714;
        }
    }
    ctx->pc = 0x54F708u;
label_54f708:
    // 0x54f708: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x54f708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_54f70c:
    // 0x54f70c: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
label_54f710:
    if (ctx->pc == 0x54F710u) {
        ctx->pc = 0x54F710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F70Cu;
        // 0x54f710: 0x7bb008e0  lq          $s0, 0x8E0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F714u;
        goto label_54f714;
    }
    ctx->pc = 0x54F70Cu;
    {
        const bool branch_taken_0x54f70c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x54F710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F70Cu;
        // 0x54f710: 0x7bb008e0  lq          $s0, 0x8E0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54f70c) {
            ctx->pc = 0x54F748u;
            goto label_54f748;
        }
    }
    ctx->pc = 0x54F714u;
label_54f714:
    // 0x54f714: 0x3c050092  lui         $a1, 0x92
    ctx->pc = 0x54f714u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)146 << 16));
label_54f718:
    // 0x54f718: 0x24a7c318  addiu       $a3, $a1, -0x3CE8
    ctx->pc = 0x54f718u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951704));
label_54f71c:
    // 0x54f71c: 0x9082002e  lbu         $v0, 0x2E($a0)
    ctx->pc = 0x54f71cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 46)));
label_54f720:
    // 0x54f720: 0x8fa40830  lw          $a0, 0x830($sp)
    ctx->pc = 0x54f720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2096)));
label_54f724:
    // 0x54f724: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x54f724u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_54f728:
    // 0x54f728: 0x9083002e  lbu         $v1, 0x2E($a0)
    ctx->pc = 0x54f728u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 46)));
label_54f72c:
    // 0x54f72c: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x54f72cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
label_54f730:
    // 0x54f730: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x54f730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_54f734:
    // 0x54f734: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x54f734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_54f738:
    // 0x54f738: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x54f738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_54f73c:
    // 0x54f73c: 0x60f809  jalr        $v1
label_54f740:
    if (ctx->pc == 0x54F740u) {
        ctx->pc = 0x54F740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F73Cu;
        // 0x54f740: 0x8fa50834  lw          $a1, 0x834($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F744u;
        goto label_54f744;
    }
    ctx->pc = 0x54F73Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x54F744u);
        ctx->pc = 0x54F740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F73Cu;
        // 0x54f740: 0x8fa50834  lw          $a1, 0x834($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2100)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54F73Cu, 0x54F744u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x54F744u;
label_54f744:
    // 0x54f744: 0x7bb008e0  lq          $s0, 0x8E0($sp)
    ctx->pc = 0x54f744u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2272)));
label_54f748:
    // 0x54f748: 0x7bb108d0  lq          $s1, 0x8D0($sp)
    ctx->pc = 0x54f748u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 2256)));
label_54f74c:
    // 0x54f74c: 0x7bb208c0  lq          $s2, 0x8C0($sp)
    ctx->pc = 0x54f74cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 2240)));
label_54f750:
    // 0x54f750: 0x7bb308b0  lq          $s3, 0x8B0($sp)
    ctx->pc = 0x54f750u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 2224)));
label_54f754:
    // 0x54f754: 0x7bb408a0  lq          $s4, 0x8A0($sp)
    ctx->pc = 0x54f754u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 2208)));
label_54f758:
    // 0x54f758: 0x7bb50890  lq          $s5, 0x890($sp)
    ctx->pc = 0x54f758u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 2192)));
label_54f75c:
    // 0x54f75c: 0x7bb60880  lq          $s6, 0x880($sp)
    ctx->pc = 0x54f75cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 2176)));
label_54f760:
    // 0x54f760: 0x7bb70870  lq          $s7, 0x870($sp)
    ctx->pc = 0x54f760u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 2160)));
label_54f764:
    // 0x54f764: 0x7bbe0860  lq          $fp, 0x860($sp)
    ctx->pc = 0x54f764u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 2144)));
label_54f768:
    // 0x54f768: 0xdfbf0850  ld          $ra, 0x850($sp)
    ctx->pc = 0x54f768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2128)));
label_54f76c:
    // 0x54f76c: 0x3e00008  jr          $ra
label_54f770:
    if (ctx->pc == 0x54F770u) {
        ctx->pc = 0x54F770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F76Cu;
        // 0x54f770: 0x27bd08f0  addiu       $sp, $sp, 0x8F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F774u;
        goto label_54f774;
    }
    ctx->pc = 0x54F76Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54F770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F76Cu;
        // 0x54f770: 0x27bd08f0  addiu       $sp, $sp, 0x8F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54F76Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54F774u;
label_54f774:
    // 0x54f774: 0x0  nop
    ctx->pc = 0x54f774u;
    // NOP
}
