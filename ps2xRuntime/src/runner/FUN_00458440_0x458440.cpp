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

// Function: FUN_00458440
// Address: 0x458440 - 0x458680
void FUN_00458440_0x458440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00458440_0x458440");
#endif

    switch (ctx->pc) {
        case 0x458440u: goto label_458440;
        case 0x458444u: goto label_458444;
        case 0x458448u: goto label_458448;
        case 0x45844cu: goto label_45844c;
        case 0x458450u: goto label_458450;
        case 0x458454u: goto label_458454;
        case 0x458458u: goto label_458458;
        case 0x45845cu: goto label_45845c;
        case 0x458460u: goto label_458460;
        case 0x458464u: goto label_458464;
        case 0x458468u: goto label_458468;
        case 0x45846cu: goto label_45846c;
        case 0x458470u: goto label_458470;
        case 0x458474u: goto label_458474;
        case 0x458478u: goto label_458478;
        case 0x45847cu: goto label_45847c;
        case 0x458480u: goto label_458480;
        case 0x458484u: goto label_458484;
        case 0x458488u: goto label_458488;
        case 0x45848cu: goto label_45848c;
        case 0x458490u: goto label_458490;
        case 0x458494u: goto label_458494;
        case 0x458498u: goto label_458498;
        case 0x45849cu: goto label_45849c;
        case 0x4584a0u: goto label_4584a0;
        case 0x4584a4u: goto label_4584a4;
        case 0x4584a8u: goto label_4584a8;
        case 0x4584acu: goto label_4584ac;
        case 0x4584b0u: goto label_4584b0;
        case 0x4584b4u: goto label_4584b4;
        case 0x4584b8u: goto label_4584b8;
        case 0x4584bcu: goto label_4584bc;
        case 0x4584c0u: goto label_4584c0;
        case 0x4584c4u: goto label_4584c4;
        case 0x4584c8u: goto label_4584c8;
        case 0x4584ccu: goto label_4584cc;
        case 0x4584d0u: goto label_4584d0;
        case 0x4584d4u: goto label_4584d4;
        case 0x4584d8u: goto label_4584d8;
        case 0x4584dcu: goto label_4584dc;
        case 0x4584e0u: goto label_4584e0;
        case 0x4584e4u: goto label_4584e4;
        case 0x4584e8u: goto label_4584e8;
        case 0x4584ecu: goto label_4584ec;
        case 0x4584f0u: goto label_4584f0;
        case 0x4584f4u: goto label_4584f4;
        case 0x4584f8u: goto label_4584f8;
        case 0x4584fcu: goto label_4584fc;
        case 0x458500u: goto label_458500;
        case 0x458504u: goto label_458504;
        case 0x458508u: goto label_458508;
        case 0x45850cu: goto label_45850c;
        case 0x458510u: goto label_458510;
        case 0x458514u: goto label_458514;
        case 0x458518u: goto label_458518;
        case 0x45851cu: goto label_45851c;
        case 0x458520u: goto label_458520;
        case 0x458524u: goto label_458524;
        case 0x458528u: goto label_458528;
        case 0x45852cu: goto label_45852c;
        case 0x458530u: goto label_458530;
        case 0x458534u: goto label_458534;
        case 0x458538u: goto label_458538;
        case 0x45853cu: goto label_45853c;
        case 0x458540u: goto label_458540;
        case 0x458544u: goto label_458544;
        case 0x458548u: goto label_458548;
        case 0x45854cu: goto label_45854c;
        case 0x458550u: goto label_458550;
        case 0x458554u: goto label_458554;
        case 0x458558u: goto label_458558;
        case 0x45855cu: goto label_45855c;
        case 0x458560u: goto label_458560;
        case 0x458564u: goto label_458564;
        case 0x458568u: goto label_458568;
        case 0x45856cu: goto label_45856c;
        case 0x458570u: goto label_458570;
        case 0x458574u: goto label_458574;
        case 0x458578u: goto label_458578;
        case 0x45857cu: goto label_45857c;
        case 0x458580u: goto label_458580;
        case 0x458584u: goto label_458584;
        case 0x458588u: goto label_458588;
        case 0x45858cu: goto label_45858c;
        case 0x458590u: goto label_458590;
        case 0x458594u: goto label_458594;
        case 0x458598u: goto label_458598;
        case 0x45859cu: goto label_45859c;
        case 0x4585a0u: goto label_4585a0;
        case 0x4585a4u: goto label_4585a4;
        case 0x4585a8u: goto label_4585a8;
        case 0x4585acu: goto label_4585ac;
        case 0x4585b0u: goto label_4585b0;
        case 0x4585b4u: goto label_4585b4;
        case 0x4585b8u: goto label_4585b8;
        case 0x4585bcu: goto label_4585bc;
        case 0x4585c0u: goto label_4585c0;
        case 0x4585c4u: goto label_4585c4;
        case 0x4585c8u: goto label_4585c8;
        case 0x4585ccu: goto label_4585cc;
        case 0x4585d0u: goto label_4585d0;
        case 0x4585d4u: goto label_4585d4;
        case 0x4585d8u: goto label_4585d8;
        case 0x4585dcu: goto label_4585dc;
        case 0x4585e0u: goto label_4585e0;
        case 0x4585e4u: goto label_4585e4;
        case 0x4585e8u: goto label_4585e8;
        case 0x4585ecu: goto label_4585ec;
        case 0x4585f0u: goto label_4585f0;
        case 0x4585f4u: goto label_4585f4;
        case 0x4585f8u: goto label_4585f8;
        case 0x4585fcu: goto label_4585fc;
        case 0x458600u: goto label_458600;
        case 0x458604u: goto label_458604;
        case 0x458608u: goto label_458608;
        case 0x45860cu: goto label_45860c;
        case 0x458610u: goto label_458610;
        case 0x458614u: goto label_458614;
        case 0x458618u: goto label_458618;
        case 0x45861cu: goto label_45861c;
        case 0x458620u: goto label_458620;
        case 0x458624u: goto label_458624;
        case 0x458628u: goto label_458628;
        case 0x45862cu: goto label_45862c;
        case 0x458630u: goto label_458630;
        case 0x458634u: goto label_458634;
        case 0x458638u: goto label_458638;
        case 0x45863cu: goto label_45863c;
        case 0x458640u: goto label_458640;
        case 0x458644u: goto label_458644;
        case 0x458648u: goto label_458648;
        case 0x45864cu: goto label_45864c;
        case 0x458650u: goto label_458650;
        case 0x458654u: goto label_458654;
        case 0x458658u: goto label_458658;
        case 0x45865cu: goto label_45865c;
        case 0x458660u: goto label_458660;
        case 0x458664u: goto label_458664;
        case 0x458668u: goto label_458668;
        case 0x45866cu: goto label_45866c;
        case 0x458670u: goto label_458670;
        case 0x458674u: goto label_458674;
        case 0x458678u: goto label_458678;
        case 0x45867cu: goto label_45867c;
        default: break;
    }

    ctx->pc = 0x458440u;

