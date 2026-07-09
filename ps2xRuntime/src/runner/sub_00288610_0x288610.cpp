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

// Function: sub_00288610
// Address: 0x288610 - 0x288798
void sub_00288610_0x288610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00288610_0x288610");
#endif

    switch (ctx->pc) {
        case 0x288634u: goto label_288634;
        case 0x288648u: goto label_288648;
        case 0x28865cu: goto label_28865c;
        case 0x288674u: goto label_288674;
        case 0x2886b8u: goto label_2886b8;
        case 0x28870cu: goto label_28870c;
        case 0x288738u: goto label_288738;
        case 0x28877cu: goto label_28877c;
        default: break;
    }

    ctx->pc = 0x288610u;

    // 0x288610: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x288610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x288614: 0x8f84f778  lw          $a0, -0x888($gp)
    ctx->pc = 0x288614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965112)));
    // 0x288618: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x288618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x28861c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x28861cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288620: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x288620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x288624: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x288624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x288628: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x288628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x28862c: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x28862Cu;
    SET_GPR_U32(ctx, 31, 0x288634u);
    ctx->pc = 0x288630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28862Cu;
    // 0x288630: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x28862Cu, 0x288634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288634u;
label_288634:
    // 0x288634: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x288634u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x288638: 0x8f84f77c  lw          $a0, -0x884($gp)
    ctx->pc = 0x288638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965116)));
    // 0x28863c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x28863cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288640: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x288640u;
    SET_GPR_U32(ctx, 31, 0x288648u);
    ctx->pc = 0x288644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288640u;
    // 0x288644: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x288640u, 0x288648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288648u;
label_288648:
    // 0x288648: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x288648u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x28864c: 0x8f84f77c  lw          $a0, -0x884($gp)
    ctx->pc = 0x28864cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965116)));
    // 0x288650: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x288650u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288654: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x288654u;
    SET_GPR_U32(ctx, 31, 0x28865Cu);
    ctx->pc = 0x288658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288654u;
    // 0x288658: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x288654u, 0x28865Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28865Cu;
label_28865c:
    // 0x28865c: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x28865cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x288660: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x288660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288664: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x288664u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x288668: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x288668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28866c: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x28866Cu;
    SET_GPR_U32(ctx, 31, 0x288674u);
    ctx->pc = 0x288670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28866Cu;
    // 0x288670: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x28866Cu, 0x288674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288674u;
label_288674:
    // 0x288674: 0x8f82f790  lw          $v0, -0x870($gp)
    ctx->pc = 0x288674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965136)));
    // 0x288678: 0x2444fffc  addiu       $a0, $v0, -0x4
    ctx->pc = 0x288678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x28867c: 0x2c830014  sltiu       $v1, $a0, 0x14
    ctx->pc = 0x28867cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x288680: 0x1060002f  beqz        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x288680u;
    {
        const bool branch_taken_0x288680 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x288684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288680u;
        // 0x288684: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288680) {
            ctx->pc = 0x288740u;
            goto label_288740;
        }
    }
    ctx->pc = 0x288688u;
    // 0x288688: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x288688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x28868c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x28868cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x288690: 0x24425280  addiu       $v0, $v0, 0x5280
    ctx->pc = 0x288690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21120));
    // 0x288694: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x288694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x288698: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x288698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x28869c: 0x800008  jr          $a0
    ctx->pc = 0x28869Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2886A4u: goto label_2886a4;
            case 0x2886F8u: goto label_2886f8;
            case 0x288714u: goto label_288714;
            case 0x288724u: goto label_288724;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28869Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2886A4u;
label_2886a4:
    // 0x2886a4: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2886a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2886a8: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x2886a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2886ac: 0x24425128  addiu       $v0, $v0, 0x5128
    ctx->pc = 0x2886acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20776));
    // 0x2886b0: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x2886b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2886b4: 0x24440040  addiu       $a0, $v0, 0x40
    ctx->pc = 0x2886b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
label_2886b8:
    // 0x2886b8: 0xdc450000  ld          $a1, 0x0($v0)
    ctx->pc = 0x2886b8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2886bc: 0xdc460008  ld          $a2, 0x8($v0)
    ctx->pc = 0x2886bcu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2886c0: 0xdc470010  ld          $a3, 0x10($v0)
    ctx->pc = 0x2886c0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2886c4: 0xdc480018  ld          $t0, 0x18($v0)
    ctx->pc = 0x2886c4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x2886c8: 0xfc650000  sd          $a1, 0x0($v1)
    ctx->pc = 0x2886c8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 5));
    // 0x2886cc: 0xfc660008  sd          $a2, 0x8($v1)
    ctx->pc = 0x2886ccu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 6));
    // 0x2886d0: 0xfc670010  sd          $a3, 0x10($v1)
    ctx->pc = 0x2886d0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 7));
    // 0x2886d4: 0xfc680018  sd          $t0, 0x18($v1)
    ctx->pc = 0x2886d4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 8));
    // 0x2886d8: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x2886d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x2886dc: 0x1444fff6  bne         $v0, $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2886DCu;
    {
        const bool branch_taken_0x2886dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x2886E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2886DCu;
        // 0x2886e0: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2886dc) {
            ctx->pc = 0x2886B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2886b8;
        }
    }
    ctx->pc = 0x2886E4u;
    // 0x2886e4: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x2886e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2886e8: 0x80450002  lb          $a1, 0x2($v0)
    ctx->pc = 0x2886e8u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2886ec: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x2886ecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x2886f0: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2886F0u;
    {
        const bool branch_taken_0x2886f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2886F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2886F0u;
        // 0x2886f4: 0xa0650002  sb          $a1, 0x2($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2886f0) {
            ctx->pc = 0x288774u;
            goto label_288774;
        }
    }
    ctx->pc = 0x2886F8u;
