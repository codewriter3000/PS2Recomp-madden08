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

// Function: sub_007C0598
// Address: 0x7c0598 - 0x7c0828
void sub_007C0598_0x7c0598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C0598_0x7c0598");
#endif

    switch (ctx->pc) {
        case 0x7c05acu: goto label_7c05ac;
        case 0x7c065cu: goto label_7c065c;
        default: break;
    }

    ctx->pc = 0x7c0598u;

    // 0x7c0598: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7c0598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7c059c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7c059cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7c05a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c05a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c05a4: 0xc1f00fc  jal         func_7C03F0
    ctx->pc = 0x7C05A4u;
    SET_GPR_U32(ctx, 31, 0x7C05ACu);
    ctx->pc = 0x7C05A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C05A4u;
    // 0x7c05a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C03F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C03F0u, 0x7C05A4u, 0x7C05ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C05ACu;
label_7c05ac:
    // 0x7c05ac: 0x10400060  beqz        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x7C05ACu;
    {
        const bool branch_taken_0x7c05ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C05B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C05ACu;
        // 0x7c05b0: 0x2406fe00  addiu       $a2, $zero, -0x200 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966784));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c05ac) {
            ctx->pc = 0x7C0730u;
            goto label_7c0730;
        }
    }
    ctx->pc = 0x7C05B4u;
    // 0x7c05b4: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x7c05b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x7c05b8: 0xde030138  ld          $v1, 0x138($s0)
    ctx->pc = 0x7c05b8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 312)));
    // 0x7c05bc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7c05bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c05c0: 0x21142  srl         $v0, $v0, 5
    ctx->pc = 0x7c05c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 5));
    // 0x7c05c4: 0xde050110  ld          $a1, 0x110($s0)
    ctx->pc = 0x7c05c4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 16), 272)));
    // 0x7c05c8: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x7c05c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x7c05cc: 0x304201ff  andi        $v0, $v0, 0x1FF
    ctx->pc = 0x7c05ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x7c05d0: 0x8e040154  lw          $a0, 0x154($s0)
    ctx->pc = 0x7c05d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 340)));
    // 0x7c05d4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x7c05d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x7c05d8: 0xa72825  or          $a1, $a1, $a3
    ctx->pc = 0x7c05d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 7));
    // 0x7c05dc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7c05dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7c05e0: 0x42182  srl         $a0, $a0, 6
    ctx->pc = 0x7c05e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 6));
    // 0x7c05e4: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x7c05e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x7c05e8: 0x3084003f  andi        $a0, $a0, 0x3F
    ctx->pc = 0x7c05e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
    // 0x7c05ec: 0x240781ff  addiu       $a3, $zero, -0x7E01
    ctx->pc = 0x7c05ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294935039));
    // 0x7c05f0: 0x42278  dsll        $a0, $a0, 9
    ctx->pc = 0x7c05f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 9);
    // 0x7c05f4: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x7c05f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7c05f8: 0x9e06015c  lwu         $a2, 0x15C($s0)
    ctx->pc = 0x7c05f8u;
    SET_GPR_U32(ctx, 6, READ32(ADD32(GPR_U32(ctx, 16), 348)));
    // 0x7c05fc: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x7c05fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
    // 0x7c0600: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x7c0600u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x7c0604: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x7c0604u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x7c0608: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x7c0608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x7c060c: 0x3c04fff0  lui         $a0, 0xFFF0
    ctx->pc = 0x7c060cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65520 << 16));
    // 0x7c0610: 0x34847fff  ori         $a0, $a0, 0x7FFF
    ctx->pc = 0x7c0610u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32767);
    // 0x7c0614: 0x30c6001f  andi        $a2, $a2, 0x1F
    ctx->pc = 0x7c0614u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)31);
    // 0x7c0618: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x7c0618u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x7c061c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x7c061cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x7c0620: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x7c0620u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x7c0624: 0x2402f800  addiu       $v0, $zero, -0x800
    ctx->pc = 0x7c0624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965248));
    // 0x7c0628: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x7c0628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x7c062c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7c062cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7c0630: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x7c0630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x7c0634: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7c0634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7c0638: 0x2404ff7f  addiu       $a0, $zero, -0x81
    ctx->pc = 0x7c0638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x7c063c: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x7c063cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x7c0640: 0xa42824  and         $a1, $a1, $a0
    ctx->pc = 0x7c0640u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x7c0644: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x7c0644u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x7c0648: 0xfe050110  sd          $a1, 0x110($s0)
    ctx->pc = 0x7c0648u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 272), GPR_U64(ctx, 5));
    // 0x7c064c: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x7c064cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x7c0650: 0xfe030138  sd          $v1, 0x138($s0)
    ctx->pc = 0x7c0650u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 312), GPR_U64(ctx, 3));
    // 0x7c0654: 0xc1efea0  jal         func_7BFA80
    ctx->pc = 0x7C0654u;
    SET_GPR_U32(ctx, 31, 0x7C065Cu);
    ctx->pc = 0x7C0658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0654u;
    // 0x7c0658: 0xa2020111  sb          $v0, 0x111($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 273), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFA80u, 0x7C0654u, 0x7C065Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C065Cu;