label_458440:
    // 0x458440: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x458440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_458444:
    // 0x458444: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x458444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_458448:
    // 0x458448: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x458448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_45844c:
    // 0x45844c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x45844cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_458450:
    // 0x458450: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x458450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_458454:
    // 0x458454: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x458454u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_458458:
    // 0x458458: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x458458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_45845c:
    // 0x45845c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x45845cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_458460:
    // 0x458460: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x458460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_458464:
    // 0x458464: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x458464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_458468:
    // 0x458468: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x458468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_45846c:
    // 0x45846c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45846cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_458470:
    // 0x458470: 0xc0f713c  jal         func_3DC4F0
label_458474:
    if (ctx->pc == 0x458474u) {
        ctx->pc = 0x458474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458470u;
        // 0x458474: 0x8ea40018  lw          $a0, 0x18($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458478u;
        goto label_458478;
    }
    ctx->pc = 0x458470u;
    SET_GPR_U32(ctx, 31, 0x458478u);
    ctx->pc = 0x458474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458470u;
    // 0x458474: 0x8ea40018  lw          $a0, 0x18($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC4F0u, 0x458470u, 0x458478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458478u;
label_458478:
    // 0x458478: 0x8ea40018  lw          $a0, 0x18($s5)
    ctx->pc = 0x458478u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
