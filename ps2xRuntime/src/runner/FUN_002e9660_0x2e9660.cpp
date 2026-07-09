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

// Function: FUN_002e9660
// Address: 0x2e9660 - 0x2e9750
void FUN_002e9660_0x2e9660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e9660_0x2e9660");
#endif

    switch (ctx->pc) {
        case 0x2e9660u: goto label_2e9660;
        case 0x2e9664u: goto label_2e9664;
        case 0x2e9668u: goto label_2e9668;
        case 0x2e966cu: goto label_2e966c;
        case 0x2e9670u: goto label_2e9670;
        case 0x2e9674u: goto label_2e9674;
        case 0x2e9678u: goto label_2e9678;
        case 0x2e967cu: goto label_2e967c;
        case 0x2e9680u: goto label_2e9680;
        case 0x2e9684u: goto label_2e9684;
        case 0x2e9688u: goto label_2e9688;
        case 0x2e968cu: goto label_2e968c;
        case 0x2e9690u: goto label_2e9690;
        case 0x2e9694u: goto label_2e9694;
        case 0x2e9698u: goto label_2e9698;
        case 0x2e969cu: goto label_2e969c;
        case 0x2e96a0u: goto label_2e96a0;
        case 0x2e96a4u: goto label_2e96a4;
        case 0x2e96a8u: goto label_2e96a8;
        case 0x2e96acu: goto label_2e96ac;
        case 0x2e96b0u: goto label_2e96b0;
        case 0x2e96b4u: goto label_2e96b4;
        case 0x2e96b8u: goto label_2e96b8;
        case 0x2e96bcu: goto label_2e96bc;
        case 0x2e96c0u: goto label_2e96c0;
        case 0x2e96c4u: goto label_2e96c4;
        case 0x2e96c8u: goto label_2e96c8;
        case 0x2e96ccu: goto label_2e96cc;
        case 0x2e96d0u: goto label_2e96d0;
        case 0x2e96d4u: goto label_2e96d4;
        case 0x2e96d8u: goto label_2e96d8;
        case 0x2e96dcu: goto label_2e96dc;
        case 0x2e96e0u: goto label_2e96e0;
        case 0x2e96e4u: goto label_2e96e4;
        case 0x2e96e8u: goto label_2e96e8;
        case 0x2e96ecu: goto label_2e96ec;
        case 0x2e96f0u: goto label_2e96f0;
        case 0x2e96f4u: goto label_2e96f4;
        case 0x2e96f8u: goto label_2e96f8;
        case 0x2e96fcu: goto label_2e96fc;
        case 0x2e9700u: goto label_2e9700;
        case 0x2e9704u: goto label_2e9704;
        case 0x2e9708u: goto label_2e9708;
        case 0x2e970cu: goto label_2e970c;
        case 0x2e9710u: goto label_2e9710;
        case 0x2e9714u: goto label_2e9714;
        case 0x2e9718u: goto label_2e9718;
        case 0x2e971cu: goto label_2e971c;
        case 0x2e9720u: goto label_2e9720;
        case 0x2e9724u: goto label_2e9724;
        case 0x2e9728u: goto label_2e9728;
        case 0x2e972cu: goto label_2e972c;
        case 0x2e9730u: goto label_2e9730;
        case 0x2e9734u: goto label_2e9734;
        case 0x2e9738u: goto label_2e9738;
        case 0x2e973cu: goto label_2e973c;
        case 0x2e9740u: goto label_2e9740;
        case 0x2e9744u: goto label_2e9744;
        case 0x2e9748u: goto label_2e9748;
        case 0x2e974cu: goto label_2e974c;
        default: break;
    }

    ctx->pc = 0x2e9660u;

label_2e9660:
    // 0x2e9660: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e9660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2e9664:
    // 0x2e9664: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2e9664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2e9668:
    // 0x2e9668: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2e9668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2e966c:
    // 0x2e966c: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x2e966cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
