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

// Function: FUN_002655d8
// Address: 0x2655d8 - 0x265ad8
void FUN_002655d8_0x2655d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002655d8_0x2655d8");
#endif

    switch (ctx->pc) {
        case 0x265618u: goto label_265618;
        case 0x265620u: goto label_265620;
        case 0x265634u: goto label_265634;
        case 0x26564cu: goto label_26564c;
        case 0x265658u: goto label_265658;
        case 0x26567cu: goto label_26567c;
        case 0x265688u: goto label_265688;
        case 0x2656b0u: goto label_2656b0;
        case 0x2656d4u: goto label_2656d4;
        case 0x2656f8u: goto label_2656f8;
        case 0x265710u: goto label_265710;
        case 0x265718u: goto label_265718;
        case 0x26572cu: goto label_26572c;
        case 0x265748u: goto label_265748;
        case 0x265758u: goto label_265758;
        case 0x265774u: goto label_265774;
        case 0x265780u: goto label_265780;
        case 0x2657acu: goto label_2657ac;
        case 0x2657c4u: goto label_2657c4;
        case 0x2657ccu: goto label_2657cc;
        case 0x2657e0u: goto label_2657e0;
        case 0x2657e8u: goto label_2657e8;
        case 0x2657f4u: goto label_2657f4;
        case 0x265800u: goto label_265800;
        case 0x265820u: goto label_265820;
        case 0x265834u: goto label_265834;
        case 0x265848u: goto label_265848;
        case 0x26585cu: goto label_26585c;
        case 0x265874u: goto label_265874;
        case 0x26588cu: goto label_26588c;
        case 0x2658a0u: goto label_2658a0;
        case 0x2658b4u: goto label_2658b4;
        case 0x2658c0u: goto label_2658c0;
        case 0x2658fcu: goto label_2658fc;
        case 0x265918u: goto label_265918;
        case 0x265950u: goto label_265950;
        case 0x265978u: goto label_265978;
        case 0x265988u: goto label_265988;
        case 0x2659f4u: goto label_2659f4;
        case 0x265a08u: goto label_265a08;
        case 0x265a18u: goto label_265a18;
        case 0x265a40u: goto label_265a40;
        case 0x265a60u: goto label_265a60;
        case 0x265a88u: goto label_265a88;
        case 0x265a90u: goto label_265a90;
        default: break;
    }

    ctx->pc = 0x2655d8u;

    // 0x2655d8: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x2655d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x2655dc: 0x7fbe00c0  sq          $fp, 0xC0($sp)
    ctx->pc = 0x2655dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 30));
    // 0x2655e0: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x2655e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x2655e4: 0x309e00ff  andi        $fp, $a0, 0xFF
    ctx->pc = 0x2655e4u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2655e8: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x2655e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x2655ec: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x2655ecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x2655f0: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x2655f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x2655f4: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x2655f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x2655f8: 0x26140ee8  addiu       $s4, $s0, 0xEE8
    ctx->pc = 0x2655f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 3816));
    // 0x2655fc: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x2655fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
    // 0x265600: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x265600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
    // 0x265604: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x265604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x265608: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x265608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x26560c: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x26560cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x265610: 0xc09924e  jal         func_264938
    ctx->pc = 0x265610u;
    SET_GPR_U32(ctx, 31, 0x265618u);
    ctx->pc = 0x265614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265610u;
    // 0x265614: 0x200b02d  daddu       $s6, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264938u, 0x265610u, 0x265618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265618u;
label_265618:
    // 0x265618: 0xc1b8432  jal         func_6E10C8
    ctx->pc = 0x265618u;
    SET_GPR_U32(ctx, 31, 0x265620u);
    ctx->pc = 0x26561Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265618u;
    // 0x26561c: 0xafa200ac  sw          $v0, 0xAC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E10C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C8u, 0x265618u, 0x265620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265620u;
label_265620:
    // 0x265620: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x265620u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265624: 0x8e82011c  lw          $v0, 0x11C($s4)
    ctx->pc = 0x265624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 284)));
    // 0x265628: 0xafa200a4  sw          $v0, 0xA4($sp)
    ctx->pc = 0x265628u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
    // 0x26562c: 0xc1b3bda  jal         func_6CEF68
    ctx->pc = 0x26562Cu;
    SET_GPR_U32(ctx, 31, 0x265634u);
    ctx->pc = 0x265630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26562Cu;
    // 0x265630: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CEF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CEF68u, 0x26562Cu, 0x265634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265634u;
