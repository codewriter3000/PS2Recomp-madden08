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

// Function: sub_003204C0
// Address: 0x3204c0 - 0x320660
void sub_003204C0_0x3204c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003204C0_0x3204c0");
#endif

    switch (ctx->pc) {
        case 0x3204c0u: goto label_3204c0;
        case 0x3204c4u: goto label_3204c4;
        case 0x3204c8u: goto label_3204c8;
        case 0x3204ccu: goto label_3204cc;
        case 0x3204d0u: goto label_3204d0;
        case 0x3204d4u: goto label_3204d4;
        case 0x3204d8u: goto label_3204d8;
        case 0x3204dcu: goto label_3204dc;
        case 0x3204e0u: goto label_3204e0;
        case 0x3204e4u: goto label_3204e4;
        case 0x3204e8u: goto label_3204e8;
        case 0x3204ecu: goto label_3204ec;
        case 0x3204f0u: goto label_3204f0;
        case 0x3204f4u: goto label_3204f4;
        case 0x3204f8u: goto label_3204f8;
        case 0x3204fcu: goto label_3204fc;
        case 0x320500u: goto label_320500;
        case 0x320504u: goto label_320504;
        case 0x320508u: goto label_320508;
        case 0x32050cu: goto label_32050c;
        case 0x320510u: goto label_320510;
        case 0x320514u: goto label_320514;
        case 0x320518u: goto label_320518;
        case 0x32051cu: goto label_32051c;
        case 0x320520u: goto label_320520;
        case 0x320524u: goto label_320524;
        case 0x320528u: goto label_320528;
        case 0x32052cu: goto label_32052c;
        case 0x320530u: goto label_320530;
        case 0x320534u: goto label_320534;
        case 0x320538u: goto label_320538;
        case 0x32053cu: goto label_32053c;
        case 0x320540u: goto label_320540;
        case 0x320544u: goto label_320544;
        case 0x320548u: goto label_320548;
        case 0x32054cu: goto label_32054c;
        case 0x320550u: goto label_320550;
        case 0x320554u: goto label_320554;
        case 0x320558u: goto label_320558;
        case 0x32055cu: goto label_32055c;
        case 0x320560u: goto label_320560;
        case 0x320564u: goto label_320564;
        case 0x320568u: goto label_320568;
        case 0x32056cu: goto label_32056c;
        case 0x320570u: goto label_320570;
        case 0x320574u: goto label_320574;
        case 0x320578u: goto label_320578;
        case 0x32057cu: goto label_32057c;
        case 0x320580u: goto label_320580;
        case 0x320584u: goto label_320584;
        case 0x320588u: goto label_320588;
        case 0x32058cu: goto label_32058c;
        case 0x320590u: goto label_320590;
        case 0x320594u: goto label_320594;
        case 0x320598u: goto label_320598;
        case 0x32059cu: goto label_32059c;
        case 0x3205a0u: goto label_3205a0;
        case 0x3205a4u: goto label_3205a4;
        case 0x3205a8u: goto label_3205a8;
        case 0x3205acu: goto label_3205ac;
        case 0x3205b0u: goto label_3205b0;
        case 0x3205b4u: goto label_3205b4;
        case 0x3205b8u: goto label_3205b8;
        case 0x3205bcu: goto label_3205bc;
        case 0x3205c0u: goto label_3205c0;
        case 0x3205c4u: goto label_3205c4;
        case 0x3205c8u: goto label_3205c8;
        case 0x3205ccu: goto label_3205cc;
        case 0x3205d0u: goto label_3205d0;
        case 0x3205d4u: goto label_3205d4;
        case 0x3205d8u: goto label_3205d8;
        case 0x3205dcu: goto label_3205dc;
        case 0x3205e0u: goto label_3205e0;
        case 0x3205e4u: goto label_3205e4;
        case 0x3205e8u: goto label_3205e8;
        case 0x3205ecu: goto label_3205ec;
        case 0x3205f0u: goto label_3205f0;
        case 0x3205f4u: goto label_3205f4;
        case 0x3205f8u: goto label_3205f8;
        case 0x3205fcu: goto label_3205fc;
        case 0x320600u: goto label_320600;
        case 0x320604u: goto label_320604;
        case 0x320608u: goto label_320608;
        case 0x32060cu: goto label_32060c;
        case 0x320610u: goto label_320610;
        case 0x320614u: goto label_320614;
        case 0x320618u: goto label_320618;
        case 0x32061cu: goto label_32061c;
        case 0x320620u: goto label_320620;
        case 0x320624u: goto label_320624;
        case 0x320628u: goto label_320628;
        case 0x32062cu: goto label_32062c;
        case 0x320630u: goto label_320630;
        case 0x320634u: goto label_320634;
        case 0x320638u: goto label_320638;
        case 0x32063cu: goto label_32063c;
        case 0x320640u: goto label_320640;
        case 0x320644u: goto label_320644;
        case 0x320648u: goto label_320648;
        case 0x32064cu: goto label_32064c;
        case 0x320650u: goto label_320650;
        case 0x320654u: goto label_320654;
        case 0x320658u: goto label_320658;
        case 0x32065cu: goto label_32065c;
        default: break;
    }

    ctx->pc = 0x3204c0u;