label_2e9670:
    // 0x2e9670: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2e9670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2e9674:
    // 0x2e9674: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2e9674u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e9678:
    // 0x2e9678: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e9678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e967c:
    // 0x2e967c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2e967cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e9680:
    // 0x2e9680: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e9680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e9684:
    // 0x2e9684: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x2e9684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
label_2e9688:
    // 0x2e9688: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x2e9688u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e968c:
    // 0x2e968c: 0x24650004  addiu       $a1, $v1, 0x4
    ctx->pc = 0x2e968cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_2e9690:
    // 0x2e9690: 0xae250000  sw          $a1, 0x0($s1)
    ctx->pc = 0x2e9690u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 5));
label_2e9694:
    // 0x2e9694: 0xc0c81fc  jal         func_3207F0
label_2e9698:
    if (ctx->pc == 0x2E9698u) {
        ctx->pc = 0x2E9698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9694u;
        // 0x2e9698: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E969Cu;
        goto label_2e969c;
    }
    ctx->pc = 0x2E9694u;
    SET_GPR_U32(ctx, 31, 0x2E969Cu);
    ctx->pc = 0x2E9698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9694u;
    // 0x2e9698: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2E9694u, 0x2E969Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E969Cu;
label_2e969c:
    // 0x2e969c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e969cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e96a0:
    // 0x2e96a0: 0x5080000c  beql        $a0, $zero, . + 4 + (0xC << 2)
label_2e96a4:
    if (ctx->pc == 0x2E96A4u) {
        ctx->pc = 0x2E96A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E96A0u;
        // 0x2e96a4: 0x8e300004  lw          $s0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E96A8u;
        goto label_2e96a8;
    }
    ctx->pc = 0x2E96A0u;
    {
        const bool branch_taken_0x2e96a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e96a0) {
            ctx->pc = 0x2E96A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E96A0u;
            // 0x2e96a4: 0x8e300004  lw          $s0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E96D4u;
            goto label_2e96d4;
        }
    }
    ctx->pc = 0x2E96A8u;
label_2e96a8:
    // 0x2e96a8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2e96a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2e96ac:
    // 0x2e96ac: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2e96acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2e96b0:
    // 0x2e96b0: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2e96b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2e96b4:
    // 0x2e96b4: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2e96b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2e96b8:
    // 0x2e96b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2e96bc:
    if (ctx->pc == 0x2E96BCu) {
        ctx->pc = 0x2E96BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E96B8u;
        // 0x2e96bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E96C0u;
        goto label_2e96c0;
    }
    ctx->pc = 0x2E96B8u;
    {
        const bool branch_taken_0x2e96b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E96BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E96B8u;
        // 0x2e96bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e96b8) {
            ctx->pc = 0x2E96C8u;
            goto label_2e96c8;
        }
    }
    ctx->pc = 0x2E96C0u;
label_2e96c0:
    // 0x2e96c0: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e96c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e96c4:
    // 0x2e96c4: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2e96c4u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e96c8:
    // 0x2e96c8: 0x14a00002  bnez        $a1, . + 4 + (0x2 << 2)
label_2e96cc:
    if (ctx->pc == 0x2E96CCu) {
        ctx->pc = 0x2E96CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E96C8u;
        // 0x2e96cc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E96D0u;
        goto label_2e96d0;
    }
    ctx->pc = 0x2E96C8u;
    {
        const bool branch_taken_0x2e96c8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E96CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E96C8u;
        // 0x2e96cc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e96c8) {
            ctx->pc = 0x2E96D4u;
            goto label_2e96d4;
        }
    }
    ctx->pc = 0x2E96D0u;
label_2e96d0:
    // 0x2e96d0: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x2e96d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2e96d4:
    // 0x2e96d4: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x2e96d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_2e96d8:
    // 0x2e96d8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e96d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e96dc:
    // 0x2e96dc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2e96dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2e96e0:
    // 0x2e96e0: 0xc0c446c  jal         func_3111B0