label_265634:
    // 0x265634: 0x8e8300a0  lw          $v1, 0xA0($s4)
    ctx->pc = 0x265634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 160)));
    // 0x265638: 0x8e9700b0  lw          $s7, 0xB0($s4)
    ctx->pc = 0x265638u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 176)));
    // 0x26563c: 0xafa300a8  sw          $v1, 0xA8($sp)
    ctx->pc = 0x26563cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 3));
    // 0x265640: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x265640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265644: 0xc099912  jal         func_266448
    ctx->pc = 0x265644u;
    SET_GPR_U32(ctx, 31, 0x26564Cu);
    ctx->pc = 0x265648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265644u;
    // 0x265648: 0xae82011c  sw          $v0, 0x11C($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 284), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266448u, 0x265644u, 0x26564Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26564Cu;
label_26564c:
    // 0x26564c: 0xae8200b0  sw          $v0, 0xB0($s4)
    ctx->pc = 0x26564cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 176), GPR_U32(ctx, 2));
    // 0x265650: 0xc099904  jal         func_266410
    ctx->pc = 0x265650u;
    SET_GPR_U32(ctx, 31, 0x265658u);
    ctx->pc = 0x265654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265650u;
    // 0x265654: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266410u, 0x265650u, 0x265658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265658u;
label_265658:
    // 0x265658: 0xae8200a0  sw          $v0, 0xA0($s4)
    ctx->pc = 0x265658u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 160), GPR_U32(ctx, 2));
    // 0x26565c: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x26565cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x265660: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x265660u;
    {
        const bool branch_taken_0x265660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x265664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265660u;
        // 0x265664: 0x27b50090  addiu       $s5, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265660) {
            ctx->pc = 0x265710u;
            goto label_265710;
        }
    }
    ctx->pc = 0x265668u;
    // 0x265668: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x265668u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26566c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26566cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265670: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x265670u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x265674: 0xc1a0f76  jal         func_683DD8
    ctx->pc = 0x265674u;
    SET_GPR_U32(ctx, 31, 0x26567Cu);
    ctx->pc = 0x265678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265674u;
    // 0x265678: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683DD8u, 0x265674u, 0x26567Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26567Cu;
label_26567c:
    // 0x26567c: 0x8ec40ee8  lw          $a0, 0xEE8($s6)
    ctx->pc = 0x26567cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 3816)));
    // 0x265680: 0xc099208  jal         func_264820
    ctx->pc = 0x265680u;
    SET_GPR_U32(ctx, 31, 0x265688u);
    ctx->pc = 0x265684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265680u;
    // 0x265684: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264820u, 0x265680u, 0x265688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265688u;
label_265688:
    // 0x265688: 0x8e86011c  lw          $a2, 0x11C($s4)
    ctx->pc = 0x265688u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 284)));
    // 0x26568c: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x26568cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x265690: 0x3c055448  lui         $a1, 0x5448
    ctx->pc = 0x265690u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21576 << 16));
    // 0x265694: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x265694u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265698: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x265698u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26569c: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x26569cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x2656a0: 0x34a54344  ori         $a1, $a1, 0x4344
    ctx->pc = 0x2656a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17220);
    // 0x2656a4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2656a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2656a8: 0xc1923a8  jal         func_648EA0
    ctx->pc = 0x2656A8u;
    SET_GPR_U32(ctx, 31, 0x2656B0u);
    ctx->pc = 0x2656ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2656A8u;
    // 0x2656ac: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x648EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x648EA0u, 0x2656A8u, 0x2656B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2656B0u;
label_2656b0:
    // 0x2656b0: 0x8e86011c  lw          $a2, 0x11C($s4)
    ctx->pc = 0x2656b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 284)));
    // 0x2656b4: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x2656b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x2656b8: 0x3c055448  lui         $a1, 0x5448
    ctx->pc = 0x2656b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21576 << 16));
    // 0x2656bc: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x2656bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x2656c0: 0x34a54344  ori         $a1, $a1, 0x4344
    ctx->pc = 0x2656c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17220);
    // 0x2656c4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2656c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2656c8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2656c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2656cc: 0xc1923a8  jal         func_648EA0
    ctx->pc = 0x2656CCu;
    SET_GPR_U32(ctx, 31, 0x2656D4u);
    ctx->pc = 0x2656D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2656CCu;
    // 0x2656d0: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x648EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x648EA0u, 0x2656CCu, 0x2656D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2656D4u;
label_2656d4:
    // 0x2656d4: 0x8e86011c  lw          $a2, 0x11C($s4)
    ctx->pc = 0x2656d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 284)));
    // 0x2656d8: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x2656d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x2656dc: 0x3c055448  lui         $a1, 0x5448
    ctx->pc = 0x2656dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21576 << 16));
    // 0x2656e0: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x2656e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x2656e4: 0x34a54344  ori         $a1, $a1, 0x4344
    ctx->pc = 0x2656e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17220);
    // 0x2656e8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2656e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2656ec: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2656ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2656f0: 0xc192238  jal         func_6488E0
    ctx->pc = 0x2656F0u;
    SET_GPR_U32(ctx, 31, 0x2656F8u);
    ctx->pc = 0x2656F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2656F0u;
    // 0x2656f4: 0x2409001f  addiu       $t1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6488E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6488E0u, 0x2656F0u, 0x2656F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2656F8u;