label_45847c:
    // 0x45847c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x45847cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_458480:
    // 0x458480: 0x8ea50014  lw          $a1, 0x14($s5)
    ctx->pc = 0x458480u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
label_458484:
    // 0x458484: 0xc0f7584  jal         func_3DD610
label_458488:
    if (ctx->pc == 0x458488u) {
        ctx->pc = 0x458488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458484u;
        // 0x458488: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45848Cu;
        goto label_45848c;
    }
    ctx->pc = 0x458484u;
    SET_GPR_U32(ctx, 31, 0x45848Cu);
    ctx->pc = 0x458488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458484u;
    // 0x458488: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x458484u, 0x45848Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45848Cu;
label_45848c:
    // 0x45848c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x45848cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_458490:
    // 0x458490: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x458490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_458494:
    // 0x458494: 0x10400071  beqz        $v0, . + 4 + (0x71 << 2)
label_458498:
    if (ctx->pc == 0x458498u) {
        ctx->pc = 0x458498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458494u;
        // 0x458498: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45849Cu;
        goto label_45849c;
    }
    ctx->pc = 0x458494u;
    {
        const bool branch_taken_0x458494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x458498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458494u;
        // 0x458498: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x458494) {
            ctx->pc = 0x45865Cu;
            goto label_45865c;
        }
    }
    ctx->pc = 0x45849Cu;
label_45849c:
    // 0x45849c: 0x4600070  bltz        $v1, . + 4 + (0x70 << 2)
label_4584a0:
    if (ctx->pc == 0x4584A0u) {
        ctx->pc = 0x4584A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45849Cu;
        // 0x4584a0: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4584A4u;
        goto label_4584a4;
    }
    ctx->pc = 0x45849Cu;
    {
        const bool branch_taken_0x45849c = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x4584A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45849Cu;
        // 0x4584a0: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45849c) {
            ctx->pc = 0x458660u;
            goto label_458660;
        }
    }
    ctx->pc = 0x4584A4u;
label_4584a4:
    // 0x4584a4: 0x8ea4000c  lw          $a0, 0xC($s5)
    ctx->pc = 0x4584a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
label_4584a8:
    // 0x4584a8: 0x12c00015  beqz        $s6, . + 4 + (0x15 << 2)
label_4584ac:
    if (ctx->pc == 0x4584ACu) {
        ctx->pc = 0x4584ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4584A8u;
        // 0x4584ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4584B0u;
        goto label_4584b0;
    }
    ctx->pc = 0x4584A8u;
    {
        const bool branch_taken_0x4584a8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x4584ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4584A8u;
        // 0x4584ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4584a8) {
            ctx->pc = 0x458500u;
            goto label_458500;
        }
    }
    ctx->pc = 0x4584B0u;
label_4584b0:
    // 0x4584b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4584b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4584b4:
    // 0x4584b4: 0xc1eb99e  jal         func_7AE678
label_4584b8:
    if (ctx->pc == 0x4584B8u) {
        ctx->pc = 0x4584B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4584B4u;
        // 0x4584b8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4584BCu;
        goto label_4584bc;
    }
    ctx->pc = 0x4584B4u;
    SET_GPR_U32(ctx, 31, 0x4584BCu);
    ctx->pc = 0x4584B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4584B4u;
    // 0x4584b8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x4584B4u, 0x4584BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4584BCu;
label_4584bc:
    // 0x4584bc: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