label_2e96e4:
    if (ctx->pc == 0x2E96E4u) {
        ctx->pc = 0x2E96E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E96E0u;
        // 0x2e96e4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E96E8u;
        goto label_2e96e8;
    }
    ctx->pc = 0x2E96E0u;
    SET_GPR_U32(ctx, 31, 0x2E96E8u);
    ctx->pc = 0x2E96E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E96E0u;
    // 0x2e96e4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111B0u, 0x2E96E0u, 0x2E96E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E96E8u;
label_2e96e8:
    // 0x2e96e8: 0x4400009  bltz        $v0, . + 4 + (0x9 << 2)
label_2e96ec:
    if (ctx->pc == 0x2E96ECu) {
        ctx->pc = 0x2E96ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E96E8u;
        // 0x2e96ec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E96F0u;
        goto label_2e96f0;
    }
    ctx->pc = 0x2E96E8u;
    {
        const bool branch_taken_0x2e96e8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x2E96ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E96E8u;
        // 0x2e96ec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e96e8) {
            ctx->pc = 0x2E9710u;
            goto label_2e9710;
        }
    }
    ctx->pc = 0x2E96F0u;
label_2e96f0:
    // 0x2e96f0: 0xc0bf4b4  jal         func_2FD2D0
label_2e96f4:
    if (ctx->pc == 0x2E96F4u) {
        ctx->pc = 0x2E96F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E96F0u;
        // 0x2e96f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E96F8u;
        goto label_2e96f8;
    }
    ctx->pc = 0x2E96F0u;
    SET_GPR_U32(ctx, 31, 0x2E96F8u);
    ctx->pc = 0x2E96F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E96F0u;
    // 0x2e96f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FD2D0u, 0x2E96F0u, 0x2E96F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E96F8u;
label_2e96f8:
    // 0x2e96f8: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x2e96f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_2e96fc:
    // 0x2e96fc: 0x3c03fdff  lui         $v1, 0xFDFF
    ctx->pc = 0x2e96fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65023 << 16));
label_2e9700:
    // 0x2e9700: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2e9700u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_2e9704:
    // 0x2e9704: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x2e9704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_2e9708:
    // 0x2e9708: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2e9708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_2e970c:
    // 0x2e970c: 0xac82001c  sw          $v0, 0x1C($a0)
    ctx->pc = 0x2e970cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 2));
label_2e9710:
    // 0x2e9710: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e9710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e9714:
    // 0x2e9714: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e9714u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e9718:
    // 0x2e9718: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e9718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e971c:
    // 0x2e971c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e971cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e9720:
    // 0x2e9720: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e9724:
    if (ctx->pc == 0x2E9724u) {
        ctx->pc = 0x2E9724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9720u;
        // 0x2e9724: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9728u;
        goto label_2e9728;
    }
    ctx->pc = 0x2E9720u;
    {
        const bool branch_taken_0x2e9720 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E9724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9720u;
        // 0x2e9724: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9720) {
            ctx->pc = 0x2E973Cu;
            goto label_2e973c;
        }
    }
    ctx->pc = 0x2E9728u;
label_2e9728:
    // 0x2e9728: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e9728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e972c:
    // 0x2e972c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e972cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e9730:
    // 0x2e9730: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e9730u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e9734:
    // 0x2e9734: 0xa0f809  jalr        $a1
label_2e9738:
    if (ctx->pc == 0x2E9738u) {
        ctx->pc = 0x2E973Cu;
        goto label_2e973c;
    }
    ctx->pc = 0x2E9734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E973Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9734u, 0x2E973Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E973Cu;
label_2e973c:
    // 0x2e973c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2e973cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e9740:
    // 0x2e9740: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2e9740u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e9744:
    // 0x2e9744: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e9744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e9748:
    // 0x2e9748: 0x3e00008  jr          $ra
label_2e974c:
    if (ctx->pc == 0x2E974Cu) {
        ctx->pc = 0x2E974Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9748u;
        // 0x2e974c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9750u;
        goto label_fallthrough_0x2e9748;
    }
    ctx->pc = 0x2E9748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E974Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9748u;
        // 0x2e974c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e9748:
    ctx->pc = 0x2E9750u;
}