label_3204c0:
    // 0x3204c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3204c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3204c4:
    // 0x3204c4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3204c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3204c8:
    // 0x3204c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3204c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3204cc:
    // 0x3204cc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3204ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3204d0:
    // 0x3204d0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3204d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3204d4:
    // 0x3204d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3204d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3204d8:
    // 0x3204d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3204d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3204dc:
    // 0x3204dc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3204dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3204e0:
    // 0x3204e0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3204e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3204e4:
    // 0x3204e4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3204e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3204e8:
    // 0x3204e8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3204e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3204ec:
    // 0x3204ec: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_3204f0:
    if (ctx->pc == 0x3204F0u) {
        ctx->pc = 0x3204F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3204ECu;
        // 0x3204f0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3204F4u;
        goto label_3204f4;
    }
    ctx->pc = 0x3204ECu;
    {
        const bool branch_taken_0x3204ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3204F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3204ECu;
        // 0x3204f0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3204ec) {
            ctx->pc = 0x320508u;
            goto label_320508;
        }
    }
    ctx->pc = 0x3204F4u;
label_3204f4:
    // 0x3204f4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3204f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3204f8:
    // 0x3204f8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x3204f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3204fc:
    // 0x3204fc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3204fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_320500:
    // 0x320500: 0xa0f809  jalr        $a1
label_320504:
    if (ctx->pc == 0x320504u) {
        ctx->pc = 0x320508u;
        goto label_320508;
    }
    ctx->pc = 0x320500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x320508u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x320500u, 0x320508u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x320508u;
label_320508:
    // 0x320508: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x320508u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_32050c:
    // 0x32050c: 0x2a120080  slti        $s2, $s0, 0x80
    ctx->pc = 0x32050cu;
    SET_GPR_U64(ctx, 18, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)128) ? 1 : 0);
label_320510:
    // 0x320510: 0x24832cc8  addiu       $v1, $a0, 0x2CC8
    ctx->pc = 0x320510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 11464));
label_320514:
    // 0x320514: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x320514u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_320518:
    // 0x320518: 0x94822cc8  lhu         $v0, 0x2CC8($a0)
    ctx->pc = 0x320518u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 11464)));
label_32051c:
    // 0x32051c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x32051cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_320520:
    // 0x320520: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
label_320524:
    if (ctx->pc == 0x320524u) {
        ctx->pc = 0x320524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320520u;
        // 0x320524: 0xa4822cc8  sh          $v0, 0x2CC8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x320528u;
        goto label_320528;
    }
    ctx->pc = 0x320520u;
    {
        const bool branch_taken_0x320520 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x320524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320520u;
        // 0x320524: 0xa4822cc8  sh          $v0, 0x2CC8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320520) {
            ctx->pc = 0x320530u;
            goto label_320530;
        }
    }
    ctx->pc = 0x320528u;
label_320528:
    // 0x320528: 0x10000009  b           . + 4 + (0x9 << 2)