label_7c065c:
    // 0x7c065c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C065Cu;
    {
        const bool branch_taken_0x7c065c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C0660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C065Cu;
        // 0x7c0660: 0xde020138  ld          $v0, 0x138($s0) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 312)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c065c) {
            ctx->pc = 0x7C0674u;
            goto label_7c0674;
        }
    }
    ctx->pc = 0x7C0664u;
    // 0x7c0664: 0x3403ffe0  ori         $v1, $zero, 0xFFE0
    ctx->pc = 0x7c0664u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65504);
    // 0x7c0668: 0x319bc  dsll32      $v1, $v1, 6
    ctx->pc = 0x7c0668u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 6));
    // 0x7c066c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7C066Cu;
    {
        const bool branch_taken_0x7c066c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C0670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C066Cu;
        // 0x7c0670: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c066c) {
            ctx->pc = 0x7C069Cu;
            goto label_7c069c;
        }
    }
    ctx->pc = 0x7C0674u;
label_7c0674:
    // 0x7c0674: 0x3c03ffc0  lui         $v1, 0xFFC0
    ctx->pc = 0x7c0674u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65472 << 16));
    // 0x7c0678: 0x346307ff  ori         $v1, $v1, 0x7FF
    ctx->pc = 0x7c0678u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2047);
    // 0x7c067c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x7c067cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x7c0680: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7c0680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x7c0684: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x7c0684u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x7c0688: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7c0688u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x7c068c: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x7c068cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7c0690: 0x42738  dsll        $a0, $a0, 28
    ctx->pc = 0x7c0690u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 28);
    // 0x7c0694: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7c0694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7c0698: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x7c0698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