label_4584c0:
    if (ctx->pc == 0x4584C0u) {
        ctx->pc = 0x4584C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4584BCu;
        // 0x4584c0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4584C4u;
        goto label_4584c4;
    }
    ctx->pc = 0x4584BCu;
    {
        const bool branch_taken_0x4584bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4584C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4584BCu;
        // 0x4584c0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4584bc) {
            ctx->pc = 0x4584FCu;
            goto label_4584fc;
        }
    }
    ctx->pc = 0x4584C4u;
label_4584c4:
    // 0x4584c4: 0x0  nop
    ctx->pc = 0x4584c4u;
    // NOP
label_4584c8:
    // 0x4584c8: 0xc1eb99e  jal         func_7AE678
label_4584cc:
    if (ctx->pc == 0x4584CCu) {
        ctx->pc = 0x4584CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4584C8u;
        // 0x4584cc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4584D0u;
        goto label_4584d0;
    }
    ctx->pc = 0x4584C8u;
    SET_GPR_U32(ctx, 31, 0x4584D0u);
    ctx->pc = 0x4584CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4584C8u;
    // 0x4584cc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x4584C8u, 0x4584D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4584D0u;
label_4584d0:
    // 0x4584d0: 0x51182a  slt         $v1, $v0, $s1
    ctx->pc = 0x4584d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_4584d4:
    // 0x4584d4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4584d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4584d8:
    // 0x4584d8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4584d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_4584dc:
    // 0x4584dc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4584dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_4584e0:
    // 0x4584e0: 0xc1eb944  jal         func_7AE510
label_4584e4:
    if (ctx->pc == 0x4584E4u) {
        ctx->pc = 0x4584E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4584E0u;
        // 0x4584e4: 0x43300a  movz        $a2, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4584E8u;
        goto label_4584e8;
    }
    ctx->pc = 0x4584E0u;
    SET_GPR_U32(ctx, 31, 0x4584E8u);
    ctx->pc = 0x4584E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4584E0u;
    // 0x4584e4: 0x43300a  movz        $a2, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x4584E0u, 0x4584E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4584E8u;
label_4584e8:
    // 0x4584e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_4584ec:
    if (ctx->pc == 0x4584ECu) {
        ctx->pc = 0x4584F0u;
        goto label_4584f0;
    }
    ctx->pc = 0x4584E8u;
    {
        const bool branch_taken_0x4584e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4584e8) {
            ctx->pc = 0x458500u;
            goto label_458500;
        }
    }
    ctx->pc = 0x4584F0u;
label_4584f0:
    // 0x4584f0: 0x8e10000c  lw          $s0, 0xC($s0)
    ctx->pc = 0x4584f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_4584f4:
    // 0x4584f4: 0x1600fff4  bnez        $s0, . + 4 + (-0xC << 2)
label_4584f8:
    if (ctx->pc == 0x4584F8u) {
        ctx->pc = 0x4584FCu;
        goto label_4584fc;
    }
    ctx->pc = 0x4584F4u;
    {
        const bool branch_taken_0x4584f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x4584f4) {
            ctx->pc = 0x4584C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4584c8;
        }
    }
    ctx->pc = 0x4584FCu;
label_4584fc:
    // 0x4584fc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4584fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458500:
    // 0x458500: 0x52000007  beql        $s0, $zero, . + 4 + (0x7 << 2)
label_458504:
    if (ctx->pc == 0x458504u) {
        ctx->pc = 0x458504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458500u;
        // 0x458504: 0x8ea20010  lw          $v0, 0x10($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458508u;
        goto label_458508;
    }
    ctx->pc = 0x458500u;
    {
        const bool branch_taken_0x458500 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x458500) {
            ctx->pc = 0x458504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x458500u;
            // 0x458504: 0x8ea20010  lw          $v0, 0x10($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x458520u;
            goto label_458520;
        }
    }
    ctx->pc = 0x458508u;
label_458508:
    // 0x458508: 0xc1eb99e  jal         func_7AE678