label_32052c:
    if (ctx->pc == 0x32052Cu) {
        ctx->pc = 0x32052Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320528u;
        // 0x32052c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x320530u;
        goto label_320530;
    }
    ctx->pc = 0x320528u;
    {
        const bool branch_taken_0x320528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32052Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320528u;
        // 0x32052c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320528) {
            ctx->pc = 0x320550u;
            goto label_320550;
        }
    }
    ctx->pc = 0x320530u;
label_320530:
    // 0x320530: 0x2a020800  slti        $v0, $s0, 0x800
    ctx->pc = 0x320530u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2048) ? 1 : 0);
label_320534:
    // 0x320534: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_320538:
    if (ctx->pc == 0x320538u) {
        ctx->pc = 0x320538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320534u;
        // 0x320538: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32053Cu;
        goto label_32053c;
    }
    ctx->pc = 0x320534u;
    {
        const bool branch_taken_0x320534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x320538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320534u;
        // 0x320538: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320534) {
            ctx->pc = 0x320550u;
            goto label_320550;
        }
    }
    ctx->pc = 0x32053Cu;
label_32053c:
    // 0x32053c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x32053cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_320540:
    // 0x320540: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x320540u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_320544:
    // 0x320544: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x320544u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_320548:
    // 0x320548: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x320548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_32054c:
    // 0x32054c: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x32054cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
label_320550:
    // 0x320550: 0xc0c7c90  jal         func_31F240
label_320554:
    if (ctx->pc == 0x320554u) {
        ctx->pc = 0x320554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320550u;
        // 0x320554: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x320558u;
        goto label_320558;
    }
    ctx->pc = 0x320550u;
    SET_GPR_U32(ctx, 31, 0x320558u);
    ctx->pc = 0x320554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320550u;
    // 0x320554: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x320550u, 0x320558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320558u;
label_320558:
    // 0x320558: 0x8e280000  lw          $t0, 0x0($s1)
    ctx->pc = 0x320558u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_32055c:
    // 0x32055c: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_320560:
    if (ctx->pc == 0x320560u) {
        ctx->pc = 0x320560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32055Cu;
        // 0x320560: 0x25070008  addiu       $a3, $t0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x320564u;
        goto label_320564;
    }
    ctx->pc = 0x32055Cu;
    {
        const bool branch_taken_0x32055c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x320560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32055Cu;
        // 0x320560: 0x25070008  addiu       $a3, $t0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32055c) {
            ctx->pc = 0x320574u;
            goto label_320574;
        }
    }
    ctx->pc = 0x320564u;
label_320564:
    // 0x320564: 0xa1100008  sb          $s0, 0x8($t0)
    ctx->pc = 0x320564u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 8), (uint8_t)GPR_U32(ctx, 16));
label_320568:
    // 0x320568: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x320568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_32056c:
    // 0x32056c: 0x1000001d  b           . + 4 + (0x1D << 2)
label_320570:
    if (ctx->pc == 0x320570u) {
        ctx->pc = 0x320570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32056Cu;
        // 0x320570: 0xa0e00001  sb          $zero, 0x1($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x320574u;
        goto label_320574;
    }
    ctx->pc = 0x32056Cu;
    {
        const bool branch_taken_0x32056c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x320570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32056Cu;
        // 0x320570: 0xa0e00001  sb          $zero, 0x1($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32056c) {
            ctx->pc = 0x3205E4u;
            goto label_3205e4;
        }
    }
    ctx->pc = 0x320574u;
label_320574:
    // 0x320574: 0x2a020800  slti        $v0, $s0, 0x800
    ctx->pc = 0x320574u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2048) ? 1 : 0);
label_320578:
    // 0x320578: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_32057c:
    if (ctx->pc == 0x32057Cu) {
        ctx->pc = 0x32057Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320578u;
        // 0x32057c: 0x101183  sra         $v0, $s0, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x320580u;
        goto label_320580;
    }
    ctx->pc = 0x320578u;
    {
        const bool branch_taken_0x320578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32057Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320578u;
        // 0x32057c: 0x101183  sra         $v0, $s0, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320578) {
            ctx->pc = 0x3205A0u;
            goto label_3205a0;
        }
    }
    ctx->pc = 0x320580u;
