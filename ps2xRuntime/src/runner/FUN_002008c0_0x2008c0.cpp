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

// Function: FUN_002008c0
// Address: 0x2008c0 - 0x2009d8
void FUN_002008c0_0x2008c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002008c0_0x2008c0");
#endif

    ctx->pc = 0x2008c0u;

    // 0x2008c0: 0x240800ff  addiu       $t0, $zero, 0xFF
    ctx->pc = 0x2008c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2008c4: 0x2c820012  sltiu       $v0, $a0, 0x12
    ctx->pc = 0x2008c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x2008c8: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x2008C8u;
    {
        const bool branch_taken_0x2008c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2008CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2008C8u;
        // 0x2008cc: 0x240700ff  addiu       $a3, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2008c8) {
            ctx->pc = 0x2009C0u;
            goto label_2009c0;
        }
    }
    ctx->pc = 0x2008D0u;
    // 0x2008d0: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x2008d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x2008d4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2008d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2008d8: 0x24424530  addiu       $v0, $v0, 0x4530
    ctx->pc = 0x2008d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17712));
    // 0x2008dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2008dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2008e0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2008e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2008e4: 0x800008  jr          $a0
    ctx->pc = 0x2008E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2008ECu: goto label_2008ec;
            case 0x2008F8u: goto label_2008f8;
            case 0x200904u: goto label_200904;
            case 0x200910u: goto label_200910;
            case 0x20091Cu: goto label_20091c;
            case 0x200928u: goto label_200928;
            case 0x200934u: goto label_200934;
            case 0x200940u: goto label_200940;
            case 0x20094Cu: goto label_20094c;
            case 0x200958u: goto label_200958;
            case 0x200964u: goto label_200964;
            case 0x200970u: goto label_200970;
            case 0x20097Cu: goto label_20097c;
            case 0x200988u: goto label_200988;
            case 0x200994u: goto label_200994;
            case 0x2009A0u: goto label_2009a0;
            case 0x2009ACu: goto label_2009ac;
            case 0x2009B8u: goto label_2009b8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2008E4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2008ECu;
label_2008ec:
    // 0x2008ec: 0x24080050  addiu       $t0, $zero, 0x50
    ctx->pc = 0x2008ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x2008f0: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x2008F0u;
    {
        const bool branch_taken_0x2008f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2008F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2008F0u;
        // 0x2008f4: 0x24070050  addiu       $a3, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2008f0) {
            ctx->pc = 0x2009C0u;
            goto label_2009c0;
        }
    }
    ctx->pc = 0x2008F8u;
label_2008f8:
    // 0x2008f8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2008f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2008fc: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2008FCu;
    {
        const bool branch_taken_0x2008fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2008FCu;
        // 0x200900: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2008fc) {
            ctx->pc = 0x2009C0u;
            goto label_2009c0;
        }
    }
    ctx->pc = 0x200904u;
label_200904:
    // 0x200904: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x200904u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x200908: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x200908u;
    {
        const bool branch_taken_0x200908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20090Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200908u;
        // 0x20090c: 0x24070009  addiu       $a3, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200908) {
            ctx->pc = 0x2009C0u;
            goto label_2009c0;
        }
    }
    ctx->pc = 0x200910u;
label_200910:
    // 0x200910: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x200910u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x200914: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x200914u;
    {
        const bool branch_taken_0x200914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200914u;
        // 0x200918: 0x2407000e  addiu       $a3, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200914) {
            ctx->pc = 0x2009C0u;
            goto label_2009c0;
        }
    }
    ctx->pc = 0x20091Cu;
label_20091c:
    // 0x20091c: 0x2408000f  addiu       $t0, $zero, 0xF
    ctx->pc = 0x20091cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x200920: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x200920u;
    {
        const bool branch_taken_0x200920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200920u;
        // 0x200924: 0x24070013  addiu       $a3, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200920) {
            ctx->pc = 0x2009C0u;
            goto label_2009c0;
        }
    }
    ctx->pc = 0x200928u;
label_200928:
    // 0x200928: 0x24080014  addiu       $t0, $zero, 0x14
    ctx->pc = 0x200928u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x20092c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x20092Cu;
    {
        const bool branch_taken_0x20092c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20092Cu;
        // 0x200930: 0x24070018  addiu       $a3, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20092c) {
            ctx->pc = 0x2009C0u;
            goto label_2009c0;
        }
    }
    ctx->pc = 0x200934u;
label_200934:
    // 0x200934: 0x24080019  addiu       $t0, $zero, 0x19
    ctx->pc = 0x200934u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x200938: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x200938u;
    {
        const bool branch_taken_0x200938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20093Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200938u;
        // 0x20093c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200938) {
            ctx->pc = 0x2009C0u;
            goto label_2009c0;
        }
    }
    ctx->pc = 0x200940u;
label_200940:
    // 0x200940: 0x24080021  addiu       $t0, $zero, 0x21
    ctx->pc = 0x200940u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x200944: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x200944u;
    {
        const bool branch_taken_0x200944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200944u;
        // 0x200948: 0x24070025  addiu       $a3, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200944) {
            ctx->pc = 0x2009C0u;
            goto label_2009c0;
        }
    }
    ctx->pc = 0x20094Cu;