label_7c069c:
    // 0x7c069c: 0xfe020138  sd          $v0, 0x138($s0)
    ctx->pc = 0x7c069cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 312), GPR_U64(ctx, 2));
    // 0x7c06a0: 0x8e040150  lw          $a0, 0x150($s0)
    ctx->pc = 0x7c06a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x7c06a4: 0x2405fe00  addiu       $a1, $zero, -0x200
    ctx->pc = 0x7c06a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966784));
    // 0x7c06a8: 0xde020120  ld          $v0, 0x120($s0)
    ctx->pc = 0x7c06a8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 288)));
    // 0x7c06ac: 0x240681ff  addiu       $a2, $zero, -0x7E01
    ctx->pc = 0x7c06acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294935039));
    // 0x7c06b0: 0x8e030154  lw          $v1, 0x154($s0)
    ctx->pc = 0x7c06b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 340)));
    // 0x7c06b4: 0x42142  srl         $a0, $a0, 5
    ctx->pc = 0x7c06b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 5));
    // 0x7c06b8: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x7c06b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x7c06bc: 0x308401ff  andi        $a0, $a0, 0x1FF
    ctx->pc = 0x7c06bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)511);
    // 0x7c06c0: 0x31982  srl         $v1, $v1, 6
    ctx->pc = 0x7c06c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 6));
    // 0x7c06c4: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x7c06c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x7c06c8: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x7c06c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x7c06cc: 0x9e04015c  lwu         $a0, 0x15C($s0)
    ctx->pc = 0x7c06ccu;
    SET_GPR_U32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 16), 348)));
    // 0x7c06d0: 0x31a78  dsll        $v1, $v1, 9
    ctx->pc = 0x7c06d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 9);
    // 0x7c06d4: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x7c06d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x7c06d8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7c06d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7c06dc: 0x3084001f  andi        $a0, $a0, 0x1F
    ctx->pc = 0x7c06dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
    // 0x7c06e0: 0x3c03fff0  lui         $v1, 0xFFF0
    ctx->pc = 0x7c06e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65520 << 16));
    // 0x7c06e4: 0x34637fff  ori         $v1, $v1, 0x7FFF
    ctx->pc = 0x7c06e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32767);
    // 0x7c06e8: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x7c06e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x7c06ec: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7c06ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7c06f0: 0x2405f800  addiu       $a1, $zero, -0x800
    ctx->pc = 0x7c06f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965248));
    // 0x7c06f4: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x7c06f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x7c06f8: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x7c06f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x7c06fc: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x7c06fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x7c0700: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x7c0700u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x7c0704: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x7c0704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x7c0708: 0x3c03ffc0  lui         $v1, 0xFFC0
    ctx->pc = 0x7c0708u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65472 << 16));
    // 0x7c070c: 0x346307ff  ori         $v1, $v1, 0x7FF
    ctx->pc = 0x7c070cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2047);
    // 0x7c0710: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x7c0710u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x7c0714: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7c0714u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x7c0718: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x7c0718u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x7c071c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7c071cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x7c0720: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x7c0720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x7c0724: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7c0724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7c0728: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x7C0728u;
    {
        const bool branch_taken_0x7c0728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C072Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0728u;
        // 0x7c072c: 0xfe020120  sd          $v0, 0x120($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 288), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c0728) {
            ctx->pc = 0x7C0814u;
            goto label_7c0814;
        }
    }
    ctx->pc = 0x7C0730u;