label_45850c:
    if (ctx->pc == 0x45850Cu) {
        ctx->pc = 0x45850Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458508u;
        // 0x45850c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458510u;
        goto label_458510;
    }
    ctx->pc = 0x458508u;
    SET_GPR_U32(ctx, 31, 0x458510u);
    ctx->pc = 0x45850Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458508u;
    // 0x45850c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x458508u, 0x458510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458510u;
label_458510:
    // 0x458510: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x458510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_458514:
    // 0x458514: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x458514u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_458518:
    // 0x458518: 0x1000004f  b           . + 4 + (0x4F << 2)
label_45851c:
    if (ctx->pc == 0x45851Cu) {
        ctx->pc = 0x45851Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458518u;
        // 0x45851c: 0xae030008  sw          $v1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458520u;
        goto label_458520;
    }
    ctx->pc = 0x458518u;
    {
        const bool branch_taken_0x458518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45851Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458518u;
        // 0x45851c: 0xae030008  sw          $v1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x458518) {
            ctx->pc = 0x458658u;
            goto label_458658;
        }
    }
    ctx->pc = 0x458520u;
label_458520:
    // 0x458520: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
label_458524:
    if (ctx->pc == 0x458524u) {
        ctx->pc = 0x458524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458520u;
        // 0x458524: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458528u;
        goto label_458528;
    }
    ctx->pc = 0x458520u;
    {
        const bool branch_taken_0x458520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x458524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458520u;
        // 0x458524: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x458520) {
            ctx->pc = 0x4585C8u;
            goto label_4585c8;
        }
    }
    ctx->pc = 0x458528u;
label_458528:
    // 0x458528: 0xc1eb99e  jal         func_7AE678
label_45852c:
    if (ctx->pc == 0x45852Cu) {
        ctx->pc = 0x45852Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458528u;
        // 0x45852c: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458530u;
        goto label_458530;
    }
    ctx->pc = 0x458528u;
    SET_GPR_U32(ctx, 31, 0x458530u);
    ctx->pc = 0x45852Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458528u;
    // 0x45852c: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x458528u, 0x458530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458530u;
label_458530:
    // 0x458530: 0x8eb1001c  lw          $s1, 0x1C($s5)
    ctx->pc = 0x458530u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
label_458534:
    // 0x458534: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x458534u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_458538:
    // 0x458538: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x458538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_45853c:
    // 0x45853c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45853cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458540:
    // 0x458540: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x458540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_458544:
    // 0x458544: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x458544u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458548:
    // 0x458548: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x458548u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45854c:
    // 0x45854c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x45854cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_458550:
    // 0x458550: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x458550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_458554:
    // 0x458554: 0x40f809  jalr        $v0
label_458558:
    if (ctx->pc == 0x458558u) {
        ctx->pc = 0x458558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458554u;
        // 0x458558: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45855Cu;
        goto label_45855c;
    }
    ctx->pc = 0x458554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45855Cu);
        ctx->pc = 0x458558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458554u;
        // 0x458558: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458554u, 0x45855Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45855Cu;
label_45855c:
    // 0x45855c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45855cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_458560:
    // 0x458560: 0xc1eb99e  jal         func_7AE678
label_458564:
    if (ctx->pc == 0x458564u) {
        ctx->pc = 0x458564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458560u;
        // 0x458564: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458568u;
        goto label_458568;
    }
    ctx->pc = 0x458560u;
    SET_GPR_U32(ctx, 31, 0x458568u);
    ctx->pc = 0x458564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458560u;
    // 0x458564: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x458560u, 0x458568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458568u;
label_458568:
    // 0x458568: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x458568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_45856c:
    // 0x45856c: 0x24520001  addiu       $s2, $v0, 0x1
    ctx->pc = 0x45856cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_458570:
    // 0x458570: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x458570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_458574:
    // 0x458574: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x458574u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458578:
    // 0x458578: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x458578u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_45857c:
    // 0x45857c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x45857cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458580:
    // 0x458580: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x458580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_458584:
    // 0x458584: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x458584u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458588:
    // 0x458588: 0x40f809  jalr        $v0