label_2656f8:
    // 0x2656f8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2656f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2656fc: 0x8e87011c  lw          $a3, 0x11C($s4)
    ctx->pc = 0x2656fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 284)));
    // 0x265700: 0x24a5a5b8  addiu       $a1, $a1, -0x5A48
    ctx->pc = 0x265700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944184));
    // 0x265704: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x265704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265708: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x265708u;
    SET_GPR_U32(ctx, 31, 0x265710u);
    ctx->pc = 0x26570Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265708u;
    // 0x26570c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x265708u, 0x265710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265710u;
label_265710:
    // 0x265710: 0xc099208  jal         func_264820
    ctx->pc = 0x265710u;
    SET_GPR_U32(ctx, 31, 0x265718u);
    ctx->pc = 0x265714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265710u;
    // 0x265714: 0x8ec40ee8  lw          $a0, 0xEE8($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 3816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264820u, 0x265710u, 0x265718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265718u;
label_265718:
    // 0x265718: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x265718u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26571c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26571cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265720: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x265720u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265724: 0xc1a1014  jal         func_684050
    ctx->pc = 0x265724u;
    SET_GPR_U32(ctx, 31, 0x26572Cu);
    ctx->pc = 0x265728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265724u;
    // 0x265728: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684050u, 0x265724u, 0x26572Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26572Cu;
label_26572c:
    // 0x26572c: 0x53c0001a  beql        $fp, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x26572Cu;
    {
        const bool branch_taken_0x26572c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x26572c) {
            ctx->pc = 0x265730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26572Cu;
            // 0x265730: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265798u;
            goto label_265798;
        }
    }
    ctx->pc = 0x265734u;
    // 0x265734: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x265734u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265738: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x265738u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x26573c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26573cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265740: 0xc1a0f76  jal         func_683DD8
    ctx->pc = 0x265740u;
    SET_GPR_U32(ctx, 31, 0x265748u);
    ctx->pc = 0x265744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265740u;
    // 0x265744: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683DD8u, 0x265740u, 0x265748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265748u;
label_265748:
    // 0x265748: 0x3c120088  lui         $s2, 0x88
    ctx->pc = 0x265748u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)136 << 16));
    // 0x26574c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x26574cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265750: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x265750u;
    SET_GPR_U32(ctx, 31, 0x265758u);
    ctx->pc = 0x265754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265750u;
    // 0x265754: 0x264553c0  addiu       $a1, $s2, 0x53C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 21440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x265750u, 0x265758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265758u;
label_265758:
    // 0x265758: 0x3c110088  lui         $s1, 0x88
    ctx->pc = 0x265758u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    // 0x26575c: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x26575cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x265760: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x265760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265764: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x265764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x265768: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x265768u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26576c: 0xc1a0f76  jal         func_683DD8
    ctx->pc = 0x26576Cu;
    SET_GPR_U32(ctx, 31, 0x265774u);
    ctx->pc = 0x265770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26576Cu;
    // 0x265770: 0x24070010  addiu       $a3, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683DD8u, 0x26576Cu, 0x265774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265774u;
label_265774:
    // 0x265774: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x265774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265778: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x265778u;
    SET_GPR_U32(ctx, 31, 0x265780u);
    ctx->pc = 0x26577Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265778u;
    // 0x26577c: 0x26255400  addiu       $a1, $s1, 0x5400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 21504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x265778u, 0x265780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265780u;
label_265780:
    // 0x265780: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x265780u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x265784: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x265784u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x265788: 0x56000035  bnel        $s0, $zero, . + 4 + (0x35 << 2)
    ctx->pc = 0x265788u;
    {
        const bool branch_taken_0x265788 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x265788) {
            ctx->pc = 0x26578Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x265788u;
            // 0x26578c: 0xae800198  sw          $zero, 0x198($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 408), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265860u;
            goto label_265860;
        }
    }
    ctx->pc = 0x265790u;
    // 0x265790: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x265790u;
    {
        const bool branch_taken_0x265790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265790u;
        // 0x265794: 0x264553c0  addiu       $a1, $s2, 0x53C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 21440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265790) {
            ctx->pc = 0x265864u;
            goto label_265864;
        }
    }
    ctx->pc = 0x265798u;