label_320580:
    // 0x320580: 0x3203003f  andi        $v1, $s0, 0x3F
    ctx->pc = 0x320580u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)63);
label_320584:
    // 0x320584: 0x344200c0  ori         $v0, $v0, 0xC0
    ctx->pc = 0x320584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)192);
label_320588:
    // 0x320588: 0x34630080  ori         $v1, $v1, 0x80
    ctx->pc = 0x320588u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)128);
label_32058c:
    // 0x32058c: 0xa1020008  sb          $v0, 0x8($t0)
    ctx->pc = 0x32058cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 8), (uint8_t)GPR_U32(ctx, 2));
label_320590:
    // 0x320590: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x320590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_320594:
    // 0x320594: 0xa0e30001  sb          $v1, 0x1($a3)
    ctx->pc = 0x320594u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 3));
label_320598:
    // 0x320598: 0x10000025  b           . + 4 + (0x25 << 2)
label_32059c:
    if (ctx->pc == 0x32059Cu) {
        ctx->pc = 0x32059Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320598u;
        // 0x32059c: 0xa0e00002  sb          $zero, 0x2($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3205A0u;
        goto label_3205a0;
    }
    ctx->pc = 0x320598u;
    {
        const bool branch_taken_0x320598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32059Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320598u;
        // 0x32059c: 0xa0e00002  sb          $zero, 0x2($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x320598) {
            ctx->pc = 0x320630u;
            goto label_320630;
        }
    }
    ctx->pc = 0x3205A0u;
label_3205a0:
    // 0x3205a0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x3205a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_3205a4:
    // 0x3205a4: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x3205a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_3205a8:
    // 0x3205a8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_3205ac:
    if (ctx->pc == 0x3205ACu) {
        ctx->pc = 0x3205ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3205A8u;
        // 0x3205ac: 0x102483  sra         $a0, $s0, 18 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3205B0u;
        goto label_3205b0;
    }
    ctx->pc = 0x3205A8u;
    {
        const bool branch_taken_0x3205a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3205ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3205A8u;
        // 0x3205ac: 0x102483  sra         $a0, $s0, 18 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3205a8) {
            ctx->pc = 0x3205F0u;
            goto label_3205f0;
        }
    }
    ctx->pc = 0x3205B0u;
label_3205b0:
    // 0x3205b0: 0x101b03  sra         $v1, $s0, 12
    ctx->pc = 0x3205b0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 16), 12));
label_3205b4:
    // 0x3205b4: 0x102183  sra         $a0, $s0, 6
    ctx->pc = 0x3205b4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 6));
label_3205b8:
    // 0x3205b8: 0x346300e0  ori         $v1, $v1, 0xE0
    ctx->pc = 0x3205b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)224);
label_3205bc:
    // 0x3205bc: 0x2405ff80  addiu       $a1, $zero, -0x80
    ctx->pc = 0x3205bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
label_3205c0:
    // 0x3205c0: 0x3084003f  andi        $a0, $a0, 0x3F
    ctx->pc = 0x3205c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_3205c4:
    // 0x3205c4: 0x3202003f  andi        $v0, $s0, 0x3F
    ctx->pc = 0x3205c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)63);
label_3205c8:
    // 0x3205c8: 0xa1030008  sb          $v1, 0x8($t0)
    ctx->pc = 0x3205c8u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 8), (uint8_t)GPR_U32(ctx, 3));
label_3205cc:
    // 0x3205cc: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x3205ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
label_3205d0:
    // 0x3205d0: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x3205d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
label_3205d4:
    // 0x3205d4: 0xa0e20002  sb          $v0, 0x2($a3)
    ctx->pc = 0x3205d4u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 2), (uint8_t)GPR_U32(ctx, 2));
label_3205d8:
    // 0x3205d8: 0xa0e40001  sb          $a0, 0x1($a3)
    ctx->pc = 0x3205d8u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 4));
