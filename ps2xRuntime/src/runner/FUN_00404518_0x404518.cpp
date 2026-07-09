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

// Function: FUN_00404518
// Address: 0x404518 - 0x404648
void FUN_00404518_0x404518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00404518_0x404518");
#endif

    switch (ctx->pc) {
        case 0x40456cu: goto label_40456c;
        case 0x404594u: goto label_404594;
        case 0x4045acu: goto label_4045ac;
        case 0x4045c4u: goto label_4045c4;
        case 0x4045ccu: goto label_4045cc;
        case 0x4045e8u: goto label_4045e8;
        case 0x404610u: goto label_404610;
        case 0x404620u: goto label_404620;
        default: break;
    }

    ctx->pc = 0x404518u;

    // 0x404518: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x404518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x40451c: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x40451cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x404520: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x404520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x404524: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x404524u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404528: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x404528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x40452c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x40452cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404530: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x404530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x404534: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x404534u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404538: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x404538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x40453c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x40453cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404540: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x404540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x404544: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x404544u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x404548: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x404548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x40454c: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x40454cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404550: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x404550u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404554: 0x24c632e8  addiu       $a2, $a2, 0x32E8
    ctx->pc = 0x404554u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13032));
    // 0x404558: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x404558u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x40455c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x40455cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404560: 0x240500fa  addiu       $a1, $zero, 0xFA
    ctx->pc = 0x404560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x404564: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x404564u;
    SET_GPR_U32(ctx, 31, 0x40456Cu);
    ctx->pc = 0x404568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404564u;
    // 0x404568: 0x26070744  addiu       $a3, $s0, 0x744 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1860));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x404564u, 0x40456Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40456Cu;
label_40456c:
    // 0x40456c: 0x3c034752  lui         $v1, 0x4752
    ctx->pc = 0x40456cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18258 << 16));
    // 0x404570: 0x34635350  ori         $v1, $v1, 0x5350
    ctx->pc = 0x404570u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21328);
    // 0x404574: 0x16830008  bne         $s4, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x404574u;
    {
        const bool branch_taken_0x404574 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        ctx->pc = 0x404578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404574u;
        // 0x404578: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404574) {
            ctx->pc = 0x404598u;
            goto label_404598;
        }
    }
    ctx->pc = 0x40457Cu;
    // 0x40457c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x40457cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x404580: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x404580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404584: 0x24c63258  addiu       $a2, $a2, 0x3258
    ctx->pc = 0x404584u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12888));
    // 0x404588: 0x240500fa  addiu       $a1, $zero, 0xFA
    ctx->pc = 0x404588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x40458c: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x40458Cu;
    SET_GPR_U32(ctx, 31, 0x404594u);
    ctx->pc = 0x404590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40458Cu;
    // 0x404590: 0x26070130  addiu       $a3, $s0, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x40458Cu, 0x404594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404594u;
label_404594:
    // 0x404594: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x404594u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_404598:
    // 0x404598: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x404598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40459c: 0x24c632d0  addiu       $a2, $a2, 0x32D0
    ctx->pc = 0x40459cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13008));
    // 0x4045a0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4045a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4045a4: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x4045A4u;
    SET_GPR_U32(ctx, 31, 0x4045ACu);
    ctx->pc = 0x4045A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4045A4u;
    // 0x4045a8: 0x240500fa  addiu       $a1, $zero, 0xFA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x4045A4u, 0x4045ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4045ACu;
label_4045ac:
    // 0x4045ac: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x4045acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x4045b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4045b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4045b4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x4045b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4045b8: 0x24c63248  addiu       $a2, $a2, 0x3248
    ctx->pc = 0x4045b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12872));
    // 0x4045bc: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x4045BCu;
    SET_GPR_U32(ctx, 31, 0x4045C4u);
    ctx->pc = 0x4045C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4045BCu;
    // 0x4045c0: 0x240500fa  addiu       $a1, $zero, 0xFA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x4045BCu, 0x4045C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4045C4u;
label_4045c4:
    // 0x4045c4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x4045C4u;
    SET_GPR_U32(ctx, 31, 0x4045CCu);
    ctx->pc = 0x4045C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4045C4u;
    // 0x4045c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x4045C4u, 0x4045CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4045CCu;
label_4045cc:
    // 0x4045cc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4045CCu;
    {
        const bool branch_taken_0x4045cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4045D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4045CCu;
        // 0x4045d0: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4045cc) {
            ctx->pc = 0x4045E8u;
            goto label_4045e8;
        }
    }
    ctx->pc = 0x4045D4u;
    // 0x4045d4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4045d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4045d8: 0x24c632f0  addiu       $a2, $a2, 0x32F0
    ctx->pc = 0x4045d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13040));
    // 0x4045dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4045dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4045e0: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x4045E0u;
    SET_GPR_U32(ctx, 31, 0x4045E8u);
    ctx->pc = 0x4045E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4045E0u;
    // 0x4045e4: 0x240500fa  addiu       $a1, $zero, 0xFA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x4045E0u, 0x4045E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4045E8u;
label_4045e8:
    // 0x4045e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4045e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4045ec: 0x16a20009  bne         $s5, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4045ECu;
    {
        const bool branch_taken_0x4045ec = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x4045F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4045ECu;
        // 0x4045f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4045ec) {
            ctx->pc = 0x404614u;
            goto label_404614;
        }
    }
    ctx->pc = 0x4045F4u;
    // 0x4045f4: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x4045f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x4045f8: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x4045f8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x4045fc: 0x24c632f8  addiu       $a2, $a2, 0x32F8
    ctx->pc = 0x4045fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13048));
    // 0x404600: 0x24e731a0  addiu       $a3, $a3, 0x31A0
    ctx->pc = 0x404600u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12704));
    // 0x404604: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x404604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404608: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x404608u;
    SET_GPR_U32(ctx, 31, 0x404610u);
    ctx->pc = 0x40460Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404608u;
    // 0x40460c: 0x240500fa  addiu       $a1, $zero, 0xFA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x404608u, 0x404610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404610u;
label_404610:
    // 0x404610: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x404610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_404614:
    // 0x404614: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x404614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404618: 0xc100cf8  jal         func_4033E0
    ctx->pc = 0x404618u;
    SET_GPR_U32(ctx, 31, 0x404620u);
    ctx->pc = 0x40461Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404618u;
    // 0x40461c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4033E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4033E0u, 0x404618u, 0x404620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404620u;
label_404620:
    // 0x404620: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x404620u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x404624: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x404624u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404628: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x404628u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x40462c: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x40462cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x404630: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x404630u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x404634: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x404634u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x404638: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x404638u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x40463c: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x40463cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x404640: 0x3e00008  jr          $ra
    ctx->pc = 0x404640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x404644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404640u;
        // 0x404644: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x404640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x404648u;
}