label_265798:
    // 0x265798: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x265798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26579c: 0x24a5a440  addiu       $a1, $a1, -0x5BC0
    ctx->pc = 0x26579cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943808));
    // 0x2657a0: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x2657a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2657a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2657A4u;
    SET_GPR_U32(ctx, 31, 0x2657ACu);
    ctx->pc = 0x2657A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2657A4u;
    // 0x2657a8: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2657A4u, 0x2657ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2657ACu;
label_2657ac:
    // 0x2657ac: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2657acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2657b0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2657b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2657b4: 0x24a5a5f0  addiu       $a1, $a1, -0x5A10
    ctx->pc = 0x2657b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944240));
    // 0x2657b8: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x2657b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2657bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2657BCu;
    SET_GPR_U32(ctx, 31, 0x2657C4u);
    ctx->pc = 0x2657C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2657BCu;
    // 0x2657c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2657BCu, 0x2657C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2657C4u;
label_2657c4:
    // 0x2657c4: 0xc099208  jal         func_264820
    ctx->pc = 0x2657C4u;
    SET_GPR_U32(ctx, 31, 0x2657CCu);
    ctx->pc = 0x2657C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2657C4u;
    // 0x2657c8: 0x8ec40ee8  lw          $a0, 0xEE8($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 3816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264820u, 0x2657C4u, 0x2657CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2657CCu;
label_2657cc:
    // 0x2657cc: 0x3c055350  lui         $a1, 0x5350
    ctx->pc = 0x2657ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21328 << 16));
    // 0x2657d0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2657d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2657d4: 0x34a54f50  ori         $a1, $a1, 0x4F50
    ctx->pc = 0x2657d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20304);
    // 0x2657d8: 0xc067ef4  jal         func_19FBD0
    ctx->pc = 0x2657D8u;
    SET_GPR_U32(ctx, 31, 0x2657E0u);
    ctx->pc = 0x2657DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2657D8u;
    // 0x2657dc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FBD0u, 0x2657D8u, 0x2657E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2657E0u;
label_2657e0:
    // 0x2657e0: 0xc099208  jal         func_264820
    ctx->pc = 0x2657E0u;
    SET_GPR_U32(ctx, 31, 0x2657E8u);
    ctx->pc = 0x2657E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2657E0u;
    // 0x2657e4: 0x8ec40ee8  lw          $a0, 0xEE8($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 3816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264820u, 0x2657E0u, 0x2657E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2657E8u;
label_2657e8:
    // 0x2657e8: 0x8ec40ee8  lw          $a0, 0xEE8($s6)
    ctx->pc = 0x2657e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 3816)));
    // 0x2657ec: 0xc099208  jal         func_264820
    ctx->pc = 0x2657ECu;
    SET_GPR_U32(ctx, 31, 0x2657F4u);
    ctx->pc = 0x2657F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2657ECu;
    // 0x2657f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264820u, 0x2657ECu, 0x2657F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2657F4u;
label_2657f4:
    // 0x2657f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2657f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2657f8: 0xc1925cc  jal         func_649730
    ctx->pc = 0x2657F8u;
    SET_GPR_U32(ctx, 31, 0x265800u);
    ctx->pc = 0x2657FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2657F8u;
    // 0x2657fc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x649730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x649730u, 0x2657F8u, 0x265800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265800u;
label_265800:
    // 0x265800: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x265800u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x265804: 0x8cc62edc  lw          $a2, 0x2EDC($a2)
    ctx->pc = 0x265804u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912EDCu));
    // 0x265808: 0x3c054850  lui         $a1, 0x4850
    ctx->pc = 0x265808u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18512 << 16));
    // 0x26580c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26580cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265810: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x265810u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x265814: 0xa782ed6c  sh          $v0, -0x1294($gp)
    ctx->pc = 0x265814u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294962540), (uint16_t)GPR_U32(ctx, 2));
    // 0x265818: 0xc067ef4  jal         func_19FBD0
    ctx->pc = 0x265818u;
    SET_GPR_U32(ctx, 31, 0x265820u);
    ctx->pc = 0x26581Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265818u;
    // 0x26581c: 0xaec00ee8  sw          $zero, 0xEE8($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 3816), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FBD0u, 0x265818u, 0x265820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265820u;
label_265820:
    // 0x265820: 0x3c054954  lui         $a1, 0x4954
    ctx->pc = 0x265820u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18772 << 16));
    // 0x265824: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x265824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265828: 0x34a55050  ori         $a1, $a1, 0x5050
    ctx->pc = 0x265828u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20560);
    // 0x26582c: 0xc067ef4  jal         func_19FBD0
    ctx->pc = 0x26582Cu;
    SET_GPR_U32(ctx, 31, 0x265834u);
    ctx->pc = 0x265830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26582Cu;
    // 0x265830: 0x240603ff  addiu       $a2, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FBD0u, 0x26582Cu, 0x265834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265834u;