label_45858c:
    if (ctx->pc == 0x45858Cu) {
        ctx->pc = 0x45858Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458588u;
        // 0x45858c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458590u;
        goto label_458590;
    }
    ctx->pc = 0x458588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x458590u);
        ctx->pc = 0x45858Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458588u;
        // 0x45858c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458588u, 0x458590u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x458590u;
label_458590:
    // 0x458590: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x458590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_458594:
    // 0x458594: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x458594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_458598:
    // 0x458598: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x458598u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_45859c:
    // 0x45859c: 0xc1eb55c  jal         func_7AD570
label_4585a0:
    if (ctx->pc == 0x4585A0u) {
        ctx->pc = 0x4585A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45859Cu;
        // 0x4585a0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4585A4u;
        goto label_4585a4;
    }
    ctx->pc = 0x45859Cu;
    SET_GPR_U32(ctx, 31, 0x4585A4u);
    ctx->pc = 0x4585A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45859Cu;
    // 0x4585a0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x45859Cu, 0x4585A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4585A4u;
label_4585a4:
    // 0x4585a4: 0xae130004  sw          $s3, 0x4($s0)
    ctx->pc = 0x4585a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
label_4585a8:
    // 0x4585a8: 0xae140008  sw          $s4, 0x8($s0)
    ctx->pc = 0x4585a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
label_4585ac:
    // 0x4585ac: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x4585acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_4585b0:
    // 0x4585b0: 0x8ea20010  lw          $v0, 0x10($s5)
    ctx->pc = 0x4585b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
label_4585b4:
    // 0x4585b4: 0xac50000c  sw          $s0, 0xC($v0)
    ctx->pc = 0x4585b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 16));
label_4585b8:
    // 0x4585b8: 0x8ea30010  lw          $v1, 0x10($s5)
    ctx->pc = 0x4585b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
label_4585bc:
    // 0x4585bc: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x4585bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_4585c0:
    // 0x4585c0: 0x10000025  b           . + 4 + (0x25 << 2)
label_4585c4:
    if (ctx->pc == 0x4585C4u) {
        ctx->pc = 0x4585C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4585C0u;
        // 0x4585c4: 0xaea20010  sw          $v0, 0x10($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4585C8u;
        goto label_4585c8;
    }
    ctx->pc = 0x4585C0u;
    {
        const bool branch_taken_0x4585c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4585C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4585C0u;
        // 0x4585c4: 0xaea20010  sw          $v0, 0x10($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4585c0) {
            ctx->pc = 0x458658u;
            goto label_458658;
        }
    }
    ctx->pc = 0x4585C8u;
label_4585c8:
    // 0x4585c8: 0xc1eb99e  jal         func_7AE678
label_4585cc:
    if (ctx->pc == 0x4585CCu) {
        ctx->pc = 0x4585CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4585C8u;
        // 0x4585cc: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4585D0u;
        goto label_4585d0;
    }
    ctx->pc = 0x4585C8u;
    SET_GPR_U32(ctx, 31, 0x4585D0u);
    ctx->pc = 0x4585CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4585C8u;
    // 0x4585cc: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x4585C8u, 0x4585D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4585D0u;
label_4585d0:
    // 0x4585d0: 0x8eb1001c  lw          $s1, 0x1C($s5)
    ctx->pc = 0x4585d0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
label_4585d4:
    // 0x4585d4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4585d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4585d8:
    // 0x4585d8: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x4585d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_4585dc:
    // 0x4585dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4585dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4585e0:
    // 0x4585e0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x4585e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_4585e4:
    // 0x4585e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4585e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4585e8:
    // 0x4585e8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4585e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4585ec:
    // 0x4585ec: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x4585ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_4585f0:
    // 0x4585f0: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x4585f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_4585f4:
    // 0x4585f4: 0x40f809  jalr        $v0