label_2886f8:
    // 0x2886f8: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x2886f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2886fc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2886fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x288700: 0x24a55170  addiu       $a1, $a1, 0x5170
    ctx->pc = 0x288700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20848));
    // 0x288704: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x288704u;
    SET_GPR_U32(ctx, 31, 0x28870Cu);
    ctx->pc = 0x288708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288704u;
    // 0x288708: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x288704u, 0x28870Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28870Cu;
label_28870c:
    // 0x28870c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x28870Cu;
    {
        const bool branch_taken_0x28870c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28870c) {
            ctx->pc = 0x288774u;
            goto label_288774;
        }
    }
    ctx->pc = 0x288714u;
label_288714:
    // 0x288714: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x288714u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x288718: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x288718u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28871c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x28871Cu;
    {
        const bool branch_taken_0x28871c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28871Cu;
        // 0x288720: 0x24a551a0  addiu       $a1, $a1, 0x51A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20896));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28871c) {
            ctx->pc = 0x288730u;
            goto label_288730;
        }
    }
    ctx->pc = 0x288724u;
label_288724:
    // 0x288724: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x288724u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x288728: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x288728u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28872c: 0x24a551f8  addiu       $a1, $a1, 0x51F8
    ctx->pc = 0x28872cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20984));
label_288730:
    // 0x288730: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x288730u;
    SET_GPR_U32(ctx, 31, 0x288738u);
    ctx->pc = 0x288734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288730u;
    // 0x288734: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x288730u, 0x288738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288738u;
label_288738:
    // 0x288738: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x288738u;
    {
        const bool branch_taken_0x288738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x288738) {
            ctx->pc = 0x288774u;
            goto label_288774;
        }
    }
    ctx->pc = 0x288740u;
label_288740:
    // 0x288740: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x288740u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x288744: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x288744u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x288748: 0x24625258  addiu       $v0, $v1, 0x5258
    ctx->pc = 0x288748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 21080));
    // 0x28874c: 0xdc665258  ld          $a2, 0x5258($v1)
    ctx->pc = 0x28874cu;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x165258u));
    // 0x288750: 0x94470020  lhu         $a3, 0x20($v0)
    ctx->pc = 0x288750u;
    SET_GPR_U32(ctx, 7, (uint16_t)FAST_READ16(0x165278u));
    // 0x288754: 0xdc430008  ld          $v1, 0x8($v0)
    ctx->pc = 0x288754u;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x165260u));
    // 0x288758: 0xdc440010  ld          $a0, 0x10($v0)
    ctx->pc = 0x288758u;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x165268u));
    // 0x28875c: 0xdc450018  ld          $a1, 0x18($v0)
    ctx->pc = 0x28875cu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x165270u));
    // 0x288760: 0xffa60060  sd          $a2, 0x60($sp)
    ctx->pc = 0x288760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 6));
    // 0x288764: 0xffa30068  sd          $v1, 0x68($sp)
    ctx->pc = 0x288764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 3));
    // 0x288768: 0xffa40070  sd          $a0, 0x70($sp)
    ctx->pc = 0x288768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 4));
    // 0x28876c: 0xffa50078  sd          $a1, 0x78($sp)
    ctx->pc = 0x28876cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 5));
    // 0x288770: 0xa7a70080  sh          $a3, 0x80($sp)
    ctx->pc = 0x288770u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 128), (uint16_t)GPR_U32(ctx, 7));
label_288774:
    // 0x288774: 0xc1b0122  jal         func_6C0488
    ctx->pc = 0x288774u;
    SET_GPR_U32(ctx, 31, 0x28877Cu);
    ctx->pc = 0x288778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x288774u;
    // 0x288778: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0488u, 0x288774u, 0x28877Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28877Cu;
label_28877c:
    // 0x28877c: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x28877cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x288780: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x288780u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x288784: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x288784u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x288788: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x288788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x28878c: 0x3e00008  jr          $ra
    ctx->pc = 0x28878Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x288790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28878Cu;
        // 0x288790: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28878Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x288794u;
    // 0x288794: 0x0  nop
    ctx->pc = 0x288794u;
    // NOP
}