label_265834:
    // 0x265834: 0x3c055457  lui         $a1, 0x5457
    ctx->pc = 0x265834u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21591 << 16));
    // 0x265838: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x265838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26583c: 0x34a55950  ori         $a1, $a1, 0x5950
    ctx->pc = 0x26583cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22864);
    // 0x265840: 0xc067ef4  jal         func_19FBD0
    ctx->pc = 0x265840u;
    SET_GPR_U32(ctx, 31, 0x265848u);
    ctx->pc = 0x265844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265840u;
    // 0x265844: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FBD0u, 0x265840u, 0x265848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265848u;
label_265848:
    // 0x265848: 0x3c054f52  lui         $a1, 0x4F52
    ctx->pc = 0x265848u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20306 << 16));
    // 0x26584c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26584cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265850: 0x34a54450  ori         $a1, $a1, 0x4450
    ctx->pc = 0x265850u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17488);
    // 0x265854: 0xc067ef4  jal         func_19FBD0
    ctx->pc = 0x265854u;
    SET_GPR_U32(ctx, 31, 0x26585Cu);
    ctx->pc = 0x265858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265854u;
    // 0x265858: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FBD0u, 0x265854u, 0x26585Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26585Cu;
label_26585c:
    // 0x26585c: 0x3c120088  lui         $s2, 0x88
    ctx->pc = 0x26585cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)136 << 16));
label_265860:
    // 0x265860: 0x264553c0  addiu       $a1, $s2, 0x53C0
    ctx->pc = 0x265860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 21440));
label_265864:
    // 0x265864: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x265864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265868: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x265868u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x26586c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x26586Cu;
    SET_GPR_U32(ctx, 31, 0x265874u);
    ctx->pc = 0x265870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26586Cu;
    // 0x265870: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x26586Cu, 0x265874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265874u;
label_265874:
    // 0x265874: 0x24140044  addiu       $s4, $zero, 0x44
    ctx->pc = 0x265874u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x265878: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x265878u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26587c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26587cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265880: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x265880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x265884: 0xc1a1014  jal         func_684050
    ctx->pc = 0x265884u;
    SET_GPR_U32(ctx, 31, 0x26588Cu);
    ctx->pc = 0x265888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265884u;
    // 0x265888: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684050u, 0x265884u, 0x26588Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26588Cu;
label_26588c:
    // 0x26588c: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x26588cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x265890: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x265890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265894: 0x24655400  addiu       $a1, $v1, 0x5400
    ctx->pc = 0x265894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 21504));
    // 0x265898: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x265898u;
    SET_GPR_U32(ctx, 31, 0x2658A0u);
    ctx->pc = 0x26589Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265898u;
    // 0x26589c: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x265898u, 0x2658A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2658A0u;
label_2658a0:
    // 0x2658a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2658a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2658a4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2658a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2658a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2658a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2658ac: 0xc1a1014  jal         func_684050
    ctx->pc = 0x2658ACu;
    SET_GPR_U32(ctx, 31, 0x2658B4u);
    ctx->pc = 0x2658B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2658ACu;
    // 0x2658b0: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684050u, 0x2658ACu, 0x2658B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2658B4u;
label_2658b4:
    // 0x2658b4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2658b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2658b8: 0x24520ee8  addiu       $s2, $v0, 0xEE8
    ctx->pc = 0x2658b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 3816));
    // 0x2658bc: 0x2651000c  addiu       $s1, $s2, 0xC
    ctx->pc = 0x2658bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_2658c0:
    // 0x2658c0: 0x2602ffd0  addiu       $v0, $s0, -0x30
    ctx->pc = 0x2658c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967248));
    // 0x2658c4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2658c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2658c8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2658C8u;
    {
        const bool branch_taken_0x2658c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2658CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2658C8u;
        // 0x2658cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2658c8) {
            ctx->pc = 0x265904u;
            goto label_265904;
        }
    }
    ctx->pc = 0x2658D0u;
    // 0x2658d0: 0x92420110  lbu         $v0, 0x110($s2)
    ctx->pc = 0x2658d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 272)));
    // 0x2658d4: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x2658d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2658d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2658d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2658dc: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x2658dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x2658e0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2658e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2658e4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2658e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2658e8: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x2658e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x2658ec: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2658ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2658f0: 0xa3a200a0  sb          $v0, 0xA0($sp)
    ctx->pc = 0x2658f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 160), (uint8_t)GPR_U32(ctx, 2));
    // 0x2658f4: 0xc1a1014  jal         func_684050
    ctx->pc = 0x2658F4u;
    SET_GPR_U32(ctx, 31, 0x2658FCu);
    ctx->pc = 0x2658F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2658F4u;
    // 0x2658f8: 0x304600ff  andi        $a2, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x684050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684050u, 0x2658F4u, 0x2658FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2658FCu;