label_7c0730:
    // 0x7c0730: 0xde040138  ld          $a0, 0x138($s0)
    ctx->pc = 0x7c0730u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 312)));
    // 0x7c0734: 0xde030120  ld          $v1, 0x120($s0)
    ctx->pc = 0x7c0734u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 288)));
    // 0x7c0738: 0x2407fffe  addiu       $a3, $zero, -0x2
    ctx->pc = 0x7c0738u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x7c073c: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x7c073cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x7c0740: 0x862024  and         $a0, $a0, $a2
    ctx->pc = 0x7c0740u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 6));
    // 0x7c0744: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x7c0744u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x7c0748: 0x8e050154  lw          $a1, 0x154($s0)
    ctx->pc = 0x7c0748u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 340)));
    // 0x7c074c: 0x21142  srl         $v0, $v0, 5
    ctx->pc = 0x7c074cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 5));
    // 0x7c0750: 0xde060110  ld          $a2, 0x110($s0)
    ctx->pc = 0x7c0750u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 16), 272)));
    // 0x7c0754: 0x304201ff  andi        $v0, $v0, 0x1FF
    ctx->pc = 0x7c0754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x7c0758: 0x52982  srl         $a1, $a1, 6
    ctx->pc = 0x7c0758u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 6));
    // 0x7c075c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x7c075cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x7c0760: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x7c0760u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x7c0764: 0xc73024  and         $a2, $a2, $a3
    ctx->pc = 0x7c0764u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 7));
    // 0x7c0768: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7c0768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7c076c: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x7c076cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x7c0770: 0x240981ff  addiu       $t1, $zero, -0x7E01
    ctx->pc = 0x7c0770u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294935039));
    // 0x7c0774: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x7c0774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7c0778: 0x30a5003f  andi        $a1, $a1, 0x3F
    ctx->pc = 0x7c0778u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
    // 0x7c077c: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x7c077cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x7c0780: 0x9e08015c  lwu         $t0, 0x15C($s0)
    ctx->pc = 0x7c0780u;
    SET_GPR_U32(ctx, 8, READ32(ADD32(GPR_U32(ctx, 16), 348)));
    // 0x7c0784: 0x52a78  dsll        $a1, $a1, 9
    ctx->pc = 0x7c0784u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 9);
    // 0x7c0788: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x7c0788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x7c078c: 0x691824  and         $v1, $v1, $t1
    ctx->pc = 0x7c078cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 9));
    // 0x7c0790: 0x892024  and         $a0, $a0, $t1
    ctx->pc = 0x7c0790u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 9));
    // 0x7c0794: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x7c0794u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x7c0798: 0x3c07fff0  lui         $a3, 0xFFF0
    ctx->pc = 0x7c0798u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65520 << 16));
    // 0x7c079c: 0x34e77fff  ori         $a3, $a3, 0x7FFF
    ctx->pc = 0x7c079cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)32767);
    // 0x7c07a0: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x7c07a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x7c07a4: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x7c07a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x7c07a8: 0x3108001f  andi        $t0, $t0, 0x1F
    ctx->pc = 0x7c07a8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)31);
    // 0x7c07ac: 0x2402ff7f  addiu       $v0, $zero, -0x81
    ctx->pc = 0x7c07acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x7c07b0: 0x843f8  dsll        $t0, $t0, 15
    ctx->pc = 0x7c07b0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 15);
    // 0x7c07b4: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x7c07b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
    // 0x7c07b8: 0x872024  and         $a0, $a0, $a3
    ctx->pc = 0x7c07b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 7));
    // 0x7c07bc: 0x2405f800  addiu       $a1, $zero, -0x800
    ctx->pc = 0x7c07bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965248));
    // 0x7c07c0: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x7c07c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x7c07c4: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x7c07c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x7c07c8: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x7c07c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x7c07cc: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x7c07ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x7c07d0: 0xc23024  and         $a2, $a2, $v0
    ctx->pc = 0x7c07d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x7c07d4: 0x681825  or          $v1, $v1, $t0
    ctx->pc = 0x7c07d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 8));
    // 0x7c07d8: 0x882025  or          $a0, $a0, $t0
    ctx->pc = 0x7c07d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 8));
    // 0x7c07dc: 0x3c02ffc0  lui         $v0, 0xFFC0
    ctx->pc = 0x7c07dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65472 << 16));
    // 0x7c07e0: 0x344207ff  ori         $v0, $v0, 0x7FF
    ctx->pc = 0x7c07e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2047);
    // 0x7c07e4: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x7c07e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x7c07e8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7c07e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7c07ec: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x7c07ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x7c07f0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7c07f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7c07f4: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x7c07f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x7c07f8: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x7c07f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x7c07fc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x7c07fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x7c0800: 0xfe060110  sd          $a2, 0x110($s0)
    ctx->pc = 0x7c0800u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 272), GPR_U64(ctx, 6));
    // 0x7c0804: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x7c0804u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x7c0808: 0xfe030120  sd          $v1, 0x120($s0)
    ctx->pc = 0x7c0808u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 288), GPR_U64(ctx, 3));
    // 0x7c080c: 0xfe040138  sd          $a0, 0x138($s0)
    ctx->pc = 0x7c080cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 312), GPR_U64(ctx, 4));
    // 0x7c0810: 0xa2000111  sb          $zero, 0x111($s0)
    ctx->pc = 0x7c0810u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 273), (uint8_t)GPR_U32(ctx, 0));
label_7c0814:
    // 0x7c0814: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7c0814u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c0818: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c0818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c081c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C081Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C0820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C081Cu;
        // 0x7c0820: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C081Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C0824u;
    // 0x7c0824: 0x0  nop
    ctx->pc = 0x7c0824u;
    // NOP
}