label_4585f8:
    if (ctx->pc == 0x4585F8u) {
        ctx->pc = 0x4585F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4585F4u;
        // 0x4585f8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4585FCu;
        goto label_4585fc;
    }
    ctx->pc = 0x4585F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4585FCu);
        ctx->pc = 0x4585F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4585F4u;
        // 0x4585f8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4585F4u, 0x4585FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4585FCu;
label_4585fc:
    // 0x4585fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4585fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_458600:
    // 0x458600: 0xc1eb99e  jal         func_7AE678
label_458604:
    if (ctx->pc == 0x458604u) {
        ctx->pc = 0x458604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458600u;
        // 0x458604: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458608u;
        goto label_458608;
    }
    ctx->pc = 0x458600u;
    SET_GPR_U32(ctx, 31, 0x458608u);
    ctx->pc = 0x458604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458600u;
    // 0x458604: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x458600u, 0x458608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458608u;
label_458608:
    // 0x458608: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x458608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_45860c:
    // 0x45860c: 0x24520001  addiu       $s2, $v0, 0x1
    ctx->pc = 0x45860cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_458610:
    // 0x458610: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x458610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_458614:
    // 0x458614: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x458614u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458618:
    // 0x458618: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x458618u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_45861c:
    // 0x45861c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x45861cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458620:
    // 0x458620: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x458620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_458624:
    // 0x458624: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x458624u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_458628:
    // 0x458628: 0x40f809  jalr        $v0
label_45862c:
    if (ctx->pc == 0x45862Cu) {
        ctx->pc = 0x45862Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458628u;
        // 0x45862c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458630u;
        goto label_458630;
    }
    ctx->pc = 0x458628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x458630u);
        ctx->pc = 0x45862Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458628u;
        // 0x45862c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458628u, 0x458630u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x458630u;
label_458630:
    // 0x458630: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x458630u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_458634:
    // 0x458634: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x458634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_458638:
    // 0x458638: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x458638u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_45863c:
    // 0x45863c: 0xc1eb55c  jal         func_7AD570
label_458640:
    if (ctx->pc == 0x458640u) {
        ctx->pc = 0x458640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45863Cu;
        // 0x458640: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458644u;
        goto label_458644;
    }
    ctx->pc = 0x45863Cu;
    SET_GPR_U32(ctx, 31, 0x458644u);
    ctx->pc = 0x458640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45863Cu;
    // 0x458640: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x45863Cu, 0x458644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458644u;
label_458644:
    // 0x458644: 0xae130004  sw          $s3, 0x4($s0)
    ctx->pc = 0x458644u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
label_458648:
    // 0x458648: 0xae140008  sw          $s4, 0x8($s0)
    ctx->pc = 0x458648u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
label_45864c:
    // 0x45864c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x45864cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_458650:
    // 0x458650: 0xaeb0000c  sw          $s0, 0xC($s5)
    ctx->pc = 0x458650u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 16));
label_458654:
    // 0x458654: 0xaeb00010  sw          $s0, 0x10($s5)
    ctx->pc = 0x458654u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 16));
label_458658:
    // 0x458658: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x458658u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_45865c:
    // 0x45865c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x45865cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_458660:
    // 0x458660: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x458660u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_458664:
    // 0x458664: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x458664u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_458668:
    // 0x458668: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x458668u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45866c:
    // 0x45866c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x45866cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_458670:
    // 0x458670: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x458670u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_458674:
    // 0x458674: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x458674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_458678:
    // 0x458678: 0x3e00008  jr          $ra
label_45867c:
    if (ctx->pc == 0x45867Cu) {
        ctx->pc = 0x45867Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458678u;
        // 0x45867c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458680u;
        goto label_fallthrough_0x458678;
    }
    ctx->pc = 0x458678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45867Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458678u;
        // 0x45867c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x458678:
    ctx->pc = 0x458680u;
}