label_2658fc:
    // 0x2658fc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2658FCu;
    {
        const bool branch_taken_0x2658fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2658FCu;
        // 0x265900: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2658fc) {
            ctx->pc = 0x26591Cu;
            goto label_26591c;
        }
    }
    ctx->pc = 0x265904u;
label_265904:
    // 0x265904: 0x12140004  beq         $s0, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x265904u;
    {
        const bool branch_taken_0x265904 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        ctx->pc = 0x265908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265904u;
        // 0x265908: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265904) {
            ctx->pc = 0x265918u;
            goto label_265918;
        }
    }
    ctx->pc = 0x26590Cu;
    // 0x26590c: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x26590cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x265910: 0xc1a1014  jal         func_684050
    ctx->pc = 0x265910u;
    SET_GPR_U32(ctx, 31, 0x265918u);
    ctx->pc = 0x265914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265910u;
    // 0x265914: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684050u, 0x265910u, 0x265918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265918u;
label_265918:
    // 0x265918: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x265918u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_26591c:
    // 0x26591c: 0x2a020071  slti        $v0, $s0, 0x71
    ctx->pc = 0x26591cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)113) ? 1 : 0);
    // 0x265920: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x265920u;
    {
        const bool branch_taken_0x265920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x265924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265920u;
        // 0x265924: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265920) {
            ctx->pc = 0x2658C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2658c0;
        }
    }
    ctx->pc = 0x265928u;
    // 0x265928: 0x26d20ee8  addiu       $s2, $s6, 0xEE8
    ctx->pc = 0x265928u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 3816));
    // 0x26592c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x26592cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x265930: 0x8c422ed8  lw          $v0, 0x2ED8($v0)
    ctx->pc = 0x265930u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912ED8u));
    // 0x265934: 0x8e43011c  lw          $v1, 0x11C($s2)
    ctx->pc = 0x265934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 284)));
    // 0x265938: 0x10620055  beq         $v1, $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x265938u;
    {
        const bool branch_taken_0x265938 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x26593Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265938u;
        // 0x26593c: 0x240203f7  addiu       $v0, $zero, 0x3F7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265938) {
            ctx->pc = 0x265A90u;
            goto label_265a90;
        }
    }
    ctx->pc = 0x265940u;
    // 0x265940: 0x10620036  beq         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x265940u;
    {
        const bool branch_taken_0x265940 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x265944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265940u;
        // 0x265944: 0x26c30ee8  addiu       $v1, $s6, 0xEE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 3816));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265940) {
            ctx->pc = 0x265A1Cu;
            goto label_265a1c;
        }
    }
    ctx->pc = 0x265948u;
    // 0x265948: 0xc08e60a  jal         func_239828
    ctx->pc = 0x265948u;
    SET_GPR_U32(ctx, 31, 0x265950u);
    ctx->pc = 0x239828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239828u, 0x265948u, 0x265950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265950u;
label_265950:
    // 0x265950: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x265950u;
    {
        const bool branch_taken_0x265950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x265954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265950u;
        // 0x265954: 0x26c30ee8  addiu       $v1, $s6, 0xEE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 3816));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265950) {
            ctx->pc = 0x265A1Cu;
            goto label_265a1c;
        }
    }
    ctx->pc = 0x265958u;
    // 0x265958: 0x17c00032  bnez        $fp, . + 4 + (0x32 << 2)
    ctx->pc = 0x265958u;
    {
        const bool branch_taken_0x265958 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x26595Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265958u;
        // 0x26595c: 0x8f825768  lw          $v0, 0x5768($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22376)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265958) {
            ctx->pc = 0x265A24u;
            goto label_265a24;
        }
    }
    ctx->pc = 0x265960u;
    // 0x265960: 0x8e470028  lw          $a3, 0x28($s2)
    ctx->pc = 0x265960u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x265964: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x265964u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x265968: 0x8e440040  lw          $a0, 0x40($s2)
    ctx->pc = 0x265968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x26596c: 0x8e4501a0  lw          $a1, 0x1A0($s2)
    ctx->pc = 0x26596cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 416)));
    // 0x265970: 0xc067f64  jal         func_19FD90
    ctx->pc = 0x265970u;
    SET_GPR_U32(ctx, 31, 0x265978u);
    ctx->pc = 0x265974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265970u;
    // 0x265974: 0x8e460194  lw          $a2, 0x194($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 404)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FD90u, 0x265970u, 0x265978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265978u;