label_20094c:
    // 0x20094c: 0x24080026  addiu       $t0, $zero, 0x26
    ctx->pc = 0x20094cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x200950: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x200950u;
    {
        const bool branch_taken_0x200950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200950u;
        // 0x200954: 0x24070028  addiu       $a3, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200950) {
            ctx->pc = 0x2009C0u;
            goto label_2009c0;
        }
    }
    ctx->pc = 0x200958u;
label_200958:
    // 0x200958: 0x24080029  addiu       $t0, $zero, 0x29
    ctx->pc = 0x200958u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x20095c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x20095Cu;
    {
        const bool branch_taken_0x20095c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20095Cu;
        // 0x200960: 0x24070030  addiu       $a3, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20095c) {
            ctx->pc = 0x2009C0u;
            goto label_2009c0;
        }
    }
    ctx->pc = 0x200964u;
label_200964:
    // 0x200964: 0x24080031  addiu       $t0, $zero, 0x31
    ctx->pc = 0x200964u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x200968: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x200968u;
    {
        const bool branch_taken_0x200968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200968u;
        // 0x20096c: 0x24070036  addiu       $a3, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200968) {
            ctx->pc = 0x2009C0u;
            goto label_2009c0;
        }
    }
    ctx->pc = 0x200970u;
label_200970:
    // 0x200970: 0x24080037  addiu       $t0, $zero, 0x37
    ctx->pc = 0x200970u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x200974: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x200974u;
    {
        const bool branch_taken_0x200974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200974u;
        // 0x200978: 0x2407003a  addiu       $a3, $zero, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200974) {
            ctx->pc = 0x2009C0u;
            goto label_2009c0;
        }
    }
    ctx->pc = 0x20097Cu;
label_20097c:
    // 0x20097c: 0x2408003b  addiu       $t0, $zero, 0x3B
    ctx->pc = 0x20097cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x200980: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x200980u;
    {
        const bool branch_taken_0x200980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200980u;
        // 0x200984: 0x2407003f  addiu       $a3, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200980) {
            ctx->pc = 0x2009C0u;
            goto label_2009c0;
        }
    }
    ctx->pc = 0x200988u;
label_200988:
    // 0x200988: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x200988u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x20098c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x20098Cu;
    {
        const bool branch_taken_0x20098c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20098Cu;
        // 0x200990: 0x24070044  addiu       $a3, $zero, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20098c) {
            ctx->pc = 0x2009C0u;
            goto label_2009c0;
        }
    }
    ctx->pc = 0x200994u;
label_200994:
    // 0x200994: 0x24080045  addiu       $t0, $zero, 0x45
    ctx->pc = 0x200994u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x200998: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x200998u;
    {
        const bool branch_taken_0x200998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20099Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200998u;
        // 0x20099c: 0x24070049  addiu       $a3, $zero, 0x49 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200998) {
            ctx->pc = 0x2009C0u;
            goto label_2009c0;
        }
    }
    ctx->pc = 0x2009A0u;
label_2009a0:
    // 0x2009a0: 0x2408004a  addiu       $t0, $zero, 0x4A
    ctx->pc = 0x2009a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x2009a4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2009A4u;
    {
        const bool branch_taken_0x2009a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2009A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2009A4u;
        // 0x2009a8: 0x2407004c  addiu       $a3, $zero, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2009a4) {
            ctx->pc = 0x2009C0u;
            goto label_2009c0;
        }
    }
    ctx->pc = 0x2009ACu;
label_2009ac:
    // 0x2009ac: 0x2408004d  addiu       $t0, $zero, 0x4D
    ctx->pc = 0x2009acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x2009b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2009B0u;
    {
        const bool branch_taken_0x2009b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2009B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2009B0u;
        // 0x2009b4: 0x2407004d  addiu       $a3, $zero, 0x4D (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2009b0) {
            ctx->pc = 0x2009C0u;
            goto label_2009c0;
        }
    }
    ctx->pc = 0x2009B8u;
label_2009b8:
    // 0x2009b8: 0x2408004e  addiu       $t0, $zero, 0x4E
    ctx->pc = 0x2009b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x2009bc: 0x2407004f  addiu       $a3, $zero, 0x4F
    ctx->pc = 0x2009bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
label_2009c0:
    // 0x2009c0: 0x54a00001  bnel        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2009C0u;
    {
        const bool branch_taken_0x2009c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2009c0) {
            ctx->pc = 0x2009C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2009C0u;
            // 0x2009c4: 0xaca80000  sw          $t0, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2009C8u;
            goto label_2009c8;
        }
    }
    ctx->pc = 0x2009C8u;
label_2009c8:
    // 0x2009c8: 0x54c00001  bnel        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2009C8u;
    {
        const bool branch_taken_0x2009c8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2009c8) {
            ctx->pc = 0x2009CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2009C8u;
            // 0x2009cc: 0xacc70000  sw          $a3, 0x0($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2009D0u;
            goto label_2009d0;
        }
    }
    ctx->pc = 0x2009D0u;
label_2009d0:
    // 0x2009d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2009D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2009D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2009D0u;
        // 0x2009d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2009D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2009D8u;
}