label_3205dc:
    // 0x3205dc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x3205dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3205e0:
    // 0x3205e0: 0xa0e00003  sb          $zero, 0x3($a3)
    ctx->pc = 0x3205e0u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 3), (uint8_t)GPR_U32(ctx, 0));
label_3205e4:
    // 0x3205e4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3205e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3205e8:
    // 0x3205e8: 0x10000013  b           . + 4 + (0x13 << 2)
label_3205ec:
    if (ctx->pc == 0x3205ECu) {
        ctx->pc = 0x3205ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3205E8u;
        // 0x3205ec: 0xa4430002  sh          $v1, 0x2($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3205F0u;
        goto label_3205f0;
    }
    ctx->pc = 0x3205E8u;
    {
        const bool branch_taken_0x3205e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3205ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3205E8u;
        // 0x3205ec: 0xa4430002  sh          $v1, 0x2($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3205e8) {
            ctx->pc = 0x320638u;
            goto label_320638;
        }
    }
    ctx->pc = 0x3205F0u;
label_3205f0:
    // 0x3205f0: 0x101b03  sra         $v1, $s0, 12
    ctx->pc = 0x3205f0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 16), 12));
label_3205f4:
    // 0x3205f4: 0x102983  sra         $a1, $s0, 6
    ctx->pc = 0x3205f4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 16), 6));
label_3205f8:
    // 0x3205f8: 0x2402ff80  addiu       $v0, $zero, -0x80
    ctx->pc = 0x3205f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
label_3205fc:
    // 0x3205fc: 0x348400f0  ori         $a0, $a0, 0xF0
    ctx->pc = 0x3205fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)240);
label_320600:
    // 0x320600: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x320600u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_320604:
    // 0x320604: 0x30a5003f  andi        $a1, $a1, 0x3F
    ctx->pc = 0x320604u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_320608:
    // 0x320608: 0x3206003f  andi        $a2, $s0, 0x3F
    ctx->pc = 0x320608u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)63);
label_32060c:
    // 0x32060c: 0xa1040008  sb          $a0, 0x8($t0)
    ctx->pc = 0x32060cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 8), (uint8_t)GPR_U32(ctx, 4));
label_320610:
    // 0x320610: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x320610u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
label_320614:
    // 0x320614: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x320614u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_320618:
    // 0x320618: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x320618u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_32061c:
    // 0x32061c: 0xa0e30001  sb          $v1, 0x1($a3)
    ctx->pc = 0x32061cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 3));
label_320620:
    // 0x320620: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x320620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_320624:
    // 0x320624: 0xa0e50002  sb          $a1, 0x2($a3)
    ctx->pc = 0x320624u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 2), (uint8_t)GPR_U32(ctx, 5));
label_320628:
    // 0x320628: 0xa0e60003  sb          $a2, 0x3($a3)
    ctx->pc = 0x320628u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 3), (uint8_t)GPR_U32(ctx, 6));
label_32062c:
    // 0x32062c: 0xa0e00004  sb          $zero, 0x4($a3)
    ctx->pc = 0x32062cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 4), (uint8_t)GPR_U32(ctx, 0));
label_320630:
    // 0x320630: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x320630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_320634:
    // 0x320634: 0xa4440002  sh          $a0, 0x2($v0)
    ctx->pc = 0x320634u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 4));
label_320638:
    // 0x320638: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x320638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_32063c:
    // 0x32063c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x32063cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_320640:
    // 0x320640: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x320640u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_320644:
    // 0x320644: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x320644u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_320648:
    // 0x320648: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x320648u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32064c:
    // 0x32064c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32064cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_320650:
    // 0x320650: 0xa4600006  sh          $zero, 0x6($v1)
    ctx->pc = 0x320650u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 0));
label_320654:
    // 0x320654: 0x3e00008  jr          $ra
label_320658:
    if (ctx->pc == 0x320658u) {
        ctx->pc = 0x320658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320654u;
        // 0x320658: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32065Cu;
        goto label_32065c;
    }
    ctx->pc = 0x320654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x320658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320654u;
        // 0x320658: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x320654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32065Cu;
label_32065c:
    // 0x32065c: 0x0  nop
    ctx->pc = 0x32065cu;
    // NOP
}