label_265978:
    // 0x265978: 0x8e450194  lw          $a1, 0x194($s2)
    ctx->pc = 0x265978u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 404)));
    // 0x26597c: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x26597cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x265980: 0xc067ff8  jal         func_19FFE0
    ctx->pc = 0x265980u;
    SET_GPR_U32(ctx, 31, 0x265988u);
    ctx->pc = 0x265984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265980u;
    // 0x265984: 0x8e4401a0  lw          $a0, 0x1A0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 416)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FFE0u, 0x265980u, 0x265988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265988u;
label_265988:
    // 0x265988: 0x8fb10068  lw          $s1, 0x68($sp)
    ctx->pc = 0x265988u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x26598c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26598cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x265990: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x265990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x265994: 0x24a5a620  addiu       $a1, $a1, -0x59E0
    ctx->pc = 0x265994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944288));
    // 0x265998: 0x8fa30074  lw          $v1, 0x74($sp)
    ctx->pc = 0x265998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x26599c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26599cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2659a0: 0x8fac0078  lw          $t4, 0x78($sp)
    ctx->pc = 0x2659a0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x2659a4: 0x8fad007c  lw          $t5, 0x7C($sp)
    ctx->pc = 0x2659a4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x2659a8: 0x8fae0080  lw          $t6, 0x80($sp)
    ctx->pc = 0x2659a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2659ac: 0x8faf0084  lw          $t7, 0x84($sp)
    ctx->pc = 0x2659acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x2659b0: 0x8fb00088  lw          $s0, 0x88($sp)
    ctx->pc = 0x2659b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x2659b4: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x2659b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2659b8: 0x8faa0060  lw          $t2, 0x60($sp)
    ctx->pc = 0x2659b8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2659bc: 0x8fab0064  lw          $t3, 0x64($sp)
    ctx->pc = 0x2659bcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x2659c0: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x2659c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2659c4: 0x8fa80058  lw          $t0, 0x58($sp)
    ctx->pc = 0x2659c4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2659c8: 0x8fa9005c  lw          $t1, 0x5C($sp)
    ctx->pc = 0x2659c8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x2659cc: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x2659ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x2659d0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2659d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2659d4: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x2659d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x2659d8: 0xafac0018  sw          $t4, 0x18($sp)
    ctx->pc = 0x2659d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 12));
    // 0x2659dc: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x2659dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
    // 0x2659e0: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x2659e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x2659e4: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x2659e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
    // 0x2659e8: 0xafb00038  sw          $s0, 0x38($sp)
    ctx->pc = 0x2659e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 16));
    // 0x2659ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2659ECu;
    SET_GPR_U32(ctx, 31, 0x2659F4u);
    ctx->pc = 0x2659F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2659ECu;
    // 0x2659f0: 0xafb30040  sw          $s3, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2659ECu, 0x2659F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2659F4u;
label_2659f4:
    // 0x2659f4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2659f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2659f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2659f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2659fc: 0x24a5a718  addiu       $a1, $a1, -0x58E8
    ctx->pc = 0x2659fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944536));
    // 0x265a00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x265A00u;
    SET_GPR_U32(ctx, 31, 0x265A08u);
    ctx->pc = 0x265A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265A00u;
    // 0x265a04: 0x27a600a1  addiu       $a2, $sp, 0xA1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 161));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x265A00u, 0x265A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265A08u;
label_265a08:
    // 0x265a08: 0x8e44011c  lw          $a0, 0x11C($s2)
    ctx->pc = 0x265a08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 284)));
    // 0x265a0c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x265a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x265a10: 0xc06a1a0  jal         func_1A8680
    ctx->pc = 0x265A10u;
    SET_GPR_U32(ctx, 31, 0x265A18u);
    ctx->pc = 0x265A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265A10u;
    // 0x265a14: 0x93a600a1  lbu         $a2, 0xA1($sp) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 161)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8680u, 0x265A10u, 0x265A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265A18u;
label_265a18:
    // 0x265a18: 0x26c30ee8  addiu       $v1, $s6, 0xEE8
    ctx->pc = 0x265a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 3816));
label_265a1c:
    // 0x265a1c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x265a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x265a20: 0x8c422ed8  lw          $v0, 0x2ED8($v0)
    ctx->pc = 0x265a20u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912ED8u));
label_265a24:
    // 0x265a24: 0x8c64011c  lw          $a0, 0x11C($v1)
    ctx->pc = 0x265a24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 284)));
    // 0x265a28: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x265A28u;
    {
        const bool branch_taken_0x265a28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x265A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A28u;
        // 0x265a2c: 0x240203f7  addiu       $v0, $zero, 0x3F7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265a28) {
            ctx->pc = 0x265A90u;
            goto label_265a90;
        }
    }
    ctx->pc = 0x265A30u;
    // 0x265a30: 0x10820017  beq         $a0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x265A30u;
    {
        const bool branch_taken_0x265a30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x265A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A30u;
        // 0x265a34: 0x24710044  addiu       $s1, $v1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265a30) {
            ctx->pc = 0x265A90u;
            goto label_265a90;
        }
    }
    ctx->pc = 0x265A38u;
    // 0x265a38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x265A38u;
    {
        const bool branch_taken_0x265a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A38u;
        // 0x265a3c: 0x24100011  addiu       $s0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265a38) {
            ctx->pc = 0x265A44u;
            goto label_265a44;
        }
    }
    ctx->pc = 0x265A40u;
label_265a40:
    // 0x265a40: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x265a40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_265a44:
    // 0x265a44: 0x2a020028  slti        $v0, $s0, 0x28
    ctx->pc = 0x265a44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x265a48: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x265A48u;
    {
        const bool branch_taken_0x265a48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x265A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A48u;
        // 0x265a4c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265a48) {
            ctx->pc = 0x265A74u;
            goto label_265a74;
        }
    }
    ctx->pc = 0x265A50u;
    // 0x265a50: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x265a50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265a54: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x265a54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x265a58: 0xc1a0f76  jal         func_683DD8
    ctx->pc = 0x265A58u;
    SET_GPR_U32(ctx, 31, 0x265A60u);
    ctx->pc = 0x265A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265A58u;
    // 0x265a5c: 0x2407000f  addiu       $a3, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683DD8u, 0x265A58u, 0x265A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265A60u;
label_265a60:
    // 0x265a60: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x265a60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x265a64: 0x1062fff6  beq         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x265A64u;
    {
        const bool branch_taken_0x265a64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x265A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A64u;
        // 0x265a68: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265a64) {
            ctx->pc = 0x265A40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_265a40;
        }
    }
    ctx->pc = 0x265A6Cu;
    // 0x265a6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x265A6Cu;
    {
        const bool branch_taken_0x265a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A6Cu;
        // 0x265a70: 0x26d00ee8  addiu       $s0, $s6, 0xEE8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3816));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265a6c) {
            ctx->pc = 0x265A80u;
            goto label_265a80;
        }
    }
    ctx->pc = 0x265A74u;
label_265a74:
    // 0x265a74: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x265a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x265a78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x265A78u;
    {
        const bool branch_taken_0x265a78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x265A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265A78u;
        // 0x265a7c: 0x26d00ee8  addiu       $s0, $s6, 0xEE8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 3816));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265a78) {
            ctx->pc = 0x265A90u;
            goto label_265a90;
        }
    }
    ctx->pc = 0x265A80u;
label_265a80:
    // 0x265a80: 0xc1910c0  jal         func_644300
    ctx->pc = 0x265A80u;
    SET_GPR_U32(ctx, 31, 0x265A88u);
    ctx->pc = 0x265A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265A80u;
    // 0x265a84: 0x8e04011c  lw          $a0, 0x11C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644300u, 0x265A80u, 0x265A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265A88u;
label_265a88:
    // 0x265a88: 0xc18f378  jal         func_63CDE0
    ctx->pc = 0x265A88u;
    SET_GPR_U32(ctx, 31, 0x265A90u);
    ctx->pc = 0x265A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265A88u;
    // 0x265a8c: 0x8e04011c  lw          $a0, 0x11C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CDE0u, 0x265A88u, 0x265A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265A90u;
label_265a90:
    // 0x265a90: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x265a90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x265a94: 0x26c20ee8  addiu       $v0, $s6, 0xEE8
    ctx->pc = 0x265a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 3816));
    // 0x265a98: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x265a98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x265a9c: 0xac4300a0  sw          $v1, 0xA0($v0)
    ctx->pc = 0x265a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 160), GPR_U32(ctx, 3));
    // 0x265aa0: 0x8fa300a4  lw          $v1, 0xA4($sp)
    ctx->pc = 0x265aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x265aa4: 0xac5700b0  sw          $s7, 0xB0($v0)
    ctx->pc = 0x265aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 176), GPR_U32(ctx, 23));
    // 0x265aa8: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x265aa8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x265aac: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x265aacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x265ab0: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x265ab0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x265ab4: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x265ab4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x265ab8: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x265ab8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x265abc: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x265abcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x265ac0: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x265ac0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x265ac4: 0x7bbe00c0  lq          $fp, 0xC0($sp)
    ctx->pc = 0x265ac4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x265ac8: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x265ac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x265acc: 0xac43011c  sw          $v1, 0x11C($v0)
    ctx->pc = 0x265accu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 284), GPR_U32(ctx, 3));
    // 0x265ad0: 0x3e00008  jr          $ra
    ctx->pc = 0x265AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265AD0u;
        // 0x265ad4: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265AD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x265AD8u;
}
